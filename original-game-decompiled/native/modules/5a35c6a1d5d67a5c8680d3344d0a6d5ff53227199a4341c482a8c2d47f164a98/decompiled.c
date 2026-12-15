/* Ghidra 12.1.4 generated C-like pseudocode for MPGMXBVR.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __cdecl FUN_10001000(undefined4 * param_1)
 * body: 10001000-10001062
 */

undefined4 __cdecl FUN_10001000(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  return 1;
}



/* ==== FUN_10001063 @ 10001063 ==== 
 * signature: bool __cdecl FUN_10001063(int param_1)
 * body: 10001063-10001083
 */

bool __cdecl FUN_10001063(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10005069(0x1000);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return *(int *)(param_1 + 0x18) != 0;
}



/* ==== FUN_10001084 @ 10001084 ==== 
 * signature: undefined4 __cdecl FUN_10001084(undefined4 * param_1)
 * body: 10001084-100010b8
 */

undefined4 __cdecl FUN_10001084(undefined4 *param_1)

{
  FUN_10001286(param_1);
  if (param_1[6] != 0) {
    FUN_100050d5(param_1[6]);
  }
  param_1[6] = 0;
  return 1;
}



/* ==== FUN_100010b9 @ 100010b9 ==== 
 * signature: bool __cdecl FUN_100010b9(uint * param_1, undefined4 param_2, undefined4 param_3)
 * body: 100010b9-100011e2
 */

bool __cdecl FUN_100010b9(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  int local_108;
  undefined1 local_104 [256];
  
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_1000542b(param_2,local_104);
  uVar1 = FUN_10005521(local_104);
  param_1[7] = uVar1;
  if (param_1[7] == 0xffffffff) {
    FUN_10004f38(param_1,10,param_2);
    bVar2 = false;
  }
  else {
    FUN_100054e5(param_1[7],param_3,0);
    local_108 = FUN_100054a9(param_1[7],0x1000,param_1[6]);
    param_1[5] = param_1[6];
    param_1[1] = param_1[6] + local_108;
    uVar1 = *(uint *)param_1[6];
    param_1[9] = uVar1;
    FUN_1000a7c0(&local_108,uVar1,0x20,(ushort *)&local_108,param_1);
    param_1[10] = *(uint *)(param_1[6] + 4);
    if ((param_1[10] == 0x53555231) || (param_1[10] == 0x53555232)) {
      FUN_1000a7c0(param_1,param_1,0x20,(ushort *)&local_108,param_1);
    }
    bVar2 = param_1[4] == 0;
  }
  return bVar2;
}



/* ==== FUN_100011e3 @ 100011e3 ==== 
 * signature: bool __cdecl FUN_100011e3(uint * param_1, uint * param_2, int param_3)
 * body: 100011e3-10001285
 */

bool __cdecl FUN_100011e3(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  ushort local_8 [2];
  
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = (uint)param_2;
  param_1[1] = (int)param_2 + param_3;
  uVar1 = *param_2;
  param_1[9] = uVar1;
  FUN_1000a7c0(uVar1,param_1,0x20,local_8,param_1);
  param_1[10] = param_2[1];
  if ((param_1[10] == 0x53555231) || (param_2 = param_1, param_1[10] == 0x53555232)) {
    FUN_1000a7c0(local_8,param_2,0x20,local_8,param_1);
  }
  return param_1[4] == 0;
}



/* ==== FUN_10001286 @ 10001286 ==== 
 * signature: undefined4 __cdecl FUN_10001286(undefined4 * param_1)
 * body: 10001286-100012e9
 */

undefined4 __cdecl FUN_10001286(undefined4 *param_1)

{
  if (param_1[7] != 0) {
    FUN_10005555(param_1[7]);
    param_1[7] = 0;
  }
  *param_1 = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return 1;
}



/* ==== FUN_100012ea @ 100012ea ==== 
 * signature: undefined8 __fastcall FUN_100012ea(undefined4 param_1, undefined4 param_2, uint * param_3)
 * body: 100012ea-1000139b
 */

undefined8 __fastcall FUN_100012ea(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  uint extraout_ECX;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined4 local_10;
  ushort local_c [2];
  uint *local_8;
  
  local_10 = local_10 & 0xffff0000;
  local_8 = (uint *)0x0;
  FUN_1000a7c0(&local_10,param_2,0xc,(ushort *)&local_10,param_3);
  if (param_3[4] == 0) {
    uVar3 = extraout_ECX;
    puVar4 = param_3;
    if ((local_10 & 0xffff) == 0xfff) {
      uVar1 = 1;
    }
    else {
      while (local_8 == (uint *)0x0) {
        uVar2 = (ushort)local_10 << 1;
        local_10._0_2_ = uVar2;
        uVar5 = FUN_1000a7c0(CONCAT22((short)(uVar3 >> 0x10),uVar2),param_3,1,local_c,param_3);
        if (param_3[4] == 1) {
          uVar1 = 0;
          param_3 = (uint *)((ulonglong)uVar5 >> 0x20);
          goto LAB_10001398;
        }
        uVar2 = (ushort)local_10 | local_c[0];
        local_10 = CONCAT22(local_10._2_2_,uVar2) & 0xffff0fff;
        uVar3 = uVar2 & 0xfff;
        puVar4 = (uint *)(uint)(uVar3 == 0xfff);
        local_8 = puVar4;
      }
      uVar1 = 1;
      param_3 = puVar4;
    }
  }
  else {
    uVar1 = 0;
  }
LAB_10001398:
  return CONCAT44(param_3,uVar1);
}



/* ==== FUN_1000139c @ 1000139c ==== 
 * signature: undefined __stdcall FUN_1000139c(int param_1)
 * body: 1000139c-100013ff
 */

void FUN_1000139c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  else {
    iVar1 = FUN_100054a9(*(undefined4 *)(param_1 + 0x1c),0x1000,*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 0x18) + iVar1;
    *(uint *)(param_1 + 0x10) = (uint)(iVar1 == 0);
  }
  return;
}



/* ==== FUN_10001400 @ 10001400 ==== 
 * signature: undefined __stdcall FUN_10001400(void)
 * body: 10001400-100022d8
 */

void FUN_10001400(void)

{
  undefined2 *puVar1;
  void *this;
  undefined8 *extraout_ECX;
  undefined8 *puVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  longlong lVar4;
  int local_20b8;
  void *pvStackY_20b4;
  undefined2 auStackY_20b0 [64];
  int local_2030;
  undefined8 local_202c;
  int local_2024;
  undefined8 *local_2020;
  undefined8 *local_201c;
  undefined2 *local_2018;
  undefined8 *local_2014;
  ushort *local_2010;
  double local_200c;
  undefined8 uStackY_2004;
  double adStackY_1804 [256];
  undefined8 uStackY_1004;
  undefined8 uStackY_804;
  undefined4 uStackY_14;
  
  FUN_1000ab70();
  uStackY_14 = 0x1000141a;
  fVar3 = (float10)FUN_1000aa64(this,0);
  local_200c = (double)((fVar3 * (float10)4.0) / (float10)64.0);
  puVar2 = extraout_ECX;
  for (local_201c = (undefined8 *)0x0; (int)local_201c < 8;
      local_201c = (undefined8 *)((int)local_201c + 1)) {
    local_2020 = (undefined8 *)0x0;
    while ((int)local_2020 < 8) {
      FUN_1000a9b4(puVar2,SUB84(((double)(int)local_2020 * 2.0 + 1.0) *
                                local_200c * 4.0 * (double)(int)local_201c,0));
      lVar4 = __ftol();
      auStackY_20b0[(int)(local_2020 + (int)local_201c)] = (short)lVar4;
      puVar2 = (undefined8 *)((int)local_2020 + 1);
      local_2020 = puVar2;
    }
  }
  local_2018 = &DAT_100258b8;
  for (local_201c = (undefined8 *)0x0; (int)local_201c < 8;
      local_201c = (undefined8 *)((int)local_201c + 2)) {
    local_2020 = (undefined8 *)0x0;
    while (puVar1 = local_2018, (int)local_2020 < 8) {
      *local_2018 = auStackY_20b0[(int)(local_2020 + (int)local_201c)];
      local_2018 = local_2018 + 1;
      *local_2018 = auStackY_20b0[(int)local_2020 + (int)local_201c * 8 + 1];
      local_2018 = puVar1 + 2;
      puVar1[2] = auStackY_20b0[(int)(local_2020 + (int)local_201c + 1)];
      local_2018 = puVar1 + 3;
      puVar1[3] = auStackY_20b0[(int)local_2020 + ((int)local_201c + 1) * 8 + 1];
      local_2018 = puVar1 + 4;
      puVar2 = (undefined8 *)((int)local_2020 + 2);
      local_2020 = puVar2;
    }
  }
  for (local_201c = (undefined8 *)0x0; (int)local_201c < 0x10;
      local_201c = (undefined8 *)((int)local_201c + 1)) {
    for (local_2020 = (undefined8 *)0x0; (int)local_2020 < 0x10;
        local_2020 = (undefined8 *)((int)local_2020 + 1)) {
      FUN_1000a9b4(puVar2,SUB84(((double)(int)local_2020 * 2.0 + 1.0) *
                                local_200c * 2.0 * (double)(int)local_201c,0));
      puVar2 = (undefined8 *)((int)local_201c * 0x80);
      (adStackY_1804 + (int)local_201c * 0x10)[(int)local_2020] = (double)extraout_ST0;
    }
  }
  local_201c = (undefined8 *)0x0;
  while ((int)local_201c < 0x10) {
    for (local_2020 = (undefined8 *)0x0; (int)local_2020 < 0x10;
        local_2020 = (undefined8 *)((int)local_2020 + 1)) {
      if (local_201c == local_2020) {
        FUN_1000a9b4(puVar2,SUB84(((double)(int)local_201c * 2.0 + 1.0) * local_200c,0));
        (&uStackY_1004)[(int)(local_2020 + (int)local_201c * 2)] =
             (double)((float10)1.0 / (extraout_ST0_00 * (float10)2.0));
        *(undefined4 *)(&uStackY_804 + (int)local_201c * 0x10 + (int)local_2020) = 0;
        *(undefined4 *)((int)local_201c * 0x80 + (int)&uStackY_804 + (int)local_2020 * 8 + 4) =
             0x3ff00000;
        puVar2 = (undefined8 *)((int)local_201c * 0x80);
      }
      else {
        *(undefined4 *)(&uStackY_1004 + (int)(local_2020 + (int)local_201c * 2)) = 0;
        *(undefined4 *)((int)&uStackY_1004 + (int)local_2020 * 8 + (int)local_201c * 0x80 + 4) = 0;
        puVar2 = local_2020;
        if (local_2020 == (undefined8 *)((int)local_201c + 1)) {
          *(undefined4 *)(&uStackY_804 + (int)(local_2020 + (int)local_201c * 2)) = 0;
          *(undefined4 *)((int)&uStackY_804 + (int)local_2020 * 8 + (int)local_201c * 0x80 + 4) =
               0x3ff00000;
        }
        else {
          *(undefined4 *)(&uStackY_804 + (int)(local_2020 + (int)local_201c * 2)) = 0;
          *(undefined4 *)((int)&uStackY_804 + (int)local_2020 * 8 + (int)local_201c * 0x80 + 4) = 0;
        }
      }
    }
    puVar2 = (undefined8 *)((int)local_201c + 1);
    local_201c = puVar2;
  }
  for (local_201c = (undefined8 *)0x0; (int)local_201c < 0x10;
      local_201c = (undefined8 *)((int)local_201c + 1)) {
    for (local_2020 = (undefined8 *)0x0; (int)local_2020 < 0x10;
        local_2020 = (undefined8 *)((int)local_2020 + 1)) {
      local_202c = 0.0;
      for (local_2024 = 0; local_2024 < 0x10; local_2024 = local_2024 + 1) {
        local_202c = adStackY_1804[(int)local_201c * 0x10 + local_2024] *
                     (double)(&uStackY_1004)[local_2024 * 0x10 + (int)local_2020] + local_202c;
      }
      puVar2 = &uStackY_2004 + (int)local_201c * 0x10;
      *(undefined4 *)(puVar2 + (int)local_2020) = (undefined4)local_202c;
      *(undefined4 *)((int)&uStackY_2004 + (int)local_2020 * 8 + (int)local_201c * 0x80 + 4) =
           local_202c._4_4_;
    }
  }
  local_201c = (undefined8 *)0x0;
  while ((int)local_201c < 0x10) {
    for (local_2020 = (undefined8 *)0x0; (int)local_2020 < 0x10;
        local_2020 = (undefined8 *)((int)local_2020 + 1)) {
      local_202c = 0.0;
      for (local_2024 = 0; local_2024 < 0x10; local_2024 = local_2024 + 1) {
        local_202c = (double)(&uStackY_804)[(int)local_201c * 0x10 + local_2024] *
                     (double)(&uStackY_2004)[local_2024 * 0x10 + (int)local_2020] + local_202c;
      }
      lVar4 = __ftol();
      *(short *)(&DAT_100259b8 + (int)local_2020 * 2 + (int)local_201c * 0x20) = (short)lVar4;
    }
    puVar2 = (undefined8 *)((int)local_201c + 1);
    local_201c = puVar2;
  }
  for (local_201c = (undefined8 *)0x0; (int)local_201c < 8;
      local_201c = (undefined8 *)((int)local_201c + 1)) {
    for (local_2020 = (undefined8 *)0x0; (int)local_2020 < 8;
        local_2020 = (undefined8 *)((int)local_2020 + 1)) {
      FUN_1000a9b4(puVar2,SUB84(((double)(int)local_2020 * 2.0 + 1.0) *
                                local_200c * 4.0 * (double)(int)local_201c,0));
      puVar2 = (undefined8 *)((int)local_201c * 0x80);
      (adStackY_1804 + (int)local_201c * 0x10)[(int)local_2020] = (double)extraout_ST0_01;
    }
  }
  local_201c = (undefined8 *)0x0;
  while ((int)local_201c < 8) {
    for (local_2020 = (undefined8 *)0x0; (int)local_2020 < 8;
        local_2020 = (undefined8 *)((int)local_2020 + 1)) {
      if (local_201c == local_2020) {
        FUN_1000a9b4(puVar2,SUB84(((double)(int)local_201c * 2.0 + 1.0) * local_200c * 2.0,0));
        (&uStackY_1004)[(int)(local_2020 + (int)local_201c * 2)] =
             (double)((float10)1.0 / (extraout_ST0_02 * (float10)2.0));
        *(undefined4 *)(&uStackY_804 + (int)local_201c * 0x10 + (int)local_2020) = 0;
        *(undefined4 *)((int)local_201c * 0x80 + (int)&uStackY_804 + (int)local_2020 * 8 + 4) =
             0x3ff00000;
        puVar2 = (undefined8 *)((int)local_201c * 0x80);
      }
      else {
        *(undefined4 *)(&uStackY_1004 + (int)(local_2020 + (int)local_201c * 2)) = 0;
        *(undefined4 *)((int)&uStackY_1004 + (int)local_2020 * 8 + (int)local_201c * 0x80 + 4) = 0;
        puVar2 = local_2020;
        if (local_2020 == (undefined8 *)((int)local_201c + 1)) {
          *(undefined4 *)(&uStackY_804 + (int)(local_2020 + (int)local_201c * 2)) = 0;
          *(undefined4 *)((int)&uStackY_804 + (int)local_2020 * 8 + (int)local_201c * 0x80 + 4) =
               0x3ff00000;
        }
        else {
          *(undefined4 *)(&uStackY_804 + (int)(local_2020 + (int)local_201c * 2)) = 0;
          *(undefined4 *)((int)&uStackY_804 + (int)local_2020 * 8 + (int)local_201c * 0x80 + 4) = 0;
        }
      }
    }
    puVar2 = (undefined8 *)((int)local_201c + 1);
    local_201c = puVar2;
  }
  for (local_201c = (undefined8 *)0x0; (int)local_201c < 8;
      local_201c = (undefined8 *)((int)local_201c + 1)) {
    for (local_2020 = (undefined8 *)0x0; (int)local_2020 < 8;
        local_2020 = (undefined8 *)((int)local_2020 + 1)) {
      local_202c = 0.0;
      for (local_2024 = 0; local_2024 < 8; local_2024 = local_2024 + 1) {
        local_202c = adStackY_1804[(int)local_201c * 0x10 + local_2024] *
                     (double)(&uStackY_1004)[local_2024 * 0x10 + (int)local_2020] + local_202c;
      }
      *(undefined4 *)(&uStackY_2004 + (int)local_201c * 0x10 + (int)local_2020) =
           (undefined4)local_202c;
      *(undefined4 *)((int)&uStackY_2004 + (int)local_2020 * 8 + (int)local_201c * 0x80 + 4) =
           local_202c._4_4_;
    }
  }
  for (local_201c = (undefined8 *)0x0; (int)local_201c < 8;
      local_201c = (undefined8 *)((int)local_201c + 1)) {
    for (local_2020 = (undefined8 *)0x0; (int)local_2020 < 8;
        local_2020 = (undefined8 *)((int)local_2020 + 1)) {
      local_202c = 0.0;
      for (local_2024 = 0; local_2024 < 8; local_2024 = local_2024 + 1) {
        local_202c = (double)(&uStackY_804)[(int)local_201c * 0x10 + local_2024] *
                     (double)(&uStackY_2004)[local_2024 * 0x10 + (int)local_2020] + local_202c;
      }
      lVar4 = __ftol();
      auStackY_20b0[(int)local_201c * 8 + (int)local_2020] = (short)lVar4;
    }
  }
  local_2018 = &DAT_10025938;
  for (local_201c = (undefined8 *)0x0; (int)local_201c < 8;
      local_201c = (undefined8 *)((int)local_201c + 2)) {
    for (local_2020 = (undefined8 *)0x0; puVar1 = local_2018, (int)local_2020 < 8;
        local_2020 = (undefined8 *)((int)local_2020 + 2)) {
      *local_2018 = auStackY_20b0[(int)local_201c * 8 + (int)local_2020];
      local_2018 = local_2018 + 1;
      *local_2018 = auStackY_20b0[(int)local_201c * 8 + (int)local_2020 + 1];
      local_2018 = puVar1 + 2;
      puVar1[2] = auStackY_20b0[((int)local_201c + 1) * 8 + (int)local_2020];
      local_2018 = puVar1 + 3;
      puVar1[3] = auStackY_20b0[((int)local_201c + 1) * 8 + (int)local_2020 + 1];
      local_2018 = puVar1 + 4;
    }
  }
  for (local_201c = (undefined8 *)0x0; (int)local_201c < 0x1b;
      local_201c = (undefined8 *)((int)local_201c + 1)) {
    for (local_2020 = (undefined8 *)0x0; (int)local_2020 < 0x10;
        local_2020 = (undefined8 *)((int)local_2020 + 1)) {
      local_2010 = (ushort *)(&DAT_1001e5d0 + (int)local_2020 * 8 + (int)local_201c * 0x78);
      for (local_2030 = 0; (uint)(1 << ((byte)local_2030 & 0x1f)) < (uint)*local_2010;
          local_2030 = local_2030 + 1) {
      }
      *(double *)(&DAT_10026aa0 + (int)local_2020 * 8 + (int)local_201c * 0x78) =
           1.0 / (double)(1 << ((byte)local_2030 - 1 & 0x1f));
    }
  }
  for (local_201c = (undefined8 *)0x0; (int)local_201c < 0x20;
      local_201c = (undefined8 *)((int)local_201c + 1)) {
    for (local_2020 = (undefined8 *)0x0; (int)local_2020 < 0xf;
        local_2020 = (undefined8 *)((int)local_2020 + 1)) {
      (&DAT_1001e3f0)[(int)local_2020 + (int)local_201c * 0xf] =
           (&DAT_1001e3f0)[(int)local_2020 + (int)local_201c * 0xf] + -1;
    }
  }
  for (local_201c = (undefined8 *)0x0; (int)local_201c < 0x200;
      local_201c = (undefined8 *)((int)local_201c + 1)) {
    *(double *)(&DAT_1001f4d0 + (int)local_201c * 8) =
         *(double *)(&DAT_1001f4d0 + (int)local_201c * 8) * 16384.0;
  }
  local_2014 = &DAT_10026480;
  for (local_2020 = (undefined8 *)0x0; (int)local_2020 < 8;
      local_2020 = (undefined8 *)((int)local_2020 + 1)) {
    for (local_201c = (undefined8 *)0x0; (int)local_201c < 0x20;
        local_201c = (undefined8 *)((int)local_201c + 2)) {
      lVar4 = __ftol();
      *(short *)local_2014 = (short)lVar4;
      local_2014 = (undefined8 *)((int)local_2014 + 2);
      lVar4 = __ftol();
      *(short *)local_2014 = (short)lVar4;
      local_2014 = (undefined8 *)((int)local_2014 + 2);
      lVar4 = __ftol();
      *(short *)local_2014 = (short)lVar4;
      local_2014 = (undefined8 *)((int)local_2014 + 2);
      lVar4 = __ftol();
      *(short *)local_2014 = (short)lVar4;
      local_2014 = (undefined8 *)((int)local_2014 + 2);
    }
  }
  for (local_201c = (undefined8 *)0x0; (int)local_201c < 0x40;
      local_201c = (undefined8 *)((int)local_201c + 1)) {
    *(double *)(&DAT_10026880 + (int)local_201c * 8) =
         *(double *)(&DAT_1001e1f0 + (int)local_201c * 8) * 32768.0;
  }
  DAT_100279a0 = 0x40;
  for (local_201c = (undefined8 *)0x1; (int)local_201c < 0x80;
      local_201c = (undefined8 *)((int)local_201c + 1)) {
    pvStackY_20b4 = (void *)((ulonglong)((double)(int)local_201c / 128.0) >> 0x20);
    local_20b8 = SUB84((double)(int)local_201c / 128.0,0);
    FUN_1000a8e4(pvStackY_20b4,local_20b8,(uint)pvStackY_20b4);
    lVar4 = __ftol();
    (&DAT_100279a0)[(int)local_201c] = (char)lVar4;
  }
  return;
}



/* ==== FUN_100022d9 @ 100022d9 ==== 
 * signature: undefined4 __stdcall FUN_100022d9(void)
 * body: 100022d9-1000243c
 */

undefined4 FUN_100022d9(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  int local_8;
  
  DAT_10025bbc = (void *)FUN_10005069(0x1000);
  DAT_10025bc0 = (int)DAT_10025bbc + 0x800;
  if (DAT_10025bbc == (void *)0x0) {
    FUN_1000243d();
    uVar2 = 0;
  }
  else {
    _memset(DAT_10025bbc,0,0x1000);
    DAT_10025bb8 = (void *)FUN_10005069(0x1200);
    if (DAT_10025bb8 == (void *)0x0) {
      FUN_1000243d();
      uVar2 = 0;
    }
    else {
      _memset(DAT_10025bb8,0,0x1200);
      DAT_10025be0 = (int)DAT_10025bb8 + 0x1200;
      DAT_10025be4 = DAT_10025be0;
      DAT_10025be8 = DAT_10025be0;
      for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
        iVar4 = local_8 * 0xa4;
        iVar3 = FUN_100024df((int *)(&DAT_10025458 + iVar4));
        if (iVar3 == 0) {
          FUN_1000243d();
          return 0;
        }
        if (local_8 < 3) {
          *(undefined **)(&DAT_100254e4 + iVar4) = &DAT_100254b8 + iVar4;
          FUN_10001000((undefined4 *)(&DAT_100254b8 + iVar4));
          bVar1 = FUN_10001063((int)(&DAT_100254b8 + iVar4));
          if (CONCAT31(extraout_var,bVar1) == 0) {
            FUN_1000243d();
            return 0;
          }
        }
        else {
          *(undefined **)(&DAT_100254e4 + iVar4) = &DAT_100254b8 + (local_8 + -3) * 0xa4;
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ==== FUN_1000243d @ 1000243d ==== 
 * signature: undefined4 __stdcall FUN_1000243d(void)
 * body: 1000243d-100024de
 */

undefined4 FUN_1000243d(void)

{
  int local_8;
  
  if (DAT_10025bbc != 0) {
    FUN_100050d5(DAT_10025bbc);
    DAT_10025bbc = 0;
    DAT_10025bc0 = 0;
  }
  if (DAT_10025bb8 != 0) {
    FUN_100050d5(DAT_10025bb8);
    DAT_10025bb8 = 0;
  }
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    if (local_8 < 3) {
      FUN_10001084((undefined4 *)(&DAT_100254b8 + local_8 * 0xa4));
    }
    FUN_100034de((int *)(&DAT_10025458 + local_8 * 0xa4));
  }
  return 1;
}



/* ==== FUN_100024df @ 100024df ==== 
 * signature: undefined4 __cdecl FUN_100024df(int * param_1)
 * body: 100024df-10002591
 */

undefined4 __cdecl FUN_100024df(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10005069(0x10e);
  *param_1 = iVar1;
  param_1[1] = *param_1 + 0x36;
  param_1[2] = param_1[1] + 0x36;
  iVar1 = FUN_10005069(0xf30);
  param_1[3] = iVar1;
  param_1[4] = param_1[3] + 0x510;
  param_1[5] = param_1[4] + 0x510;
  iVar1 = FUN_10005069(0x1344);
  param_1[6] = iVar1;
  param_1[7] = param_1[6] + 0x144;
  param_1[10] = 0;
  if (((*param_1 == 0) || (param_1[3] == 0)) || (param_1[6] == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_10002592 @ 10002592 ==== 
 * signature: undefined __cdecl FUN_10002592(undefined4 * param_1)
 * body: 10002592-100027d3
 */

void __cdecl FUN_10002592(undefined4 *param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  byte bVar10;
  uint local_5c;
  double *local_58;
  int local_48;
  int local_44;
  int local_40;
  undefined8 local_3c;
  char *local_20;
  char local_1c;
  double *local_14;
  double *local_10;
  char *local_8;
  
  bVar1 = *(byte *)(param_1 + 0x24);
  local_8 = (char *)*param_1;
  local_20 = (char *)param_1[2];
  local_58 = (double *)param_1[4];
  local_14 = (double *)param_1[5];
  local_10 = (double *)param_1[3];
  if (param_1[0x12] == 0) {
    local_1c = *(char *)(param_1 + 0x25);
  }
  else {
    local_1c = (&DAT_100279a0)[(int)((uint)*(byte *)((int)param_1 + 0x93) * param_1[0x13]) >> 0x10];
  }
  for (local_40 = 0; local_40 < 0x1b; local_40 = local_40 + 1) {
    for (local_44 = 0; local_44 < (int)(uint)bVar1; local_44 = local_44 + 1) {
      cVar2 = *local_8;
      local_8 = local_8 + 1;
      if (cVar2 == '\0') {
        local_20 = local_20 + 3;
        local_58 = local_58 + 3;
        local_14 = local_14 + 3;
        local_10 = local_10 + 3;
      }
      else {
        local_5c = (uint)(byte)(cVar2 - 1);
        uVar3 = *(undefined4 *)(&DAT_10026aa0 + local_5c * 8 + local_40 * 0x78);
        uVar4 = *(undefined4 *)(&DAT_10026aa4 + local_5c * 8 + local_40 * 0x78);
        uVar9 = (uint)*(ushort *)(&DAT_1001e5d6 + local_5c * 8 + local_40 * 0x78);
        uVar5 = *(undefined4 *)(&DAT_1001e168 + uVar9 * 8);
        uVar6 = *(undefined4 *)(&DAT_1001e16c + uVar9 * 8);
        uVar7 = *(undefined4 *)(&DAT_1001e0e0 + uVar9 * 8);
        uVar8 = *(undefined4 *)(&DAT_1001e0e4 + uVar9 * 8);
        for (local_48 = 0; local_48 < 3; local_48 = local_48 + 1) {
          cVar2 = *local_20;
          local_20 = local_20 + 1;
          bVar10 = cVar2 + '\x01' + local_1c;
          if (0x3f < bVar10) {
            bVar10 = 0x3f;
          }
          local_3c = (double)CONCAT44(*(undefined4 *)(&DAT_10026884 + (uint)bVar10 * 8),
                                      *(undefined4 *)(&DAT_10026880 + (uint)bVar10 * 8));
          *local_14 = local_3c * (double)CONCAT44(uVar6,uVar5);
          local_14 = local_14 + 1;
          local_3c = local_3c * (double)CONCAT44(uVar8,uVar7);
          *local_58 = local_3c;
          local_58 = local_58 + 1;
          *local_10 = (double)CONCAT44(uVar4,uVar3) * local_3c;
          local_10 = local_10 + 1;
        }
      }
    }
  }
  return;
}



/* ==== FUN_100027d4 @ 100027d4 ==== 
 * signature: undefined __cdecl FUN_100027d4(undefined4 * param_1, int param_2)
 * body: 100027d4-100029ca
 */

void __cdecl FUN_100027d4(undefined4 *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  int local_44;
  int local_38;
  int local_2c;
  int local_28;
  int local_24;
  char *local_10;
  
  local_38 = param_1[7] + param_2 * 0x180;
  uVar2 = (uint)*(byte *)(param_1 + 0x24);
  local_10 = (char *)*param_1;
  for (local_24 = 0; local_24 < 0x1b; local_24 = local_24 + 1) {
    for (local_28 = 0; local_28 < (int)uVar2; local_28 = local_28 + 1) {
      if (local_28 == 0) {
        local_44 = local_38;
      }
      else {
        local_44 = local_38 + 0x40;
      }
      cVar1 = *local_10;
      local_10 = local_10 + 1;
      if (cVar1 != '\0') {
        for (local_2c = 0; local_2c < 3; local_2c = local_2c + 1) {
          lVar3 = __ftol();
          *(short *)(local_44 + local_2c * 0x80) = (short)lVar3;
          if (uVar2 == 1) {
            lVar3 = __ftol();
            *(short *)(local_44 + 0x40 + local_2c * 0x80) = (short)lVar3;
          }
        }
      }
      if (local_28 == uVar2 - 1) {
        local_38 = local_38 + 2;
      }
    }
  }
  return;
}



/* ==== FUN_100029cb @ 100029cb ==== 
 * signature: undefined __cdecl FUN_100029cb(int param_1, int param_2, int param_3, int param_4)
 * body: 100029cb-10002a50
 */

void __cdecl FUN_100029cb(int param_1,int param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(int *)(DAT_10026a80 + 0x1c) + param_2 * 0x180 + param_1 * 0x80);
  FUN_10009e80(puVar1,(undefined8 *)(DAT_100255bc + param_4 * 0x180 + param_3 * 0x80));
  DAT_10025450 = puVar1;
  return;
}



/* ==== FUN_10002a51 @ 10002a51 ==== 
 * signature: undefined __cdecl FUN_10002a51(int param_1, int param_2)
 * body: 10002a51-10002adb
 */

void __cdecl FUN_10002a51(int param_1,int param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(int *)(DAT_10026a80 + 0x1c) + param_2 * 0x180 + param_1 * 0x80);
  FUN_10009f53(puVar1,(undefined8 *)
                      (*(int *)(DAT_10026a80 + 0x208) + param_2 * 0x180 + param_1 * 0x80));
  DAT_10025450 = puVar1;
  return;
}



/* ==== FUN_10002adc @ 10002adc ==== 
 * signature: undefined __cdecl FUN_10002adc(int param_1, int param_2)
 * body: 10002adc-10002b64
 */

void __cdecl FUN_10002adc(int param_1,int param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(DAT_100255bc + param_2 * 0x180 + param_1 * 0x80);
  FUN_10009f53(puVar1,(undefined8 *)(DAT_100257a8 + param_2 * 0x180 + param_1 * 0x80));
  DAT_10025450 = puVar1;
  return;
}



/* ==== FUN_10002b65 @ 10002b65 ==== 
 * signature: undefined __cdecl FUN_10002b65(int param_1, int param_2)
 * body: 10002b65-10002bb5
 */

void __cdecl FUN_10002b65(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_10026a80 + 0x1c) + param_2 * 0x180 + param_1 * 0x80;
  FUN_1000a026(iVar1);
  DAT_10025450 = iVar1;
  return;
}



/* ==== FUN_10002bb6 @ 10002bb6 ==== 
 * signature: undefined __cdecl FUN_10002bb6(int param_1, int param_2)
 * body: 10002bb6-10002c04
 */

void __cdecl FUN_10002bb6(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = DAT_100255bc + param_2 * 0x180 + param_1 * 0x80;
  FUN_1000a026(iVar1);
  DAT_10025450 = iVar1;
  return;
}



/* ==== FUN_10002c05 @ 10002c05 ==== 
 * signature: undefined4 __cdecl FUN_10002c05(int param_1, int param_2, int * param_3)
 * body: 10002c05-100033b0
 */

/* WARNING: Removing unreachable block (ram,0x10002e8a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10002c05(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  
  piVar1 = DAT_10026a80;
  _DAT_10025bc8 = 0;
  _DAT_10025bcc = 1;
  if ((DAT_10026a80[0xc] != 0) && (DAT_10026a80[0x12] != 0)) {
    DAT_10026a80[0x13] = DAT_10026a80[0x13] + param_2 * DAT_10026a80[0x14];
    if ((piVar1[0x14] < 0) && (piVar1[0x13] < 1)) {
      piVar1[0x13] = 0;
      piVar1[0x14] = 0;
      piVar1[0x12] = 0;
    }
    else if ((0 < piVar1[0x14]) && (0xffff < piVar1[0x13])) {
      piVar1[0x14] = 0;
      piVar1[0x13] = 0;
      piVar1[0x12] = 0;
    }
  }
  if (((DAT_10025834 == 0xc) && (DAT_10025bc4 == 3)) && (iVar2 = FUN_1000481e(piVar1), iVar2 != 0))
  {
    _memset((void *)piVar1[7],0,0x1200);
    FUN_10004880(piVar1);
    DAT_10025834 = 0;
    DAT_10025bc4 = 0;
    if (piVar1[0x27] != 0) {
      FUN_1000481e((int *)piVar1[0x28]);
      _memset(*(void **)(piVar1[0x28] + 0x1c),0,0x1200);
      FUN_10004880((undefined4 *)piVar1[0x28]);
    }
  }
  if (((DAT_10025bd0 == 0xc) && (DAT_10025830 == 3)) &&
     (iVar2 = FUN_1000481e((int *)&DAT_100255a0), iVar2 != 0)) {
    _memset(DAT_100255bc,0,0x1200);
    FUN_10004880((undefined4 *)&DAT_100255a0);
    DAT_10025bd0 = 0;
    DAT_10025830 = 0;
    if (DAT_1002563c != 0) {
      FUN_1000481e(DAT_10025640);
      _memset((void *)DAT_10025640[7],0,0x1200);
      FUN_10004880(DAT_10025640);
    }
  }
  local_c = 0;
  if (((piVar1[0xc] == 0) && (DAT_100255d0 == 0)) && (DAT_100255e4 == 0)) {
    *param_3 = 0;
    uVar3 = 1;
  }
  else {
    while (local_c < param_2) {
      if (((piVar1[0xc] == 0) && (DAT_100255d0 == 0)) && (DAT_100255e4 == 0)) {
        *param_3 = local_c << 5;
        return 0;
      }
      if ((piVar1[0xc] == 0) || (DAT_100255d0 == 0)) {
        if (piVar1[0xc] == 0) {
          if (DAT_100255e4 == 0) {
            if (DAT_10025638 == 0) {
              DAT_10025450 = (void *)((int)DAT_100255bc + DAT_10025830 * 0x80 + DAT_10025bd0 * 0x180
                                     );
            }
            else if (DAT_1002563c == 0) {
              FUN_10002bb6(DAT_10025830,DAT_10025bd0);
            }
            else {
              FUN_10002adc(DAT_10025830,DAT_10025bd0);
            }
          }
          else {
            _memset(DAT_100255bc,0,0x80);
            DAT_10025450 = DAT_100255bc;
          }
        }
        else if (piVar1[0x26] == 0) {
          DAT_10025450 = (void *)(piVar1[7] + DAT_10025834 * 0x180 + DAT_10025bc4 * 0x80);
        }
        else if (piVar1[0x27] == 0) {
          FUN_10002b65(DAT_10025bc4,DAT_10025834);
        }
        else {
          FUN_10002a51(DAT_10025bc4,DAT_10025834);
        }
      }
      else {
        if (piVar1[0x26] != 0) {
          if (piVar1[0x27] == 0) {
            FUN_10002b65(DAT_10025bc4,DAT_10025834);
          }
          else {
            FUN_10002a51(DAT_10025bc4,DAT_10025834);
          }
        }
        if (DAT_10025638 != 0) {
          if (DAT_1002563c == 0) {
            FUN_10002bb6(DAT_10025830,DAT_10025bd0);
          }
          else {
            FUN_10002adc(DAT_10025830,DAT_10025bd0);
          }
        }
        FUN_100029cb(DAT_10025bc4,DAT_10025834,DAT_10025830,DAT_10025bd0);
      }
      FUN_100033b1(param_1,0);
      FUN_100033b1(param_1,1);
      local_c = local_c + 1;
      if (((piVar1[0xc] != 0) && (piVar1[0xd] == 0)) &&
         (piVar1[0x15] = piVar1[0x15] + 0x20, (uint)piVar1[0x16] <= (uint)piVar1[0x15])) {
        DAT_10025834 = 0xc;
        DAT_10025bc4 = 3;
        DAT_10025bf4 = 1;
        piVar1[0xc] = 0;
        *param_3 = local_c * 0x20;
        return 1;
      }
      if (((piVar1[0xc] != 0) && (piVar1[0xd] == 0)) &&
         (DAT_10025bc4 = DAT_10025bc4 + 1, 2 < DAT_10025bc4)) {
        DAT_10025bc4 = 0;
        DAT_10025834 = DAT_10025834 + 1;
        if ((0xb < DAT_10025834) && (iVar2 = FUN_1000481e(piVar1), iVar2 != 0)) {
          _memset((void *)piVar1[7],0,0x1200);
          FUN_10004880(piVar1);
          if (piVar1[0x27] != 0) {
            FUN_1000481e((int *)piVar1[0x28]);
            _memset(*(void **)(piVar1[0x28] + 0x1c),0,0x1200);
            FUN_10004880((undefined4 *)piVar1[0x28]);
          }
          DAT_10025834 = 0;
          DAT_10025bc4 = 0;
        }
      }
      if ((DAT_100255d0 == 0) || (DAT_100255d4 != 0)) {
        if (DAT_100255e4 != 0) {
          DAT_100255fc = DAT_100255fc + -0x20;
          DAT_100255f4 = DAT_100255f4 + 0x20;
          if (DAT_100255fc == 0) {
            DAT_100255e4 = 0;
            FUN_10004098(&DAT_100255a0);
            if (DAT_100255c8 != 0) {
              FUN_10008d0b(0x100255a0);
            }
            DAT_100255c8 = 0;
          }
        }
      }
      else {
        DAT_100255f4 = DAT_100255f4 + 0x20;
        if (DAT_100255f4 < DAT_100255f8) {
          DAT_10025830 = DAT_10025830 + 1;
          if (2 < DAT_10025830) {
            DAT_10025830 = 0;
            DAT_10025bd0 = DAT_10025bd0 + 1;
            if ((0xb < DAT_10025bd0) && (iVar2 = FUN_1000481e((int *)&DAT_100255a0), iVar2 != 0)) {
              _memset(DAT_100255bc,0,0x1200);
              FUN_10004880((undefined4 *)&DAT_100255a0);
              if (DAT_1002563c != 0) {
                FUN_1000481e(DAT_10025640);
                _memset((void *)DAT_10025640[7],0,0x1200);
                FUN_10004880(DAT_10025640);
              }
              DAT_10025bd0 = 0;
              DAT_10025830 = 0;
            }
          }
        }
        else {
          DAT_100255d0 = 0;
          DAT_100255e4 = 1;
          DAT_100255fc = 0x9000;
        }
      }
    }
    *param_3 = local_c << 5;
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_100033b1 @ 100033b1 ==== 
 * signature: undefined __cdecl FUN_100033b1(int param_1, int param_2)
 * body: 100033b1-10003484
 */

void __cdecl FUN_100033b1(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int local_14;
  
  iVar1 = DAT_10025450 + param_2 * 0x40;
  *(uint *)(&DAT_10025bd8 + param_2 * 4) = *(int *)(&DAT_10025bd8 + param_2 * 4) - 0x40U & 0x3ff;
  DAT_10026470 = *(int *)(&DAT_10025bd8 + param_2 * 4);
  if (param_2 == 0) {
    local_14 = DAT_10025bbc;
  }
  else {
    local_14 = DAT_10025bc0;
  }
  iVar2 = param_1 + *(int *)(&DAT_10025bc8 + param_2 * 4) * 2;
  FUN_1000a25e(iVar1,local_14,(undefined8 *)iVar1,(undefined8 *)&DAT_10025838,
               (undefined8 *)&DAT_100258b8,(undefined8 *)&DAT_10025938,(undefined8 *)&DAT_100259b8,
               (undefined8 *)(local_14 + DAT_10026470 * 2));
  FUN_1000a14a(extraout_ECX,iVar2,local_14,(undefined2 *)iVar2);
  *(int *)(&DAT_10025bc8 + param_2 * 4) = *(int *)(&DAT_10025bc8 + param_2 * 4) + 0x40;
  return;
}



/* ==== FUN_10003485 @ 10003485 ==== 
 * signature: undefined __stdcall FUN_10003485(void)
 * body: 10003485-1000349e
 */

void FUN_10003485(void)

{
  _memset(DAT_10025bbc,0,0x1000);
  return;
}



/* ==== FUN_1000349f @ 1000349f ==== 
 * signature: undefined4 __stdcall FUN_1000349f(void)
 * body: 1000349f-100034d3
 */

undefined4 FUN_1000349f(void)

{
  int iVar1;
  undefined4 uVar2;
  void *this;
  
  iVar1 = FUN_10005cf7();
  if (iVar1 == 0) {
    FUN_10004f38(this,5,s_MMX_or_compatible_100204d4);
    uVar2 = 2;
  }
  else {
    FUN_10001400();
    uVar2 = FUN_100022d9();
    DAT_10025bec = uVar2;
  }
  return uVar2;
}



/* ==== FUN_100034d4 @ 100034d4 ==== 
 * signature: undefined4 __stdcall FUN_100034d4(void)
 * body: 100034d4-100034dd
 */

undefined4 FUN_100034d4(void)

{
  return DAT_10025bec;
}



/* ==== FUN_100034de @ 100034de ==== 
 * signature: undefined4 __cdecl FUN_100034de(int * param_1)
 * body: 100034de-10003573
 */

undefined4 __cdecl FUN_100034de(int *param_1)

{
  if (*param_1 != 0) {
    FUN_100050d5(*param_1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    FUN_100050d5(param_1[3]);
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  if (param_1[6] != 0) {
    FUN_100050d5(param_1[6]);
    param_1[6] = 0;
  }
  param_1[10] = 0;
  return 1;
}



/* ==== FUN_10003574 @ 10003574 ==== 
 * signature: undefined4 __stdcall FUN_10003574(void)
 * body: 10003574-100036a8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10003574(void)

{
  int iVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
    iVar1 = local_8 * 0xa4;
    *(undefined4 *)(&DAT_10025484 + iVar1) = 1;
    *(undefined4 *)(&DAT_10025490 + iVar1) = 0;
    *(undefined4 *)(&DAT_10025488 + iVar1) = 0;
    *(undefined4 *)(&DAT_100254a0 + iVar1) = 0;
    *(undefined4 *)(&DAT_100254a4 + iVar1) = 0;
    *(undefined4 *)(&DAT_100254a8 + iVar1) = 0;
    *(undefined4 *)(&DAT_1002548c + iVar1) = 0;
    *(undefined4 *)(&DAT_10025498 + iVar1) = 0;
    *(undefined4 *)(&DAT_100254f0 + iVar1) = 0;
    *(undefined4 *)(&DAT_100254f4 + iVar1) = 0;
    *(undefined4 *)(&DAT_1002549c + iVar1) = 0;
    *(undefined4 *)(&DAT_100254b4 + iVar1) = 0;
    FUN_10001000((undefined4 *)(&DAT_100254b8 + iVar1));
    *(undefined4 *)(&DAT_10025480 + iVar1) = 0;
  }
  DAT_10026a80 = &DAT_10025458;
  DAT_10026a84 = &DAT_100254fc;
  DAT_10025bdc = 0x40;
  _DAT_10025bd8 = 0x40;
  DAT_10025bf4 = 0;
  DAT_10025834 = 0xc;
  DAT_10025bc4 = 3;
  DAT_10025bd0 = 0xc;
  DAT_10025830 = 3;
  return 1;
}



/* ==== FUN_100036a9 @ 100036a9 ==== 
 * signature: int __cdecl FUN_100036a9(undefined4 param_1, undefined4 param_2)
 * body: 100036a9-10003857
 */

int __cdecl FUN_100036a9(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  int iVar3;
  bool bVar4;
  undefined4 local_18;
  uint local_14;
  
  bVar4 = *(int *)(DAT_10026a80 + 0x2c) == 0;
  if (bVar4) {
    FUN_10004098(DAT_10026a84);
  }
  local_14 = (uint)bVar4;
  iVar3 = (&DAT_10026a80)[local_14];
  uVar1 = *(undefined4 *)(iVar3 + 0x28);
  uVar2 = *(undefined4 *)(iVar3 + 0x24);
  bVar4 = FUN_100010b9(*(uint **)(iVar3 + 0x8c),param_1,param_2);
  if (CONCAT31(extraout_var,bVar4) == 0) {
    iVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x38) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(*(int *)(iVar3 + 0x8c) + 0x24);
    *(uint *)(iVar3 + 0x9c) = (uint)(*(int *)(*(int *)(iVar3 + 0x8c) + 0x28) == 0x53555232);
    if ((*(int *)(*(int *)(iVar3 + 0x8c) + 0x28) == 0x53555232) ||
       (*(int *)(*(int *)(iVar3 + 0x8c) + 0x28) == 0x53555231)) {
      local_18 = 1;
    }
    else {
      local_18 = 0;
    }
    *(undefined4 *)(iVar3 + 0x98) = local_18;
    if (*(int *)(iVar3 + 0x98) == 0) {
      *(undefined4 *)(iVar3 + 0xa0) = 0;
    }
    else {
      *(int *)(iVar3 + 0xa0) = iVar3 + 0x1ec;
      *(undefined4 *)(*(int *)(iVar3 + 0xa0) + 0x30) = 1;
      *(undefined4 *)(*(int *)(iVar3 + 0xa0) + 0x38) = 0;
    }
    *(undefined4 *)(iVar3 + 0x28) = uVar1;
    *(undefined4 *)(iVar3 + 0x24) = uVar2;
    *(undefined4 *)(iVar3 + 0x30) = 1;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
    *(undefined4 *)(iVar3 + 0x48) = 0;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined4 *)(iVar3 + 0x50) = 0;
  }
  return iVar3;
}



/* ==== FUN_10003858 @ 10003858 ==== 
 * signature: int __cdecl FUN_10003858(uint * param_1, int param_2)
 * body: 10003858-10003a06
 */

int __cdecl FUN_10003858(uint *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  int iVar3;
  bool bVar4;
  undefined4 local_18;
  uint local_14;
  
  bVar4 = *(int *)(DAT_10026a80 + 0x2c) == 0;
  if (bVar4) {
    FUN_10004098(DAT_10026a84);
  }
  local_14 = (uint)bVar4;
  iVar3 = (&DAT_10026a80)[local_14];
  uVar1 = *(undefined4 *)(iVar3 + 0x28);
  uVar2 = *(undefined4 *)(iVar3 + 0x24);
  bVar4 = FUN_100011e3(*(uint **)(iVar3 + 0x8c),param_1,param_2);
  if (CONCAT31(extraout_var,bVar4) == 0) {
    iVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x38) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(*(int *)(iVar3 + 0x8c) + 0x24);
    *(uint *)(iVar3 + 0x9c) = (uint)(*(int *)(*(int *)(iVar3 + 0x8c) + 0x28) == 0x53555232);
    if ((*(int *)(*(int *)(iVar3 + 0x8c) + 0x28) == 0x53555232) ||
       (*(int *)(*(int *)(iVar3 + 0x8c) + 0x28) == 0x53555231)) {
      local_18 = 1;
    }
    else {
      local_18 = 0;
    }
    *(undefined4 *)(iVar3 + 0x98) = local_18;
    if (*(int *)(iVar3 + 0x98) == 0) {
      *(undefined4 *)(iVar3 + 0xa0) = 0;
    }
    else {
      *(int *)(iVar3 + 0xa0) = iVar3 + 0x1ec;
      *(undefined4 *)(*(int *)(iVar3 + 0xa0) + 0x30) = 1;
      *(undefined4 *)(*(int *)(iVar3 + 0xa0) + 0x38) = 0;
    }
    *(undefined4 *)(iVar3 + 0x28) = uVar1;
    *(undefined4 *)(iVar3 + 0x24) = uVar2;
    *(undefined4 *)(iVar3 + 0x30) = 1;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
    *(undefined4 *)(iVar3 + 0x48) = 0;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined4 *)(iVar3 + 0x50) = 0;
  }
  return iVar3;
}



/* ==== FUN_10003a07 @ 10003a07 ==== 
 * signature: int __cdecl FUN_10003a07(undefined4 param_1, undefined4 param_2)
 * body: 10003a07-10003b7b
 */

int __cdecl FUN_10003a07(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 local_c;
  
  iVar2 = DAT_10026a80;
  if (*(int *)(DAT_10026a80 + 0x2c) == 0) {
    iVar2 = 0;
  }
  else {
    DAT_100204d0 = 0;
    bVar1 = FUN_100010b9(*(uint **)(DAT_10026a80 + 0x8c),param_1,param_2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      iVar2 = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x30) = 1;
      *(undefined4 *)(iVar2 + 0x38) = 0;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(uint *)(iVar2 + 0x9c) = (uint)(*(int *)(*(int *)(iVar2 + 0x8c) + 0x28) == 0x53555232);
      if ((*(int *)(*(int *)(iVar2 + 0x8c) + 0x28) == 0x53555232) ||
         (*(int *)(*(int *)(iVar2 + 0x8c) + 0x28) == 0x53555231)) {
        local_c = 1;
      }
      else {
        local_c = 0;
      }
      *(undefined4 *)(iVar2 + 0x98) = local_c;
      if (*(int *)(iVar2 + 0x98) == 0) {
        *(undefined4 *)(iVar2 + 0xa0) = 0;
      }
      else {
        *(int *)(iVar2 + 0xa0) = iVar2 + 0x1ec;
        *(undefined4 *)(*(int *)(iVar2 + 0xa0) + 0x30) = 1;
        *(undefined4 *)(*(int *)(iVar2 + 0xa0) + 0x38) = 0;
      }
      *(undefined4 *)(iVar2 + 0x54) = 0;
      *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x24);
      *(undefined4 *)(iVar2 + 0x44) = 0;
      *(undefined4 *)(iVar2 + 0x5c) = 0;
      *(undefined4 *)(iVar2 + 0x48) = 0;
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      *(undefined4 *)(iVar2 + 0x50) = 0;
    }
  }
  return iVar2;
}



/* ==== FUN_10003b7c @ 10003b7c ==== 
 * signature: int __cdecl FUN_10003b7c(uint * param_1, int param_2)
 * body: 10003b7c-10003cf0
 */

int __cdecl FUN_10003b7c(uint *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 local_c;
  
  iVar2 = DAT_10026a80;
  if (*(int *)(DAT_10026a80 + 0x2c) == 0) {
    iVar2 = 0;
  }
  else {
    DAT_100204d0 = 0;
    bVar1 = FUN_100011e3(*(uint **)(DAT_10026a80 + 0x8c),param_1,param_2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      iVar2 = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x30) = 1;
      *(undefined4 *)(iVar2 + 0x38) = 0;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(uint *)(iVar2 + 0x9c) = (uint)(*(int *)(*(int *)(iVar2 + 0x8c) + 0x28) == 0x53555232);
      if ((*(int *)(*(int *)(iVar2 + 0x8c) + 0x28) == 0x53555232) ||
         (*(int *)(*(int *)(iVar2 + 0x8c) + 0x28) == 0x53555231)) {
        local_c = 1;
      }
      else {
        local_c = 0;
      }
      *(undefined4 *)(iVar2 + 0x98) = local_c;
      if (*(int *)(iVar2 + 0x98) == 0) {
        *(undefined4 *)(iVar2 + 0xa0) = 0;
      }
      else {
        *(int *)(iVar2 + 0xa0) = iVar2 + 0x1ec;
        *(undefined4 *)(*(int *)(iVar2 + 0xa0) + 0x30) = 1;
        *(undefined4 *)(*(int *)(iVar2 + 0xa0) + 0x38) = 0;
      }
      *(undefined4 *)(iVar2 + 0x54) = 0;
      *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x24);
      *(undefined4 *)(iVar2 + 0x44) = 0;
      *(undefined4 *)(iVar2 + 0x5c) = 0;
      *(undefined4 *)(iVar2 + 0x48) = 0;
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      *(undefined4 *)(iVar2 + 0x50) = 0;
    }
  }
  return iVar2;
}



/* ==== FUN_10003cf1 @ 10003cf1 ==== 
 * signature: undefined * __fastcall FUN_10003cf1(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10003cf1-10003ecb
 */

undefined * __fastcall
FUN_10003cf1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined *puVar2;
  undefined3 extraout_var;
  int local_c;
  
  if (DAT_100255cc == 0) {
    FUN_10004f64(param_1,param_2,0x17,s_Too_many_MPEG_streaming_voices_100204e8,3);
    puVar2 = (undefined *)0x0;
  }
  else {
    DAT_100204d0 = 0;
    bVar1 = FUN_100010b9(DAT_1002562c,param_3,param_4);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      puVar2 = (undefined *)0x0;
    }
    else {
      DAT_100255cc = 0;
      DAT_10025632 = 0x7f;
      DAT_10025633 = 0x7f;
      DAT_10025634 = 0;
      DAT_100255d8 = 0;
      DAT_100255d4 = 0;
      DAT_100255e0 = 1;
      DAT_1002563c = (uint)(DAT_1002562c[10] == 0x53555232);
      if ((DAT_1002562c[10] == 0x53555232) || (DAT_1002562c[10] == 0x53555231)) {
        local_c = 1;
      }
      else {
        local_c = 0;
      }
      DAT_10025638 = local_c;
      if (local_c == 0) {
        DAT_10025640 = (undefined *)0x0;
      }
      else {
        DAT_10025640 = &DAT_1002578c;
        DAT_100257bc = 1;
        DAT_1002581e = 0x7f;
        DAT_1002581f = 0x7f;
        DAT_10025820 = 0;
        DAT_100257c4 = 0;
      }
      DAT_100255f4 = 0;
      DAT_100255f8 = DAT_1002562c[9];
      DAT_100255d0 = 1;
      DAT_100255e4 = 0;
      DAT_100255fc = 0;
      DAT_100255e8 = 0;
      DAT_100255ec = 0;
      DAT_100255f0 = 0;
      puVar2 = &DAT_100255a0;
    }
  }
  return puVar2;
}



/* ==== FUN_10003ecc @ 10003ecc ==== 
 * signature: undefined * __cdecl FUN_10003ecc(uint * param_1, int param_2)
 * body: 10003ecc-10004097
 */

undefined * __cdecl FUN_10003ecc(uint *param_1,int param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined3 extraout_var;
  int local_c;
  
  if (DAT_100255cc == 0) {
    puVar2 = (undefined *)0x0;
  }
  else {
    DAT_100204d0 = 0;
    bVar1 = FUN_100011e3(DAT_1002562c,param_1,param_2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      puVar2 = (undefined *)0x0;
    }
    else {
      DAT_100255cc = 0;
      DAT_100255d0 = 1;
      DAT_10025632 = 0x7f;
      DAT_10025633 = 0x7f;
      DAT_10025634 = 0;
      DAT_100255d8 = 0;
      DAT_100255d4 = 0;
      DAT_100255e0 = 1;
      DAT_1002563c = (uint)(DAT_1002562c[10] == 0x53555232);
      if ((DAT_1002562c[10] == 0x53555232) || (DAT_1002562c[10] == 0x53555231)) {
        local_c = 1;
      }
      else {
        local_c = 0;
      }
      DAT_10025638 = local_c;
      if (local_c == 0) {
        DAT_10025640 = (undefined *)0x0;
      }
      else {
        DAT_10025640 = &DAT_1002578c;
        DAT_100257bc = 1;
        DAT_1002581e = 0x7f;
        DAT_1002581f = 0x7f;
        DAT_10025820 = 0;
        DAT_100257c4 = 0;
      }
      DAT_100255f4 = 0;
      DAT_100255f8 = DAT_1002562c[9];
      DAT_100255e4 = 0;
      DAT_100255fc = 0;
      DAT_100255e8 = 0;
      DAT_100255ec = 0;
      DAT_100255f0 = 0;
      puVar2 = &DAT_100255a0;
    }
  }
  return puVar2;
}



/* ==== FUN_10004098 @ 10004098 ==== 
 * signature: undefined4 __cdecl FUN_10004098(undefined * param_1)
 * body: 10004098-10004144
 */

undefined4 __cdecl FUN_10004098(undefined *param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_10001286(*(undefined4 **)(param_1 + 0x8c));
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (param_1 == &DAT_100255a0) {
    DAT_10025bd0 = 0xc;
    DAT_10025830 = 3;
  }
  *(undefined4 *)(param_1 + 0x2c) = 1;
  return 1;
}



/* ==== FUN_10004145 @ 10004145 ==== 
 * signature: undefined4 __cdecl FUN_10004145(int * param_1)
 * body: 10004145-10004594
 */

undefined4 __cdecl FUN_10004145(int *param_1)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint local_3c;
  byte *local_30;
  int local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined1 local_14;
  uint *local_10;
  undefined1 local_c [4];
  char *local_8;
  
  local_10 = (uint *)param_1[0x23];
  uVar6 = FUN_100012ea(local_10,local_10,local_10);
  if ((int)uVar6 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_1000a7c0(&local_20,(int)((ulonglong)uVar6 >> 0x20),4,(ushort *)&local_20,local_10);
    uVar4 = local_20;
    local_1c = CONCAT22(local_1c._2_2_,(ushort)local_20) & 0xffff0003;
    uVar2 = (ushort)local_20 >> 2;
    local_20 = CONCAT22(local_20._2_2_,uVar2);
    *(char *)(param_1 + 0x24) = (uVar2 != 3) + '\x01';
    uVar5 = (uint)*(byte *)(param_1 + 0x24);
    if (uVar2 == 1) {
      local_3c = *(uint *)(&DAT_1001e030 + (uVar4 & 3) * 4);
    }
    else {
      local_3c = 0x1b;
    }
    *(undefined1 *)((int)param_1 + 0x91) = (undefined1)local_3c;
    local_8 = (char *)*param_1;
    for (local_24 = 0; uVar4 = local_3c & 0xff, (int)local_24 < (int)(local_3c & 0xff);
        local_24 = local_24 + 1) {
      uVar4 = *(uint *)(&DAT_1001e040 + local_24 * 4);
      for (local_28 = 0; local_28 < (int)uVar5; local_28 = local_28 + 1) {
        FUN_1000a7c0(uVar4 & 0xff,local_10,uVar4 & 0xff,(ushort *)local_c,local_10);
        *local_8 = local_c[0];
        local_8 = local_8 + 1;
      }
    }
    while (local_24 = uVar4, (int)local_24 < 0x1b) {
      FUN_1000a7c0((uint)(byte)(&DAT_1001e040)[local_24 * 4],local_c,
                   (uint)(byte)(&DAT_1001e040)[local_24 * 4],(ushort *)local_c,local_10);
      local_14 = local_c[0];
      *local_8 = local_c[0];
      local_8[1] = local_c[0];
      local_8 = local_8 + 2;
      uVar4 = local_24 + 1;
    }
    local_8 = (char *)*param_1;
    local_30 = (byte *)param_1[1];
    for (local_24 = 0; (int)local_24 < 0x1b; local_24 = local_24 + 1) {
      for (local_28 = 0; local_28 < (int)uVar5; local_28 = local_28 + 1) {
        cVar1 = *local_8;
        local_8 = local_8 + 1;
        if (cVar1 != '\0') {
          FUN_1000a7c0(local_10,local_c,2,(ushort *)local_c,local_10);
          *local_30 = local_c[0];
        }
        local_30 = local_30 + 1;
      }
    }
    local_8 = (char *)*param_1;
    local_30 = (byte *)param_1[1];
    local_18 = (undefined1 *)param_1[2];
    for (local_24 = 0; (int)local_24 < 0x1b; local_24 = local_24 + 1) {
      for (local_28 = 0; local_28 < (int)uVar5; local_28 = local_28 + 1) {
        cVar1 = *local_8;
        local_8 = local_8 + 1;
        if (cVar1 == '\0') {
          local_18 = local_18 + 3;
        }
        else {
          uVar4 = (uint)*local_30;
          switch(uVar4) {
          case 0:
            FUN_1000a7c0(uVar4,local_10,6,(ushort *)local_c,local_10);
            *local_18 = local_c[0];
            local_18 = local_18 + 1;
            FUN_1000a7c0(local_10,local_c,6,(ushort *)local_c,local_10);
            *local_18 = local_c[0];
            local_18 = local_18 + 1;
            FUN_1000a7c0(local_c,local_18,6,(ushort *)local_c,local_10);
            *local_18 = local_c[0];
            local_18 = local_18 + 1;
            break;
          case 1:
            FUN_1000a7c0(uVar4,local_10,6,(ushort *)local_c,local_10);
            local_14 = local_c[0];
            *local_18 = local_c[0];
            local_18[1] = local_c[0];
            local_18 = local_18 + 2;
            FUN_1000a7c0(local_18,local_10,6,(ushort *)local_c,local_10);
            *local_18 = local_c[0];
            local_18 = local_18 + 1;
            break;
          case 2:
            FUN_1000a7c0(local_c,local_30 + 1,6,(ushort *)local_c,local_10);
            local_14 = local_c[0];
            *local_18 = local_c[0];
            local_18[1] = local_c[0];
            local_18[2] = local_c[0];
            local_18 = local_18 + 3;
            break;
          case 3:
            FUN_1000a7c0(local_10,local_c,6,(ushort *)local_c,local_10);
            *local_18 = local_c[0];
            local_18 = local_18 + 1;
            FUN_1000a7c0(local_c,local_18,6,(ushort *)local_c,local_10);
            local_14 = local_c[0];
            *local_18 = local_c[0];
            local_18[1] = local_c[0];
            local_18 = local_18 + 2;
          }
        }
        local_30 = local_30 + 1;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_100045a5 @ 100045a5 ==== 
 * signature: undefined __cdecl FUN_100045a5(undefined4 * param_1)
 * body: 100045a5-1000481d
 */

void __cdecl FUN_100045a5(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint local_44;
  byte local_38;
  undefined2 *local_34;
  int local_2c;
  int local_28;
  ushort local_20 [2];
  undefined *local_1c;
  uint local_18;
  uint *local_14;
  ushort *local_10;
  undefined2 *local_c;
  byte *local_8;
  
  local_18 = (uint)*(byte *)((int)param_1 + 0x91);
  bVar1 = *(byte *)(param_1 + 0x24);
  local_14 = (uint *)param_1[0x23];
  local_34 = (undefined2 *)param_1[6];
  local_8 = (byte *)*param_1;
  for (local_28 = 0; local_28 < 0x1b; local_28 = local_28 + 1) {
    local_1c = &DAT_1001e5d0 + local_28 * 0x78;
    local_2c = 0;
    while( true ) {
      local_44 = (uint)bVar1;
      if ((int)local_18 <= local_28) {
        local_44 = 1;
      }
      if ((int)local_44 <= local_2c) break;
      bVar2 = *local_8;
      local_8 = local_8 + 1;
      if (bVar2 == 0) {
        *local_34 = 0;
        local_34[1] = 0;
        local_34[2] = 0;
      }
      else {
        local_10 = (ushort *)(local_1c + (bVar2 - 1) * 8);
        local_38 = (byte)local_10[1];
        if (local_10[2] == 3) {
          FUN_1000a7c0(local_34,(uint)local_38,(uint)local_38,local_34,local_14);
          puVar5 = local_34 + 2;
          FUN_1000a7c0((uint)local_38,puVar5,(uint)local_38,local_34 + 1,local_14);
          FUN_1000a7c0(local_34 + 3,puVar5,(uint)local_38,puVar5,local_14);
        }
        else {
          uVar4 = (uint)*local_10;
          FUN_1000a7c0(local_14,local_20,(uint)local_38,local_20,local_14);
          uVar3 = (ulonglong)local_20[0] / (ulonglong)uVar4;
          *local_34 = (short)((ulonglong)local_20[0] % (ulonglong)uVar4);
          local_34[1] = (short)(uVar3 % (ulonglong)uVar4);
          local_34[2] = (short)(uVar3 / uVar4);
        }
      }
      local_34 = local_34 + 3;
      local_2c = local_2c + 1;
    }
    if ((bVar1 == 2) && ((int)local_18 <= local_28)) {
      *local_34 = local_34[-3];
      local_34[1] = local_34[-2];
      local_34[2] = local_34[-1];
      local_c = local_34;
      local_8 = local_8 + 1;
      local_34 = local_34 + 3;
    }
  }
  return;
}



/* ==== FUN_1000481e @ 1000481e ==== 
 * signature: int __cdecl FUN_1000481e(int * param_1)
 * body: 1000481e-1000487f
 */

int __cdecl FUN_1000481e(int *param_1)

{
  int iVar1;
  
  if ((param_1[0xc] != 0) && (param_1[0xd] == 0)) {
    iVar1 = FUN_10004145(param_1);
    if (iVar1 == 0) {
      param_1[0xc] = 0;
      if (param_1 == (int *)&DAT_100255a0) {
        DAT_100255e4 = 1;
        DAT_100255fc = 0x9000;
      }
    }
    else {
      FUN_10002592(param_1);
    }
  }
  return param_1[0xc];
}



/* ==== FUN_10004880 @ 10004880 ==== 
 * signature: undefined4 __cdecl FUN_10004880(undefined4 * param_1)
 * body: 10004880-100048ec
 */

undefined4 __cdecl FUN_10004880(undefined4 *param_1)

{
  int local_8;
  
  if ((param_1[0xc] != 0) && (param_1[0xd] == 0)) {
    for (local_8 = 0; local_8 < 0xc; local_8 = local_8 + 1) {
      FUN_100045a5(param_1);
      if ((*(char *)((int)param_1 + 0x92) != '\0') && (param_1[0xe] == 0)) {
        FUN_100027d4(param_1,local_8);
      }
    }
  }
  return 1;
}



/* ==== FUN_100048ed @ 100048ed ==== 
 * signature: undefined4 __stdcall FUN_100048ed(void)
 * body: 100048ed-100049b2
 */

undefined4 FUN_100048ed(void)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = DAT_10026a84;
  iVar3 = DAT_10026a80;
  piVar1 = (int *)(DAT_10026a80 + 0x48);
  pcVar2 = *(code **)(DAT_10026a80 + 0x28);
  uVar5 = *(undefined4 *)(DAT_10026a80 + 0x24);
  *(undefined4 *)(DAT_10026a80 + 0x30) = 0;
  if (*(int *)(DAT_10026a84 + 0x30) == 0) {
    uVar5 = 0;
  }
  else {
    DAT_10026a80 = iVar4;
    DAT_10026a84 = iVar3;
    if (*piVar1 != 0) {
      *(undefined4 *)(iVar4 + 0x48) = 1;
      *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar3 + 0x4c);
      *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar3 + 0x50);
    }
    if (DAT_1002646c == 0) {
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(uVar5);
      }
    }
    else {
      _SND_fn_bSetNextTransitionMPEG_8(0,DAT_1002646c);
      DAT_1002646c = 0;
    }
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== FUN_100049b3 @ 100049b3 ==== 
 * signature: undefined4 __cdecl FUN_100049b3(undefined4 * param_1, uint param_2)
 * body: 100049b3-10004d86
 */

undefined4 __cdecl FUN_100049b3(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_10 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        if (param_2 == 0) {
          return 1;
        }
        local_8 = (uint)((int)DAT_10025be8 - (int)DAT_10025be0 >> 1) >> 1;
        if (local_8 != 0) {
          if (param_2 <= local_8) {
            FUN_1000ac30(param_1,DAT_10025be0,param_2 << 2);
            DAT_10025be0 = DAT_10025be0 + param_2;
            return 1;
          }
          FUN_1000ac30(param_1,DAT_10025be0,local_8 << 2);
          DAT_10025be0 = DAT_10025be8;
          param_1 = param_1 + local_8;
          param_2 = param_2 - local_8;
        }
        uVar1 = param_2;
        if (0x1f < param_2) break;
        local_c = FUN_10002c05((int)DAT_10025bb8,1,(int *)&local_10);
        if ((local_c == 0) && (local_10 == 0x20)) {
          FUN_1000ac30(param_1,DAT_10025bb8,param_2 << 2);
          DAT_10025be0 = DAT_10025bb8 + param_2;
          DAT_10025be8 = DAT_10025bb8 + 0x20;
          param_2 = 0;
        }
        else {
          DAT_10025be8 = DAT_10025bb8 + local_10;
          if (DAT_10025bf4 == 0) {
            DAT_10025be0 = DAT_10025be8;
            _memset(param_1,0,param_2 << 2);
            if (DAT_100204d0 == 0) {
              FUN_10003485();
              DAT_100204d0 = 1;
            }
            return 0;
          }
          iVar2 = FUN_100048ed();
          if (iVar2 == 0) {
            if (param_2 < local_10) {
              FUN_1000ac30(param_1,DAT_10025bb8,param_2 << 2);
              DAT_10025be0 = DAT_10025bb8 + param_2;
            }
            else {
              FUN_1000ac30(param_1,DAT_10025bb8,local_10 << 2);
              DAT_10025be0 = DAT_10025be8;
              _memset(param_1 + local_10,0,(param_2 - local_10) * 4);
            }
            if (DAT_100204d0 == 0) {
              FUN_10003485();
              DAT_100204d0 = 1;
            }
            return 0;
          }
          if (param_2 < local_10) {
            FUN_1000ac30(param_1,DAT_10025bb8,param_2 << 2);
            DAT_10025be0 = DAT_10025bb8 + param_2;
            return 1;
          }
          FUN_1000ac30(param_1,DAT_10025bb8,local_10 << 2);
          DAT_10025be0 = DAT_10025be8;
          param_2 = param_2 - local_10;
          uVar1 = local_10;
        }
        param_1 = param_1 + uVar1;
      }
      local_c = FUN_10002c05((int)param_1,param_2 >> 5,(int *)&local_10);
      if ((local_c != 0) || (local_10 != (param_2 >> 5) << 5)) break;
      param_2 = param_2 - local_10;
      param_1 = param_1 + local_10;
    }
    if (DAT_10025bf4 == 0) {
      _memset(param_1,0,param_2 << 2);
      if (DAT_100204d0 == 0) {
        FUN_10003485();
        DAT_100204d0 = 1;
      }
      return 0;
    }
    iVar2 = FUN_100048ed();
    if (iVar2 == 0) break;
    param_1 = param_1 + local_10;
    param_2 = param_2 - local_10;
  }
  _memset(param_1 + local_10,0,(param_2 - local_10) * 4);
  if (DAT_100204d0 == 0) {
    FUN_10003485();
    DAT_100204d0 = 1;
  }
  return 0;
}



/* ==== FUN_10004d87 @ 10004d87 ==== 
 * signature: undefined __stdcall FUN_10004d87(undefined4 param_1, undefined4 param_2, uint param_3, undefined4 * param_4)
 * body: 10004d87-10004db1
 */

void FUN_10004d87(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  DAT_10025bf0 = 1;
  FUN_100049b3(param_4,param_3);
  DAT_10025bf0 = 0;
  return;
}



/* ==== FUN_10004db2 @ 10004db2 ==== 
 * signature: undefined __stdcall FUN_10004db2(void)
 * body: 10004db2-10004e2d
 */

void FUN_10004db2(void)

{
  *(undefined4 *)(DAT_10026a80 + 0x30) = 0;
  *(undefined4 *)(DAT_10026a84 + 0x30) = 0;
  *(undefined4 *)(DAT_10026a80 + 0x34) = 0;
  *(undefined4 *)(DAT_10026a84 + 0x34) = 0;
  while (DAT_10025bf0 != 0) {
    Sleep(0x1e);
  }
  DAT_10025834 = 0xc;
  DAT_10025bc4 = 3;
  FUN_10004098(DAT_10026a80);
  FUN_10004098(DAT_10026a84);
  return;
}



/* ==== FUN_10004e30 @ 10004e30 ==== 
 * signature: undefined __stdcall FUN_10004e30(void)
 * body: 10004e30-10004e49
 */

void FUN_10004e30(void)

{
  if (DAT_10025bfc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025bfc)();
  return;
}



/* ==== FUN_10004e4a @ 10004e4a ==== 
 * signature: undefined4 __stdcall FUN_10004e4a(void)
 * body: 10004e4a-10004e5b
 */

undefined4 FUN_10004e4a(void)

{
  return 0;
}



/* ==== FUN_10004e5c @ 10004e5c ==== 
 * signature: undefined __stdcall FUN_10004e5c(void)
 * body: 10004e5c-10004e75
 */

void FUN_10004e5c(void)

{
  if (DAT_10025c00 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c00)();
  return;
}



/* ==== FUN_10004e76 @ 10004e76 ==== 
 * signature: undefined4 __stdcall FUN_10004e76(void)
 * body: 10004e76-10004e87
 */

undefined4 FUN_10004e76(void)

{
  return 0;
}



/* ==== FUN_10004e88 @ 10004e88 ==== 
 * signature: undefined __stdcall FUN_10004e88(void)
 * body: 10004e88-10004ea1
 */

void FUN_10004e88(void)

{
  if (DAT_10025c04 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c04)();
  return;
}



/* ==== FUN_10004ea2 @ 10004ea2 ==== 
 * signature: undefined4 __stdcall FUN_10004ea2(void)
 * body: 10004ea2-10004eb3
 */

undefined4 FUN_10004ea2(void)

{
  return 0;
}



/* ==== FUN_10004eb4 @ 10004eb4 ==== 
 * signature: undefined __stdcall FUN_10004eb4(void)
 * body: 10004eb4-10004ecd
 */

void FUN_10004eb4(void)

{
  if (DAT_10025c08 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c08)();
  return;
}



/* ==== FUN_10004ece @ 10004ece ==== 
 * signature: undefined4 __stdcall FUN_10004ece(void)
 * body: 10004ece-10004edf
 */

undefined4 FUN_10004ece(void)

{
  return 0;
}



/* ==== FUN_10004ee0 @ 10004ee0 ==== 
 * signature: undefined __stdcall FUN_10004ee0(void)
 * body: 10004ee0-10004ef9
 */

void FUN_10004ee0(void)

{
  if (DAT_10025c0c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c0c)();
  return;
}



/* ==== FUN_10004efa @ 10004efa ==== 
 * signature: undefined4 __stdcall FUN_10004efa(void)
 * body: 10004efa-10004f0b
 */

undefined4 FUN_10004efa(void)

{
  return 0;
}



/* ==== FUN_10004f0c @ 10004f0c ==== 
 * signature: undefined __stdcall FUN_10004f0c(void)
 * body: 10004f0c-10004f25
 */

void FUN_10004f0c(void)

{
  if (DAT_10025c10 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c10)();
  return;
}



/* ==== FUN_10004f26 @ 10004f26 ==== 
 * signature: undefined4 __stdcall FUN_10004f26(void)
 * body: 10004f26-10004f37
 */

undefined4 FUN_10004f26(void)

{
  return 0;
}



/* ==== FUN_10004f38 @ 10004f38 ==== 
 * signature: undefined __thiscall FUN_10004f38(void * this, undefined2 param_1, undefined4 param_2)
 * body: 10004f38-10004f5c
 */

void __thiscall FUN_10004f38(void *this,undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = (undefined2)((uint)this >> 0x10);
  if (DAT_10025c14 == (code *)0x0) {
    DebugBreak();
    uVar1 = extraout_var;
  }
  (*DAT_10025c14)(CONCAT22(uVar1,param_1),param_2);
  return;
}



/* ==== FUN_10004f5d @ 10004f5d ==== 
 * signature: undefined __stdcall FUN_10004f5d(void)
 * body: 10004f5d-10004f63
 */

void FUN_10004f5d(void)

{
  return;
}



/* ==== FUN_10004f64 @ 10004f64 ==== 
 * signature: undefined __fastcall FUN_10004f64(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10004f64-10004f8c
 */

void __fastcall
FUN_10004f64(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = (undefined2)((uint)param_2 >> 0x10);
  if (DAT_10025c18 == (code *)0x0) {
    DebugBreak();
    uVar1 = extraout_var;
  }
  (*DAT_10025c18)(CONCAT22(uVar1,param_3),param_4,param_5);
  return;
}



/* ==== FUN_10004f8d @ 10004f8d ==== 
 * signature: undefined __stdcall FUN_10004f8d(void)
 * body: 10004f8d-10004f93
 */

void FUN_10004f8d(void)

{
  return;
}



/* ==== FUN_10004f94 @ 10004f94 ==== 
 * signature: undefined __stdcall FUN_10004f94(undefined4 param_1)
 * body: 10004f94-10004fb3
 */

void FUN_10004f94(undefined4 param_1)

{
  if (DAT_10025c1c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c1c)(param_1);
  return;
}



/* ==== FUN_10004fb4 @ 10004fb4 ==== 
 * signature: undefined4 __stdcall FUN_10004fb4(void)
 * body: 10004fb4-10004fc7
 */

undefined4 FUN_10004fb4(void)

{
  return 0;
}



/* ==== FUN_10004fc8 @ 10004fc8 ==== 
 * signature: undefined __stdcall FUN_10004fc8(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10004fc8-10004fef
 */

void FUN_10004fc8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025c20 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c20)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10004ff0 @ 10004ff0 ==== 
 * signature: undefined __stdcall FUN_10004ff0(void)
 * body: 10004ff0-10004ff6
 */

void FUN_10004ff0(void)

{
  return;
}



/* ==== FUN_10004ff7 @ 10004ff7 ==== 
 * signature: undefined __stdcall FUN_10004ff7(undefined4 param_1)
 * body: 10004ff7-10005016
 */

void FUN_10004ff7(undefined4 param_1)

{
  if (DAT_10025c24 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c24)(param_1);
  return;
}



/* ==== FUN_10005017 @ 10005017 ==== 
 * signature: undefined4 __stdcall FUN_10005017(void)
 * body: 10005017-1000502a
 */

undefined4 FUN_10005017(void)

{
  return 0;
}



/* ==== FUN_1000502b @ 1000502b ==== 
 * signature: undefined __stdcall FUN_1000502b(void)
 * body: 1000502b-10005044
 */

void FUN_1000502b(void)

{
  if (DAT_10025c28 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c28)();
  return;
}



/* ==== FUN_10005045 @ 10005045 ==== 
 * signature: undefined __stdcall FUN_10005045(void)
 * body: 10005045-10005049
 */

void FUN_10005045(void)

{
  return;
}



/* ==== FUN_1000504a @ 1000504a ==== 
 * signature: undefined __stdcall FUN_1000504a(void)
 * body: 1000504a-10005063
 */

void FUN_1000504a(void)

{
  if (DAT_10025c2c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c2c)();
  return;
}



/* ==== FUN_10005064 @ 10005064 ==== 
 * signature: undefined __stdcall FUN_10005064(void)
 * body: 10005064-10005068
 */

void FUN_10005064(void)

{
  return;
}



/* ==== FUN_10005069 @ 10005069 ==== 
 * signature: undefined __stdcall FUN_10005069(undefined4 param_1)
 * body: 10005069-10005088
 */

void FUN_10005069(undefined4 param_1)

{
  if (DAT_10025c30 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c30)(param_1);
  return;
}



/* ==== FUN_10005089 @ 10005089 ==== 
 * signature: undefined4 __stdcall FUN_10005089(void)
 * body: 10005089-1000509c
 */

undefined4 FUN_10005089(void)

{
  return 0;
}



/* ==== FUN_1000509d @ 1000509d ==== 
 * signature: undefined __stdcall FUN_1000509d(undefined4 param_1, undefined4 param_2)
 * body: 1000509d-100050c0
 */

void FUN_1000509d(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025c34 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c34)(param_1,param_2);
  return;
}



/* ==== FUN_100050c1 @ 100050c1 ==== 
 * signature: undefined4 __stdcall FUN_100050c1(void)
 * body: 100050c1-100050d4
 */

undefined4 FUN_100050c1(void)

{
  return 0;
}



/* ==== FUN_100050d5 @ 100050d5 ==== 
 * signature: undefined __stdcall FUN_100050d5(undefined4 param_1)
 * body: 100050d5-100050f4
 */

void FUN_100050d5(undefined4 param_1)

{
  if (DAT_10025c38 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c38)(param_1);
  return;
}



/* ==== FUN_100050f5 @ 100050f5 ==== 
 * signature: undefined __stdcall FUN_100050f5(void)
 * body: 100050f5-100050fb
 */

void FUN_100050f5(void)

{
  return;
}



/* ==== FUN_100050fc @ 100050fc ==== 
 * signature: undefined __stdcall FUN_100050fc(undefined1 param_1, undefined4 param_2)
 * body: 100050fc-1000511f
 */

void FUN_100050fc(undefined1 param_1,undefined4 param_2)

{
  if (DAT_10025c3c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c3c)(param_1,param_2);
  return;
}



/* ==== FUN_10005120 @ 10005120 ==== 
 * signature: undefined4 __stdcall FUN_10005120(void)
 * body: 10005120-10005133
 */

undefined4 FUN_10005120(void)

{
  return 0;
}



/* ==== FUN_10005134 @ 10005134 ==== 
 * signature: undefined __stdcall FUN_10005134(undefined1 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005134-1000515b
 */

void FUN_10005134(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025c40 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c40)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000515c @ 1000515c ==== 
 * signature: undefined4 __stdcall FUN_1000515c(void)
 * body: 1000515c-1000516f
 */

undefined4 FUN_1000515c(void)

{
  return 0;
}



/* ==== FUN_10005170 @ 10005170 ==== 
 * signature: undefined __stdcall FUN_10005170(undefined1 param_1, undefined4 param_2)
 * body: 10005170-10005193
 */

void FUN_10005170(undefined1 param_1,undefined4 param_2)

{
  if (DAT_10025c44 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c44)(param_1,param_2);
  return;
}



/* ==== FUN_10005194 @ 10005194 ==== 
 * signature: undefined __stdcall FUN_10005194(void)
 * body: 10005194-1000519a
 */

void FUN_10005194(void)

{
  return;
}



/* ==== FUN_1000519b @ 1000519b ==== 
 * signature: undefined __stdcall FUN_1000519b(undefined1 param_1, undefined4 param_2)
 * body: 1000519b-100051be
 */

void FUN_1000519b(undefined1 param_1,undefined4 param_2)

{
  if (DAT_10025c48 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c48)(param_1,param_2);
  return;
}



/* ==== FUN_100051bf @ 100051bf ==== 
 * signature: undefined __stdcall FUN_100051bf(void)
 * body: 100051bf-100051c5
 */

void FUN_100051bf(void)

{
  return;
}



/* ==== FUN_100051c6 @ 100051c6 ==== 
 * signature: undefined __stdcall FUN_100051c6(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100051c6-100051f1
 */

void FUN_100051c6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_10025c4c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c4c)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100051f2 @ 100051f2 ==== 
 * signature: undefined4 __stdcall FUN_100051f2(void)
 * body: 100051f2-10005205
 */

undefined4 FUN_100051f2(void)

{
  return 0;
}



/* ==== FUN_10005206 @ 10005206 ==== 
 * signature: undefined __stdcall FUN_10005206(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10005206-10005235
 */

void FUN_10005206(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (DAT_10025c50 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c50)(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_10005236 @ 10005236 ==== 
 * signature: undefined4 __stdcall FUN_10005236(void)
 * body: 10005236-10005249
 */

undefined4 FUN_10005236(void)

{
  return 0;
}



/* ==== FUN_1000524a @ 1000524a ==== 
 * signature: undefined __stdcall FUN_1000524a(undefined4 param_1)
 * body: 1000524a-10005269
 */

void FUN_1000524a(undefined4 param_1)

{
  if (DAT_10025c54 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c54)(param_1);
  return;
}



/* ==== FUN_1000526a @ 1000526a ==== 
 * signature: undefined4 __stdcall FUN_1000526a(void)
 * body: 1000526a-1000527d
 */

undefined4 FUN_1000526a(void)

{
  return 0;
}



/* ==== FUN_1000527e @ 1000527e ==== 
 * signature: undefined __stdcall FUN_1000527e(undefined4 param_1)
 * body: 1000527e-1000529d
 */

void FUN_1000527e(undefined4 param_1)

{
  if (DAT_10025c58 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c58)(param_1);
  return;
}



/* ==== FUN_1000529e @ 1000529e ==== 
 * signature: undefined4 __stdcall FUN_1000529e(void)
 * body: 1000529e-100052b1
 */

undefined4 FUN_1000529e(void)

{
  return 0;
}



/* ==== FUN_100052b2 @ 100052b2 ==== 
 * signature: undefined __stdcall FUN_100052b2(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100052b2-100052d9
 */

void FUN_100052b2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025c5c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c5c)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_100052da @ 100052da ==== 
 * signature: undefined4 __stdcall FUN_100052da(void)
 * body: 100052da-100052ed
 */

undefined4 FUN_100052da(void)

{
  return 0;
}



/* ==== FUN_100052ee @ 100052ee ==== 
 * signature: undefined __stdcall FUN_100052ee(undefined4 param_1)
 * body: 100052ee-1000530d
 */

void FUN_100052ee(undefined4 param_1)

{
  if (DAT_10025c60 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c60)(param_1);
  return;
}



/* ==== FUN_1000530e @ 1000530e ==== 
 * signature: undefined __stdcall FUN_1000530e(void)
 * body: 1000530e-10005314
 */

void FUN_1000530e(void)

{
  return;
}



/* ==== FUN_10005315 @ 10005315 ==== 
 * signature: undefined __stdcall FUN_10005315(undefined4 param_1)
 * body: 10005315-10005334
 */

void FUN_10005315(undefined4 param_1)

{
  if (DAT_10025c64 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c64)(param_1);
  return;
}



/* ==== FUN_10005335 @ 10005335 ==== 
 * signature: undefined __stdcall FUN_10005335(void)
 * body: 10005335-1000533b
 */

void FUN_10005335(void)

{
  return;
}



/* ==== FUN_1000533c @ 1000533c ==== 
 * signature: undefined __stdcall FUN_1000533c(void)
 * body: 1000533c-10005355
 */

void FUN_1000533c(void)

{
  if (DAT_10025c68 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c68)();
  return;
}



/* ==== FUN_10005356 @ 10005356 ==== 
 * signature: undefined __stdcall FUN_10005356(void)
 * body: 10005356-1000535a
 */

void FUN_10005356(void)

{
  return;
}



/* ==== FUN_1000535b @ 1000535b ==== 
 * signature: undefined __stdcall FUN_1000535b(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000535b-10005382
 */

void FUN_1000535b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025c6c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c6c)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10005383 @ 10005383 ==== 
 * signature: undefined4 __stdcall FUN_10005383(void)
 * body: 10005383-10005396
 */

undefined4 FUN_10005383(void)

{
  return 0;
}



/* ==== FUN_10005397 @ 10005397 ==== 
 * signature: undefined __stdcall FUN_10005397(void)
 * body: 10005397-100053b0
 */

void FUN_10005397(void)

{
  if (DAT_10025c70 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c70)();
  return;
}



/* ==== FUN_100053b1 @ 100053b1 ==== 
 * signature: undefined4 __stdcall FUN_100053b1(void)
 * body: 100053b1-100053c2
 */

undefined4 FUN_100053b1(void)

{
  return 0;
}



/* ==== FUN_100053c3 @ 100053c3 ==== 
 * signature: undefined __stdcall FUN_100053c3(undefined4 param_1)
 * body: 100053c3-100053e2
 */

void FUN_100053c3(undefined4 param_1)

{
  if (DAT_10025c74 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c74)(param_1);
  return;
}



/* ==== FUN_100053e3 @ 100053e3 ==== 
 * signature: undefined4 __stdcall FUN_100053e3(void)
 * body: 100053e3-100053f6
 */

undefined4 FUN_100053e3(void)

{
  return 0;
}



/* ==== FUN_100053f7 @ 100053f7 ==== 
 * signature: undefined __stdcall FUN_100053f7(undefined4 param_1)
 * body: 100053f7-10005416
 */

void FUN_100053f7(undefined4 param_1)

{
  if (DAT_10025c78 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c78)(param_1);
  return;
}



/* ==== FUN_10005417 @ 10005417 ==== 
 * signature: undefined4 __stdcall FUN_10005417(void)
 * body: 10005417-1000542a
 */

undefined4 FUN_10005417(void)

{
  return 0;
}



/* ==== FUN_1000542b @ 1000542b ==== 
 * signature: undefined __stdcall FUN_1000542b(undefined4 param_1, undefined4 param_2)
 * body: 1000542b-1000544e
 */

void FUN_1000542b(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025c7c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c7c)(param_1,param_2);
  return;
}



/* ==== FUN_1000544f @ 1000544f ==== 
 * signature: undefined __stdcall FUN_1000544f(void)
 * body: 1000544f-10005455
 */

void FUN_1000544f(void)

{
  return;
}



/* ==== FUN_10005456 @ 10005456 ==== 
 * signature: undefined __stdcall FUN_10005456(undefined4 param_1)
 * body: 10005456-10005475
 */

void FUN_10005456(undefined4 param_1)

{
  if (DAT_10025c80 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c80)(param_1);
  return;
}



/* ==== FUN_10005476 @ 10005476 ==== 
 * signature: undefined __stdcall FUN_10005476(void)
 * body: 10005476-1000547c
 */

void FUN_10005476(void)

{
  return;
}



/* ==== FUN_1000547d @ 1000547d ==== 
 * signature: undefined __stdcall FUN_1000547d(void)
 * body: 1000547d-10005496
 */

void FUN_1000547d(void)

{
  if (DAT_10025c84 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c84)();
  return;
}



/* ==== FUN_10005497 @ 10005497 ==== 
 * signature: undefined4 __stdcall FUN_10005497(void)
 * body: 10005497-100054a8
 */

undefined4 FUN_10005497(void)

{
  return 0;
}



/* ==== FUN_100054a9 @ 100054a9 ==== 
 * signature: undefined __stdcall FUN_100054a9(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100054a9-100054d0
 */

void FUN_100054a9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025c88 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c88)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_100054d1 @ 100054d1 ==== 
 * signature: undefined4 __stdcall FUN_100054d1(void)
 * body: 100054d1-100054e4
 */

undefined4 FUN_100054d1(void)

{
  return 0;
}



/* ==== FUN_100054e5 @ 100054e5 ==== 
 * signature: undefined __stdcall FUN_100054e5(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100054e5-1000550c
 */

void FUN_100054e5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025c8c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c8c)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000550d @ 1000550d ==== 
 * signature: undefined4 __stdcall FUN_1000550d(void)
 * body: 1000550d-10005520
 */

undefined4 FUN_1000550d(void)

{
  return 0;
}



/* ==== FUN_10005521 @ 10005521 ==== 
 * signature: undefined __stdcall FUN_10005521(undefined4 param_1)
 * body: 10005521-10005540
 */

void FUN_10005521(undefined4 param_1)

{
  if (DAT_10025c90 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c90)(param_1);
  return;
}



/* ==== FUN_10005541 @ 10005541 ==== 
 * signature: undefined4 __stdcall FUN_10005541(void)
 * body: 10005541-10005554
 */

undefined4 FUN_10005541(void)

{
  return 0;
}



/* ==== FUN_10005555 @ 10005555 ==== 
 * signature: undefined __stdcall FUN_10005555(undefined4 param_1)
 * body: 10005555-10005574
 */

void FUN_10005555(undefined4 param_1)

{
  if (DAT_10025c94 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c94)(param_1);
  return;
}



/* ==== FUN_10005575 @ 10005575 ==== 
 * signature: undefined __stdcall FUN_10005575(void)
 * body: 10005575-1000557b
 */

void FUN_10005575(void)

{
  return;
}



/* ==== FUN_1000557c @ 1000557c ==== 
 * signature: undefined __stdcall FUN_1000557c(void)
 * body: 1000557c-10005595
 */

void FUN_1000557c(void)

{
  if (DAT_10025c98 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c98)();
  return;
}



/* ==== FUN_10005596 @ 10005596 ==== 
 * signature: undefined4 __stdcall FUN_10005596(void)
 * body: 10005596-100055a7
 */

undefined4 FUN_10005596(void)

{
  return 0;
}



/* ==== FUN_100055a8 @ 100055a8 ==== 
 * signature: undefined __stdcall FUN_100055a8(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100055a8-100055d3
 */

void FUN_100055a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_10025c9c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025c9c)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_100055d4 @ 100055d4 ==== 
 * signature: undefined4 __stdcall FUN_100055d4(void)
 * body: 100055d4-100055e7
 */

undefined4 FUN_100055d4(void)

{
  return 0;
}



/* ==== FUN_100055e8 @ 100055e8 ==== 
 * signature: undefined __stdcall FUN_100055e8(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100055e8-1000560f
 */

void FUN_100055e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025ca0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025ca0)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10005610 @ 10005610 ==== 
 * signature: undefined __stdcall FUN_10005610(void)
 * body: 10005610-10005616
 */

void FUN_10005610(void)

{
  return;
}



/* ==== FUN_10005617 @ 10005617 ==== 
 * signature: undefined __stdcall FUN_10005617(void)
 * body: 10005617-10005630
 */

void FUN_10005617(void)

{
  if (DAT_10025ca4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025ca4)();
  return;
}



/* ==== FUN_10005631 @ 10005631 ==== 
 * signature: undefined4 __stdcall FUN_10005631(void)
 * body: 10005631-10005642
 */

undefined4 FUN_10005631(void)

{
  return 0;
}



/* ==== FUN_10005643 @ 10005643 ==== 
 * signature: undefined __stdcall FUN_10005643(undefined4 param_1)
 * body: 10005643-10005662
 */

void FUN_10005643(undefined4 param_1)

{
  if (DAT_10025ca8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025ca8)(param_1);
  return;
}



/* ==== FUN_10005663 @ 10005663 ==== 
 * signature: undefined4 __stdcall FUN_10005663(void)
 * body: 10005663-10005676
 */

undefined4 FUN_10005663(void)

{
  return 0;
}



/* ==== FUN_10005677 @ 10005677 ==== 
 * signature: undefined __stdcall FUN_10005677(void)
 * body: 10005677-10005690
 */

void FUN_10005677(void)

{
  if (DAT_10025cac == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cac)();
  return;
}



/* ==== FUN_10005691 @ 10005691 ==== 
 * signature: undefined4 __stdcall FUN_10005691(void)
 * body: 10005691-100056a2
 */

undefined4 FUN_10005691(void)

{
  return 0;
}



/* ==== FUN_100056a3 @ 100056a3 ==== 
 * signature: undefined __stdcall FUN_100056a3(undefined4 param_1)
 * body: 100056a3-100056c2
 */

void FUN_100056a3(undefined4 param_1)

{
  if (DAT_10025cb0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cb0)(param_1);
  return;
}



/* ==== FUN_100056c3 @ 100056c3 ==== 
 * signature: undefined4 __stdcall FUN_100056c3(void)
 * body: 100056c3-100056d6
 */

undefined4 FUN_100056c3(void)

{
  return 0;
}



/* ==== FUN_100056d7 @ 100056d7 ==== 
 * signature: undefined __stdcall FUN_100056d7(undefined4 param_1)
 * body: 100056d7-100056f6
 */

void FUN_100056d7(undefined4 param_1)

{
  if (DAT_10025cb4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cb4)(param_1);
  return;
}



/* ==== FUN_100056f7 @ 100056f7 ==== 
 * signature: undefined4 __stdcall FUN_100056f7(void)
 * body: 100056f7-1000570a
 */

undefined4 FUN_100056f7(void)

{
  return 0;
}



/* ==== FUN_1000570b @ 1000570b ==== 
 * signature: undefined __stdcall FUN_1000570b(undefined4 param_1, undefined4 param_2)
 * body: 1000570b-1000572e
 */

void FUN_1000570b(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025cb8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cb8)(param_1,param_2);
  return;
}



/* ==== FUN_1000572f @ 1000572f ==== 
 * signature: undefined4 __stdcall FUN_1000572f(void)
 * body: 1000572f-10005742
 */

undefined4 FUN_1000572f(void)

{
  return 0;
}



/* ==== FUN_10005743 @ 10005743 ==== 
 * signature: undefined __stdcall FUN_10005743(void)
 * body: 10005743-1000575c
 */

void FUN_10005743(void)

{
  if (DAT_10025cbc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cbc)();
  return;
}



/* ==== FUN_1000575d @ 1000575d ==== 
 * signature: undefined4 __stdcall FUN_1000575d(void)
 * body: 1000575d-1000576e
 */

undefined4 FUN_1000575d(void)

{
  return 0;
}



/* ==== FUN_1000576f @ 1000576f ==== 
 * signature: undefined __stdcall FUN_1000576f(undefined4 param_1)
 * body: 1000576f-1000578e
 */

void FUN_1000576f(undefined4 param_1)

{
  if (DAT_10025cc0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cc0)(param_1);
  return;
}



/* ==== FUN_1000578f @ 1000578f ==== 
 * signature: undefined4 __stdcall FUN_1000578f(void)
 * body: 1000578f-100057a2
 */

undefined4 FUN_1000578f(void)

{
  return 0;
}



/* ==== FUN_100057a3 @ 100057a3 ==== 
 * signature: undefined __stdcall FUN_100057a3(undefined4 param_1)
 * body: 100057a3-100057c2
 */

void FUN_100057a3(undefined4 param_1)

{
  if (DAT_10025cc4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cc4)(param_1);
  return;
}



/* ==== FUN_100057c3 @ 100057c3 ==== 
 * signature: undefined4 __stdcall FUN_100057c3(void)
 * body: 100057c3-100057d6
 */

undefined4 FUN_100057c3(void)

{
  return 0;
}



/* ==== FUN_100057d7 @ 100057d7 ==== 
 * signature: undefined __stdcall FUN_100057d7(undefined4 param_1)
 * body: 100057d7-100057f6
 */

void FUN_100057d7(undefined4 param_1)

{
  if (DAT_10025cc8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cc8)(param_1);
  return;
}



/* ==== FUN_100057f7 @ 100057f7 ==== 
 * signature: undefined4 __stdcall FUN_100057f7(void)
 * body: 100057f7-1000580a
 */

undefined4 FUN_100057f7(void)

{
  return 0;
}



/* ==== FUN_1000580b @ 1000580b ==== 
 * signature: undefined __stdcall FUN_1000580b(undefined4 param_1)
 * body: 1000580b-1000582a
 */

void FUN_1000580b(undefined4 param_1)

{
  if (DAT_10025ccc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025ccc)(param_1);
  return;
}



/* ==== FUN_1000582b @ 1000582b ==== 
 * signature: undefined4 __stdcall FUN_1000582b(void)
 * body: 1000582b-1000583e
 */

undefined4 FUN_1000582b(void)

{
  return 0;
}



/* ==== FUN_1000583f @ 1000583f ==== 
 * signature: undefined __stdcall FUN_1000583f(undefined4 param_1)
 * body: 1000583f-1000585e
 */

void FUN_1000583f(undefined4 param_1)

{
  if (DAT_10025cd0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cd0)(param_1);
  return;
}



/* ==== FUN_1000585f @ 1000585f ==== 
 * signature: undefined __stdcall FUN_1000585f(void)
 * body: 1000585f-10005865
 */

void FUN_1000585f(void)

{
  return;
}



/* ==== FUN_10005866 @ 10005866 ==== 
 * signature: undefined __stdcall FUN_10005866(void)
 * body: 10005866-1000587f
 */

void FUN_10005866(void)

{
  if (DAT_10025cd4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cd4)();
  return;
}



/* ==== FUN_10005880 @ 10005880 ==== 
 * signature: undefined __stdcall FUN_10005880(void)
 * body: 10005880-10005884
 */

void FUN_10005880(void)

{
  return;
}



/* ==== FUN_10005885 @ 10005885 ==== 
 * signature: undefined __stdcall FUN_10005885(undefined4 param_1)
 * body: 10005885-100058a4
 */

void FUN_10005885(undefined4 param_1)

{
  if (DAT_10025cd8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cd8)(param_1);
  return;
}



/* ==== FUN_100058a5 @ 100058a5 ==== 
 * signature: undefined1 __stdcall FUN_100058a5(void)
 * body: 100058a5-100058b5
 */

undefined1 FUN_100058a5(void)

{
  return 0;
}



/* ==== FUN_100058b6 @ 100058b6 ==== 
 * signature: undefined __stdcall FUN_100058b6(undefined4 param_1, undefined4 param_2)
 * body: 100058b6-100058d9
 */

void FUN_100058b6(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025cdc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cdc)(param_1,param_2);
  return;
}



/* ==== FUN_100058da @ 100058da ==== 
 * signature: undefined1 __stdcall FUN_100058da(void)
 * body: 100058da-100058ea
 */

undefined1 FUN_100058da(void)

{
  return 0;
}



/* ==== FUN_100058eb @ 100058eb ==== 
 * signature: undefined __stdcall FUN_100058eb(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100058eb-10005916
 */

void FUN_100058eb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_10025ce0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025ce0)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005917 @ 10005917 ==== 
 * signature: undefined4 __stdcall FUN_10005917(void)
 * body: 10005917-1000592a
 */

undefined4 FUN_10005917(void)

{
  return 0;
}



/* ==== FUN_1000592b @ 1000592b ==== 
 * signature: undefined __stdcall FUN_1000592b(undefined4 param_1)
 * body: 1000592b-1000594a
 */

void FUN_1000592b(undefined4 param_1)

{
  if (DAT_10025ce4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025ce4)(param_1);
  return;
}



/* ==== FUN_1000594b @ 1000594b ==== 
 * signature: undefined __stdcall FUN_1000594b(void)
 * body: 1000594b-10005951
 */

void FUN_1000594b(void)

{
  return;
}



/* ==== FUN_10005952 @ 10005952 ==== 
 * signature: undefined __stdcall FUN_10005952(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10005952-1000597d
 */

void FUN_10005952(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_10025ce8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025ce8)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000597e @ 1000597e ==== 
 * signature: undefined1 __stdcall FUN_1000597e(void)
 * body: 1000597e-1000598e
 */

undefined1 FUN_1000597e(void)

{
  return 0;
}



/* ==== FUN_1000598f @ 1000598f ==== 
 * signature: undefined __stdcall FUN_1000598f(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000598f-100059b6
 */

void FUN_1000598f(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025cec == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cec)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_100059b7 @ 100059b7 ==== 
 * signature: undefined1 __stdcall FUN_100059b7(void)
 * body: 100059b7-100059c7
 */

undefined1 FUN_100059b7(void)

{
  return 0;
}



/* ==== FUN_100059c8 @ 100059c8 ==== 
 * signature: undefined __stdcall FUN_100059c8(undefined4 param_1)
 * body: 100059c8-100059e7
 */

void FUN_100059c8(undefined4 param_1)

{
  if (DAT_10025cf0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cf0)(param_1);
  return;
}



/* ==== FUN_100059e8 @ 100059e8 ==== 
 * signature: undefined __stdcall FUN_100059e8(void)
 * body: 100059e8-100059ee
 */

void FUN_100059e8(void)

{
  return;
}



/* ==== FUN_100059ef @ 100059ef ==== 
 * signature: undefined __stdcall FUN_100059ef(undefined4 param_1)
 * body: 100059ef-10005a0e
 */

void FUN_100059ef(undefined4 param_1)

{
  if (DAT_10025cf4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cf4)(param_1);
  return;
}



/* ==== FUN_10005a0f @ 10005a0f ==== 
 * signature: undefined __stdcall FUN_10005a0f(void)
 * body: 10005a0f-10005a15
 */

void FUN_10005a0f(void)

{
  return;
}



/* ==== FUN_10005a16 @ 10005a16 ==== 
 * signature: undefined __stdcall FUN_10005a16(undefined4 param_1, undefined4 param_2)
 * body: 10005a16-10005a39
 */

void FUN_10005a16(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025cf8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cf8)(param_1,param_2);
  return;
}



/* ==== FUN_10005a3a @ 10005a3a ==== 
 * signature: undefined4 __stdcall FUN_10005a3a(void)
 * body: 10005a3a-10005a4d
 */

undefined4 FUN_10005a3a(void)

{
  return 0;
}



/* ==== FUN_10005a4e @ 10005a4e ==== 
 * signature: undefined __stdcall FUN_10005a4e(undefined4 param_1, undefined4 param_2)
 * body: 10005a4e-10005a71
 */

void FUN_10005a4e(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025cfc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025cfc)(param_1,param_2);
  return;
}



/* ==== FUN_10005a72 @ 10005a72 ==== 
 * signature: undefined4 __stdcall FUN_10005a72(void)
 * body: 10005a72-10005a85
 */

undefined4 FUN_10005a72(void)

{
  return 0;
}



/* ==== FUN_10005a86 @ 10005a86 ==== 
 * signature: undefined __stdcall FUN_10005a86(undefined4 param_1, undefined4 param_2)
 * body: 10005a86-10005aa9
 */

void FUN_10005a86(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025d00 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d00)(param_1,param_2);
  return;
}



/* ==== FUN_10005aaa @ 10005aaa ==== 
 * signature: undefined4 __stdcall FUN_10005aaa(void)
 * body: 10005aaa-10005abd
 */

undefined4 FUN_10005aaa(void)

{
  return 0;
}



/* ==== FUN_10005abe @ 10005abe ==== 
 * signature: undefined __stdcall FUN_10005abe(undefined4 param_1)
 * body: 10005abe-10005add
 */

void FUN_10005abe(undefined4 param_1)

{
  if (DAT_10025d04 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d04)(param_1);
  return;
}



/* ==== FUN_10005ade @ 10005ade ==== 
 * signature: undefined4 __stdcall FUN_10005ade(void)
 * body: 10005ade-10005af1
 */

undefined4 FUN_10005ade(void)

{
  return 0;
}



/* ==== FUN_10005af2 @ 10005af2 ==== 
 * signature: undefined __stdcall FUN_10005af2(undefined4 param_1)
 * body: 10005af2-10005b11
 */

void FUN_10005af2(undefined4 param_1)

{
  if (DAT_10025d08 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d08)(param_1);
  return;
}



/* ==== FUN_10005b12 @ 10005b12 ==== 
 * signature: undefined4 __stdcall FUN_10005b12(void)
 * body: 10005b12-10005b25
 */

undefined4 FUN_10005b12(void)

{
  return 0;
}



/* ==== FUN_10005b26 @ 10005b26 ==== 
 * signature: undefined __stdcall FUN_10005b26(undefined4 param_1)
 * body: 10005b26-10005b45
 */

void FUN_10005b26(undefined4 param_1)

{
  if (DAT_10025d0c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d0c)(param_1);
  return;
}



/* ==== FUN_10005b46 @ 10005b46 ==== 
 * signature: undefined4 __stdcall FUN_10005b46(void)
 * body: 10005b46-10005b59
 */

undefined4 FUN_10005b46(void)

{
  return 0;
}



/* ==== FUN_10005b5a @ 10005b5a ==== 
 * signature: undefined __stdcall FUN_10005b5a(undefined4 param_1, undefined4 param_2)
 * body: 10005b5a-10005b7d
 */

void FUN_10005b5a(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025d10 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d10)(param_1,param_2);
  return;
}



/* ==== FUN_10005b7e @ 10005b7e ==== 
 * signature: undefined4 __stdcall FUN_10005b7e(void)
 * body: 10005b7e-10005b91
 */

undefined4 FUN_10005b7e(void)

{
  return 0;
}



/* ==== FUN_10005b92 @ 10005b92 ==== 
 * signature: undefined __stdcall FUN_10005b92(undefined4 param_1, undefined4 param_2)
 * body: 10005b92-10005bb5
 */

void FUN_10005b92(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025d14 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d14)(param_1,param_2);
  return;
}



/* ==== FUN_10005bb6 @ 10005bb6 ==== 
 * signature: undefined4 __stdcall FUN_10005bb6(void)
 * body: 10005bb6-10005bc9
 */

undefined4 FUN_10005bb6(void)

{
  return 0;
}



/* ==== FUN_10005bca @ 10005bca ==== 
 * signature: undefined __stdcall FUN_10005bca(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005bca-10005bf1
 */

void FUN_10005bca(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025d18 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d18)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10005bf2 @ 10005bf2 ==== 
 * signature: undefined __stdcall FUN_10005bf2(void)
 * body: 10005bf2-10005bf8
 */

void FUN_10005bf2(void)

{
  return;
}



/* ==== FUN_10005bf9 @ 10005bf9 ==== 
 * signature: undefined __stdcall FUN_10005bf9(void)
 * body: 10005bf9-10005c12
 */

void FUN_10005bf9(void)

{
  if (DAT_10025d1c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d1c)();
  return;
}



/* ==== FUN_10005c13 @ 10005c13 ==== 
 * signature: undefined __stdcall FUN_10005c13(void)
 * body: 10005c13-10005c17
 */

void FUN_10005c13(void)

{
  return;
}



/* ==== FUN_10005c18 @ 10005c18 ==== 
 * signature: undefined __stdcall FUN_10005c18(void)
 * body: 10005c18-10005c31
 */

void FUN_10005c18(void)

{
  if (DAT_10025d20 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d20)();
  return;
}



/* ==== FUN_10005c32 @ 10005c32 ==== 
 * signature: undefined __stdcall FUN_10005c32(void)
 * body: 10005c32-10005c36
 */

void FUN_10005c32(void)

{
  return;
}



/* ==== FUN_10005c37 @ 10005c37 ==== 
 * signature: undefined __stdcall FUN_10005c37(void)
 * body: 10005c37-10005c50
 */

void FUN_10005c37(void)

{
  if (DAT_10025d24 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d24)();
  return;
}



/* ==== FUN_10005c51 @ 10005c51 ==== 
 * signature: undefined __stdcall FUN_10005c51(void)
 * body: 10005c51-10005c55
 */

void FUN_10005c51(void)

{
  return;
}



/* ==== FUN_10005c56 @ 10005c56 ==== 
 * signature: undefined __stdcall FUN_10005c56(void)
 * body: 10005c56-10005c6f
 */

void FUN_10005c56(void)

{
  if (DAT_10025d28 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d28)();
  return;
}



/* ==== FUN_10005c70 @ 10005c70 ==== 
 * signature: undefined __stdcall FUN_10005c70(void)
 * body: 10005c70-10005c74
 */

void FUN_10005c70(void)

{
  return;
}



/* ==== FUN_10005c75 @ 10005c75 ==== 
 * signature: undefined __stdcall FUN_10005c75(undefined4 param_1, undefined4 param_2)
 * body: 10005c75-10005c98
 */

void FUN_10005c75(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025d2c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d2c)(param_1,param_2);
  return;
}



/* ==== FUN_10005c99 @ 10005c99 ==== 
 * signature: undefined __stdcall FUN_10005c99(void)
 * body: 10005c99-10005c9f
 */

void FUN_10005c99(void)

{
  return;
}



/* ==== FUN_10005ca0 @ 10005ca0 ==== 
 * signature: undefined __stdcall FUN_10005ca0(undefined4 param_1, undefined4 param_2)
 * body: 10005ca0-10005cc3
 */

void FUN_10005ca0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025d30 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d30)(param_1,param_2);
  return;
}



/* ==== FUN_10005cc4 @ 10005cc4 ==== 
 * signature: undefined __stdcall FUN_10005cc4(void)
 * body: 10005cc4-10005cca
 */

void FUN_10005cc4(void)

{
  return;
}



/* ==== FUN_10005ccb @ 10005ccb ==== 
 * signature: undefined __stdcall FUN_10005ccb(void)
 * body: 10005ccb-10005ce4
 */

void FUN_10005ccb(void)

{
  if (DAT_10025d34 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d34)();
  return;
}



/* ==== FUN_10005ce5 @ 10005ce5 ==== 
 * signature: undefined4 __stdcall FUN_10005ce5(void)
 * body: 10005ce5-10005cf6
 */

undefined4 FUN_10005ce5(void)

{
  return 0;
}



/* ==== FUN_10005cf7 @ 10005cf7 ==== 
 * signature: undefined __stdcall FUN_10005cf7(void)
 * body: 10005cf7-10005d10
 */

void FUN_10005cf7(void)

{
  if (DAT_10025d38 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d38)();
  return;
}



/* ==== FUN_10005d11 @ 10005d11 ==== 
 * signature: undefined4 __stdcall FUN_10005d11(void)
 * body: 10005d11-10005d22
 */

undefined4 FUN_10005d11(void)

{
  return 0;
}



/* ==== FUN_10005d23 @ 10005d23 ==== 
 * signature: undefined __stdcall FUN_10005d23(undefined4 param_1)
 * body: 10005d23-10005d42
 */

void FUN_10005d23(undefined4 param_1)

{
  if (DAT_10025d3c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d3c)(param_1);
  return;
}



/* ==== FUN_10005d43 @ 10005d43 ==== 
 * signature: undefined4 __stdcall FUN_10005d43(void)
 * body: 10005d43-10005d56
 */

undefined4 FUN_10005d43(void)

{
  return 0;
}



/* ==== FUN_10005d57 @ 10005d57 ==== 
 * signature: undefined __stdcall FUN_10005d57(void)
 * body: 10005d57-10005d70
 */

void FUN_10005d57(void)

{
  if (DAT_10025d40 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d40)();
  return;
}



/* ==== FUN_10005d71 @ 10005d71 ==== 
 * signature: undefined4 __stdcall FUN_10005d71(void)
 * body: 10005d71-10005d82
 */

undefined4 FUN_10005d71(void)

{
  return 0;
}



/* ==== FUN_10005d83 @ 10005d83 ==== 
 * signature: undefined __stdcall FUN_10005d83(void)
 * body: 10005d83-10005d9c
 */

void FUN_10005d83(void)

{
  if (DAT_10025d44 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d44)();
  return;
}



/* ==== FUN_10005d9d @ 10005d9d ==== 
 * signature: undefined4 __stdcall FUN_10005d9d(void)
 * body: 10005d9d-10005dae
 */

undefined4 FUN_10005d9d(void)

{
  return 0;
}



/* ==== FUN_10005daf @ 10005daf ==== 
 * signature: undefined __stdcall FUN_10005daf(undefined4 param_1, undefined4 param_2)
 * body: 10005daf-10005dd2
 */

void FUN_10005daf(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025d48 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d48)(param_1,param_2);
  return;
}



/* ==== FUN_10005dd3 @ 10005dd3 ==== 
 * signature: undefined4 __stdcall FUN_10005dd3(void)
 * body: 10005dd3-10005de6
 */

undefined4 FUN_10005dd3(void)

{
  return 0;
}



/* ==== FUN_10005de7 @ 10005de7 ==== 
 * signature: undefined __stdcall FUN_10005de7(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005de7-10005e0e
 */

void FUN_10005de7(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025d4c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d4c)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10005e0f @ 10005e0f ==== 
 * signature: undefined4 __stdcall FUN_10005e0f(void)
 * body: 10005e0f-10005e22
 */

undefined4 FUN_10005e0f(void)

{
  return 0;
}



/* ==== FUN_10005e23 @ 10005e23 ==== 
 * signature: undefined __stdcall FUN_10005e23(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10005e23-10005e4e
 */

void FUN_10005e23(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_10025d50 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d50)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005e4f @ 10005e4f ==== 
 * signature: undefined __stdcall FUN_10005e4f(void)
 * body: 10005e4f-10005e55
 */

void FUN_10005e4f(void)

{
  return;
}



/* ==== FUN_10005e56 @ 10005e56 ==== 
 * signature: undefined __stdcall FUN_10005e56(undefined4 param_1)
 * body: 10005e56-10005e75
 */

void FUN_10005e56(undefined4 param_1)

{
  if (DAT_10025d54 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d54)(param_1);
  return;
}



/* ==== FUN_10005e76 @ 10005e76 ==== 
 * signature: undefined4 __stdcall FUN_10005e76(void)
 * body: 10005e76-10005e89
 */

undefined4 FUN_10005e76(void)

{
  return 0;
}



/* ==== FUN_10005e8a @ 10005e8a ==== 
 * signature: undefined __stdcall FUN_10005e8a(undefined4 param_1)
 * body: 10005e8a-10005ea9
 */

void FUN_10005e8a(undefined4 param_1)

{
  if (DAT_10025d58 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d58)(param_1);
  return;
}



/* ==== FUN_10005eaa @ 10005eaa ==== 
 * signature: undefined __stdcall FUN_10005eaa(void)
 * body: 10005eaa-10005eb0
 */

void FUN_10005eaa(void)

{
  return;
}



/* ==== FUN_10005eb1 @ 10005eb1 ==== 
 * signature: undefined __stdcall FUN_10005eb1(undefined4 param_1)
 * body: 10005eb1-10005ed0
 */

void FUN_10005eb1(undefined4 param_1)

{
  if (DAT_10025d5c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d5c)(param_1);
  return;
}



/* ==== FUN_10005ed1 @ 10005ed1 ==== 
 * signature: undefined4 __stdcall FUN_10005ed1(void)
 * body: 10005ed1-10005ee4
 */

undefined4 FUN_10005ed1(void)

{
  return 0;
}



/* ==== FUN_10005ee5 @ 10005ee5 ==== 
 * signature: undefined __stdcall FUN_10005ee5(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10005ee5-10005f14
 */

void FUN_10005ee5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (DAT_10025d60 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d60)(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_10005f15 @ 10005f15 ==== 
 * signature: undefined4 __stdcall FUN_10005f15(void)
 * body: 10005f15-10005f28
 */

undefined4 FUN_10005f15(void)

{
  return 0xffffffff;
}



/* ==== FUN_10005f29 @ 10005f29 ==== 
 * signature: undefined __stdcall FUN_10005f29(undefined4 param_1)
 * body: 10005f29-10005f48
 */

void FUN_10005f29(undefined4 param_1)

{
  if (DAT_10025d64 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d64)(param_1);
  return;
}



/* ==== FUN_10005f49 @ 10005f49 ==== 
 * signature: undefined __stdcall FUN_10005f49(void)
 * body: 10005f49-10005f4f
 */

void FUN_10005f49(void)

{
  return;
}



/* ==== FUN_10005f50 @ 10005f50 ==== 
 * signature: undefined __stdcall FUN_10005f50(undefined4 param_1, undefined4 param_2)
 * body: 10005f50-10005f73
 */

void FUN_10005f50(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025d68 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d68)(param_1,param_2);
  return;
}



/* ==== FUN_10005f74 @ 10005f74 ==== 
 * signature: undefined4 __stdcall FUN_10005f74(void)
 * body: 10005f74-10005f87
 */

undefined4 FUN_10005f74(void)

{
  return 0;
}



/* ==== FUN_10005f88 @ 10005f88 ==== 
 * signature: undefined __stdcall FUN_10005f88(undefined4 param_1)
 * body: 10005f88-10005fa7
 */

void FUN_10005f88(undefined4 param_1)

{
  if (DAT_10025d6c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d6c)(param_1);
  return;
}



/* ==== FUN_10005fa8 @ 10005fa8 ==== 
 * signature: undefined4 __stdcall FUN_10005fa8(void)
 * body: 10005fa8-10005fbb
 */

undefined4 FUN_10005fa8(void)

{
  return 0;
}



/* ==== FUN_10005fbc @ 10005fbc ==== 
 * signature: undefined __stdcall FUN_10005fbc(undefined4 param_1)
 * body: 10005fbc-10005fdb
 */

void FUN_10005fbc(undefined4 param_1)

{
  if (DAT_10025d70 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d70)(param_1);
  return;
}



/* ==== FUN_10005fdc @ 10005fdc ==== 
 * signature: undefined __stdcall FUN_10005fdc(void)
 * body: 10005fdc-10005fe2
 */

void FUN_10005fdc(void)

{
  return;
}



/* ==== FUN_10005fe3 @ 10005fe3 ==== 
 * signature: undefined __stdcall FUN_10005fe3(undefined4 param_1)
 * body: 10005fe3-10006002
 */

void FUN_10005fe3(undefined4 param_1)

{
  if (DAT_10025d74 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d74)(param_1);
  return;
}



/* ==== FUN_10006003 @ 10006003 ==== 
 * signature: undefined __stdcall FUN_10006003(void)
 * body: 10006003-10006009
 */

void FUN_10006003(void)

{
  return;
}



/* ==== FUN_1000600a @ 1000600a ==== 
 * signature: undefined __stdcall FUN_1000600a(undefined4 param_1)
 * body: 1000600a-10006029
 */

void FUN_1000600a(undefined4 param_1)

{
  if (DAT_10025d78 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d78)(param_1);
  return;
}



/* ==== FUN_1000602a @ 1000602a ==== 
 * signature: undefined __stdcall FUN_1000602a(void)
 * body: 1000602a-10006030
 */

void FUN_1000602a(void)

{
  return;
}



/* ==== FUN_10006031 @ 10006031 ==== 
 * signature: undefined __stdcall FUN_10006031(undefined1 param_1)
 * body: 10006031-10006050
 */

void FUN_10006031(undefined1 param_1)

{
  if (DAT_10025d7c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d7c)(param_1);
  return;
}



/* ==== FUN_10006051 @ 10006051 ==== 
 * signature: undefined __stdcall FUN_10006051(void)
 * body: 10006051-10006057
 */

void FUN_10006051(void)

{
  return;
}



/* ==== FUN_10006058 @ 10006058 ==== 
 * signature: undefined __stdcall FUN_10006058(void)
 * body: 10006058-10006071
 */

void FUN_10006058(void)

{
  if (DAT_10025d80 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d80)();
  return;
}



/* ==== FUN_10006072 @ 10006072 ==== 
 * signature: undefined1 __stdcall FUN_10006072(void)
 * body: 10006072-10006080
 */

undefined1 FUN_10006072(void)

{
  return 0;
}



/* ==== FUN_10006081 @ 10006081 ==== 
 * signature: undefined __stdcall FUN_10006081(undefined4 param_1)
 * body: 10006081-100060a0
 */

void FUN_10006081(undefined4 param_1)

{
  if (DAT_10025d84 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d84)(param_1);
  return;
}



/* ==== FUN_100060a1 @ 100060a1 ==== 
 * signature: undefined __stdcall FUN_100060a1(void)
 * body: 100060a1-100060a7
 */

void FUN_100060a1(void)

{
  return;
}



/* ==== FUN_100060a8 @ 100060a8 ==== 
 * signature: undefined __stdcall FUN_100060a8(void)
 * body: 100060a8-100060c1
 */

void FUN_100060a8(void)

{
  if (DAT_10025d88 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d88)();
  return;
}



/* ==== FUN_100060c2 @ 100060c2 ==== 
 * signature: undefined4 __stdcall FUN_100060c2(void)
 * body: 100060c2-100060d3
 */

undefined4 FUN_100060c2(void)

{
  return 0;
}



/* ==== FUN_100060d4 @ 100060d4 ==== 
 * signature: undefined __stdcall FUN_100060d4(undefined4 param_1)
 * body: 100060d4-100060f3
 */

void FUN_100060d4(undefined4 param_1)

{
  if (DAT_10025d8c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d8c)(param_1);
  return;
}



/* ==== FUN_100060f4 @ 100060f4 ==== 
 * signature: undefined __stdcall FUN_100060f4(void)
 * body: 100060f4-100060fa
 */

void FUN_100060f4(void)

{
  return;
}



/* ==== FUN_100060fb @ 100060fb ==== 
 * signature: undefined __stdcall FUN_100060fb(void)
 * body: 100060fb-10006114
 */

void FUN_100060fb(void)

{
  if (DAT_10025d90 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d90)();
  return;
}



/* ==== FUN_10006115 @ 10006115 ==== 
 * signature: undefined4 __stdcall FUN_10006115(void)
 * body: 10006115-10006126
 */

undefined4 FUN_10006115(void)

{
  return 0;
}



/* ==== FUN_10006127 @ 10006127 ==== 
 * signature: undefined __stdcall FUN_10006127(undefined4 param_1)
 * body: 10006127-10006146
 */

void FUN_10006127(undefined4 param_1)

{
  if (DAT_10025d94 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d94)(param_1);
  return;
}



/* ==== FUN_10006147 @ 10006147 ==== 
 * signature: undefined4 __stdcall FUN_10006147(void)
 * body: 10006147-1000615a
 */

undefined4 FUN_10006147(void)

{
  return 0;
}



/* ==== FUN_1000615b @ 1000615b ==== 
 * signature: undefined __stdcall FUN_1000615b(void)
 * body: 1000615b-10006174
 */

void FUN_1000615b(void)

{
  if (DAT_10025d98 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d98)();
  return;
}



/* ==== FUN_10006175 @ 10006175 ==== 
 * signature: undefined4 __stdcall FUN_10006175(void)
 * body: 10006175-10006186
 */

undefined4 FUN_10006175(void)

{
  return 0;
}



/* ==== FUN_10006187 @ 10006187 ==== 
 * signature: undefined __stdcall FUN_10006187(void)
 * body: 10006187-100061a0
 */

void FUN_10006187(void)

{
  if (DAT_10025d9c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025d9c)();
  return;
}



/* ==== FUN_100061a1 @ 100061a1 ==== 
 * signature: undefined __stdcall FUN_100061a1(void)
 * body: 100061a1-100061a5
 */

void FUN_100061a1(void)

{
  return;
}



/* ==== FUN_100061a6 @ 100061a6 ==== 
 * signature: undefined __stdcall FUN_100061a6(undefined4 param_1)
 * body: 100061a6-100061c5
 */

void FUN_100061a6(undefined4 param_1)

{
  if (DAT_10025da0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025da0)(param_1);
  return;
}



/* ==== FUN_100061c6 @ 100061c6 ==== 
 * signature: undefined __stdcall FUN_100061c6(void)
 * body: 100061c6-100061cc
 */

void FUN_100061c6(void)

{
  return;
}



/* ==== FUN_100061cd @ 100061cd ==== 
 * signature: undefined __stdcall FUN_100061cd(undefined4 param_1)
 * body: 100061cd-100061ec
 */

void FUN_100061cd(undefined4 param_1)

{
  if (DAT_10025da4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025da4)(param_1);
  return;
}



/* ==== FUN_100061ed @ 100061ed ==== 
 * signature: undefined __stdcall FUN_100061ed(void)
 * body: 100061ed-100061f3
 */

void FUN_100061ed(void)

{
  return;
}



/* ==== FUN_100061f4 @ 100061f4 ==== 
 * signature: undefined __stdcall FUN_100061f4(undefined4 param_1)
 * body: 100061f4-10006213
 */

void FUN_100061f4(undefined4 param_1)

{
  if (DAT_10025da8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025da8)(param_1);
  return;
}



/* ==== FUN_10006214 @ 10006214 ==== 
 * signature: undefined4 __stdcall FUN_10006214(void)
 * body: 10006214-10006227
 */

undefined4 FUN_10006214(void)

{
  return 0;
}



/* ==== FUN_10006228 @ 10006228 ==== 
 * signature: undefined __stdcall FUN_10006228(undefined4 param_1, undefined4 param_2)
 * body: 10006228-1000624b
 */

void FUN_10006228(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025dac == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025dac)(param_1,param_2);
  return;
}



/* ==== FUN_1000624c @ 1000624c ==== 
 * signature: undefined __stdcall FUN_1000624c(void)
 * body: 1000624c-10006252
 */

void FUN_1000624c(void)

{
  return;
}



/* ==== FUN_10006253 @ 10006253 ==== 
 * signature: undefined __stdcall FUN_10006253(undefined4 param_1)
 * body: 10006253-10006272
 */

void FUN_10006253(undefined4 param_1)

{
  if (DAT_10025db0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025db0)(param_1);
  return;
}



/* ==== FUN_10006273 @ 10006273 ==== 
 * signature: undefined __stdcall FUN_10006273(void)
 * body: 10006273-10006279
 */

void FUN_10006273(void)

{
  return;
}



/* ==== FUN_1000627a @ 1000627a ==== 
 * signature: undefined __stdcall FUN_1000627a(void)
 * body: 1000627a-10006293
 */

void FUN_1000627a(void)

{
  if (DAT_10025db4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025db4)();
  return;
}



/* ==== FUN_10006294 @ 10006294 ==== 
 * signature: undefined __stdcall FUN_10006294(void)
 * body: 10006294-10006298
 */

void FUN_10006294(void)

{
  return;
}



/* ==== FUN_10006299 @ 10006299 ==== 
 * signature: undefined __stdcall FUN_10006299(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 10006299-100062d2
 */

void FUN_10006299(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (DAT_10025db8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025db8)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* ==== FUN_100062d3 @ 100062d3 ==== 
 * signature: undefined4 __stdcall FUN_100062d3(void)
 * body: 100062d3-100062dc
 */

undefined4 FUN_100062d3(void)

{
  return 0xffffffff;
}



/* ==== FUN_100062dd @ 100062dd ==== 
 * signature: undefined __stdcall FUN_100062dd(undefined4 param_1, undefined4 param_2)
 * body: 100062dd-10006300
 */

void FUN_100062dd(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025dbc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025dbc)(param_1,param_2);
  return;
}



/* ==== FUN_10006301 @ 10006301 ==== 
 * signature: undefined __stdcall FUN_10006301(void)
 * body: 10006301-10006307
 */

void FUN_10006301(void)

{
  return;
}



/* ==== FUN_10006308 @ 10006308 ==== 
 * signature: undefined __stdcall FUN_10006308(undefined4 param_1)
 * body: 10006308-10006327
 */

void FUN_10006308(undefined4 param_1)

{
  if (DAT_10025dc0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025dc0)(param_1);
  return;
}



/* ==== FUN_10006328 @ 10006328 ==== 
 * signature: undefined __stdcall FUN_10006328(void)
 * body: 10006328-1000632e
 */

void FUN_10006328(void)

{
  return;
}



/* ==== FUN_1000632f @ 1000632f ==== 
 * signature: undefined __stdcall FUN_1000632f(undefined4 param_1)
 * body: 1000632f-1000634e
 */

void FUN_1000632f(undefined4 param_1)

{
  if (DAT_10025dc4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025dc4)(param_1);
  return;
}



/* ==== FUN_1000634f @ 1000634f ==== 
 * signature: undefined __stdcall FUN_1000634f(void)
 * body: 1000634f-10006355
 */

void FUN_1000634f(void)

{
  return;
}



/* ==== FUN_10006356 @ 10006356 ==== 
 * signature: undefined __stdcall FUN_10006356(undefined4 param_1)
 * body: 10006356-10006375
 */

void FUN_10006356(undefined4 param_1)

{
  if (DAT_10025dc8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025dc8)(param_1);
  return;
}



/* ==== FUN_10006376 @ 10006376 ==== 
 * signature: undefined __stdcall FUN_10006376(void)
 * body: 10006376-1000637c
 */

void FUN_10006376(void)

{
  return;
}



/* ==== FUN_1000637d @ 1000637d ==== 
 * signature: undefined __stdcall FUN_1000637d(undefined4 param_1)
 * body: 1000637d-1000639c
 */

void FUN_1000637d(undefined4 param_1)

{
  if (DAT_10025dcc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025dcc)(param_1);
  return;
}



/* ==== FUN_1000639d @ 1000639d ==== 
 * signature: undefined4 __stdcall FUN_1000639d(void)
 * body: 1000639d-100063b0
 */

undefined4 FUN_1000639d(void)

{
  return 0;
}



/* ==== FUN_100063b1 @ 100063b1 ==== 
 * signature: undefined __stdcall FUN_100063b1(undefined4 param_1)
 * body: 100063b1-100063d0
 */

void FUN_100063b1(undefined4 param_1)

{
  if (DAT_10025dd0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025dd0)(param_1);
  return;
}



/* ==== FUN_100063d1 @ 100063d1 ==== 
 * signature: undefined4 __stdcall FUN_100063d1(void)
 * body: 100063d1-100063e4
 */

undefined4 FUN_100063d1(void)

{
  return 0;
}



/* ==== FUN_100063e5 @ 100063e5 ==== 
 * signature: undefined __stdcall FUN_100063e5(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100063e5-10006410
 */

void FUN_100063e5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_10025dd4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025dd4)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006411 @ 10006411 ==== 
 * signature: undefined4 __stdcall FUN_10006411(void)
 * body: 10006411-10006424
 */

undefined4 FUN_10006411(void)

{
  return 0xffffffff;
}



/* ==== FUN_10006425 @ 10006425 ==== 
 * signature: undefined __stdcall FUN_10006425(undefined4 param_1)
 * body: 10006425-10006444
 */

void FUN_10006425(undefined4 param_1)

{
  if (DAT_10025dd8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025dd8)(param_1);
  return;
}



/* ==== FUN_10006445 @ 10006445 ==== 
 * signature: undefined4 __stdcall FUN_10006445(void)
 * body: 10006445-10006458
 */

undefined4 FUN_10006445(void)

{
  return 0;
}



/* ==== FUN_10006459 @ 10006459 ==== 
 * signature: undefined __stdcall FUN_10006459(undefined4 param_1, undefined4 param_2)
 * body: 10006459-1000647c
 */

void FUN_10006459(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025ddc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025ddc)(param_1,param_2);
  return;
}



/* ==== FUN_1000647d @ 1000647d ==== 
 * signature: undefined4 __stdcall FUN_1000647d(void)
 * body: 1000647d-10006490
 */

undefined4 FUN_1000647d(void)

{
  return 0;
}



/* ==== FUN_10006491 @ 10006491 ==== 
 * signature: undefined __stdcall FUN_10006491(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006491-100064b8
 */

void FUN_10006491(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025de0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025de0)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_100064b9 @ 100064b9 ==== 
 * signature: undefined __stdcall FUN_100064b9(void)
 * body: 100064b9-100064bf
 */

void FUN_100064b9(void)

{
  return;
}



/* ==== FUN_100064c0 @ 100064c0 ==== 
 * signature: undefined __stdcall FUN_100064c0(undefined4 param_1, undefined4 param_2)
 * body: 100064c0-100064e3
 */

void FUN_100064c0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025de4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025de4)(param_1,param_2);
  return;
}



/* ==== FUN_100064e4 @ 100064e4 ==== 
 * signature: undefined4 __stdcall FUN_100064e4(void)
 * body: 100064e4-100064f7
 */

undefined4 FUN_100064e4(void)

{
  return 0;
}



/* ==== FUN_100064f8 @ 100064f8 ==== 
 * signature: undefined __stdcall FUN_100064f8(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100064f8-1000651f
 */

void FUN_100064f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025de8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025de8)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10006520 @ 10006520 ==== 
 * signature: undefined4 __stdcall FUN_10006520(void)
 * body: 10006520-10006533
 */

undefined4 FUN_10006520(void)

{
  return 0;
}



/* ==== FUN_10006534 @ 10006534 ==== 
 * signature: undefined __stdcall FUN_10006534(undefined4 param_1)
 * body: 10006534-10006553
 */

void FUN_10006534(undefined4 param_1)

{
  if (DAT_10025dec == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025dec)(param_1);
  return;
}



/* ==== FUN_10006554 @ 10006554 ==== 
 * signature: undefined __stdcall FUN_10006554(void)
 * body: 10006554-1000655a
 */

void FUN_10006554(void)

{
  return;
}



/* ==== FUN_1000655b @ 1000655b ==== 
 * signature: undefined __stdcall FUN_1000655b(undefined4 param_1)
 * body: 1000655b-1000657a
 */

void FUN_1000655b(undefined4 param_1)

{
  if (DAT_10025df0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025df0)(param_1);
  return;
}



/* ==== FUN_1000657b @ 1000657b ==== 
 * signature: undefined4 __stdcall FUN_1000657b(void)
 * body: 1000657b-1000658e
 */

undefined4 FUN_1000657b(void)

{
  return 0;
}



/* ==== FUN_1000658f @ 1000658f ==== 
 * signature: undefined __stdcall FUN_1000658f(undefined4 param_1)
 * body: 1000658f-100065ae
 */

void FUN_1000658f(undefined4 param_1)

{
  if (DAT_10025df4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025df4)(param_1);
  return;
}



/* ==== FUN_100065af @ 100065af ==== 
 * signature: undefined4 __stdcall FUN_100065af(void)
 * body: 100065af-100065c2
 */

undefined4 FUN_100065af(void)

{
  return 0;
}



/* ==== FUN_100065c3 @ 100065c3 ==== 
 * signature: undefined __stdcall FUN_100065c3(undefined4 param_1)
 * body: 100065c3-100065e2
 */

void FUN_100065c3(undefined4 param_1)

{
  if (DAT_10025df8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025df8)(param_1);
  return;
}



/* ==== FUN_100065e3 @ 100065e3 ==== 
 * signature: undefined4 __stdcall FUN_100065e3(void)
 * body: 100065e3-100065f6
 */

undefined4 FUN_100065e3(void)

{
  return 0;
}



/* ==== FUN_100065f7 @ 100065f7 ==== 
 * signature: undefined __stdcall FUN_100065f7(undefined4 param_1)
 * body: 100065f7-10006616
 */

void FUN_100065f7(undefined4 param_1)

{
  if (DAT_10025dfc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025dfc)(param_1);
  return;
}



/* ==== FUN_10006617 @ 10006617 ==== 
 * signature: undefined4 __stdcall FUN_10006617(void)
 * body: 10006617-1000662a
 */

undefined4 FUN_10006617(void)

{
  return 0;
}



/* ==== FUN_1000662b @ 1000662b ==== 
 * signature: undefined __stdcall FUN_1000662b(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 1000662b-1000665a
 */

void FUN_1000662b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (DAT_10025e00 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e00)(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_1000665b @ 1000665b ==== 
 * signature: undefined4 __stdcall FUN_1000665b(void)
 * body: 1000665b-1000666e
 */

undefined4 FUN_1000665b(void)

{
  return 0xffffffff;
}



/* ==== FUN_1000666f @ 1000666f ==== 
 * signature: undefined __stdcall FUN_1000666f(undefined4 param_1, undefined4 param_2)
 * body: 1000666f-10006692
 */

void FUN_1000666f(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025e04 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e04)(param_1,param_2);
  return;
}



/* ==== FUN_10006693 @ 10006693 ==== 
 * signature: undefined4 __stdcall FUN_10006693(void)
 * body: 10006693-100066a6
 */

undefined4 FUN_10006693(void)

{
  return 0;
}



/* ==== FUN_100066a7 @ 100066a7 ==== 
 * signature: undefined __stdcall FUN_100066a7(undefined4 param_1, undefined4 param_2)
 * body: 100066a7-100066ca
 */

void FUN_100066a7(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025e08 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e08)(param_1,param_2);
  return;
}



/* ==== FUN_100066cb @ 100066cb ==== 
 * signature: undefined4 __stdcall FUN_100066cb(void)
 * body: 100066cb-100066de
 */

undefined4 FUN_100066cb(void)

{
  return 0;
}



/* ==== FUN_100066df @ 100066df ==== 
 * signature: undefined __stdcall FUN_100066df(undefined4 param_1, undefined4 param_2)
 * body: 100066df-10006702
 */

void FUN_100066df(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025e0c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e0c)(param_1,param_2);
  return;
}



/* ==== FUN_10006703 @ 10006703 ==== 
 * signature: undefined4 __stdcall FUN_10006703(void)
 * body: 10006703-10006716
 */

undefined4 FUN_10006703(void)

{
  return 0;
}



/* ==== FUN_10006717 @ 10006717 ==== 
 * signature: undefined __stdcall FUN_10006717(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006717-1000673e
 */

void FUN_10006717(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_10025e10 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e10)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000673f @ 1000673f ==== 
 * signature: undefined4 __stdcall FUN_1000673f(void)
 * body: 1000673f-10006752
 */

undefined4 FUN_1000673f(void)

{
  return 0;
}



/* ==== FUN_10006753 @ 10006753 ==== 
 * signature: undefined __stdcall FUN_10006753(undefined4 param_1)
 * body: 10006753-10006772
 */

void FUN_10006753(undefined4 param_1)

{
  if (DAT_10025e14 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e14)(param_1);
  return;
}



/* ==== FUN_10006773 @ 10006773 ==== 
 * signature: undefined __stdcall FUN_10006773(void)
 * body: 10006773-10006779
 */

void FUN_10006773(void)

{
  return;
}



/* ==== FUN_1000677a @ 1000677a ==== 
 * signature: undefined __stdcall FUN_1000677a(undefined4 param_1)
 * body: 1000677a-10006799
 */

void FUN_1000677a(undefined4 param_1)

{
  if (DAT_10025e18 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e18)(param_1);
  return;
}



/* ==== FUN_1000679a @ 1000679a ==== 
 * signature: undefined __stdcall FUN_1000679a(void)
 * body: 1000679a-100067a0
 */

void FUN_1000679a(void)

{
  return;
}



/* ==== FUN_100067a1 @ 100067a1 ==== 
 * signature: undefined __stdcall FUN_100067a1(undefined4 param_1)
 * body: 100067a1-100067c0
 */

void FUN_100067a1(undefined4 param_1)

{
  if (DAT_10025e1c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e1c)(param_1);
  return;
}



/* ==== FUN_100067c1 @ 100067c1 ==== 
 * signature: undefined __stdcall FUN_100067c1(void)
 * body: 100067c1-100067c7
 */

void FUN_100067c1(void)

{
  return;
}



/* ==== FUN_100067c8 @ 100067c8 ==== 
 * signature: undefined __stdcall FUN_100067c8(void)
 * body: 100067c8-100067e1
 */

void FUN_100067c8(void)

{
  if (DAT_10025e20 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e20)();
  return;
}



/* ==== FUN_100067e2 @ 100067e2 ==== 
 * signature: undefined __stdcall FUN_100067e2(void)
 * body: 100067e2-100067e6
 */

void FUN_100067e2(void)

{
  return;
}



/* ==== FUN_100067e7 @ 100067e7 ==== 
 * signature: undefined __stdcall FUN_100067e7(void)
 * body: 100067e7-10006800
 */

void FUN_100067e7(void)

{
  if (DAT_10025e24 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e24)();
  return;
}



/* ==== FUN_10006801 @ 10006801 ==== 
 * signature: undefined __stdcall FUN_10006801(void)
 * body: 10006801-10006805
 */

void FUN_10006801(void)

{
  return;
}



/* ==== FUN_10006806 @ 10006806 ==== 
 * signature: undefined __stdcall FUN_10006806(void)
 * body: 10006806-1000681f
 */

void FUN_10006806(void)

{
  if (DAT_10025e28 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e28)();
  return;
}



/* ==== FUN_10006820 @ 10006820 ==== 
 * signature: undefined __stdcall FUN_10006820(void)
 * body: 10006820-10006824
 */

void FUN_10006820(void)

{
  return;
}



/* ==== FUN_10006825 @ 10006825 ==== 
 * signature: undefined __stdcall FUN_10006825(void)
 * body: 10006825-1000683e
 */

void FUN_10006825(void)

{
  if (DAT_10025e2c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e2c)();
  return;
}



/* ==== FUN_1000683f @ 1000683f ==== 
 * signature: undefined __stdcall FUN_1000683f(void)
 * body: 1000683f-10006843
 */

void FUN_1000683f(void)

{
  return;
}



/* ==== FUN_10006844 @ 10006844 ==== 
 * signature: undefined __stdcall FUN_10006844(undefined4 param_1, undefined4 param_2)
 * body: 10006844-10006867
 */

void FUN_10006844(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025e30 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e30)(param_1,param_2);
  return;
}



/* ==== FUN_10006868 @ 10006868 ==== 
 * signature: undefined __stdcall FUN_10006868(void)
 * body: 10006868-1000686e
 */

void FUN_10006868(void)

{
  return;
}



/* ==== FUN_1000686f @ 1000686f ==== 
 * signature: undefined __stdcall FUN_1000686f(void)
 * body: 1000686f-10006888
 */

void FUN_1000686f(void)

{
  if (DAT_10025e34 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e34)();
  return;
}



/* ==== FUN_10006889 @ 10006889 ==== 
 * signature: undefined __stdcall FUN_10006889(void)
 * body: 10006889-1000688d
 */

void FUN_10006889(void)

{
  return;
}



/* ==== FUN_1000688e @ 1000688e ==== 
 * signature: undefined __stdcall FUN_1000688e(void)
 * body: 1000688e-100068a7
 */

void FUN_1000688e(void)

{
  if (DAT_10025e38 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e38)();
  return;
}



/* ==== FUN_100068a8 @ 100068a8 ==== 
 * signature: undefined4 __stdcall FUN_100068a8(void)
 * body: 100068a8-100068b9
 */

undefined4 FUN_100068a8(void)

{
  return 0;
}



/* ==== FUN_100068ba @ 100068ba ==== 
 * signature: undefined __stdcall FUN_100068ba(undefined4 param_1, undefined4 param_2)
 * body: 100068ba-100068dd
 */

void FUN_100068ba(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025e3c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e3c)(param_1,param_2);
  return;
}



/* ==== FUN_100068de @ 100068de ==== 
 * signature: undefined __stdcall FUN_100068de(void)
 * body: 100068de-100068e4
 */

void FUN_100068de(void)

{
  return;
}



/* ==== FUN_100068e5 @ 100068e5 ==== 
 * signature: undefined __stdcall FUN_100068e5(void)
 * body: 100068e5-100068fe
 */

void FUN_100068e5(void)

{
  if (DAT_10025e40 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e40)();
  return;
}



/* ==== FUN_100068ff @ 100068ff ==== 
 * signature: undefined4 __stdcall FUN_100068ff(void)
 * body: 100068ff-10006910
 */

undefined4 FUN_100068ff(void)

{
  return 0;
}



/* ==== FUN_10006911 @ 10006911 ==== 
 * signature: undefined __stdcall FUN_10006911(undefined4 param_1)
 * body: 10006911-10006930
 */

void FUN_10006911(undefined4 param_1)

{
  if (DAT_10025e44 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e44)(param_1);
  return;
}



/* ==== FUN_10006931 @ 10006931 ==== 
 * signature: undefined __stdcall FUN_10006931(void)
 * body: 10006931-10006937
 */

void FUN_10006931(void)

{
  return;
}



/* ==== FUN_10006938 @ 10006938 ==== 
 * signature: undefined __stdcall FUN_10006938(undefined4 param_1)
 * body: 10006938-10006957
 */

void FUN_10006938(undefined4 param_1)

{
  if (DAT_10025e48 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e48)(param_1);
  return;
}



/* ==== FUN_10006958 @ 10006958 ==== 
 * signature: undefined4 __stdcall FUN_10006958(void)
 * body: 10006958-1000696b
 */

undefined4 FUN_10006958(void)

{
  return 0;
}



/* ==== FUN_1000696c @ 1000696c ==== 
 * signature: undefined __stdcall FUN_1000696c(undefined4 param_1)
 * body: 1000696c-1000698b
 */

void FUN_1000696c(undefined4 param_1)

{
  if (DAT_10025e4c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e4c)(param_1);
  return;
}



/* ==== FUN_1000698c @ 1000698c ==== 
 * signature: undefined4 __stdcall FUN_1000698c(void)
 * body: 1000698c-1000699f
 */

undefined4 FUN_1000698c(void)

{
  return 0;
}



/* ==== FUN_100069a0 @ 100069a0 ==== 
 * signature: undefined __stdcall FUN_100069a0(undefined4 param_1)
 * body: 100069a0-100069bf
 */

void FUN_100069a0(undefined4 param_1)

{
  if (DAT_10025e50 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e50)(param_1);
  return;
}



/* ==== FUN_100069c0 @ 100069c0 ==== 
 * signature: undefined __stdcall FUN_100069c0(void)
 * body: 100069c0-100069c6
 */

void FUN_100069c0(void)

{
  return;
}



/* ==== FUN_100069c7 @ 100069c7 ==== 
 * signature: undefined __stdcall FUN_100069c7(void)
 * body: 100069c7-100069e0
 */

void FUN_100069c7(void)

{
  if (DAT_10025e54 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e54)();
  return;
}



/* ==== FUN_100069e1 @ 100069e1 ==== 
 * signature: undefined __stdcall FUN_100069e1(void)
 * body: 100069e1-100069e5
 */

void FUN_100069e1(void)

{
  return;
}



/* ==== FUN_100069e6 @ 100069e6 ==== 
 * signature: undefined __stdcall FUN_100069e6(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100069e6-10006a11
 */

void FUN_100069e6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_10025e58 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e58)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10006a12 @ 10006a12 ==== 
 * signature: undefined4 __stdcall FUN_10006a12(void)
 * body: 10006a12-10006a25
 */

undefined4 FUN_10006a12(void)

{
  return 0xffffffff;
}



/* ==== FUN_10006a26 @ 10006a26 ==== 
 * signature: undefined __stdcall FUN_10006a26(undefined4 param_1)
 * body: 10006a26-10006a45
 */

void FUN_10006a26(undefined4 param_1)

{
  if (DAT_10025e5c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e5c)(param_1);
  return;
}



/* ==== FUN_10006a46 @ 10006a46 ==== 
 * signature: undefined4 __stdcall FUN_10006a46(void)
 * body: 10006a46-10006a59
 */

undefined4 FUN_10006a46(void)

{
  return 1;
}



/* ==== FUN_10006a5a @ 10006a5a ==== 
 * signature: undefined __stdcall FUN_10006a5a(undefined4 param_1, undefined4 param_2)
 * body: 10006a5a-10006a7d
 */

void FUN_10006a5a(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10025e60 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e60)(param_1,param_2);
  return;
}



/* ==== FUN_10006a7e @ 10006a7e ==== 
 * signature: undefined __stdcall FUN_10006a7e(void)
 * body: 10006a7e-10006a84
 */

void FUN_10006a7e(void)

{
  return;
}



/* ==== FUN_10006a85 @ 10006a85 ==== 
 * signature: undefined __stdcall FUN_10006a85(void)
 * body: 10006a85-10006a9e
 */

void FUN_10006a85(void)

{
  if (DAT_10025e64 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e64)();
  return;
}



/* ==== FUN_10006a9f @ 10006a9f ==== 
 * signature: undefined4 __stdcall FUN_10006a9f(void)
 * body: 10006a9f-10006ab0
 */

undefined4 FUN_10006a9f(void)

{
  return 0;
}



/* ==== FUN_10006ab1 @ 10006ab1 ==== 
 * signature: undefined __stdcall FUN_10006ab1(void)
 * body: 10006ab1-10006aca
 */

void FUN_10006ab1(void)

{
  if (DAT_10025e68 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e68)();
  return;
}



/* ==== FUN_10006acb @ 10006acb ==== 
 * signature: undefined4 __stdcall FUN_10006acb(void)
 * body: 10006acb-10006adc
 */

undefined4 FUN_10006acb(void)

{
  return 0;
}



/* ==== FUN_10006add @ 10006add ==== 
 * signature: undefined __stdcall FUN_10006add(void)
 * body: 10006add-10006af6
 */

void FUN_10006add(void)

{
  if (DAT_10025e6c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10025e6c)();
  return;
}



/* ==== FUN_10006af7 @ 10006af7 ==== 
 * signature: undefined4 __stdcall FUN_10006af7(void)
 * body: 10006af7-10006b08
 */

undefined4 FUN_10006af7(void)

{
  return 0;
}



/* ==== FUN_10006b09 @ 10006b09 ==== 
 * signature: FARPROC __cdecl FUN_10006b09(HMODULE param_1, LPCSTR param_2)
 * body: 10006b09-10006b75
 */

FARPROC __cdecl FUN_10006b09(HMODULE param_1,LPCSTR param_2)

{
  undefined1 local_20c [256];
  CHAR local_10c [256];
  DWORD local_c;
  FARPROC local_8;
  
  local_8 = GetProcAddress(param_1,param_2);
  if (local_8 == (FARPROC)0x0) {
    local_c = GetModuleFileNameA(param_1,local_10c,0x100);
    FUN_1000af70(local_20c,s_Function_cannot_be_loaded_dynami_1002183c);
    FUN_10004f38(local_20c,0x1d,local_20c);
  }
  return local_8;
}



/* ==== FUN_10006b76 @ 10006b76 ==== 
 * signature: undefined __cdecl FUN_10006b76(HMODULE param_1)
 * body: 10006b76-10007e79
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10006b76(HMODULE param_1)

{
  if (DAT_10025e88 == 0) {
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c14 = FUN_10004f5d;
    }
    else {
      DAT_10025c14 = FUN_10006b09(param_1,s__SND_fn_vDisplayError_8_100205c0);
      if (DAT_10025c14 == (FARPROC)0x0) {
        DAT_10025c14 = FUN_10004f5d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c18 = FUN_10004f8d;
    }
    else {
      DAT_10025c18 = FUN_10006b09(param_1,s__SND_fn_vDisplayErrorEx_12_100205d8);
      if (DAT_10025c18 == (FARPROC)0x0) {
        DAT_10025c18 = FUN_10004f8d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c1c = FUN_10004fb4;
    }
    else {
      DAT_10025c1c = FUN_10006b09(param_1,s__SND_fn_iErreurInit_4_100205f8);
      if (DAT_10025c1c == (FARPROC)0x0) {
        DAT_10025c1c = FUN_10004fb4;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c20 = FUN_10004ff0;
    }
    else {
      DAT_10025c20 = FUN_10006b09(param_1,s___snd_assert_12_10020610);
      if (DAT_10025c20 == (FARPROC)0x0) {
        DAT_10025c20 = FUN_10004ff0;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c24 = FUN_10005017;
    }
    else {
      DAT_10025c24 = FUN_10006b09(param_1,s__snd_erreur_init_4_10020620);
      if (DAT_10025c24 == (FARPROC)0x0) {
        DAT_10025c24 = FUN_10005017;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025bfc = FUN_10004e4a;
    }
    else {
      DAT_10025bfc = FUN_10006b09(param_1,s__SND_fn_vGetHModuleMpeg_0_10020508);
      if (DAT_10025bfc == (FARPROC)0x0) {
        DAT_10025bfc = FUN_10004e4a;
      }
    }
    _DAT_10025e78 = FUN_10004e30();
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c00 = FUN_10004e76;
    }
    else {
      DAT_10025c00 = FUN_10006b09(param_1,s__SND_fn_vGetHModuleWav_0_10020528);
      if (DAT_10025c00 == (FARPROC)0x0) {
        DAT_10025c00 = FUN_10004e76;
      }
    }
    DAT_10025e70 = FUN_10004e5c();
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c04 = FUN_10004ea2;
    }
    else {
      DAT_10025c04 = FUN_10006b09(param_1,s__SND_fn_vGetHModuleCd_0_10020548);
      if (DAT_10025c04 == (FARPROC)0x0) {
        DAT_10025c04 = FUN_10004ea2;
      }
    }
    _DAT_10025e74 = FUN_10004e88();
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c0c = FUN_10004efa;
    }
    else {
      DAT_10025c0c = FUN_10006b09(param_1,s__SND_fn_vGetHModuleAdpcm_0_10020580);
      if (DAT_10025c0c == (FARPROC)0x0) {
        DAT_10025c0c = FUN_10004efa;
      }
    }
    _DAT_10025e80 = FUN_10004ee0();
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c10 = FUN_10004f26;
    }
    else {
      DAT_10025c10 = FUN_10006b09(param_1,s__SND_fn_vGetHModuleRecord_0_100205a0);
      if (DAT_10025c10 == (FARPROC)0x0) {
        DAT_10025c10 = FUN_10004f26;
      }
    }
    _DAT_10025e84 = FUN_10004f0c();
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c28 = FUN_10005045;
    }
    else {
      DAT_10025c28 = FUN_10006b09(param_1,s__SND_fn_vInitMallocSnd_0_10020638);
      if (DAT_10025c28 == (FARPROC)0x0) {
        DAT_10025c28 = FUN_10005045;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c2c = FUN_10005064;
    }
    else {
      DAT_10025c2c = FUN_10006b09(param_1,s__SND_fn_vDesInitMallocSnd_0_10020658);
      if (DAT_10025c2c == (FARPROC)0x0) {
        DAT_10025c2c = FUN_10005064;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c30 = FUN_10005089;
    }
    else {
      DAT_10025c30 = FUN_10006b09(param_1,s__SND_fn_pvMallocSnd_4_10020678);
      if (DAT_10025c30 == (FARPROC)0x0) {
        DAT_10025c30 = FUN_10005089;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c34 = FUN_100050c1;
    }
    else {
      DAT_10025c34 = FUN_10006b09(param_1,s__SND_fn_pvReAllocSnd_8_10020690);
      if (DAT_10025c34 == (FARPROC)0x0) {
        DAT_10025c34 = FUN_100050c1;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c38 = FUN_100050f5;
    }
    else {
      DAT_10025c38 = FUN_10006b09(param_1,s__SND_fn_vFreeSnd_4_100206a8);
      if (DAT_10025c38 == (FARPROC)0x0) {
        DAT_10025c38 = FUN_100050f5;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c3c = FUN_10005120;
    }
    else {
      DAT_10025c3c = FUN_10006b09(param_1,s__SND_fn_pvMallocSndEx_8_100206c0);
      if (DAT_10025c3c == (FARPROC)0x0) {
        DAT_10025c3c = FUN_10005120;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c40 = FUN_1000515c;
    }
    else {
      DAT_10025c40 = FUN_10006b09(param_1,s__SND_fn_pvReAllocSndEx_12_100206d8);
      if (DAT_10025c40 == (FARPROC)0x0) {
        DAT_10025c40 = FUN_1000515c;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c44 = FUN_10005194;
    }
    else {
      DAT_10025c44 = FUN_10006b09(param_1,s__SND_fn_vFreeSndEx_8_100206f8);
      if (DAT_10025c44 == (FARPROC)0x0) {
        DAT_10025c44 = FUN_10005194;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c48 = FUN_100051bf;
    }
    else {
      DAT_10025c48 = FUN_10006b09(param_1,s__SND_fn_vResizeMemoryBlockSnd_8_10020710);
      if (DAT_10025c48 == (FARPROC)0x0) {
        DAT_10025c48 = FUN_100051bf;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c4c = FUN_100051f2;
    }
    else {
      DAT_10025c4c = FUN_10006b09(param_1,s__SND_fn_bLoadDataInMem_16_10020730);
      if (DAT_10025c4c == (FARPROC)0x0) {
        DAT_10025c4c = FUN_100051f2;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c50 = FUN_10005236;
    }
    else {
      DAT_10025c50 = FUN_10006b09(param_1,s__SND_fn_bLoadDataInMemAndSwap_20_10020750);
      if (DAT_10025c50 == (FARPROC)0x0) {
        DAT_10025c50 = FUN_10005236;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c54 = FUN_1000526a;
    }
    else {
      DAT_10025c54 = FUN_10006b09(param_1,s__SND_fn_bSetCurrentDirectory_4_10020778);
      if (DAT_10025c54 == (FARPROC)0x0) {
        DAT_10025c54 = FUN_1000526a;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c58 = FUN_1000529e;
    }
    else {
      DAT_10025c58 = FUN_10006b09(param_1,s__SND_fn_dwFileSndLength_4_10020798);
      if (DAT_10025c58 == (FARPROC)0x0) {
        DAT_10025c58 = FUN_1000529e;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c5c = FUN_100052da;
    }
    else {
      DAT_10025c5c = FUN_10006b09(param_1,s__SND_fn_dwWriteFileSnd_12_100207b8);
      if (DAT_10025c5c == (FARPROC)0x0) {
        DAT_10025c5c = FUN_100052da;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c60 = FUN_1000530e;
    }
    else {
      DAT_10025c60 = FUN_10006b09(param_1,s__SND_fn_vAddDataDirectory_4_100207d8);
      if (DAT_10025c60 == (FARPROC)0x0) {
        DAT_10025c60 = FUN_1000530e;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c64 = FUN_10005335;
    }
    else {
      DAT_10025c64 = FUN_10006b09(param_1,s__SND_fn_vRemoveDataDirectory_4_100207f8);
      if (DAT_10025c64 == (FARPROC)0x0) {
        DAT_10025c64 = FUN_10005335;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c68 = FUN_10005356;
    }
    else {
      DAT_10025c68 = FUN_10006b09(param_1,s__SND_fn_vPurgeDataDirectory_0_10020818);
      if (DAT_10025c68 == (FARPROC)0x0) {
        DAT_10025c68 = FUN_10005356;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c6c = FUN_10005383;
    }
    else {
      DAT_10025c6c = FUN_10006b09(param_1,s__SND_fn_bGetOneDataDirectory_12_10020838);
      if (DAT_10025c6c == (FARPROC)0x0) {
        DAT_10025c6c = FUN_10005383;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c70 = FUN_100053b1;
    }
    else {
      DAT_10025c70 = FUN_10006b09(param_1,s__SND_fn_iGetNumberOfDataDirector_10020858);
      if (DAT_10025c70 == (FARPROC)0x0) {
        DAT_10025c70 = FUN_100053b1;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c74 = FUN_100053e3;
    }
    else {
      DAT_10025c74 = FUN_10006b09(param_1,s__SND_fn_iGetIdDataDirectory_4_10020880);
      if (DAT_10025c74 == (FARPROC)0x0) {
        DAT_10025c74 = FUN_100053e3;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c78 = FUN_10005417;
    }
    else {
      DAT_10025c78 = FUN_10006b09(param_1,s__SND_fn_bIsDataDirectory_4_100208a0);
      if (DAT_10025c78 == (FARPROC)0x0) {
        DAT_10025c78 = FUN_10005417;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c7c = FUN_1000544f;
    }
    else {
      DAT_10025c7c = FUN_10006b09(param_1,s__SND_fn_vResolveFileName_8_100208c0);
      if (DAT_10025c7c == (FARPROC)0x0) {
        DAT_10025c7c = FUN_1000544f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c88 = FUN_100054d1;
    }
    else {
      DAT_10025c88 = FUN_10006b09(param_1,s__SND_fn_dwReadFileSnd_12_10020920);
      if (DAT_10025c88 == (FARPROC)0x0) {
        DAT_10025c88 = FUN_100054d1;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c8c = FUN_1000550d;
    }
    else {
      DAT_10025c8c = FUN_10006b09(param_1,s__SND_fn_dwSeekFileSnd_12_10020940);
      if (DAT_10025c8c == (FARPROC)0x0) {
        DAT_10025c8c = FUN_1000550d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c90 = FUN_10005541;
    }
    else {
      DAT_10025c90 = FUN_10006b09(param_1,s__SND_fn_hOpenFileReadSnd_4_10020960);
      if (DAT_10025c90 == (FARPROC)0x0) {
        DAT_10025c90 = FUN_10005541;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c94 = FUN_10005575;
    }
    else {
      DAT_10025c94 = FUN_10006b09(param_1,s__SND_fn_vCloseFileSnd_4_10020980);
      if (DAT_10025c94 == (FARPROC)0x0) {
        DAT_10025c94 = FUN_10005575;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c80 = FUN_10005476;
    }
    else {
      DAT_10025c80 = FUN_10006b09(param_1,s__SND_fn_vSetSoftDirectory_4_100208e0);
      if (DAT_10025c80 == (FARPROC)0x0) {
        DAT_10025c80 = FUN_10005476;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c84 = FUN_10005497;
    }
    else {
      DAT_10025c84 = FUN_10006b09(param_1,s__SND_fn_szGetSoftDirectory_0_10020900);
      if (DAT_10025c84 == (FARPROC)0x0) {
        DAT_10025c84 = FUN_10005497;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c98 = FUN_10005596;
    }
    else {
      DAT_10025c98 = FUN_10006b09(param_1,s__SND_fn_bCanSetOptions_0_10020998);
      if (DAT_10025c98 == (FARPROC)0x0) {
        DAT_10025c98 = FUN_10005596;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c9c = FUN_100055d4;
    }
    else {
      DAT_10025c9c = FUN_10006b09(param_1,s__SND_fn_bGetOptions_16_100209b8);
      if (DAT_10025c9c == (FARPROC)0x0) {
        DAT_10025c9c = FUN_100055d4;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025ca0 = FUN_10005610;
    }
    else {
      DAT_10025ca0 = FUN_10006b09(param_1,s__SND_fn_vSetOptions_12_100209d0);
      if (DAT_10025ca0 == (FARPROC)0x0) {
        DAT_10025ca0 = FUN_10005610;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025ca4 = FUN_10005631;
    }
    else {
      DAT_10025ca4 = FUN_10006b09(param_1,s__SND_fn_iGetNumberOfBanks_0_100209e8);
      if (DAT_10025ca4 == (FARPROC)0x0) {
        DAT_10025ca4 = FUN_10005631;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025ca8 = FUN_10005663;
    }
    else {
      DAT_10025ca8 = FUN_10006b09(param_1,s__SND_fn_iGetNumberOfEventInBank__10020a08);
      if (DAT_10025ca8 == (FARPROC)0x0) {
        DAT_10025ca8 = FUN_10005663;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cac = FUN_10005691;
    }
    else {
      DAT_10025cac = FUN_10006b09(param_1,s__SND_fn_bStartLoadBanks_0_10020a30);
      if (DAT_10025cac == (FARPROC)0x0) {
        DAT_10025cac = FUN_10005691;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cb0 = FUN_100056c3;
    }
    else {
      DAT_10025cb0 = FUN_10006b09(param_1,s__SND_fn_bStartLoadBanks2_4_10020a50);
      if (DAT_10025cb0 == (FARPROC)0x0) {
        DAT_10025cb0 = FUN_100056c3;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cb4 = FUN_100056f7;
    }
    else {
      DAT_10025cb4 = FUN_10006b09(param_1,s__SND_fn_bInitBank_4_10020a70);
      if (DAT_10025cb4 == (FARPROC)0x0) {
        DAT_10025cb4 = FUN_100056f7;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cb8 = FUN_1000572f;
    }
    else {
      DAT_10025cb8 = FUN_10006b09(param_1,s__SND_fn_bInitBank2_8_10020a88);
      if (DAT_10025cb8 == (FARPROC)0x0) {
        DAT_10025cb8 = FUN_1000572f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cbc = FUN_1000575d;
    }
    else {
      DAT_10025cbc = FUN_10006b09(param_1,s__SND_fn_bEndLoadBanks_0_10020aa0);
      if (DAT_10025cbc == (FARPROC)0x0) {
        DAT_10025cbc = FUN_1000575d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cc0 = FUN_1000578f;
    }
    else {
      DAT_10025cc0 = FUN_10006b09(param_1,s__SND_fn_pGetBinEvent_4_10020ab8);
      if (DAT_10025cc0 == (FARPROC)0x0) {
        DAT_10025cc0 = FUN_1000578f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cc4 = FUN_100057c3;
    }
    else {
      DAT_10025cc4 = FUN_10006b09(param_1,s__SND_fn_pGetBinRes_4_10020ad0);
      if (DAT_10025cc4 == (FARPROC)0x0) {
        DAT_10025cc4 = FUN_100057c3;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cc8 = FUN_100057f7;
    }
    else {
      DAT_10025cc8 = FUN_10006b09(param_1,s__SND_fn_bLoadBinaryBank_4_10020ae8);
      if (DAT_10025cc8 == (FARPROC)0x0) {
        DAT_10025cc8 = FUN_100057f7;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025ccc = FUN_1000582b;
    }
    else {
      DAT_10025ccc = FUN_10006b09(param_1,s__SND_fn_bUnLoadBinaryBank_4_10020b08);
      if (DAT_10025ccc == (FARPROC)0x0) {
        DAT_10025ccc = FUN_1000582b;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cd0 = FUN_1000585f;
    }
    else {
      DAT_10025cd0 = FUN_10006b09(param_1,s__SND_fn_vInitBankSnd_4_10020b28);
      if (DAT_10025cd0 == (FARPROC)0x0) {
        DAT_10025cd0 = FUN_1000585f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cd4 = FUN_10005880;
    }
    else {
      DAT_10025cd4 = FUN_10006b09(param_1,s__SND_fn_vDesInitBankSnd_0_10020b40);
      if (DAT_10025cd4 == (FARPROC)0x0) {
        DAT_10025cd4 = FUN_10005880;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cec = FUN_100059b7;
    }
    else {
      DAT_10025cec = FUN_10006b09(param_1,s__SND_fn_ucPositionToDolby_12_10020c00);
      if (DAT_10025cec == (FARPROC)0x0) {
        DAT_10025cec = FUN_100059b7;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cd8 = FUN_100058a5;
    }
    else {
      DAT_10025cd8 = FUN_10006b09(param_1,s__SND_fn_ucDistanceToVolume_4_10020b60);
      if (DAT_10025cd8 == (FARPROC)0x0) {
        DAT_10025cd8 = FUN_100058a5;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cdc = FUN_100058da;
    }
    else {
      DAT_10025cdc = FUN_10006b09(param_1,s__SND_fn_ucDistanceToVolumeEx_8_10020b80);
      if (DAT_10025cdc == (FARPROC)0x0) {
        DAT_10025cdc = FUN_100058da;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025ce0 = FUN_10005917;
    }
    else {
      DAT_10025ce0 = FUN_10006b09(param_1,s__SND_fn_rDopplerPitch_16_10020ba0);
      if (DAT_10025ce0 == (FARPROC)0x0) {
        DAT_10025ce0 = FUN_10005917;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025ce8 = FUN_1000597e;
    }
    else {
      DAT_10025ce8 = FUN_10006b09(param_1,s__SND_fn_ucPositionToPan_16_10020be0);
      if (DAT_10025ce8 == (FARPROC)0x0) {
        DAT_10025ce8 = FUN_1000597e;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cf0 = FUN_100059e8;
    }
    else {
      DAT_10025cf0 = FUN_10006b09(param_1,s__SND_fn_vSetDefaultRollOff_4_10020c20);
      if (DAT_10025cf0 == (FARPROC)0x0) {
        DAT_10025cf0 = FUN_100059e8;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cf4 = FUN_10005a0f;
    }
    else {
      DAT_10025cf4 = FUN_10006b09(param_1,s__SND_fn_vGetDefaultRollOff_4_10020c40);
      if (DAT_10025cf4 == (FARPROC)0x0) {
        DAT_10025cf4 = FUN_10005a0f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cf8 = FUN_10005a3a;
    }
    else {
      DAT_10025cf8 = FUN_10006b09(param_1,s__SND_fn_rMulRealRealSnd_8_10020c60);
      if (DAT_10025cf8 == (FARPROC)0x0) {
        DAT_10025cf8 = FUN_10005a3a;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025cfc = FUN_10005a72;
    }
    else {
      DAT_10025cfc = FUN_10006b09(param_1,s__SND_fn_rMulRealRealQuickSnd_8_10020c80);
      if (DAT_10025cfc == (FARPROC)0x0) {
        DAT_10025cfc = FUN_10005a72;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d00 = FUN_10005aaa;
    }
    else {
      DAT_10025d00 = FUN_10006b09(param_1,s__SND_fn_rDivRealRealSnd_8_10020ca0);
      if (DAT_10025d00 == (FARPROC)0x0) {
        DAT_10025d00 = FUN_10005aaa;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d04 = FUN_10005ade;
    }
    else {
      DAT_10025d04 = FUN_10006b09(param_1,s__SND_fn_rAbsRealSnd_4_10020cc0);
      if (DAT_10025d04 == (FARPROC)0x0) {
        DAT_10025d04 = FUN_10005ade;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d08 = FUN_10005b12;
    }
    else {
      DAT_10025d08 = FUN_10006b09(param_1,s__SND_fn_rNormeVectorSnd_4_10020cd8);
      if (DAT_10025d08 == (FARPROC)0x0) {
        DAT_10025d08 = FUN_10005b12;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d0c = FUN_10005b46;
    }
    else {
      DAT_10025d0c = FUN_10006b09(param_1,s__SND_fn_rPseudoNormeVectorSnd_4_10020cf8);
      if (DAT_10025d0c == (FARPROC)0x0) {
        DAT_10025d0c = FUN_10005b46;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d10 = FUN_10005b7e;
    }
    else {
      DAT_10025d10 = FUN_10006b09(param_1,s__SND_fn_rScalaireVectorSnd_8_10020d18);
      if (DAT_10025d10 == (FARPROC)0x0) {
        DAT_10025d10 = FUN_10005b7e;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d14 = FUN_10005bb6;
    }
    else {
      DAT_10025d14 = FUN_10006b09(param_1,s__SND_fn_rPseudoScalaireNormeVect_10020d38);
      if (DAT_10025d14 == (FARPROC)0x0) {
        DAT_10025d14 = FUN_10005bb6;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d18 = FUN_10005bf2;
    }
    else {
      DAT_10025d18 = FUN_10006b09(param_1,s__SND_fn_vProduitVectorSnd_12_10020d60);
      if (DAT_10025d18 == (FARPROC)0x0) {
        DAT_10025d18 = FUN_10005bf2;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d1c = FUN_10005c13;
    }
    else {
      DAT_10025d1c = FUN_10006b09(param_1,s__SND_fn_vInitThreadSnd_0_10020d80);
      if (DAT_10025d1c == (FARPROC)0x0) {
        DAT_10025d1c = FUN_10005c13;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d20 = FUN_10005c32;
    }
    else {
      DAT_10025d20 = FUN_10006b09(param_1,s__SND_fn_vDesInitThreadSnd_0_10020da0);
      if (DAT_10025d20 == (FARPROC)0x0) {
        DAT_10025d20 = FUN_10005c32;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d24 = FUN_10005c51;
    }
    else {
      DAT_10025d24 = FUN_10006b09(param_1,s__SND_fn_vEnterCriticalSectionThr_10020dc0);
      if (DAT_10025d24 == (FARPROC)0x0) {
        DAT_10025d24 = FUN_10005c51;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d28 = FUN_10005c70;
    }
    else {
      DAT_10025d28 = FUN_10006b09(param_1,s__SND_fn_vQuitCriticalSectionThre_10020df0);
      if (DAT_10025d28 == (FARPROC)0x0) {
        DAT_10025d28 = FUN_10005c70;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d2c = FUN_10005c99;
    }
    else {
      DAT_10025d2c = FUN_10006b09(param_1,s__SND_fn_vMouchardThreadsnd_8_10020e18);
      if (DAT_10025d2c == (FARPROC)0x0) {
        DAT_10025d2c = FUN_10005c99;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d30 = FUN_10005cc4;
    }
    else {
      DAT_10025d30 = FUN_10006b09(param_1,s__SND_fn_vWaitForValueThreadSnd_8_10020e38);
      if (DAT_10025d30 == (FARPROC)0x0) {
        DAT_10025d30 = FUN_10005cc4;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d34 = FUN_10005ce5;
    }
    else {
      DAT_10025d34 = FUN_10006b09(param_1,s__SND_fn_bTestSnd_Pentium_0_10020e60);
      if (DAT_10025d34 == (FARPROC)0x0) {
        DAT_10025d34 = FUN_10005ce5;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d38 = FUN_10005d11;
    }
    else {
      DAT_10025d38 = FUN_10006b09(param_1,s__SND_fn_bTestSnd_MMX_0_10020e80);
      if (DAT_10025d38 == (FARPROC)0x0) {
        DAT_10025d38 = FUN_10005d11;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d3c = FUN_10005d43;
    }
    else {
      DAT_10025d3c = FUN_10006b09(param_1,s__SND_fn_bTestSnd_WinMM_4_10020e98);
      if (DAT_10025d3c == (FARPROC)0x0) {
        DAT_10025d3c = FUN_10005d43;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d44 = FUN_10005d9d;
    }
    else {
      DAT_10025d44 = FUN_10006b09(param_1,s__SND_fn_bTestSnd_WinNT_0_10020ed8);
      if (DAT_10025d44 == (FARPROC)0x0) {
        DAT_10025d44 = FUN_10005d9d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025c08 = FUN_10004ece;
    }
    else {
      DAT_10025c08 = FUN_10006b09(param_1,s__SND_fn_vGetHModuleDbg_0_10020560);
      if (DAT_10025c08 == (FARPROC)0x0) {
        DAT_10025c08 = FUN_10004ece;
      }
    }
    _DAT_10025e7c = FUN_10004eb4();
    DAT_10025e88 = 1;
  }
  return;
}



/* ==== FUN_10007e7a @ 10007e7a ==== 
 * signature: undefined __cdecl FUN_10007e7a(HMODULE param_1)
 * body: 10007e7a-10008ce0
 */

void __cdecl FUN_10007e7a(HMODULE param_1)

{
  if (DAT_10025e90 == 0) {
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d60 = FUN_10005f15;
    }
    else {
      DAT_10025d60 = FUN_10006b09(param_1,s__SND_fn_lPlaySxd_20_10020fc8);
      if (DAT_10025d60 == (FARPROC)0x0) {
        DAT_10025d60 = FUN_10005f15;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d64 = FUN_10005f49;
    }
    else {
      DAT_10025d64 = FUN_10006b09(param_1,s__SND_fn_vRemoveCallbackSxd_4_10020fe0);
      if (DAT_10025d64 == (FARPROC)0x0) {
        DAT_10025d64 = FUN_10005f49;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d68 = FUN_10005f74;
    }
    else {
      DAT_10025d68 = FUN_10006b09(param_1,s__SND_fn_bSetParamSxd_8_10021000);
      if (DAT_10025d68 == (FARPROC)0x0) {
        DAT_10025d68 = FUN_10005f74;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d6c = FUN_10005fa8;
    }
    else {
      DAT_10025d6c = FUN_10006b09(param_1,s__SND_fn_bTestIsPlayingSxd_4_10021018);
      if (DAT_10025d6c == (FARPROC)0x0) {
        DAT_10025d6c = FUN_10005fa8;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d70 = FUN_10005fdc;
    }
    else {
      DAT_10025d70 = FUN_10006b09(param_1,s__SND_fn_vStopSxd_4_10021038);
      if (DAT_10025d70 == (FARPROC)0x0) {
        DAT_10025d70 = FUN_10005fdc;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d74 = FUN_10006003;
    }
    else {
      DAT_10025d74 = FUN_10006b09(param_1,s__SND_fn_vPauseSxd_4_10021050);
      if (DAT_10025d74 == (FARPROC)0x0) {
        DAT_10025d74 = FUN_10006003;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d78 = FUN_1000602a;
    }
    else {
      DAT_10025d78 = FUN_10006b09(param_1,s__SND_fn_vResumeSxd_4_10021068);
      if (DAT_10025d78 == (FARPROC)0x0) {
        DAT_10025d78 = FUN_1000602a;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d7c = FUN_10006051;
    }
    else {
      DAT_10025d7c = FUN_10006b09(param_1,s__SND_fn_vSetSoundVolumeSxd_4_10021080);
      if (DAT_10025d7c == (FARPROC)0x0) {
        DAT_10025d7c = FUN_10006051;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d80 = FUN_10006072;
    }
    else {
      DAT_10025d80 = FUN_10006b09(param_1,s__SND_fn_ucGetSoundVolumeSxd_0_100210a0);
      if (DAT_10025d80 == (FARPROC)0x0) {
        DAT_10025d80 = FUN_10006072;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d84 = FUN_100060a1;
    }
    else {
      DAT_10025d84 = FUN_10006b09(param_1,s__SND_fn_vSetStereoSxd_4_100210c0);
      if (DAT_10025d84 == (FARPROC)0x0) {
        DAT_10025d84 = FUN_100060a1;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d88 = FUN_100060c2;
    }
    else {
      DAT_10025d88 = FUN_10006b09(param_1,s__SND_fn_bGetStereoSxd_0_100210d8);
      if (DAT_10025d88 == (FARPROC)0x0) {
        DAT_10025d88 = FUN_100060c2;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d8c = FUN_100060f4;
    }
    else {
      DAT_10025d8c = FUN_10006b09(param_1,s__SND_fn_vSetReverseStereoSxd_4_100210f0);
      if (DAT_10025d8c == (FARPROC)0x0) {
        DAT_10025d8c = FUN_100060f4;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d90 = FUN_10006115;
    }
    else {
      DAT_10025d90 = FUN_10006b09(param_1,s__SND_fn_bGetReverseStereoSxd_0_10021110);
      if (DAT_10025d90 == (FARPROC)0x0) {
        DAT_10025d90 = FUN_10006115;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d94 = FUN_10006147;
    }
    else {
      DAT_10025d94 = FUN_10006b09(param_1,s__SND_fn_iInitSxd_4_10021130);
      if (DAT_10025d94 == (FARPROC)0x0) {
        DAT_10025d94 = FUN_10006147;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d98 = FUN_10006175;
    }
    else {
      DAT_10025d98 = FUN_10006b09(param_1,s__SND_fn_bTestInitSxd_0_10021148);
      if (DAT_10025d98 == (FARPROC)0x0) {
        DAT_10025d98 = FUN_10006175;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025d9c = FUN_100061a1;
    }
    else {
      DAT_10025d9c = FUN_10006b09(param_1,s__SND_fn_vDesInitSxd_0_10021160);
      if (DAT_10025d9c == (FARPROC)0x0) {
        DAT_10025d9c = FUN_100061a1;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025da4 = FUN_100061ed;
    }
    else {
      DAT_10025da4 = FUN_10006b09(param_1,s__SND_fn_vSetDopplerFactorSxd_4_10021190);
      if (DAT_10025da4 == (FARPROC)0x0) {
        DAT_10025da4 = FUN_100061ed;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025da0 = FUN_100061c6;
    }
    else {
      DAT_10025da0 = FUN_10006b09(param_1,s__SND_fn_vSetEffectSxd_4_10021178);
      if (DAT_10025da0 == (FARPROC)0x0) {
        DAT_10025da0 = FUN_100061c6;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025da8 = FUN_10006214;
    }
    else {
      DAT_10025da8 = FUN_10006b09(param_1,s__SND_fn_lCreateMicroSxd_4_100211b0);
      if (DAT_10025da8 == (FARPROC)0x0) {
        DAT_10025da8 = FUN_10006214;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025dac = FUN_1000624c;
    }
    else {
      DAT_10025dac = FUN_10006b09(param_1,s__SND_fn_vSetMicroParamSxd_8_100211d0);
      if (DAT_10025dac == (FARPROC)0x0) {
        DAT_10025dac = FUN_1000624c;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025db0 = FUN_10006273;
    }
    else {
      DAT_10025db0 = FUN_10006b09(param_1,s__SND_fn_vDestroyMicroSxd_4_100211f0);
      if (DAT_10025db0 == (FARPROC)0x0) {
        DAT_10025db0 = FUN_10006273;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025db8 = FUN_100062d3;
    }
    else {
      DAT_10025db8 = FUN_10006b09(param_1,s__SND_fn_lCreateNewBufferSxd_28_10021228);
      if (DAT_10025db8 == (FARPROC)0x0) {
        DAT_10025db8 = FUN_100062d3;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025dbc = FUN_10006301;
    }
    else {
      DAT_10025dbc = FUN_10006b09(param_1,s__SND_fn_vSetParamBufferSxd_8_10021248);
      if (DAT_10025dbc == (FARPROC)0x0) {
        DAT_10025dbc = FUN_10006301;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025dc0 = FUN_10006328;
    }
    else {
      DAT_10025dc0 = FUN_10006b09(param_1,s__SND_fn_vDeleteBufferSxd_4_10021268);
      if (DAT_10025dc0 == (FARPROC)0x0) {
        DAT_10025dc0 = FUN_10006328;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025dc4 = FUN_1000634f;
    }
    else {
      DAT_10025dc4 = FUN_10006b09(param_1,s__SND_fn_vPauseBufferSxd_4_10021288);
      if (DAT_10025dc4 == (FARPROC)0x0) {
        DAT_10025dc4 = FUN_1000634f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025dc8 = FUN_10006376;
    }
    else {
      DAT_10025dc8 = FUN_10006b09(param_1,s__SND_fn_vResumeBufferSxd_4_100212a8);
      if (DAT_10025dc8 == (FARPROC)0x0) {
        DAT_10025dc8 = FUN_10006376;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025dcc = FUN_1000639d;
    }
    else {
      DAT_10025dcc = FUN_10006b09(param_1,s__SND_fn_pvGetPtrBufferSxd_4_100212c8);
      if (DAT_10025dcc == (FARPROC)0x0) {
        DAT_10025dcc = FUN_1000639d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025dd4 = FUN_10006411;
    }
    else {
      DAT_10025dd4 = FUN_10006b09(param_1,s__SND_fn_lCreateNewBufferExSxd_16_10021308);
      if (DAT_10025dd4 == (FARPROC)0x0) {
        DAT_10025dd4 = FUN_10006411;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025dd8 = FUN_10006445;
    }
    else {
      DAT_10025dd8 = FUN_10006b09(param_1,s__SND_fn_lGetPosBufferExSxd_4_10021330);
      if (DAT_10025dd8 == (FARPROC)0x0) {
        DAT_10025dd8 = FUN_10006445;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025ddc = FUN_1000647d;
    }
    else {
      DAT_10025ddc = FUN_10006b09(param_1,s__SND_fn_lPushBufferExSxd_8_10021350);
      if (DAT_10025ddc == (FARPROC)0x0) {
        DAT_10025ddc = FUN_1000647d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025de0 = FUN_100064b9;
    }
    else {
      DAT_10025de0 = FUN_10006b09(param_1,s__SND_fn_vConvertResDiskToMemSxd__10021370);
      if (DAT_10025de0 == (FARPROC)0x0) {
        DAT_10025de0 = FUN_100064b9;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025de4 = FUN_100064e4;
    }
    else {
      DAT_10025de4 = FUN_10006b09(param_1,s__SND_fn_bLoadResScriptSxd_8_10021398);
      if (DAT_10025de4 == (FARPROC)0x0) {
        DAT_10025de4 = FUN_100064e4;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025de8 = FUN_10006520;
    }
    else {
      DAT_10025de8 = FUN_10006b09(param_1,s__SND_fn_bLoadResBinarySxd_12_100213b8);
      if (DAT_10025de8 == (FARPROC)0x0) {
        DAT_10025de8 = FUN_10006520;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025dec = FUN_10006554;
    }
    else {
      DAT_10025dec = FUN_10006b09(param_1,s__SND_fn_vUnLoadResSxd_4_100213d8);
      if (DAT_10025dec == (FARPROC)0x0) {
        DAT_10025dec = FUN_10006554;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025df0 = FUN_1000657b;
    }
    else {
      DAT_10025df0 = FUN_10006b09(param_1,s__SND_fn_bIsResLoadedSxd_4_100213f0);
      if (DAT_10025df0 == (FARPROC)0x0) {
        DAT_10025df0 = FUN_1000657b;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e00 = FUN_1000665b;
    }
    else {
      DAT_10025e00 = FUN_10006b09(param_1,s__SND_fn_lPlayTransitionExSxd_20_10021460);
      if (DAT_10025e00 == (FARPROC)0x0) {
        DAT_10025e00 = FUN_1000665b;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e04 = FUN_10006693;
    }
    else {
      DAT_10025e04 = FUN_10006b09(param_1,s__SND_fn_bSetParamTransitionSxd_8_10021480);
      if (DAT_10025e04 == (FARPROC)0x0) {
        DAT_10025e04 = FUN_10006693;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e08 = FUN_100066cb;
    }
    else {
      DAT_10025e08 = FUN_10006b09(param_1,s__SND_fn_bSetNextTransitionSxd_8_100214a8);
      if (DAT_10025e08 == (FARPROC)0x0) {
        DAT_10025e08 = FUN_100066cb;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e0c = FUN_10006703;
    }
    else {
      DAT_10025e0c = FUN_10006b09(param_1,s__SND_fn_bDoTransitionWithFadeSxd_100214c8);
      if (DAT_10025e0c == (FARPROC)0x0) {
        DAT_10025e0c = FUN_10006703;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e10 = FUN_1000673f;
    }
    else {
      DAT_10025e10 = FUN_10006b09(param_1,s__SND_fn_bDoTransitionWithFadeSxd_100214f0);
      if (DAT_10025e10 == (FARPROC)0x0) {
        DAT_10025e10 = FUN_1000673f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e14 = FUN_10006773;
    }
    else {
      DAT_10025e14 = FUN_10006b09(param_1,s__SND_fn_vStopTransitionSxd_4_10021518);
      if (DAT_10025e14 == (FARPROC)0x0) {
        DAT_10025e14 = FUN_10006773;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e18 = FUN_1000679a;
    }
    else {
      DAT_10025e18 = FUN_10006b09(param_1,s__SND_fn_vPauseTransitionSxd_4_10021538);
      if (DAT_10025e18 == (FARPROC)0x0) {
        DAT_10025e18 = FUN_1000679a;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e1c = FUN_100067c1;
    }
    else {
      DAT_10025e1c = FUN_10006b09(param_1,s__SND_fn_vResumeTransitionSxd_4_10021558);
      if (DAT_10025e1c == (FARPROC)0x0) {
        DAT_10025e1c = FUN_100067c1;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e40 = FUN_100068ff;
    }
    else {
      DAT_10025e40 = FUN_10006b09(param_1,s__SND_fn_bCanFreeDataSample_0_10021680);
      if (DAT_10025e40 == (FARPROC)0x0) {
        DAT_10025e40 = FUN_100068ff;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e20 = FUN_100067e2;
    }
    else {
      DAT_10025e20 = FUN_10006b09(param_1,s__SND_fn_vReleaseDriverSxd_0_10021578);
      if (DAT_10025e20 == (FARPROC)0x0) {
        DAT_10025e20 = FUN_100067e2;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e24 = FUN_10006801;
    }
    else {
      DAT_10025e24 = FUN_10006b09(param_1,s__SND_fn_vRestoreDriverSxd_0_10021598);
      if (DAT_10025e24 == (FARPROC)0x0) {
        DAT_10025e24 = FUN_10006801;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e28 = FUN_10006820;
    }
    else {
      DAT_10025e28 = FUN_10006b09(param_1,s__SND_fn_vForceReleaseDriverSxd_0_100215b8);
      if (DAT_10025e28 == (FARPROC)0x0) {
        DAT_10025e28 = FUN_10006820;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e2c = FUN_1000683f;
    }
    else {
      DAT_10025e2c = FUN_10006b09(param_1,s__SND_fn_vForceRestoreDriverSxd_0_100215e0);
      if (DAT_10025e2c == (FARPROC)0x0) {
        DAT_10025e2c = FUN_1000683f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025df8 = FUN_100065e3;
    }
    else {
      DAT_10025df8 = FUN_10006b09(param_1,s__SND_fn_rGetPosSxd_4_10021430);
      if (DAT_10025df8 == (FARPROC)0x0) {
        DAT_10025df8 = FUN_100065e3;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025dfc = FUN_10006617;
    }
    else {
      DAT_10025dfc = FUN_10006b09(param_1,s__SND_fn_rGetLengthSxd_4_10021448);
      if (DAT_10025dfc == (FARPROC)0x0) {
        DAT_10025dfc = FUN_10006617;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025dd0 = FUN_100063d1;
    }
    else {
      DAT_10025dd0 = FUN_10006b09(param_1,s__SND_fn_rGetPosBufferSxd_4_100212e8);
      if (DAT_10025dd0 == (FARPROC)0x0) {
        DAT_10025dd0 = FUN_100063d1;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e30 = FUN_10006868;
    }
    else {
      DAT_10025e30 = FUN_10006b09(param_1,s__SND_fn_vGetTargetLabelSxd_8_10021608);
      if (DAT_10025e30 == (FARPROC)0x0) {
        DAT_10025e30 = FUN_10006868;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e34 = FUN_10006889;
    }
    else {
      DAT_10025e34 = FUN_10006b09(param_1,s__SND_fn_vSetupTargetSxd_0_10021628);
      if (DAT_10025e34 == (FARPROC)0x0) {
        DAT_10025e34 = FUN_10006889;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e38 = FUN_100068a8;
    }
    else {
      DAT_10025e38 = FUN_10006b09(param_1,s__SND_fn_bCanSetupTargetSxd_0_10021648);
      if (DAT_10025e38 == (FARPROC)0x0) {
        DAT_10025e38 = FUN_100068a8;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025db4 = FUN_10006294;
    }
    else {
      DAT_10025db4 = FUN_10006b09(param_1,s__SND_fn_vSynchroSxd_0_10021210);
      if (DAT_10025db4 == (FARPROC)0x0) {
        DAT_10025db4 = FUN_10006294;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e3c = FUN_100068de;
    }
    else {
      DAT_10025e3c = FUN_10006b09(param_1,s__SND_fn_vParam3Dto2D_8_10021668);
      if (DAT_10025e3c == (FARPROC)0x0) {
        DAT_10025e3c = FUN_100068de;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e44 = FUN_10006931;
    }
    else {
      DAT_10025e44 = FUN_10006b09(param_1,s__SND_fn_vSetDefaultRollOffSxd_4_100216a0);
      if (DAT_10025e44 == (FARPROC)0x0) {
        DAT_10025e44 = FUN_10006931;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e5c = FUN_10006a46;
    }
    else {
      DAT_10025e5c = FUN_10006b09(param_1,s__SND_fn_bCheckVersionResourceSxd_10021758);
      if (DAT_10025e5c == (FARPROC)0x0) {
        DAT_10025e5c = FUN_10006a46;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e60 = FUN_10006a7e;
    }
    else {
      DAT_10025e60 = FUN_10006b09(param_1,s__SND_fn_vSetNbVoiceWishedSxd_8_10021780);
      if (DAT_10025e60 == (FARPROC)0x0) {
        DAT_10025e60 = FUN_10006a7e;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e68 = FUN_10006acb;
    }
    else {
      DAT_10025e68 = FUN_10006b09(param_1,s__SND_fn_lGetNbVoiceOptimumSxd_0_100217c0);
      if (DAT_10025e68 == (FARPROC)0x0) {
        DAT_10025e68 = FUN_10006acb;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e64 = FUN_10006a9f;
    }
    else {
      DAT_10025e64 = FUN_10006b09(param_1,s__SND_fn_lGetNbVoiceWishedSxd_0_100217a0);
      if (DAT_10025e64 == (FARPROC)0x0) {
        DAT_10025e64 = FUN_10006a9f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_10025e6c = FUN_10006af7;
    }
    else {
      DAT_10025e6c = FUN_10006b09(param_1,s__SND_fn_eGetMainFormatSxd_0_100217e0);
      if (DAT_10025e6c == (FARPROC)0x0) {
        DAT_10025e6c = FUN_10006af7;
      }
    }
    DAT_10025e90 = 1;
  }
  return;
}



/* ==== FUN_10008cf0 @ 10008cf0 ==== 
 * signature: undefined __cdecl FUN_10008cf0(undefined4 * param_1)
 * body: 10008cf0-10008d0a
 */

void __cdecl FUN_10008cf0(undefined4 *param_1)

{
  (*(code *)*param_1)(param_1[1]);
  GlobalFree(param_1);
  return;
}



/* ==== FUN_10008d0b @ 10008d0b ==== 
 * signature: undefined __stdcall FUN_10008d0b(int param_1)
 * body: 10008d0b-10008d4b
 */

void FUN_10008d0b(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = GlobalAlloc(0,8);
  *puVar1 = *(undefined4 *)(param_1 + 0x28);
  puVar1[1] = *(undefined4 *)(param_1 + 0x24);
  FUN_1000afe0(0x10008cf0,0,(int)puVar1);
  return;
}



/* ==== _SND_fn_lPlayMPEG@20 @ 10008d4c ==== 
 * signature: undefined * __stdcall _SND_fn_lPlayMPEG@20(int param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5)
 * body: 10008d4c-10008fe3
 */

undefined *
_SND_fn_lPlayMPEG_20(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined *puVar1;
  ushort local_10;
  
                    /* 0x8d4c  16  _SND_fn_lPlayMPEG@20 */
  if (DAT_10025eb0 != 0) {
    if (DAT_10025eac != 0) {
      FUN_10006356(DAT_10025ea4);
      DAT_10025eac = 0;
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      puVar1 = FUN_10003ecc(*(uint **)(param_1 + 0x30),*(int *)(param_1 + 0x38));
      if (puVar1 != (undefined *)0x0) {
        if (*(int *)(param_1 + 0x18) == 0) {
          local_10 = (ushort)*(byte *)(param_1 + 0xc);
        }
        else {
          local_10 = (ushort)((int)((uint)*(byte *)(param_2 + 4) * (uint)*(byte *)(param_1 + 0xc))
                             >> 7);
        }
        puVar1[0x92] = *(undefined1 *)(param_1 + 0xc);
        puVar1[0x93] = (undefined1)local_10;
        puVar1[0x94] = (&DAT_100279a0)[(short)local_10];
        *(undefined4 *)(puVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x18);
        if (*(int *)(puVar1 + 0xa0) != 0) {
          *(undefined1 *)(*(int *)(puVar1 + 0xa0) + 0x92) = *(undefined1 *)(param_1 + 0xc);
          *(undefined1 *)(*(int *)(puVar1 + 0xa0) + 0x93) = (undefined1)local_10;
          *(undefined *)(*(int *)(puVar1 + 0xa0) + 0x94) = (&DAT_100279a0)[(short)local_10];
          *(undefined4 *)(*(int *)(puVar1 + 0xa0) + 0x3c) = *(undefined4 *)(param_1 + 0x18);
        }
        if (param_4 == 0) {
          *(undefined4 *)(puVar1 + 0x28) = 0;
          return puVar1;
        }
        *(int *)(puVar1 + 0x28) = param_4;
        *(undefined4 *)(puVar1 + 0x24) = param_5;
        return puVar1;
      }
    }
    else {
      puVar1 = FUN_10003cf1(param_1 + 0x30,*(undefined4 *)(param_1 + 0x40),param_1 + 0x30,
                            *(undefined4 *)(param_1 + 0x40));
      if (puVar1 != (undefined *)0x0) {
        if (*(int *)(param_1 + 0x18) == 0) {
          local_10 = (ushort)*(byte *)(param_1 + 0xc);
        }
        else {
          local_10 = (ushort)((int)((uint)*(byte *)(param_2 + 4) * (uint)*(byte *)(param_1 + 0xc))
                             >> 7);
        }
        puVar1[0x92] = *(undefined1 *)(param_1 + 0xc);
        puVar1[0x93] = (undefined1)local_10;
        puVar1[0x94] = (&DAT_100279a0)[(short)local_10];
        *(undefined4 *)(puVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x18);
        if (*(int *)(puVar1 + 0xa0) != 0) {
          *(undefined1 *)(*(int *)(puVar1 + 0xa0) + 0x92) = *(undefined1 *)(param_1 + 0xc);
          *(undefined1 *)(*(int *)(puVar1 + 0xa0) + 0x93) = (undefined1)local_10;
          *(undefined *)(*(int *)(puVar1 + 0xa0) + 0x94) = (&DAT_100279a0)[(short)local_10];
          *(undefined4 *)(*(int *)(puVar1 + 0xa0) + 0x3c) = *(undefined4 *)(param_1 + 0x18);
        }
        if (param_4 == 0) {
          *(undefined4 *)(puVar1 + 0x28) = 0;
          return puVar1;
        }
        *(int *)(puVar1 + 0x28) = param_4;
        *(undefined4 *)(puVar1 + 0x24) = param_5;
        return puVar1;
      }
    }
  }
  return (undefined *)0xffffffff;
}



/* ==== _SND_fn_vRemoveCallbackMPEG@4 @ 10008fe4 ==== 
 * signature: undefined __stdcall _SND_fn_vRemoveCallbackMPEG@4(int param_1)
 * body: 10008fe4-1000901c
 */

void _SND_fn_vRemoveCallbackMPEG_4(int param_1)

{
                    /* 0x8fe4  26  _SND_fn_vRemoveCallbackMPEG@4 */
  if (((param_1 != 0) && (param_1 != -1)) && (*(int *)(param_1 + 0x28) != 0)) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}



/* ==== _SND_fn_bSetParamMPEG@8 @ 1000901d ==== 
 * signature: undefined4 __stdcall _SND_fn_bSetParamMPEG@8(undefined * param_1, int param_2)
 * body: 1000901d-1000911a
 */

undefined4 _SND_fn_bSetParamMPEG_8(undefined *param_1,int param_2)

{
  short sVar1;
  undefined1 local_8;
  
                    /* 0x901d  9  _SND_fn_bSetParamMPEG@8 */
  if ((param_1 != (undefined *)0x0) && (param_1 != (undefined *)0xffffffff)) {
    if ((*(int *)(param_1 + 0x30) == 0) && (*(int *)(param_1 + 0x44) == 0)) {
      FUN_10004098(param_1);
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_10008d0b((int)param_1);
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      return 0;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      sVar1 = (short)((ushort)(byte)param_1[0x92] * (ushort)*(byte *)(param_2 + 4)) >> 7;
      local_8 = (undefined1)sVar1;
      param_1[0x93] = local_8;
      param_1[0x94] = (&DAT_100279a0)[sVar1];
      if (*(int *)(param_1 + 0xa0) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0xa0) + 0x93) = local_8;
        *(undefined *)(*(int *)(param_1 + 0xa0) + 0x94) = (&DAT_100279a0)[sVar1];
      }
    }
  }
  return 1;
}



/* ==== _SND_fn_bTestIsPlayingMPEG@4 @ 1000911b ==== 
 * signature: undefined4 __stdcall _SND_fn_bTestIsPlayingMPEG@4(undefined * param_1)
 * body: 1000911b-10009179
 */

undefined4 _SND_fn_bTestIsPlayingMPEG_4(undefined *param_1)

{
  undefined4 uVar1;
  
                    /* 0x911b  12  _SND_fn_bTestIsPlayingMPEG@4 */
  if ((((param_1 == (undefined *)0x0) || (param_1 == (undefined *)0xffffffff)) ||
      (*(int *)(param_1 + 0x30) != 0)) || (*(int *)(param_1 + 0x44) != 0)) {
    uVar1 = 1;
  }
  else {
    FUN_10004098(param_1);
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_10008d0b((int)param_1);
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== _SND_fn_vStopMPEG@4 @ 1000917a ==== 
 * signature: undefined __stdcall _SND_fn_vStopMPEG@4(undefined * param_1)
 * body: 1000917a-100091da
 */

void _SND_fn_vStopMPEG_4(undefined *param_1)

{
                    /* 0x917a  31  _SND_fn_vStopMPEG@4 */
  if ((param_1 != (undefined *)0x0) && (param_1 != (undefined *)0xffffffff)) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    while (DAT_10025bf0 != 0) {
      Sleep(0x1e);
    }
    FUN_10004098(param_1);
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_10008d0b((int)param_1);
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}



/* ==== _SND_fn_vPauseMPEG@4 @ 100091db ==== 
 * signature: undefined __stdcall _SND_fn_vPauseMPEG@4(void)
 * body: 100091db-100091ff
 */

void _SND_fn_vPauseMPEG_4(void)

{
                    /* 0x91db  23  _SND_fn_vPauseMPEG@4 */
  if (DAT_10025eac == 0) {
    FUN_1000632f(DAT_10025ea4);
    DAT_10025eac = 1;
  }
  return;
}



/* ==== _SND_fn_vResumeMPEG@4 @ 10009200 ==== 
 * signature: undefined __stdcall _SND_fn_vResumeMPEG@4(void)
 * body: 10009200-10009224
 */

void _SND_fn_vResumeMPEG_4(void)

{
                    /* 0x9200  28  _SND_fn_vResumeMPEG@4 */
  if (DAT_10025eac != 0) {
    FUN_10006356(DAT_10025ea4);
    DAT_10025eac = 0;
  }
  return;
}



/* ==== _SND_fn_iInitMPEG@4 @ 10009225 ==== 
 * signature: undefined4 __stdcall _SND_fn_iInitMPEG@4(undefined4 * param_1)
 * body: 10009225-100092f0
 */

undefined4 _SND_fn_iInitMPEG_4(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  code *local_c;
  
                    /* 0x9225  13  _SND_fn_iInitMPEG@4 */
  FUN_10006b76((HMODULE)*param_1);
  FUN_10007e7a(DAT_10025e70);
  iVar1 = FUN_1000349f();
  if ((iVar1 != 0) && (iVar1 = FUN_10003574(), iVar1 != 0)) {
    local_20 = 1;
    local_1c = 0;
    local_18 = 0x10;
    local_16 = 2;
    local_14 = 0xac44;
    _memset(&local_10,0,0xc);
    local_10 = 1;
    local_c = FUN_10004d87;
    DAT_10025ea4 = FUN_100063e5(&local_20,&local_10,0,0);
    if (DAT_10025ea4 == -1) {
      DAT_10025ea8 = 0;
      DAT_10025eac = 0;
      return 0;
    }
    DAT_10025ea8 = 0;
    DAT_10025eac = 0;
    DAT_10025eb0 = 1;
    return 1;
  }
  return 0;
}



/* ==== _SND_fn_bTestInitMPEG@0 @ 100092f1 ==== 
 * signature: undefined __stdcall _SND_fn_bTestInitMPEG@0(void)
 * body: 100092f1-100092fa
 */

void _SND_fn_bTestInitMPEG_0(void)

{
                    /* 0x92f1  11  _SND_fn_bTestInitMPEG@0 */
  FUN_100034d4();
  return;
}



/* ==== _SND_fn_vDesInitMPEG@0 @ 100092fb ==== 
 * signature: undefined __stdcall _SND_fn_vDesInitMPEG@0(void)
 * body: 100092fb-1000930f
 */

void _SND_fn_vDesInitMPEG_0(void)

{
                    /* 0x92fb  22  _SND_fn_vDesInitMPEG@0 */
  FUN_10006308(DAT_10025ea4);
  FUN_1000243d();
  return;
}



/* ==== _SND_fn_tdGetResForVoiceMPEG@4 @ 10009310 ==== 
 * signature: undefined4 __stdcall _SND_fn_tdGetResForVoiceMPEG@4(void)
 * body: 10009310-10009323
 */

undefined4 _SND_fn_tdGetResForVoiceMPEG_4(void)

{
                    /* 0x9310  21  _SND_fn_tdGetResForVoiceMPEG@4 */
  return 0;
}



/* ==== FUN_10009324 @ 10009324 ==== 
 * signature: undefined __stdcall FUN_10009324(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 10009324-1000944b
 */

void FUN_10009324(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 5);
  param_2[4] = 1;
  param_2[0x16] = 2;
  param_2[5] = 0;
  param_2[6] = param_1[7];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = param_1[0xb];
  param_2[0xb] = 0;
  param_2[0x13] = 0;
  *(undefined2 *)(param_2 + 0x15) = 0x10;
  *(undefined2 *)((int)param_2 + 0x56) = *(undefined2 *)((int)param_1 + 0x42);
  if (param_1[0xb] == 0) {
    param_2[0xd] = 0;
    param_2[0xe] = param_1[3];
    if (param_3 == 0) {
      param_2[0xc] = 0;
    }
    else {
      param_2[0xc] = param_3;
    }
  }
  else {
    FID_conflict___mbscpy((char *)(param_2 + 0xc),(char *)(param_1 + 0x12));
    param_2[0x10] = param_1[4];
    param_2[0x11] = 0;
    param_2[0x12] = param_1[3];
  }
  return;
}



/* ==== _SND_fn_bLoadResScriptMPEG@8 @ 1000944c ==== 
 * signature: undefined4 __stdcall _SND_fn_bLoadResScriptMPEG@8(undefined4 * param_1, undefined4 * param_2)
 * body: 1000944c-10009551
 */

undefined4 _SND_fn_bLoadResScriptMPEG_8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *this;
  int local_108;
  undefined1 local_104 [256];
  
                    /* 0x944c  7  _SND_fn_bLoadResScriptMPEG@8 */
  if (param_1[0xb] == 0) {
    local_108 = FUN_10005069((((uint)param_1[3] >> 3) + 1) * 8);
    FUN_1000542b(param_1 + 0x12,local_104);
    iVar1 = FUN_100051c6(local_108,param_1[3],local_104,param_1[4]);
    if (iVar1 == 0) {
      FUN_10004f38(this,0xb,&DAT_10025eb4);
      FUN_100050d5(local_108);
      local_108 = 0;
    }
  }
  else {
    local_108 = 0;
  }
  FUN_10009324(param_1,param_2,local_108);
  param_2[2] = 0;
  if ((param_2[10] == 0) && (param_2[0xc] == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== _SND_fn_bLoadResBinaryMPEG@12 @ 10009552 ==== 
 * signature: undefined4 __stdcall _SND_fn_bLoadResBinaryMPEG@12(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 10009552-10009654
 */

undefined4 _SND_fn_bLoadResBinaryMPEG_12(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  void *this;
  int local_108;
  undefined1 local_104 [256];
  
                    /* 0x9552  6  _SND_fn_bLoadResBinaryMPEG@12 */
  if (param_1[0xb] == 0) {
    if (param_1[2] == 0) {
      local_108 = FUN_10005069((((uint)param_1[3] >> 3) + 1) * 8);
      FUN_1000542b(param_1 + 0x12,local_104);
      iVar1 = FUN_100051c6(local_108,param_1[3],local_104,param_1[4]);
      if (iVar1 == 0) {
        FUN_10004f38(this,0xb,&DAT_10025eb8);
        FUN_100050d5(local_108);
        local_108 = 0;
      }
    }
    else {
      local_108 = param_3 + param_1[4];
    }
  }
  else {
    local_108 = 0;
  }
  FUN_10009324(param_1,param_2,local_108);
  return 1;
}



/* ==== _SND_fn_vUnLoadResMPEG@4 @ 10009655 ==== 
 * signature: undefined __stdcall _SND_fn_vUnLoadResMPEG@4(int param_1)
 * body: 10009655-10009696
 */

void _SND_fn_vUnLoadResMPEG_4(int param_1)

{
                    /* 0x9655  34  _SND_fn_vUnLoadResMPEG@4 */
  if (((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x30) != 0)) &&
     (*(int *)(param_1 + 8) == 0)) {
    FUN_100050d5(*(undefined4 *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* ==== _SND_fn_bIsResLoadedMPEG@4 @ 10009697 ==== 
 * signature: bool __stdcall _SND_fn_bIsResLoadedMPEG@4(int param_1)
 * body: 10009697-100096b9
 */

bool _SND_fn_bIsResLoadedMPEG_4(int param_1)

{
  bool bVar1;
  
                    /* 0x9697  5  _SND_fn_bIsResLoadedMPEG@4 */
  if (*(int *)(param_1 + 0x28) == 0) {
    bVar1 = *(int *)(param_1 + 0x30) != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}



/* ==== _SND_fn_lPlayTransitionMPEG@20 @ 100096ba ==== 
 * signature: undefined4 __stdcall _SND_fn_lPlayTransitionMPEG@20(int param_1, int param_2, int param_3, undefined4 param_4, int param_5)
 * body: 100096ba-100099a8
 */

/* WARNING: Removing unreachable block (ram,0x10009878) */

undefined4
_SND_fn_lPlayTransitionMPEG_20(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_10;
  
                    /* 0x96ba  17  _SND_fn_lPlayTransitionMPEG@20 */
  if (DAT_10025eb0 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (DAT_10025eac != 0) {
      FUN_10006356(DAT_10025ea4);
      DAT_10025eac = 0;
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar1 = FUN_10003b7c(*(uint **)(param_1 + 0x30),*(int *)(param_1 + 0x38));
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      if (param_3 == 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
      }
      else {
        *(int *)(iVar1 + 0x28) = param_3;
        *(undefined4 *)(iVar1 + 0x24) = param_4;
      }
    }
    else {
      iVar1 = FUN_10003a07(param_1 + 0x30,*(undefined4 *)(param_1 + 0x40));
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      if (param_3 == 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
      }
      else {
        *(int *)(iVar1 + 0x28) = param_3;
        *(undefined4 *)(iVar1 + 0x24) = param_4;
      }
    }
    if (*(int *)(param_2 + 0x28) == 0) {
      iVar1 = FUN_10003858(*(uint **)(param_2 + 0x30),*(int *)(param_2 + 0x38));
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      if (param_3 == 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
      }
      else {
        *(int *)(iVar1 + 0x28) = param_3;
        *(undefined4 *)(iVar1 + 0x24) = param_4;
      }
    }
    else {
      iVar1 = FUN_100036a9(param_2 + 0x30,*(undefined4 *)(param_2 + 0x40));
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      if (param_3 == 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
      }
      else {
        *(int *)(iVar1 + 0x28) = param_3;
        *(undefined4 *)(iVar1 + 0x24) = param_4;
      }
    }
    local_10 = (ushort)*(byte *)(param_5 + 4);
    if (0x7f < local_10) {
      local_10 = 0x7f;
    }
    *(undefined1 *)(DAT_10026a80 + 0x92) = (undefined1)local_10;
    *(undefined1 *)(DAT_10026a80 + 0x93) = (undefined1)local_10;
    *(undefined *)(DAT_10026a80 + 0x94) = (&DAT_100279a0)[(short)local_10];
    *(undefined1 *)(DAT_10026a84 + 0x92) = (undefined1)local_10;
    *(undefined1 *)(DAT_10026a84 + 0x93) = (undefined1)local_10;
    *(undefined *)(DAT_10026a84 + 0x94) = (&DAT_100279a0)[(short)local_10];
    if (*(int *)(DAT_10026a80 + 0xa0) != 0) {
      *(undefined1 *)(*(int *)(DAT_10026a80 + 0xa0) + 0x92) = (undefined1)local_10;
      *(undefined1 *)(*(int *)(DAT_10026a80 + 0xa0) + 0x93) = (undefined1)local_10;
      *(undefined *)(*(int *)(DAT_10026a80 + 0xa0) + 0x94) = (&DAT_100279a0)[(short)local_10];
    }
    if (*(int *)(DAT_10026a84 + 0xa0) != 0) {
      *(undefined1 *)(*(int *)(DAT_10026a84 + 0xa0) + 0x92) = (undefined1)local_10;
      *(undefined1 *)(*(int *)(DAT_10026a84 + 0xa0) + 0x93) = (undefined1)local_10;
      *(undefined *)(*(int *)(DAT_10026a84 + 0xa0) + 0x94) = (&DAT_100279a0)[(short)local_10];
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== _SND_fn_bSetParamTransitionMPEG@8 @ 100099a9 ==== 
 * signature: undefined4 __stdcall _SND_fn_bSetParamTransitionMPEG@8(undefined4 param_1, int param_2)
 * body: 100099a9-10009aed
 */

/* WARNING: Removing unreachable block (ram,0x100099c1) */

undefined4 _SND_fn_bSetParamTransitionMPEG_8(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined1 local_8;
  
                    /* 0x99a9  10  _SND_fn_bSetParamTransitionMPEG@8 */
  uVar1 = (ushort)*(byte *)(param_2 + 4);
  if (0x7f < uVar1) {
    uVar1 = 0x7f;
  }
  local_8 = (undefined1)uVar1;
  *(undefined1 *)(DAT_10026a80 + 0x92) = local_8;
  *(undefined1 *)(DAT_10026a80 + 0x93) = local_8;
  *(undefined *)(DAT_10026a80 + 0x94) = (&DAT_100279a0)[(short)uVar1];
  *(undefined1 *)(DAT_10026a84 + 0x92) = local_8;
  *(undefined1 *)(DAT_10026a84 + 0x93) = local_8;
  *(undefined *)(DAT_10026a84 + 0x94) = (&DAT_100279a0)[(short)uVar1];
  if (*(int *)(DAT_10026a80 + 0xa0) != 0) {
    *(undefined1 *)(*(int *)(DAT_10026a80 + 0xa0) + 0x92) = local_8;
    *(undefined1 *)(*(int *)(DAT_10026a80 + 0xa0) + 0x93) = local_8;
    *(undefined *)(*(int *)(DAT_10026a80 + 0xa0) + 0x94) = (&DAT_100279a0)[(short)uVar1];
  }
  if (*(int *)(DAT_10026a84 + 0xa0) != 0) {
    *(undefined1 *)(*(int *)(DAT_10026a84 + 0xa0) + 0x92) = local_8;
    *(undefined1 *)(*(int *)(DAT_10026a84 + 0xa0) + 0x93) = local_8;
    *(undefined *)(*(int *)(DAT_10026a84 + 0xa0) + 0x94) = (&DAT_100279a0)[(short)uVar1];
  }
  return 1;
}



/* ==== _SND_fn_bSetNextTransitionMPEG@8 @ 10009aee ==== 
 * signature: undefined4 __stdcall _SND_fn_bSetNextTransitionMPEG@8(undefined4 param_1, int param_2)
 * body: 10009aee-10009b82
 */

undefined4 _SND_fn_bSetNextTransitionMPEG_8(undefined4 param_1,int param_2)

{
  int iVar1;
  
                    /* 0x9aee  8  _SND_fn_bSetNextTransitionMPEG@8 */
  if (*(int *)(param_2 + 0x28) == 0) {
    iVar1 = FUN_10003858(*(uint **)(param_2 + 0x30),*(int *)(param_2 + 0x38));
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_2 + 0x18);
  }
  else {
    iVar1 = FUN_100036a9(param_2 + 0x30,*(undefined4 *)(param_2 + 0x40));
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_2 + 0x18);
  }
  return 1;
}



/* ==== _SND_fn_bDoTransitionWithFadeMPEG2@12 @ 10009b83 ==== 
 * signature: undefined4 __stdcall _SND_fn_bDoTransitionWithFadeMPEG2@12(undefined4 param_1, int param_2)
 * body: 10009b83-10009c96
 */

undefined4 _SND_fn_bDoTransitionWithFadeMPEG2_12(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c;
  
  iVar3 = DAT_10026a84;
                    /* 0x9b83  3  _SND_fn_bDoTransitionWithFadeMPEG2@12 */
  iVar2 = DAT_10026a80;
  if (DAT_10025eb0 != 0) {
    local_c = 64000;
    uVar4 = *(int *)(DAT_10026a80 + 0x58) - *(int *)(DAT_10026a80 + 0x54);
    if (*(int *)(DAT_10026a84 + 0x30) == 0) {
      bVar1 = true;
      if (uVar4 < 64000) {
        local_c = uVar4;
      }
    }
    else if (uVar4 < 64000) {
      if (uVar4 + *(int *)(DAT_10026a84 + 0x58) < 64000) {
        local_c = uVar4 + *(int *)(DAT_10026a84 + 0x58);
      }
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    *(undefined4 *)(DAT_10026a80 + 0x48) = 1;
    *(int *)(iVar2 + 0x50) = -(int)(0x10000 / (ulonglong)(longlong)(int)(local_c >> 5));
    *(uint *)(iVar2 + 0x4c) = -*(int *)(iVar2 + 0x50) * (local_c >> 5);
    if (bVar1) {
      *(uint *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x54) + local_c;
      _SND_fn_bSetNextTransitionMPEG_8(param_1,param_2);
      DAT_1002646c = 0;
    }
    else {
      DAT_1002646c = param_2;
      *(uint *)(iVar3 + 0x58) = local_c - uVar4;
    }
  }
  return 0;
}



/* ==== _SND_fn_bDoTransitionWithFadeMPEG@8 @ 10009c97 ==== 
 * signature: undefined __stdcall _SND_fn_bDoTransitionWithFadeMPEG@8(undefined4 param_1, int param_2)
 * body: 10009c97-10009caf
 */

void _SND_fn_bDoTransitionWithFadeMPEG_8(undefined4 param_1,int param_2)

{
                    /* 0x9c97  4  _SND_fn_bDoTransitionWithFadeMPEG@8 */
  _SND_fn_bDoTransitionWithFadeMPEG2_12(param_1,param_2);
  return;
}



/* ==== _SND_fn_vStopTransitionMPEG@4 @ 10009cb0 ==== 
 * signature: undefined __stdcall _SND_fn_vStopTransitionMPEG@4(void)
 * body: 10009cb0-10009cbb
 */

void _SND_fn_vStopTransitionMPEG_4(void)

{
                    /* 0x9cb0  32  _SND_fn_vStopTransitionMPEG@4 */
  FUN_10004db2();
  return;
}



/* ==== _SND_fn_vPauseTransitionMPEG@4 @ 10009cbc ==== 
 * signature: undefined __stdcall _SND_fn_vPauseTransitionMPEG@4(void)
 * body: 10009cbc-10009ce9
 */

void _SND_fn_vPauseTransitionMPEG_4(void)

{
                    /* 0x9cbc  24  _SND_fn_vPauseTransitionMPEG@4 */
  if ((DAT_10025eac == 0) && (DAT_10025eb0 != 0)) {
    FUN_1000632f(DAT_10025ea4);
    DAT_10025eac = 1;
  }
  return;
}



/* ==== _SND_fn_vResumeTransitionMPEG@4 @ 10009cea ==== 
 * signature: undefined __stdcall _SND_fn_vResumeTransitionMPEG@4(void)
 * body: 10009cea-10009d17
 */

void _SND_fn_vResumeTransitionMPEG_4(void)

{
                    /* 0x9cea  29  _SND_fn_vResumeTransitionMPEG@4 */
  if ((DAT_10025eac != 0) && (DAT_10025eb0 != 0)) {
    FUN_10006356(DAT_10025ea4);
    DAT_10025eac = 0;
  }
  return;
}



/* ==== _SND_fn_bCanFreeDataMPEG@0 @ 10009d18 ==== 
 * signature: undefined4 __stdcall _SND_fn_bCanFreeDataMPEG@0(void)
 * body: 10009d18-10009d1e
 */

undefined4 _SND_fn_bCanFreeDataMPEG_0(void)

{
                    /* 0x9d18  1  _SND_fn_bCanFreeDataMPEG@0 */
  return 0;
}



/* ==== _SND_fn_vReleaseDriverMPEG@0 @ 10009d1f ==== 
 * signature: undefined __stdcall _SND_fn_vReleaseDriverMPEG@0(void)
 * body: 10009d1f-10009d43
 */

void _SND_fn_vReleaseDriverMPEG_0(void)

{
                    /* 0x9d1f  25  _SND_fn_vReleaseDriverMPEG@0 */
  if ((DAT_10025eb0 != 0) && (DAT_10025ea8 == 0)) {
    DAT_10025ea8 = 1;
  }
  return;
}



/* ==== _SND_fn_vRestoreDriverMPEG@0 @ 10009d44 ==== 
 * signature: undefined __stdcall _SND_fn_vRestoreDriverMPEG@0(void)
 * body: 10009d44-10009d8f
 */

void _SND_fn_vRestoreDriverMPEG_0(void)

{
  int iVar1;
  
                    /* 0x9d44  27  _SND_fn_vRestoreDriverMPEG@0 */
  if ((DAT_10025eb0 != 0) && (DAT_10025ea8 != 0)) {
    iVar1 = FUN_100063b1(DAT_10025ea4);
    if ((iVar1 == -2) || (iVar1 == -1)) {
      DAT_10025eb0 = 0;
    }
    DAT_10025ea8 = 0;
  }
  return;
}



/* ==== _SND_fn_rGetPosMPEG@4 @ 10009d90 ==== 
 * signature: ulonglong __fastcall _SND_fn_rGetPosMPEG@4(undefined4 param_1, int param_2, int param_3)
 * body: 10009d90-10009e07
 */

ulonglong __fastcall _SND_fn_rGetPosMPEG_4(undefined4 param_1,int param_2,int param_3)

{
  ulonglong uVar1;
  
                    /* 0x9d90  20  _SND_fn_rGetPosMPEG@4 */
  if ((((DAT_10025eb0 == 0) || (param_3 == -1)) || (param_3 == 0)) ||
     ((*(int *)(param_3 + 0x30) == 0 && (param_2 = param_3, *(int *)(param_3 + 0x44) == 0)))) {
    uVar1 = CONCAT44(param_2,0xffffffff);
  }
  else {
    uVar1 = __ftol();
    if ((int)uVar1 < 1) {
      uVar1 = uVar1 & 0xffffffff00000000;
    }
  }
  return uVar1;
}



/* ==== _SND_fn_rGetLengthMPEG@4 @ 10009e08 ==== 
 * signature: undefined4 __stdcall _SND_fn_rGetLengthMPEG@4(int param_1)
 * body: 10009e08-10009e42
 */

undefined4 _SND_fn_rGetLengthMPEG_4(int param_1)

{
  undefined4 uVar1;
  
                    /* 0x9e08  19  _SND_fn_rGetLengthMPEG@4 */
  if (((param_1 == -1) || (param_1 == 0)) || (*(int *)(param_1 + 0x30) == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_10005a86(*(undefined4 *)(param_1 + 0x58),0xac44);
  }
  return uVar1;
}



/* ==== _SND_fn_vSynchroMPEG@0 @ 10009e43 ==== 
 * signature: undefined __stdcall _SND_fn_vSynchroMPEG@0(void)
 * body: 10009e43-10009e47
 */

void _SND_fn_vSynchroMPEG_0(void)

{
                    /* 0x9e43  33  _SND_fn_vSynchroMPEG@0 */
  return;
}



/* ==== _SND_fn_lCreateNewBufferExMPEG@16 @ 10009e48 ==== 
 * signature: undefined4 __stdcall _SND_fn_lCreateNewBufferExMPEG@16(void)
 * body: 10009e48-10009e51
 */

undefined4 _SND_fn_lCreateNewBufferExMPEG_16(void)

{
                    /* 0x9e48  14  _SND_fn_lCreateNewBufferExMPEG@16 */
  return 0xffffffff;
}



/* ==== _SND_fn_lGetPosBufferExMPEG@4 @ 10009e52 ==== 
 * signature: undefined4 __stdcall _SND_fn_lGetPosBufferExMPEG@4(void)
 * body: 10009e52-10009e5b
 */

undefined4 _SND_fn_lGetPosBufferExMPEG_4(void)

{
                    /* 0x9e52  15  _SND_fn_lGetPosBufferExMPEG@4 */
  return 0xffffffff;
}



/* ==== _SND_fn_lPushBufferExMPEG@8 @ 10009e5c ==== 
 * signature: undefined4 __stdcall _SND_fn_lPushBufferExMPEG@8(void)
 * body: 10009e5c-10009e65
 */

undefined4 _SND_fn_lPushBufferExMPEG_8(void)

{
                    /* 0x9e5c  18  _SND_fn_lPushBufferExMPEG@8 */
  return 0xffffffff;
}



/* ==== _SND_fn_vSetDefaultRollOffMPEG@4 @ 10009e66 ==== 
 * signature: undefined __stdcall _SND_fn_vSetDefaultRollOffMPEG@4(void)
 * body: 10009e66-10009e6c
 */

void _SND_fn_vSetDefaultRollOffMPEG_4(void)

{
                    /* 0x9e66  30  _SND_fn_vSetDefaultRollOffMPEG@4 */
  return;
}



/* ==== _SND_fn_bCheckVersionResourceMPEG@4 @ 10009e6d ==== 
 * signature: undefined4 __stdcall _SND_fn_bCheckVersionResourceMPEG@4(void)
 * body: 10009e6d-10009e78
 */

undefined4 _SND_fn_bCheckVersionResourceMPEG_4(void)

{
                    /* 0x9e6d  2  _SND_fn_bCheckVersionResourceMPEG@4 */
  return 1;
}



/* ==== FUN_10009e80 @ 10009e80 ==== 
 * signature: undefined __cdecl FUN_10009e80(undefined8 * param_1, undefined8 * param_2)
 * body: 10009e80-10009f52
 */

void __cdecl FUN_10009e80(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  uVar8 = param_1[7];
  uVar9 = *param_2;
  uVar10 = param_2[1];
  uVar11 = param_2[2];
  uVar12 = param_2[3];
  uVar13 = param_2[4];
  uVar14 = param_2[5];
  uVar15 = param_2[6];
  uVar16 = param_2[7];
  *param_1 = CONCAT26((short)((ulonglong)uVar1 >> 0x30) + (short)((ulonglong)uVar9 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar1 >> 0x20) + (short)((ulonglong)uVar9 >> 0x20)
                               ,CONCAT22((short)((ulonglong)uVar1 >> 0x10) +
                                         (short)((ulonglong)uVar9 >> 0x10),
                                         (short)uVar1 + (short)uVar9)));
  param_1[1] = CONCAT26((short)((ulonglong)uVar2 >> 0x30) + (short)((ulonglong)uVar10 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar2 >> 0x20) +
                                 (short)((ulonglong)uVar10 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar2 >> 0x10) +
                                          (short)((ulonglong)uVar10 >> 0x10),
                                          (short)uVar2 + (short)uVar10)));
  param_1[2] = CONCAT26((short)((ulonglong)uVar3 >> 0x30) + (short)((ulonglong)uVar11 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar3 >> 0x20) +
                                 (short)((ulonglong)uVar11 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar3 >> 0x10) +
                                          (short)((ulonglong)uVar11 >> 0x10),
                                          (short)uVar3 + (short)uVar11)));
  param_1[3] = CONCAT26((short)((ulonglong)uVar4 >> 0x30) + (short)((ulonglong)uVar12 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar4 >> 0x20) +
                                 (short)((ulonglong)uVar12 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar4 >> 0x10) +
                                          (short)((ulonglong)uVar12 >> 0x10),
                                          (short)uVar4 + (short)uVar12)));
  param_1[4] = CONCAT26((short)((ulonglong)uVar5 >> 0x30) + (short)((ulonglong)uVar13 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar5 >> 0x20) +
                                 (short)((ulonglong)uVar13 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar5 >> 0x10) +
                                          (short)((ulonglong)uVar13 >> 0x10),
                                          (short)uVar5 + (short)uVar13)));
  param_1[5] = CONCAT26((short)((ulonglong)uVar6 >> 0x30) + (short)((ulonglong)uVar14 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar6 >> 0x20) +
                                 (short)((ulonglong)uVar14 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar6 >> 0x10) +
                                          (short)((ulonglong)uVar14 >> 0x10),
                                          (short)uVar6 + (short)uVar14)));
  param_1[6] = CONCAT26((short)((ulonglong)uVar7 >> 0x30) + (short)((ulonglong)uVar15 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar7 >> 0x20) +
                                 (short)((ulonglong)uVar15 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar7 >> 0x10) +
                                          (short)((ulonglong)uVar15 >> 0x10),
                                          (short)uVar7 + (short)uVar15)));
  param_1[7] = CONCAT26((short)((ulonglong)uVar8 >> 0x30) + (short)((ulonglong)uVar16 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar8 >> 0x20) +
                                 (short)((ulonglong)uVar16 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar8 >> 0x10) +
                                          (short)((ulonglong)uVar16 >> 0x10),
                                          (short)uVar8 + (short)uVar16)));
  uVar1 = param_1[8];
  uVar2 = param_1[9];
  uVar3 = param_1[10];
  uVar4 = param_1[0xb];
  uVar5 = param_1[0xc];
  uVar6 = param_1[0xd];
  uVar7 = param_1[0xe];
  uVar8 = param_1[0xf];
  uVar9 = param_2[8];
  uVar10 = param_2[9];
  uVar11 = param_2[10];
  uVar12 = param_2[0xb];
  uVar13 = param_2[0xc];
  uVar14 = param_2[0xd];
  uVar15 = param_2[0xe];
  uVar16 = param_2[0xf];
  param_1[8] = CONCAT26((short)((ulonglong)uVar1 >> 0x30) + (short)((ulonglong)uVar9 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar1 >> 0x20) +
                                 (short)((ulonglong)uVar9 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar1 >> 0x10) +
                                          (short)((ulonglong)uVar9 >> 0x10),
                                          (short)uVar1 + (short)uVar9)));
  param_1[9] = CONCAT26((short)((ulonglong)uVar2 >> 0x30) + (short)((ulonglong)uVar10 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar2 >> 0x20) +
                                 (short)((ulonglong)uVar10 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar2 >> 0x10) +
                                          (short)((ulonglong)uVar10 >> 0x10),
                                          (short)uVar2 + (short)uVar10)));
  param_1[10] = CONCAT26((short)((ulonglong)uVar3 >> 0x30) + (short)((ulonglong)uVar11 >> 0x30),
                         CONCAT24((short)((ulonglong)uVar3 >> 0x20) +
                                  (short)((ulonglong)uVar11 >> 0x20),
                                  CONCAT22((short)((ulonglong)uVar3 >> 0x10) +
                                           (short)((ulonglong)uVar11 >> 0x10),
                                           (short)uVar3 + (short)uVar11)));
  param_1[0xb] = CONCAT26((short)((ulonglong)uVar4 >> 0x30) + (short)((ulonglong)uVar12 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar4 >> 0x20) +
                                   (short)((ulonglong)uVar12 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar4 >> 0x10) +
                                            (short)((ulonglong)uVar12 >> 0x10),
                                            (short)uVar4 + (short)uVar12)));
  param_1[0xc] = CONCAT26((short)((ulonglong)uVar5 >> 0x30) + (short)((ulonglong)uVar13 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar5 >> 0x20) +
                                   (short)((ulonglong)uVar13 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar5 >> 0x10) +
                                            (short)((ulonglong)uVar13 >> 0x10),
                                            (short)uVar5 + (short)uVar13)));
  param_1[0xd] = CONCAT26((short)((ulonglong)uVar6 >> 0x30) + (short)((ulonglong)uVar14 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar6 >> 0x20) +
                                   (short)((ulonglong)uVar14 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar6 >> 0x10) +
                                            (short)((ulonglong)uVar14 >> 0x10),
                                            (short)uVar6 + (short)uVar14)));
  param_1[0xe] = CONCAT26((short)((ulonglong)uVar7 >> 0x30) + (short)((ulonglong)uVar15 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar7 >> 0x20) +
                                   (short)((ulonglong)uVar15 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar7 >> 0x10) +
                                            (short)((ulonglong)uVar15 >> 0x10),
                                            (short)uVar7 + (short)uVar15)));
  param_1[0xf] = CONCAT26((short)((ulonglong)uVar8 >> 0x30) + (short)((ulonglong)uVar16 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar8 >> 0x20) +
                                   (short)((ulonglong)uVar16 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar8 >> 0x10) +
                                            (short)((ulonglong)uVar16 >> 0x10),
                                            (short)uVar8 + (short)uVar16)));
  return;
}



/* ==== FUN_10009f53 @ 10009f53 ==== 
 * signature: undefined __cdecl FUN_10009f53(undefined8 * param_1, undefined8 * param_2)
 * body: 10009f53-1000a025
 */

void __cdecl FUN_10009f53(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  uVar8 = param_1[7];
  uVar9 = *param_2;
  uVar10 = param_2[1];
  uVar11 = param_2[2];
  uVar12 = param_2[3];
  uVar13 = param_2[4];
  uVar14 = param_2[5];
  uVar15 = param_2[6];
  uVar16 = param_2[7];
  *param_1 = CONCAT26((short)((ulonglong)uVar1 >> 0x30) + (short)((ulonglong)uVar9 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar1 >> 0x20) + (short)((ulonglong)uVar9 >> 0x20)
                               ,CONCAT22((short)((ulonglong)uVar1 >> 0x10) +
                                         (short)((ulonglong)uVar9 >> 0x10),
                                         (short)uVar1 + (short)uVar9)));
  param_1[1] = CONCAT26((short)((ulonglong)uVar2 >> 0x30) + (short)((ulonglong)uVar10 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar2 >> 0x20) +
                                 (short)((ulonglong)uVar10 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar2 >> 0x10) +
                                          (short)((ulonglong)uVar10 >> 0x10),
                                          (short)uVar2 + (short)uVar10)));
  param_1[2] = CONCAT26((short)((ulonglong)uVar3 >> 0x30) + (short)((ulonglong)uVar11 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar3 >> 0x20) +
                                 (short)((ulonglong)uVar11 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar3 >> 0x10) +
                                          (short)((ulonglong)uVar11 >> 0x10),
                                          (short)uVar3 + (short)uVar11)));
  param_1[3] = CONCAT26((short)((ulonglong)uVar4 >> 0x30) + (short)((ulonglong)uVar12 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar4 >> 0x20) +
                                 (short)((ulonglong)uVar12 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar4 >> 0x10) +
                                          (short)((ulonglong)uVar12 >> 0x10),
                                          (short)uVar4 + (short)uVar12)));
  param_1[4] = CONCAT26((short)((ulonglong)uVar5 >> 0x30) + (short)((ulonglong)uVar13 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar5 >> 0x20) +
                                 (short)((ulonglong)uVar13 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar5 >> 0x10) +
                                          (short)((ulonglong)uVar13 >> 0x10),
                                          (short)uVar5 + (short)uVar13)));
  param_1[5] = CONCAT26((short)((ulonglong)uVar6 >> 0x30) + (short)((ulonglong)uVar14 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar6 >> 0x20) +
                                 (short)((ulonglong)uVar14 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar6 >> 0x10) +
                                          (short)((ulonglong)uVar14 >> 0x10),
                                          (short)uVar6 + (short)uVar14)));
  param_1[6] = CONCAT26((short)((ulonglong)uVar7 >> 0x30) + (short)((ulonglong)uVar15 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar7 >> 0x20) +
                                 (short)((ulonglong)uVar15 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar7 >> 0x10) +
                                          (short)((ulonglong)uVar15 >> 0x10),
                                          (short)uVar7 + (short)uVar15)));
  param_1[7] = CONCAT26((short)((ulonglong)uVar8 >> 0x30) + (short)((ulonglong)uVar16 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar8 >> 0x20) +
                                 (short)((ulonglong)uVar16 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar8 >> 0x10) +
                                          (short)((ulonglong)uVar16 >> 0x10),
                                          (short)uVar8 + (short)uVar16)));
  uVar1 = param_1[8];
  uVar2 = param_1[9];
  uVar3 = param_1[10];
  uVar4 = param_1[0xb];
  uVar5 = param_1[0xc];
  uVar6 = param_1[0xd];
  uVar7 = param_1[0xe];
  uVar8 = param_1[0xf];
  uVar9 = param_2[8];
  uVar10 = param_2[9];
  uVar11 = param_2[10];
  uVar12 = param_2[0xb];
  uVar13 = param_2[0xc];
  uVar14 = param_2[0xd];
  uVar15 = param_2[0xe];
  uVar16 = param_2[0xf];
  param_1[8] = CONCAT26((short)((ulonglong)uVar1 >> 0x30) - (short)((ulonglong)uVar9 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar1 >> 0x20) -
                                 (short)((ulonglong)uVar9 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar1 >> 0x10) -
                                          (short)((ulonglong)uVar9 >> 0x10),
                                          (short)uVar1 - (short)uVar9)));
  param_1[9] = CONCAT26((short)((ulonglong)uVar2 >> 0x30) - (short)((ulonglong)uVar10 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar2 >> 0x20) -
                                 (short)((ulonglong)uVar10 >> 0x20),
                                 CONCAT22((short)((ulonglong)uVar2 >> 0x10) -
                                          (short)((ulonglong)uVar10 >> 0x10),
                                          (short)uVar2 - (short)uVar10)));
  param_1[10] = CONCAT26((short)((ulonglong)uVar3 >> 0x30) - (short)((ulonglong)uVar11 >> 0x30),
                         CONCAT24((short)((ulonglong)uVar3 >> 0x20) -
                                  (short)((ulonglong)uVar11 >> 0x20),
                                  CONCAT22((short)((ulonglong)uVar3 >> 0x10) -
                                           (short)((ulonglong)uVar11 >> 0x10),
                                           (short)uVar3 - (short)uVar11)));
  param_1[0xb] = CONCAT26((short)((ulonglong)uVar4 >> 0x30) - (short)((ulonglong)uVar12 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar4 >> 0x20) -
                                   (short)((ulonglong)uVar12 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar4 >> 0x10) -
                                            (short)((ulonglong)uVar12 >> 0x10),
                                            (short)uVar4 - (short)uVar12)));
  param_1[0xc] = CONCAT26((short)((ulonglong)uVar5 >> 0x30) - (short)((ulonglong)uVar13 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar5 >> 0x20) -
                                   (short)((ulonglong)uVar13 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar5 >> 0x10) -
                                            (short)((ulonglong)uVar13 >> 0x10),
                                            (short)uVar5 - (short)uVar13)));
  param_1[0xd] = CONCAT26((short)((ulonglong)uVar6 >> 0x30) - (short)((ulonglong)uVar14 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar6 >> 0x20) -
                                   (short)((ulonglong)uVar14 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar6 >> 0x10) -
                                            (short)((ulonglong)uVar14 >> 0x10),
                                            (short)uVar6 - (short)uVar14)));
  param_1[0xe] = CONCAT26((short)((ulonglong)uVar7 >> 0x30) - (short)((ulonglong)uVar15 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar7 >> 0x20) -
                                   (short)((ulonglong)uVar15 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar7 >> 0x10) -
                                            (short)((ulonglong)uVar15 >> 0x10),
                                            (short)uVar7 - (short)uVar15)));
  param_1[0xf] = CONCAT26((short)((ulonglong)uVar8 >> 0x30) - (short)((ulonglong)uVar16 >> 0x30),
                          CONCAT24((short)((ulonglong)uVar8 >> 0x20) -
                                   (short)((ulonglong)uVar16 >> 0x20),
                                   CONCAT22((short)((ulonglong)uVar8 >> 0x10) -
                                            (short)((ulonglong)uVar16 >> 0x10),
                                            (short)uVar8 - (short)uVar16)));
  return;
}



/* ==== FUN_1000a026 @ 1000a026 ==== 
 * signature: undefined __cdecl FUN_1000a026(int param_1)
 * body: 1000a026-1000a08c
 */

void __cdecl FUN_1000a026(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar1 = *(undefined8 *)(param_1 + 0x40);
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  uVar3 = *(undefined8 *)(param_1 + 0x50);
  uVar4 = *(undefined8 *)(param_1 + 0x58);
  uVar5 = *(undefined8 *)(param_1 + 0x60);
  uVar6 = *(undefined8 *)(param_1 + 0x68);
  uVar7 = *(undefined8 *)(param_1 + 0x70);
  uVar8 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x40) =
       CONCAT26(-(short)((ulonglong)uVar1 >> 0x30),
                CONCAT24(-(short)((ulonglong)uVar1 >> 0x20),
                         CONCAT22(-(short)((ulonglong)uVar1 >> 0x10),-(short)uVar1)));
  *(ulonglong *)(param_1 + 0x48) =
       CONCAT26(-(short)((ulonglong)uVar2 >> 0x30),
                CONCAT24(-(short)((ulonglong)uVar2 >> 0x20),
                         CONCAT22(-(short)((ulonglong)uVar2 >> 0x10),-(short)uVar2)));
  *(ulonglong *)(param_1 + 0x50) =
       CONCAT26(-(short)((ulonglong)uVar3 >> 0x30),
                CONCAT24(-(short)((ulonglong)uVar3 >> 0x20),
                         CONCAT22(-(short)((ulonglong)uVar3 >> 0x10),-(short)uVar3)));
  *(ulonglong *)(param_1 + 0x58) =
       CONCAT26(-(short)((ulonglong)uVar4 >> 0x30),
                CONCAT24(-(short)((ulonglong)uVar4 >> 0x20),
                         CONCAT22(-(short)((ulonglong)uVar4 >> 0x10),-(short)uVar4)));
  *(ulonglong *)(param_1 + 0x60) =
       CONCAT26(-(short)((ulonglong)uVar5 >> 0x30),
                CONCAT24(-(short)((ulonglong)uVar5 >> 0x20),
                         CONCAT22(-(short)((ulonglong)uVar5 >> 0x10),-(short)uVar5)));
  *(ulonglong *)(param_1 + 0x68) =
       CONCAT26(-(short)((ulonglong)uVar6 >> 0x30),
                CONCAT24(-(short)((ulonglong)uVar6 >> 0x20),
                         CONCAT22(-(short)((ulonglong)uVar6 >> 0x10),-(short)uVar6)));
  *(ulonglong *)(param_1 + 0x70) =
       CONCAT26(-(short)((ulonglong)uVar7 >> 0x30),
                CONCAT24(-(short)((ulonglong)uVar7 >> 0x20),
                         CONCAT22(-(short)((ulonglong)uVar7 >> 0x10),-(short)uVar7)));
  *(ulonglong *)(param_1 + 0x78) =
       CONCAT26(-(short)((ulonglong)uVar8 >> 0x30),
                CONCAT24(-(short)((ulonglong)uVar8 >> 0x20),
                         CONCAT22(-(short)((ulonglong)uVar8 >> 0x10),-(short)uVar8)));
  return;
}



/* ==== FUN_1000a08d @ 1000a08d ==== 
 * signature: undefined8 __fastcall FUN_1000a08d(undefined4 param_1, undefined4 param_2, ulonglong * param_3, short * param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7, uint param_8, int param_9)
 * body: 1000a08d-1000a149
 */

undefined8 __fastcall
FUN_1000a08d(undefined4 param_1,undefined4 param_2,ulonglong *param_3,short *param_4,
            undefined2 param_5,undefined2 param_6,undefined4 param_7,uint param_8,int param_9)

{
  undefined4 in_EAX;
  short sVar1;
  short sVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  short sVar7;
  
  uVar5 = psllw(0x1000100010001,(ulonglong)param_8);
  uVar3 = *param_3 &
          CONCAT26((short)(uVar5 >> 0x30) + -1,
                   CONCAT24((short)(uVar5 >> 0x20) + -1,
                            CONCAT22((short)(uVar5 >> 0x10) + -1,(short)uVar5 + -1)));
  uVar4 = CONCAT44(CONCAT22(param_6,param_5),CONCAT22(param_6,param_5));
  uVar5 = *param_3 & uVar5;
  uVar6 = pmaddwd(CONCAT26(1,CONCAT24((short)(uVar3 >> 0x30),CONCAT22(1,(short)(uVar3 >> 0x20)))),
                  uVar4);
  uVar4 = pmaddwd(CONCAT44((int)(CONCAT26(1,(uint6)(ushort)(uVar3 >> 0x10) << 0x20) >> 0x20),
                           CONCAT22(1,(short)uVar3)),uVar4);
  sVar7 = -(ushort)((short)(uVar5 >> 0x10) == 0);
  uVar3 = (ulonglong)CONCAT24(sVar7,CONCAT22(sVar7,-(ushort)((short)uVar5 == 0))) &
          0xffffffff0000ffff & CONCAT44(param_7,param_7);
  sVar7 = (short)uVar4 - (short)uVar3;
  sVar1 = (short)((ulonglong)uVar4 >> 0x20) - (short)(uVar3 >> 0x20);
  sVar2 = (short)uVar6 - (-(ushort)((short)(uVar5 >> 0x20) == 0) & (ushort)param_7);
  *param_4 = sVar7;
  param_4[0x40] = sVar1;
  param_4[0x80] = sVar2;
  if (param_9 == 1) {
    param_4[0x20] = sVar7;
    param_4[0x60] = sVar1;
    param_4[0xa0] = sVar2;
  }
  return CONCAT44(param_2,in_EAX);
}



/* ==== FUN_1000a14a @ 1000a14a ==== 
 * signature: undefined8 __fastcall FUN_1000a14a(undefined4 param_1, undefined4 param_2, int param_3, undefined2 * param_4)
 * body: 1000a14a-1000a25d
 */

undefined8 __fastcall
FUN_1000a14a(undefined4 param_1,undefined4 param_2,int param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  iVar7 = 0;
  do {
    iVar17 = 0;
    iVar18 = 0;
    iVar15 = 0;
    iVar16 = 0;
    iVar13 = 0;
    iVar14 = 0;
    iVar11 = 0;
    iVar12 = 0;
    uVar10 = 0;
    uVar6 = DAT_10026470 + iVar7;
    uVar5 = DAT_10026470 + iVar7 + 0x60;
    iVar3 = iVar7 << 2;
    do {
      uVar5 = uVar5 & 0x3ff;
      uVar9 = *(undefined8 *)(param_3 + uVar6 * 2);
      iVar17 = iVar17 + (int)uVar10;
      iVar18 = iVar18 + (int)((ulonglong)uVar10 >> 0x20);
      uVar10 = *(undefined8 *)(param_3 + uVar5 * 2);
      uVar2 = *(undefined8 *)(param_3 + 8 + uVar6 * 2);
      uVar8 = pmaddwd(CONCAT44(CONCAT22((short)((ulonglong)uVar10 >> 0x10),
                                        (short)((ulonglong)uVar9 >> 0x10)),
                               CONCAT22((short)uVar10,(short)uVar9)),
                      *(undefined8 *)((int)&DAT_10026480 + iVar3));
      uVar9 = pmaddwd(CONCAT26((short)((ulonglong)uVar10 >> 0x30),
                               CONCAT24((short)((ulonglong)uVar9 >> 0x30),
                                        CONCAT22((short)((ulonglong)uVar10 >> 0x20),
                                                 (short)((ulonglong)uVar9 >> 0x20)))),
                      *(undefined8 *)((int)&DAT_10026488 + iVar3));
      uVar1 = *(undefined4 *)(param_3 + 8 + uVar5 * 2);
      iVar4 = iVar3 + 0x80;
      iVar11 = iVar11 + (int)uVar8;
      iVar12 = iVar12 + (int)((ulonglong)uVar8 >> 0x20);
      uVar8 = pmaddwd(CONCAT44(CONCAT22((short)((uint)uVar1 >> 0x10),
                                        (short)((ulonglong)uVar2 >> 0x10)),
                               CONCAT22((short)uVar1,(short)uVar2)),
                      *(undefined8 *)((int)&DAT_10026490 + iVar3));
      uVar10 = *(undefined8 *)(param_3 + 8 + uVar5 * 2);
      iVar13 = iVar13 + (int)uVar9;
      iVar14 = iVar14 + (int)((ulonglong)uVar9 >> 0x20);
      uVar5 = uVar5 + 0x80;
      uVar10 = pmaddwd(CONCAT26((short)((ulonglong)uVar10 >> 0x30),
                                CONCAT24((short)((ulonglong)uVar2 >> 0x30),
                                         CONCAT22((short)((ulonglong)uVar10 >> 0x20),
                                                  (short)((ulonglong)uVar2 >> 0x20)))),
                       *(undefined8 *)((int)&DAT_10026498 + iVar3));
      iVar15 = iVar15 + (int)uVar8;
      iVar16 = iVar16 + (int)((ulonglong)uVar8 >> 0x20);
      uVar6 = uVar6 + 0x80 & 0x3ff;
      iVar3 = iVar4;
    } while (iVar4 < 0x400);
    iVar7 = iVar7 + 8;
    *param_4 = (short)(iVar11 >> 0xe);
    param_4[2] = (short)(iVar12 >> 0xe);
    param_4[4] = (short)(iVar13 >> 0xe);
    param_4[6] = (short)(iVar14 >> 0xe);
    param_4[8] = (short)(iVar15 >> 0xe);
    param_4[10] = (short)(iVar16 >> 0xe);
    param_4[0xc] = (short)(iVar17 + (int)uVar10 >> 0xe);
    param_4[0xe] = (short)(iVar18 + (int)((ulonglong)uVar10 >> 0x20) >> 0xe);
    param_4 = param_4 + 0x10;
  } while (iVar7 != 0x20);
  return CONCAT44(param_2,in_EAX);
}



/* ==== FUN_1000a25e @ 1000a25e ==== 
 * signature: undefined8 __fastcall FUN_1000a25e(undefined4 param_1, undefined4 param_2, undefined8 * param_3, undefined8 * param_4, undefined8 * param_5, undefined8 * param_6, undefined8 * param_7, undefined8 * param_8)
 * body: 1000a25e-1000a7bf
 */

undefined8 __fastcall
FUN_1000a25e(undefined4 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8)

{
  undefined4 in_EAX;
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  short sVar11;
  short sVar12;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar13;
  short sVar14;
  undefined4 uVar15;
  short sVar19;
  short sVar20;
  short sVar21;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  short sVar22;
  short sVar23;
  short sVar26;
  short sVar27;
  short sVar29;
  short sVar30;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uVar28;
  undefined4 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar4;
  
  uVar10 = *param_3;
  uVar4 = param_3[7];
  uVar18 = param_3[3];
  uVar25 = param_3[4];
  sVar14 = (short)((ulonglong)uVar4 >> 0x30);
  sVar19 = (short)((ulonglong)uVar10 >> 0x10);
  sVar26 = (short)((ulonglong)uVar4 >> 0x20);
  sVar20 = (short)((ulonglong)uVar10 >> 0x20);
  sVar21 = (short)((ulonglong)uVar10 >> 0x30);
  sVar27 = (short)((ulonglong)uVar4 >> 0x10);
  *param_4 = CONCAT26(sVar21 - (short)uVar4,
                      CONCAT24(sVar20 - sVar27,CONCAT22(sVar19 - sVar26,(short)uVar10 - sVar14)));
  sVar14 = (short)uVar10 + sVar14;
  sVar19 = sVar19 + sVar26;
  sVar20 = sVar20 + sVar27;
  sVar21 = sVar21 + (short)uVar4;
  sVar22 = (short)((ulonglong)uVar25 >> 0x30);
  sVar26 = (short)((ulonglong)uVar18 >> 0x10);
  sVar30 = (short)((ulonglong)uVar25 >> 0x20);
  sVar27 = (short)((ulonglong)uVar18 >> 0x20);
  sVar29 = (short)((ulonglong)uVar18 >> 0x30);
  sVar23 = (short)((ulonglong)uVar25 >> 0x10);
  param_4[3] = CONCAT26(sVar29 - (short)uVar25,
                        CONCAT24(sVar27 - sVar23,CONCAT22(sVar26 - sVar30,(short)uVar18 - sVar22)));
  sVar22 = (short)uVar18 + sVar22;
  sVar26 = sVar26 + sVar30;
  sVar27 = sVar27 + sVar23;
  sVar29 = sVar29 + (short)uVar25;
  uVar10 = param_3[6];
  uVar4 = param_3[1];
  uVar18 = param_3[2];
  uVar25 = param_3[5];
  param_4[4] = CONCAT26(sVar22 + sVar21,
                        CONCAT24(sVar26 + sVar20,CONCAT22(sVar27 + sVar19,sVar29 + sVar14)));
  param_4[6] = CONCAT26(sVar21 - sVar22,
                        CONCAT24(sVar20 - sVar26,CONCAT22(sVar19 - sVar27,sVar14 - sVar29)));
  sVar14 = (short)((ulonglong)uVar10 >> 0x30);
  sVar19 = (short)((ulonglong)uVar4 >> 0x10);
  sVar26 = (short)((ulonglong)uVar10 >> 0x20);
  sVar20 = (short)((ulonglong)uVar4 >> 0x20);
  sVar21 = (short)((ulonglong)uVar4 >> 0x30);
  sVar27 = (short)((ulonglong)uVar10 >> 0x10);
  param_4[1] = CONCAT26(sVar21 - (short)uVar10,
                        CONCAT24(sVar20 - sVar27,CONCAT22(sVar19 - sVar26,(short)uVar4 - sVar14)));
  sVar23 = (short)((ulonglong)uVar25 >> 0x30);
  sVar29 = (short)((ulonglong)uVar18 >> 0x10);
  sVar11 = (short)((ulonglong)uVar25 >> 0x20);
  sVar22 = (short)((ulonglong)uVar18 >> 0x20);
  sVar30 = (short)((ulonglong)uVar18 >> 0x30);
  sVar12 = (short)((ulonglong)uVar25 >> 0x10);
  sVar14 = (short)uVar4 + sVar14;
  sVar19 = sVar19 + sVar26;
  sVar20 = sVar20 + sVar27;
  sVar21 = sVar21 + (short)uVar10;
  param_4[2] = CONCAT26(sVar30 - (short)uVar25,
                        CONCAT24(sVar22 - sVar12,CONCAT22(sVar29 - sVar11,(short)uVar18 - sVar23)));
  sVar23 = (short)uVar18 + sVar23;
  sVar29 = sVar29 + sVar11;
  sVar22 = sVar22 + sVar12;
  sVar30 = sVar30 + (short)uVar25;
  uVar5 = CONCAT22(sVar22 + sVar19,sVar30 + sVar14);
  param_4[7] = CONCAT26(sVar21 - sVar23,
                        CONCAT24(sVar20 - sVar29,CONCAT22(sVar19 - sVar22,sVar14 - sVar30)));
  uVar3 = (undefined4)param_4[4];
  uVar4 = CONCAT44(uVar3,uVar3);
  uVar3 = (undefined4)((ulonglong)param_4[4] >> 0x20);
  uVar18 = CONCAT44(uVar3,uVar3);
  uVar25 = CONCAT44(uVar5,uVar5);
  uVar3 = (undefined4)(CONCAT26(sVar23 + sVar21,CONCAT24(sVar29 + sVar20,uVar5)) >> 0x20);
  uVar33 = CONCAT44(uVar3,uVar3);
  uVar8 = pmaddwd(*param_5,uVar4);
  uVar16 = pmaddwd(param_5[1],uVar18);
  uVar24 = pmaddwd(param_5[2],uVar25);
  uVar32 = pmaddwd(param_5[3],uVar33);
  uVar9 = pmaddwd(param_5[4],uVar4);
  uVar17 = pmaddwd(param_5[5],uVar18);
  uVar10 = param_5[6];
  *(uint *)(param_3 + 4) =
       CONCAT22((short)((int)((ulonglong)uVar32 >> 0x20) +
                        (int)((ulonglong)uVar24 >> 0x20) +
                        (int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) >> 0xe),
                (short)((int)uVar32 + (int)uVar24 + (int)uVar16 + (int)uVar8 >> 0xe));
  uVar24 = pmaddwd(uVar10,uVar25);
  uVar8 = pmaddwd(param_5[7],uVar33);
  uVar10 = pmaddwd(param_5[8],uVar4);
  uVar16 = pmaddwd(param_5[9],uVar18);
  *(uint *)((int)param_3 + 0x24) =
       CONCAT22((short)((int)((ulonglong)uVar24 >> 0x20) +
                        (int)((ulonglong)uVar8 >> 0x20) +
                        (int)((ulonglong)uVar17 >> 0x20) + (int)((ulonglong)uVar9 >> 0x20) >> 0xe),
                (short)((int)uVar24 + (int)uVar8 + (int)uVar17 + (int)uVar9 >> 0xe));
  uVar9 = pmaddwd(param_5[10],uVar25);
  uVar17 = pmaddwd(param_5[0xb],uVar33);
  uVar8 = pmaddwd(param_5[0xc],uVar4);
  uVar18 = pmaddwd(param_5[0xd],uVar18);
  *(uint *)(param_3 + 5) =
       CONCAT22((short)((int)((ulonglong)uVar17 >> 0x20) +
                        (int)((ulonglong)uVar9 >> 0x20) +
                        (int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar10 >> 0x20) >> 0xe),
                (short)((int)uVar17 + (int)uVar9 + (int)uVar16 + (int)uVar10 >> 0xe));
  uVar25 = pmaddwd(param_5[0xe],uVar25);
  uVar33 = pmaddwd(param_5[0xf],uVar33);
  uVar10 = param_4[6];
  uVar4 = param_4[7];
  *(uint *)((int)param_3 + 0x2c) =
       CONCAT22((short)((int)((ulonglong)uVar33 >> 0x20) +
                        (int)((ulonglong)uVar25 >> 0x20) +
                        (int)((ulonglong)uVar18 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) >> 0xe),
                (short)((int)uVar33 + (int)uVar25 + (int)uVar18 + (int)uVar8 >> 0xe));
  uVar3 = (undefined4)uVar10;
  uVar18 = CONCAT44(uVar3,uVar3);
  uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar10 = CONCAT44(uVar3,uVar3);
  uVar3 = (undefined4)uVar4;
  uVar25 = CONCAT44(uVar3,uVar3);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar4 = CONCAT44(uVar3,uVar3);
  uVar33 = pmaddwd(*param_6,uVar18);
  uVar9 = pmaddwd(param_6[1],uVar10);
  uVar17 = pmaddwd(param_6[2],uVar25);
  uVar24 = pmaddwd(param_6[3],uVar4);
  uVar8 = pmaddwd(param_6[4],uVar18);
  uVar16 = pmaddwd(param_6[5],uVar10);
  *(uint *)(param_3 + 6) =
       CONCAT22((short)((int)((ulonglong)uVar24 >> 0x20) +
                        (int)((ulonglong)uVar17 >> 0x20) +
                        (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar33 >> 0x20) >> 0xe),
                (short)((int)uVar24 + (int)uVar17 + (int)uVar9 + (int)uVar33 >> 0xe));
  uVar17 = pmaddwd(param_6[6],uVar25);
  uVar24 = pmaddwd(param_6[7],uVar4);
  uVar33 = pmaddwd(param_6[8],uVar18);
  uVar9 = pmaddwd(param_6[9],uVar10);
  *(uint *)((int)param_3 + 0x34) =
       CONCAT22((short)((int)((ulonglong)uVar24 >> 0x20) +
                        (int)((ulonglong)uVar17 >> 0x20) +
                        (int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) >> 0xe),
                (short)((int)uVar24 + (int)uVar17 + (int)uVar16 + (int)uVar8 >> 0xe));
  uVar17 = pmaddwd(param_6[10],uVar25);
  uVar24 = pmaddwd(param_6[0xb],uVar4);
  uVar8 = pmaddwd(param_6[0xc],uVar18);
  uVar16 = pmaddwd(param_6[0xd],uVar10);
  *(uint *)(param_3 + 7) =
       CONCAT22((short)((int)((ulonglong)uVar24 >> 0x20) +
                        (int)((ulonglong)uVar17 >> 0x20) +
                        (int)((ulonglong)uVar9 >> 0x20) + (int)((ulonglong)uVar33 >> 0x20) >> 0xe),
                (short)((int)uVar24 + (int)uVar17 + (int)uVar9 + (int)uVar33 >> 0xe));
  uVar33 = pmaddwd(param_6[0xe],uVar25);
  uVar9 = pmaddwd(param_6[0xf],uVar4);
  uVar10 = *param_4;
  uVar4 = param_4[1];
  uVar18 = param_4[2];
  iVar1 = 0x10;
  uVar25 = param_4[3];
  *(uint *)((int)param_3 + 0x3c) =
       CONCAT22((short)((int)((ulonglong)uVar9 >> 0x20) +
                        (int)((ulonglong)uVar33 >> 0x20) +
                        (int)((ulonglong)uVar16 >> 0x20) + (int)((ulonglong)uVar8 >> 0x20) >> 0xe),
                (short)((int)uVar9 + (int)uVar33 + (int)uVar16 + (int)uVar8 >> 0xe));
  puVar2 = param_3;
  do {
    uVar8 = pmaddwd(param_7[1],uVar4);
    uVar33 = pmaddwd(*param_7,uVar10);
    uVar9 = pmaddwd(param_7[2],uVar18);
    uVar16 = pmaddwd(param_7[3],uVar25);
    param_7 = param_7 + 4;
    *(short *)puVar2 =
         (short)((int)((ulonglong)uVar16 >> 0x20) +
                 (int)((ulonglong)uVar9 >> 0x20) +
                 (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar33 >> 0x20) +
                 (int)uVar16 + (int)uVar9 + (int)uVar8 + (int)uVar33 >> 0xe);
    iVar1 = iVar1 + -1;
    puVar2 = (undefined8 *)((int)puVar2 + 2);
  } while (iVar1 != 0);
  uVar10 = param_3[4];
  uVar4 = *param_3;
  uVar18 = param_3[6];
  uVar25 = param_3[1];
  *param_4 = CONCAT44(CONCAT22((short)((ulonglong)uVar4 >> 0x10),(short)uVar18),
                      CONCAT22((short)uVar4,(short)uVar10));
  param_4[1] = CONCAT26((short)((ulonglong)uVar4 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar18 >> 0x10),
                                 CONCAT22((short)((ulonglong)uVar4 >> 0x20),
                                          (short)((ulonglong)uVar10 >> 0x10))));
  param_4[2] = CONCAT44(CONCAT22((short)((ulonglong)uVar25 >> 0x10),
                                 (short)((ulonglong)uVar18 >> 0x20)),
                        CONCAT22((short)uVar25,(short)((ulonglong)uVar10 >> 0x20)));
  uVar4 = param_3[5];
  uVar33 = param_3[2];
  uVar8 = param_3[7];
  uVar9 = param_3[3];
  param_4[3] = CONCAT26((short)((ulonglong)uVar25 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar18 >> 0x30),
                                 CONCAT22((short)((ulonglong)uVar25 >> 0x20),
                                          (short)((ulonglong)uVar10 >> 0x30))));
  param_4[4] = CONCAT44(CONCAT22((short)((ulonglong)uVar33 >> 0x10),(short)uVar8),
                        CONCAT22((short)uVar33,(short)uVar4));
  param_4[5] = CONCAT26((short)((ulonglong)uVar33 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar8 >> 0x10),
                                 CONCAT22((short)((ulonglong)uVar33 >> 0x20),
                                          (short)((ulonglong)uVar4 >> 0x10))));
  uVar5 = (undefined4)*param_4;
  param_4[6] = CONCAT44(CONCAT22((short)((ulonglong)uVar9 >> 0x10),(short)((ulonglong)uVar8 >> 0x20)
                                ),CONCAT22((short)uVar9,(short)((ulonglong)uVar4 >> 0x20)));
  uVar3 = (undefined4)((ulonglong)*param_4 >> 0x20);
  param_4[7] = CONCAT26((short)((ulonglong)uVar9 >> 0x30),
                        CONCAT24((short)((ulonglong)uVar8 >> 0x30),
                                 CONCAT22((short)((ulonglong)uVar9 >> 0x20),
                                          (short)((ulonglong)uVar4 >> 0x30))));
  uVar6 = (undefined4)((ulonglong)param_4[1] >> 0x20);
  uVar7 = (undefined4)param_4[1];
  uVar13 = (undefined4)((ulonglong)param_4[2] >> 0x20);
  uVar28 = (undefined4)((ulonglong)param_4[3] >> 0x20);
  uVar15 = (undefined4)param_4[2];
  uVar31 = (undefined4)param_4[3];
  param_4[0xf] = CONCAT44((int)(CONCAT44(uVar5,uVar5) >> 0x10),(int)(CONCAT44(uVar3,uVar3) >> 0x10))
  ;
  param_4[0xe] = CONCAT44((int)(CONCAT44(uVar7,uVar7) >> 0x10),(int)(CONCAT44(uVar6,uVar6) >> 0x10))
  ;
  param_4[0xd] = CONCAT44((int)(CONCAT44(uVar15,uVar15) >> 0x10),
                          (int)(CONCAT44(uVar13,uVar13) >> 0x10));
  uVar3 = (undefined4)((ulonglong)param_4[4] >> 0x20);
  param_4[0xc] = CONCAT44((int)(CONCAT44(uVar31,uVar31) >> 0x10),
                          (int)(CONCAT44(uVar28,uVar28) >> 0x10));
  uVar5 = (undefined4)param_4[4];
  uVar6 = (undefined4)((ulonglong)param_4[5] >> 0x20);
  uVar7 = (undefined4)param_4[5];
  uVar13 = (undefined4)((ulonglong)param_4[6] >> 0x20);
  uVar28 = (undefined4)((ulonglong)param_4[7] >> 0x20);
  uVar15 = (undefined4)param_4[6];
  uVar31 = (undefined4)param_4[7];
  uVar10 = param_4[1];
  param_4[0xb] = CONCAT44((int)(CONCAT44(uVar5,uVar5) >> 0x10),(int)(CONCAT44(uVar3,uVar3) >> 0x10))
  ;
  uVar4 = param_4[3];
  param_4[10] = CONCAT44((int)(CONCAT44(uVar7,uVar7) >> 0x10),(int)(CONCAT44(uVar6,uVar6) >> 0x10));
  param_4[9] = CONCAT44((int)(CONCAT44(uVar15,uVar15) >> 0x10),
                        (int)(CONCAT44(uVar13,uVar13) >> 0x10));
  param_4[8] = CONCAT44((int)(CONCAT44(uVar31,uVar31) >> 0x10),
                        (int)(CONCAT44(uVar28,uVar28) >> 0x10));
  uVar18 = param_4[2];
  param_8[0xc] = *param_4;
  param_8[0xd] = uVar10;
  param_8[0xe] = uVar18;
  param_8[0xf] = uVar4;
  uVar10 = *(undefined8 *)((int)param_4 + 0x66);
  uVar4 = *(undefined8 *)((int)param_4 + 0x6e);
  uVar18 = *(undefined8 *)((int)param_4 + 0x76);
  param_8[8] = *(undefined8 *)((int)param_4 + 0x5e);
  param_8[9] = uVar10;
  param_8[10] = uVar4;
  param_8[0xb] = uVar18;
  uVar10 = param_4[4];
  uVar4 = param_4[5];
  uVar18 = param_4[8];
  *param_8 = CONCAT26(-(short)((ulonglong)uVar10 >> 0x30),
                      CONCAT24(-(short)((ulonglong)uVar10 >> 0x20),
                               CONCAT22(-(short)((ulonglong)uVar10 >> 0x10),-(short)uVar10)));
  uVar10 = param_4[9];
  uVar25 = param_4[6];
  param_8[1] = CONCAT26(-(short)((ulonglong)uVar4 >> 0x30),
                        CONCAT24(-(short)((ulonglong)uVar4 >> 0x20),
                                 CONCAT22(-(short)((ulonglong)uVar4 >> 0x10),-(short)uVar4)));
  uVar4 = param_4[7];
  uVar33 = param_4[10];
  param_8[2] = CONCAT26(-(short)((ulonglong)uVar25 >> 0x30),
                        CONCAT24(-(short)((ulonglong)uVar25 >> 0x20),
                                 CONCAT22(-(short)((ulonglong)uVar25 >> 0x10),-(short)uVar25)));
  uVar25 = param_4[0xb];
  param_8[3] = CONCAT26(-(short)((ulonglong)uVar4 >> 0x30),
                        CONCAT24(-(short)((ulonglong)uVar4 >> 0x20),
                                 CONCAT22(-(short)((ulonglong)uVar4 >> 0x10),-(short)uVar4)));
  *(undefined2 *)(param_8 + 4) = 0;
  *(undefined8 *)((int)param_8 + 0x22) = uVar18;
  *(undefined8 *)((int)param_8 + 0x2a) = uVar10;
  *(undefined8 *)((int)param_8 + 0x32) = uVar33;
  *(undefined8 *)((int)param_8 + 0x3a) = uVar25;
  return CONCAT44(param_2,in_EAX);
}



/* ==== FUN_1000a7c0 @ 1000a7c0 ==== 
 * signature: undefined8 __fastcall FUN_1000a7c0(undefined4 param_1, undefined4 param_2, uint param_3, ushort * param_4, uint * param_5)
 * body: 1000a7c0-1000a89e
 */

undefined8 __fastcall
FUN_1000a7c0(undefined4 param_1,undefined4 param_2,uint param_3,ushort *param_4,uint *param_5)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 in_EAX;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar6 = *(ulonglong *)(param_5 + 2);
  iVar4 = *param_5 - param_3;
  if ((int)param_3 <= (int)*param_5) {
    uVar1 = *(uint *)(&DAT_10021880 + param_3 * 4);
    *(char *)param_5 = (char)iVar4;
    param_5[4] = 0;
    *param_4 = (ushort)(uVar6 >> (ulonglong)uVar1);
    *(ulonglong *)(param_5 + 2) = uVar6 << (ulonglong)param_3;
    return CONCAT44(param_2,in_EAX);
  }
  uVar7 = (ulonglong)*(uint *)(&DAT_10021880 + param_3 * 4);
  puVar2 = (uint *)param_5[5];
  uVar5 = iVar4 + 0x40;
  param_5[5] = (uint)(puVar2 + 2);
  uVar1 = *puVar2;
  uVar3 = puVar2[1];
  if (((int)param_5[1] <= (int)(puVar2 + 2)) && (FUN_1000139c((int)param_5), param_5[4] == 1)) {
    return CONCAT44(param_2,in_EAX);
  }
  param_5[4] = 0;
  uVar8 = CONCAT44(uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18,
                   uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18);
  *param_5 = uVar5;
  uVar1 = *(uint *)(&DAT_10021880 + uVar5 * 4);
  *param_4 = (ushort)(uVar6 >> uVar7) | (ushort)(uVar8 >> (ulonglong)uVar5);
  *(ulonglong *)(param_5 + 2) = uVar8 << (ulonglong)uVar1;
  return CONCAT44(param_2,in_EAX);
}



/* ==== FUN_1000a8d0 @ 1000a8d0 ==== 
 * signature: undefined __stdcall FUN_1000a8d0(void)
 * body: 1000a8d0-1000a8e3
 */

void FUN_1000a8d0(void)

{
  float10 in_ST0;
  double dVar1;
  
  dVar1 = (double)in_ST0;
  FUN_1000b8c8(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
  FUN_1000a8ed(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
  return;
}



/* ==== FUN_1000a8e4 @ 1000a8e4 ==== 
 * signature: uint __thiscall FUN_1000a8e4(void * this, int param_1, uint param_2)
 * body: 1000a8e4-1000a8ec
 */

uint __thiscall FUN_1000a8e4(void *this,int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint extraout_EAX;
  undefined1 in_ZF;
  ushort in_FPUControlWord;
  unkbyte10 extraout_ST0;
  undefined4 unaff_retaddr;
  
  uVar1 = __fload_withFB(this,(int)&param_1);
  if (!(bool)in_ZF) {
    if ((param_2 & 0x7ff00000) == 0) {
      if (((param_2 & 0xfffff) == 0) && (param_1 == 0)) {
        uVar1 = 2;
        goto LAB_1000a97d;
      }
    }
    else if ((param_2 & 0x80000000) != 0) goto LAB_1000a94c;
    log2(extraout_ST0);
    uVar2 = param_2;
LAB_1000a91a:
    if (DAT_10025ebc != 0) {
      return uVar2;
    }
    uVar1 = __math_exit(s_log10_10021980,0x1b,unaff_retaddr,param_1,param_2);
    return uVar1;
  }
  if (((uVar1 & 0xfffff) != 0) || (param_1 != 0)) {
    uVar1 = FUN_1000b86c();
    goto LAB_1000a97d;
  }
  uVar2 = 0;
  if ((uVar1 & 0x80000000) == 0) goto LAB_1000a91a;
LAB_1000a94c:
  uVar1 = 1;
LAB_1000a97d:
  if (DAT_10025ebc != 0) {
    return uVar1;
  }
  __startOneArgErrorHandling(s_log10_10021980,0x1b,in_FPUControlWord,unaff_retaddr,param_1,param_2);
  return extraout_EAX;
}



/* ==== FUN_1000a8ed @ 1000a8ed ==== 
 * signature: uint __cdecl FUN_1000a8ed(int param_1, uint param_2)
 * body: 1000a8ed-1000a99b
 */

uint __cdecl FUN_1000a8ed(int param_1,uint param_2)

{
  uint in_EAX;
  uint uVar1;
  uint extraout_EAX;
  bool in_ZF;
  ushort in_FPUControlWord;
  unkbyte10 in_ST0;
  undefined4 unaff_retaddr;
  
  if (!in_ZF) {
    if ((param_2 & 0x7ff00000) == 0) {
      if (((param_2 & 0xfffff) == 0) && (param_1 == 0)) {
        uVar1 = 2;
        goto LAB_1000a97d;
      }
    }
    else if ((param_2 & 0x80000000) != 0) goto LAB_1000a94c;
    log2(in_ST0);
    uVar1 = param_2;
LAB_1000a91a:
    if (DAT_10025ebc != 0) {
      return uVar1;
    }
    uVar1 = __math_exit(s_log10_10021980,0x1b,unaff_retaddr,param_1,param_2);
    return uVar1;
  }
  if (((in_EAX & 0xfffff) != 0) || (param_1 != 0)) {
    uVar1 = FUN_1000b86c();
    goto LAB_1000a97d;
  }
  uVar1 = 0;
  if ((in_EAX & 0x80000000) == 0) goto LAB_1000a91a;
LAB_1000a94c:
  uVar1 = 1;
LAB_1000a97d:
  if (DAT_10025ebc != 0) {
    return uVar1;
  }
  __startOneArgErrorHandling(s_log10_10021980,0x1b,in_FPUControlWord,unaff_retaddr,param_1,param_2);
  return extraout_EAX;
}



/* ==== FUN_1000a9a0 @ 1000a9a0 ==== 
 * signature: undefined __stdcall FUN_1000a9a0(void)
 * body: 1000a9a0-1000a9b3
 */

void FUN_1000a9a0(void)

{
  float10 in_ST0;
  double dVar1;
  
  dVar1 = (double)in_ST0;
  FUN_1000b8c8(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
  FUN_1000a9bd(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  return;
}



/* ==== FUN_1000a9b4 @ 1000a9b4 ==== 
 * signature: uint __thiscall FUN_1000a9b4(void * this, int param_1)
 * body: 1000a9b4-1000a9bc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_1000a9b4(void *this,int param_1)

{
  uint uVar1;
  uint extraout_EAX;
  undefined1 in_ZF;
  ushort in_FPUControlWord;
  ushort in_FPUStatusWord;
  unkbyte10 extraout_ST0;
  float10 fVar2;
  undefined4 unaff_retaddr;
  undefined4 in_stack_00000008;
  
  uVar1 = __fload_withFB(this,(int)&param_1);
  if ((bool)in_ZF) {
    if (((uVar1 & 0xfffff) == 0) && (param_1 == 0)) {
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_1000b86c();
    }
    if (DAT_10025ebc == 0) {
      __startOneArgErrorHandling
                (&DAT_10021990,0x12,in_FPUControlWord,unaff_retaddr,param_1,in_stack_00000008);
      return extraout_EAX;
    }
  }
  else {
    fVar2 = (float10)fcos(extraout_ST0);
    uVar1 = CONCAT22((short)(uVar1 >> 0x10),in_FPUStatusWord);
    if ((in_FPUStatusWord & 0x400) != 0) {
      do {
        fVar2 = fVar2 - ROUND(fVar2 / _DAT_1001c20a) * _DAT_1001c20a;
        uVar1 = CONCAT22((short)(uVar1 >> 0x10),in_FPUStatusWord);
      } while ((in_FPUStatusWord & 0x400) != 0);
      fcos(fVar2);
    }
    if (DAT_10025ebc == 0) {
      uVar1 = __math_exit(&DAT_10021990,0x12,unaff_retaddr,param_1,in_stack_00000008);
      return uVar1;
    }
  }
  return uVar1;
}



/* ==== FUN_1000a9bd @ 1000a9bd ==== 
 * signature: uint __cdecl FUN_1000a9bd(int param_1, undefined4 param_2)
 * body: 1000a9bd-1000aa4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_1000a9bd(int param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  uint extraout_EAX;
  bool in_ZF;
  ushort in_FPUControlWord;
  ushort in_FPUStatusWord;
  unkbyte10 in_ST0;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  if (in_ZF) {
    if (((in_EAX & 0xfffff) == 0) && (param_1 == 0)) {
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_1000b86c();
    }
    if (DAT_10025ebc == 0) {
      __startOneArgErrorHandling(&DAT_10021990,0x12,in_FPUControlWord,unaff_retaddr,param_1,param_2)
      ;
      return extraout_EAX;
    }
  }
  else {
    fVar2 = (float10)fcos(in_ST0);
    uVar1 = CONCAT22((short)(in_EAX >> 0x10),in_FPUStatusWord);
    if ((in_FPUStatusWord & 0x400) != 0) {
      do {
        fVar2 = fVar2 - ROUND(fVar2 / _DAT_1001c20a) * _DAT_1001c20a;
        uVar1 = CONCAT22((short)(uVar1 >> 0x10),in_FPUStatusWord);
      } while ((in_FPUStatusWord & 0x400) != 0);
      fcos(fVar2);
    }
    if (DAT_10025ebc == 0) {
      uVar1 = __math_exit(&DAT_10021990,0x12,unaff_retaddr,param_1,param_2);
      return uVar1;
    }
  }
  return uVar1;
}



/* ==== FUN_1000aa50 @ 1000aa50 ==== 
 * signature: undefined __stdcall FUN_1000aa50(void)
 * body: 1000aa50-1000aa63
 */

void FUN_1000aa50(void)

{
  float10 in_ST0;
  double dVar1;
  
  dVar1 = (double)in_ST0;
  FUN_1000b8c8(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
  FUN_1000aa6d(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  return;
}



/* ==== FUN_1000aa64 @ 1000aa64 ==== 
 * signature: undefined __thiscall FUN_1000aa64(void * this, int param_1)
 * body: 1000aa64-1000aa6c
 */

void __thiscall FUN_1000aa64(void *this,int param_1)

{
  uint uVar1;
  undefined1 in_ZF;
  ushort in_FPUControlWord;
  unkbyte10 extraout_ST0;
  undefined4 unaff_retaddr;
  undefined4 in_stack_00000008;
  
  uVar1 = __fload_withFB(this,(int)&param_1);
  if ((bool)in_ZF) {
    if (((uVar1 & 0xfffff) != 0) || (param_1 != 0)) {
      FUN_1000b86c();
      if (DAT_10025ebc != 0) {
        return;
      }
      __startOneArgErrorHandling
                (&DAT_100219a0,0xf,in_FPUControlWord,unaff_retaddr,param_1,in_stack_00000008);
      return;
    }
  }
  else {
    fpatan(extraout_ST0,(float10)1);
  }
  if (DAT_10025ebc != 0) {
    return;
  }
  __math_exit(&DAT_100219a0,0xf,unaff_retaddr,param_1,in_stack_00000008);
  return;
}



/* ==== FUN_1000aa6d @ 1000aa6d ==== 
 * signature: undefined __cdecl FUN_1000aa6d(int param_1, undefined4 param_2)
 * body: 1000aa6d-1000aaca;1000aad0-1000aaee;1000b8de-1000b8ea
 */

void __cdecl FUN_1000aa6d(int param_1,undefined4 param_2)

{
  uint in_EAX;
  bool in_ZF;
  ushort in_FPUControlWord;
  unkbyte10 in_ST0;
  undefined4 unaff_retaddr;
  
  if (in_ZF) {
    if (((in_EAX & 0xfffff) != 0) || (param_1 != 0)) {
      FUN_1000b86c();
      if (DAT_10025ebc != 0) {
        return;
      }
      __startOneArgErrorHandling(&DAT_100219a0,0xf,in_FPUControlWord,unaff_retaddr,param_1,param_2);
      return;
    }
  }
  else {
    fpatan(in_ST0,(float10)1);
  }
  if (DAT_10025ebc != 0) {
    return;
  }
  __math_exit(&DAT_100219a0,0xf,unaff_retaddr,param_1,param_2);
  return;
}



/* ==== __fpmath @ 1000aaf0 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 1000aaf0-1000ab06
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_1000ab20();
  _DAT_10025ec0 = FUN_1000baa0();
  __setdefaultprecision();
  return;
}



/* ==== FUN_1000ab10 @ 1000ab10 ==== 
 * signature: undefined __stdcall FUN_1000ab10(void)
 * body: 1000ab10-1000ab10
 */

void FUN_1000ab10(void)

{
  return;
}



/* ==== FUN_1000ab20 @ 1000ab20 ==== 
 * signature: undefined __stdcall FUN_1000ab20(void)
 * body: 1000ab20-1000ab57
 */

void FUN_1000ab20(void)

{
  PTR___fptrap_10021a64 = FUN_1000bb30;
  PTR___fptrap_10021a60 = FUN_1000bf90;
  PTR___fptrap_10021a68 = FUN_1000bbc0;
  PTR___fptrap_10021a6c = FUN_1000bad0;
  PTR___fptrap_10021a70 = FUN_1000bba0;
  PTR___fptrap_10021a74 = FUN_1000bf90;
  return;
}



/* ==== FUN_1000ab60 @ 1000ab60 ==== 
 * signature: undefined FUN_1000ab60(void)
 * body: 1000ab60-1000ab6f
 */

undefined4 FUN_1000ab60(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_10025ebc;
  DAT_10025ebc = param_1;
  return uVar1;
}



/* ==== FUN_1000ab70 @ 1000ab70 ==== 
 * signature: undefined __stdcall FUN_1000ab70(void)
 * body: 1000ab70-1000ab9e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_1000ab70(void)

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



/* ==== __ftol @ 1000aba0 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 1000aba0-1000abc6
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== _memset @ 1000abd0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 1000abd0-1000ac27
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



/* ==== FUN_1000ac30 @ 1000ac30 ==== 
 * signature: undefined4 * __cdecl FUN_1000ac30(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 1000ac30-1000ac8a;1000ac8c-1000ac92;1000aca0-1000acc8;1000accc-1000acee;1000acf0-1000ad08;1000ad2c-1000ad75;1000ad88-1000ad8e;1000ad90-1000ad9a;1000ad9c-1000adac;1000adb0-1000adc6;1000adc8-1000aded;1000adf0-1000adf8;1000adfc-1000ae1a;1000ae28-1000ae44;1000ae48-1000ae6e;1000ae70-1000aea0;1000aec4-1000af0d;1000af20-1000af26;1000af28-1000af34;1000af38-1000af4a;1000af4c-1000af64
 */

undefined4 * __cdecl FUN_1000ac30(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_1000ade7_caseD_2;
        case 3:
          goto switchD_1000ade7_caseD_3;
        }
        goto switchD_1000ade7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_1000ade7_caseD_0;
      case 1:
        goto switchD_1000ade7_caseD_1;
      case 2:
        goto switchD_1000ade7_caseD_2;
      case 3:
        goto switchD_1000ade7_caseD_3;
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
              goto switchD_1000ade7_caseD_2;
            case 3:
              goto switchD_1000ade7_caseD_3;
            }
            goto switchD_1000ade7_caseD_1;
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
              goto switchD_1000ade7_caseD_2;
            case 3:
              goto switchD_1000ade7_caseD_3;
            }
            goto switchD_1000ade7_caseD_1;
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
              goto switchD_1000ade7_caseD_2;
            case 3:
              goto switchD_1000ade7_caseD_3;
            }
            goto switchD_1000ade7_caseD_1;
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
switchD_1000ade7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_1000ade7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_1000ade7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_1000ade7_caseD_0:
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
        goto switchD_1000ac65_caseD_2;
      case 3:
        goto switchD_1000ac65_caseD_3;
      }
      goto switchD_1000ac65_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_1000ac65_caseD_0;
    case 1:
      goto switchD_1000ac65_caseD_1;
    case 2:
      goto switchD_1000ac65_caseD_2;
    case 3:
      goto switchD_1000ac65_caseD_3;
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
            goto switchD_1000ac65_caseD_2;
          case 3:
            goto switchD_1000ac65_caseD_3;
          }
          goto switchD_1000ac65_caseD_1;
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
            goto switchD_1000ac65_caseD_2;
          case 3:
            goto switchD_1000ac65_caseD_3;
          }
          goto switchD_1000ac65_caseD_1;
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
            goto switchD_1000ac65_caseD_2;
          case 3:
            goto switchD_1000ac65_caseD_3;
          }
          goto switchD_1000ac65_caseD_1;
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
switchD_1000ac65_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_1000ac65_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_1000ac65_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_1000ac65_caseD_0:
  return param_1;
}



/* ==== FUN_1000af70 @ 1000af70 ==== 
 * signature: int __cdecl FUN_1000af70(undefined1 * param_1, char * param_2)
 * body: 1000af70-1000afd7
 */

int __cdecl FUN_1000af70(undefined1 *param_1,char *param_2)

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
  iVar1 = FUN_1000c160((int *)&local_20,param_2,(undefined4 *)&stack0x0000000c);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_1000c030(0,(int *)&local_20);
  return iVar1;
}



/* ==== FUN_1000afe0 @ 1000afe0 ==== 
 * signature: HANDLE __cdecl FUN_1000afe0(int param_1, SIZE_T param_2, int param_3)
 * body: 1000afe0-1000b05f
 */

HANDLE __cdecl FUN_1000afe0(int param_1,SIZE_T param_2,int param_3)

{
  int *lpThreadId;
  HANDLE hThread;
  DWORD DVar1;
  
  DVar1 = 0;
  lpThreadId = FUN_1000cf30(1,0x74);
  if (lpThreadId != (int *)0x0) {
    FUN_1000cdc0((int)lpThreadId);
    lpThreadId[0x12] = param_1;
    lpThreadId[0x13] = param_3;
    hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,param_2,FUN_1000b060,lpThreadId,4,
                           (LPDWORD)lpThreadId);
    lpThreadId[1] = (int)hThread;
    if (hThread != (HANDLE)0x0) {
      DVar1 = ResumeThread(hThread);
      if (DVar1 != 0xffffffff) {
        return hThread;
      }
    }
    DVar1 = GetLastError();
  }
  FUN_1000ccc0((undefined *)lpThreadId);
  if (DVar1 != 0) {
    FUN_1000cc20(DVar1);
  }
  return (HANDLE)0xffffffff;
}



/* ==== FUN_1000b060 @ 1000b060 ==== 
 * signature: undefined4 __stdcall FUN_1000b060(LPVOID param_1)
 * body: 1000b060-1000b0c6;1000b0eb-1000b106
 */

undefined4 FUN_1000b060(LPVOID param_1)

{
  BOOL BVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001c1e8;
  pcStack_10 = FUN_1000d4b8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  BVar1 = TlsSetValue(DAT_10021be8,param_1);
  if (BVar1 == 0) {
    __amsg_exit(0x10);
  }
  if (PTR_FUN_100219b4 != (undefined *)0x0) {
    (*(code *)PTR_FUN_100219b4)();
  }
  local_8 = 0;
  (**(code **)((int)param_1 + 0x48))(*(undefined4 *)((int)param_1 + 0x4c));
  FUN_1000b110();
  ExceptionList = local_14;
  return 0;
}



/* ==== FUN_1000b110 @ 1000b110 ==== 
 * signature: undefined __stdcall FUN_1000b110(void)
 * body: 1000b110-1000b150
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000b151-1000b152
 */

void FUN_1000b110(void)

{
  DWORD *pDVar1;
  
  if (PTR_FUN_100219b8 != (undefined *)0x0) {
    (*(code *)PTR_FUN_100219b8)();
  }
  pDVar1 = FUN_1000cde0();
  if (pDVar1 == (DWORD *)0x0) {
    __amsg_exit(0x10);
  }
  if ((HANDLE)pDVar1[1] != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)pDVar1[1]);
  }
  FUN_1000ce60((undefined *)pDVar1);
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}



/* ==== FID_conflict:__mbscpy @ 1000b160 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 1000b160-1000b166;1000b1d1-1000b24f
 * note: Library Function - Multiple Matches With Different Base Names  __mbscpy  _strcpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_1000b248;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_1000b248:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_1000b250 @ 1000b250 ==== 
 * signature: undefined4 __stdcall FUN_1000b250(undefined4 param_1, int param_2)
 * body: 1000b250-1000b36a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000b250(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        FUN_1000ce60((undefined *)0x0);
      }
      return 1;
    }
    if (0 < DAT_10025ec4) {
      DAT_10025ec4 = DAT_10025ec4 + -1;
      if (DAT_10025f14 == 0) {
        FUN_1000d050();
      }
      FUN_1000d7a0();
      FUN_1000cd90();
      FUN_1000e470();
      return 1;
    }
    return 0;
  }
  DAT_10025edc = GetVersion();
  iVar1 = FUN_1000e430();
  if (iVar1 == 0) {
    return 0;
  }
  _DAT_10025ee8 = DAT_10025edc >> 8 & 0xff;
  _DAT_10025ee4 = DAT_10025edc & 0xff;
  _DAT_10025ee0 = _DAT_10025ee4 * 0x100 + _DAT_10025ee8;
  DAT_10025edc = DAT_10025edc >> 0x10;
  iVar1 = FUN_1000cd30();
  if (iVar1 == 0) {
    FUN_1000e470();
    return 0;
  }
  DAT_10028b6c = GetCommandLineA();
  DAT_10025ec8 = FUN_1000e2d0();
  if ((DAT_10028b6c != (LPSTR)0x0) && (DAT_10025ec8 != (LPSTR)0x0)) {
    FUN_1000d590();
    FUN_1000e0c0();
    FUN_1000d8f0();
    FUN_1000d800();
    FUN_1000cfe0();
    DAT_10025ec4 = DAT_10025ec4 + 1;
    return 1;
  }
  FUN_1000cd90();
  FUN_1000e470();
  return 0;
}



/* ==== entry @ 1000b370 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000b370-1000b41c
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_10025ec4 == 0)) {
    return 0;
  }
  if ((param_2 != 1) && (param_2 != 2)) {
LAB_1000b3ce:
    iVar1 = FUN_1000e4b0();
    if ((param_2 == 1) && (iVar1 == 0)) {
      FUN_1000b250(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar2 = FUN_1000b250(param_1,param_2);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      if ((iVar1 != 0) && (DAT_10028b70 != (code *)0x0)) {
        iVar1 = (*DAT_10028b70)(param_1,param_2,param_3);
      }
    }
    return iVar1;
  }
  if (DAT_10028b70 != (code *)0x0) {
    iVar1 = (*DAT_10028b70)(param_1,param_2,param_3);
  }
  if (iVar1 != 0) {
    iVar1 = FUN_1000b250(param_1,param_2);
    if (iVar1 != 0) goto LAB_1000b3ce;
  }
  return 0;
}



/* ==== __amsg_exit @ 1000b420 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000b420-1000b453
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000b454-1000b457
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10025ed0 == 1) || ((DAT_10025ed0 == 0 && (DAT_10025ed4 == 1)))) {
    FUN_1000e4c0();
  }
  FUN_1000e500(param_1);
  (*(code *)PTR___exit_100219c0)(0xff);
  return;
}



/* ==== FUN_1000b86c @ 1000b86c ==== 
 * signature: undefined4 __stdcall FUN_1000b86c(void)
 * body: 1000b86c-1000b884
 */

undefined4 FUN_1000b86c(void)

{
  uint in_EAX;
  
  if ((in_EAX & 0x80000) != 0) {
    return 7;
  }
  return 1;
}



/* ==== __fload_withFB @ 1000b885 ==== 
 * signature: uint __fastcall __fload_withFB(undefined4 param_1, int param_2)
 * body: 1000b885-1000b8c7
 * note: Library Function - Single Match  __fload_withFB  Library: Visual Studio
 */

/* Library Function - Single Match
    __fload_withFB
   
   Library: Visual Studio */

uint __fastcall __fload_withFB(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 4) & 0x7ff00000;
  if (uVar1 != 0x7ff00000) {
    return uVar1;
  }
  return *(uint *)(param_2 + 4);
}



/* ==== FUN_1000b8c8 @ 1000b8c8 ==== 
 * signature: uint __cdecl FUN_1000b8c8(undefined4 param_1, uint param_2)
 * body: 1000b8c8-1000b8dd
 */

uint __cdecl FUN_1000b8c8(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) != 0x7ff00000) {
    return param_2 & 0x7ff00000;
  }
  return param_2;
}



/* ==== __math_exit @ 1000b8eb ==== 
 * signature: undefined __fastcall __math_exit(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 1000b8eb-1000b914
 * note: Library Function - Single Match  __math_exit  Library: Visual Studio
 */

/* Library Function - Single Match
    __math_exit
   
   Library: Visual Studio */

void __fastcall
__math_exit(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
           )

{
  ushort in_FPUStatusWord;
  ushort unaff_retaddr;
  
  if (((unaff_retaddr != 0x27f) && ((unaff_retaddr & 0x20) != 0)) &&
     ((in_FPUStatusWord & 0x20) != 0)) {
    __startOneArgErrorHandling(param_1,param_2,unaff_retaddr,param_3,param_4,param_5);
    return;
  }
  return;
}



/* ==== FUN_1000b915 @ 1000b915 ==== 
 * signature: undefined FUN_1000b915(void)
 * body: 1000b915-1000b928;1000b93d-1000b979;1000b9a3-1000b9cb
 */

void __fastcall
FUN_1000b915(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  ushort unaff_retaddr;
  uint uStack_4;
  
  uStack_4 = (uint)((ulonglong)(double)in_ST0 >> 0x20);
  if ((uStack_4 & 0x7ff00000) == 0x7ff00000) {
    fscale(in_ST0,(float10)-1536.0);
  }
  else if (((unaff_retaddr == 0x27f) || ((unaff_retaddr & 0x20) != 0)) ||
          ((in_FPUStatusWord & 0x20) == 0)) {
    return;
  }
  if (param_2 == 0x1d) {
    FUN_1000b9d0(param_1,0x1d,unaff_retaddr,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  __startOneArgErrorHandling(param_1,param_2,unaff_retaddr,param_3,param_4,param_5);
  return;
}



/* ==== FUN_1000b9d0 @ 1000b9d0 ==== 
 * signature: float10 __fastcall FUN_1000b9d0(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 1000b9d0-1000b9e6
 */

float10 __fastcall
FUN_1000b9d0(undefined4 param_1,uint param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float10 in_ST0;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  double dStack_c;
  
  local_14 = param_7;
  local_10 = param_8;
  dStack_c = (double)in_ST0;
  uStack_1c = param_5;
  uStack_18 = param_6;
  uStack_20 = param_1;
  FUN_1000f760(param_2,&local_24,&param_3);
  return (float10)dStack_c;
}



/* ==== __startOneArgErrorHandling @ 1000b9e7 ==== 
 * signature: float10 __fastcall __startOneArgErrorHandling(undefined4 param_1, uint param_2, ushort param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 1000b9e7-1000ba22
 * note: Library Function - Single Match  __startOneArgErrorHandling  Library: Visual Studio
 */

/* Library Function - Single Match
    __startOneArgErrorHandling
   
   Library: Visual Studio */

float10 __fastcall
__startOneArgErrorHandling
          (undefined4 param_1,uint param_2,ushort param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  float10 in_ST0;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  double local_c;
  
  local_c = (double)in_ST0;
  local_1c = param_5;
  local_18 = param_6;
  local_20 = param_1;
  FUN_1000f760(param_2,&local_24,&param_3);
  return (float10)local_c;
}



/* ==== __setdefaultprecision @ 1000ba30 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 1000ba30-1000ba42
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  FUN_1000f900((void *)0x10000,0x30000);
  return;
}



/* ==== FUN_1000ba50 @ 1000ba50 ==== 
 * signature: undefined4 __stdcall FUN_1000ba50(void)
 * body: 1000ba50-1000ba9f
 */

/* WARNING: Removing unreachable block (ram,0x1000ba91) */

undefined4 FUN_1000ba50(void)

{
  return 0;
}



/* ==== FUN_1000baa0 @ 1000baa0 ==== 
 * signature: undefined __stdcall FUN_1000baa0(void)
 * body: 1000baa0-1000bac8
 */

void FUN_1000baa0(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_1000ba50();
  return;
}



/* ==== FUN_1000bad0 @ 1000bad0 ==== 
 * signature: undefined __cdecl FUN_1000bad0(char * param_1)
 * body: 1000bad0-1000bb2c
 */

void __cdecl FUN_1000bad0(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_1000fb70((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_10021fa0 < 2) {
        uVar3 = (byte)PTR_DAT_10021fb0[*param_1 * 2] & 4;
      }
      else {
        uVar3 = FUN_1000fac0((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_10021fa4;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}



/* ==== FUN_1000bb30 @ 1000bb30 ==== 
 * signature: undefined FUN_1000bb30(void)
 * body: 1000bb30-1000bb9a
 */

void FUN_1000bb30(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != DAT_10021fa4))) {
    pcVar2 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar1 = *pcVar2;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (cVar1 != 'e')) && (cVar1 != 'E'))) {
      pcVar3 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar3;
    }
    cVar1 = pcVar2[-1];
    pcVar3 = pcVar2;
    while (pcVar4 = pcVar3 + -1, cVar1 == '0') {
      cVar1 = pcVar3[-2];
      pcVar3 = pcVar4;
    }
    if (*pcVar4 == DAT_10021fa4) {
      pcVar4 = pcVar3 + -2;
    }
    cVar1 = *pcVar2;
    pcVar4 = pcVar4 + 1;
    *pcVar4 = cVar1;
    while (cVar1 != '\0') {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar4 = pcVar4 + 1;
      *pcVar4 = cVar1;
    }
  }
  return;
}



/* ==== FUN_1000bba0 @ 1000bba0 ==== 
 * signature: undefined FUN_1000bba0(void)
 * body: 1000bba0-1000bbbb
 */

undefined4 FUN_1000bba0(double *param_1)

{
  if (0.0 <= *param_1) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1000bbc0 @ 1000bbc0 ==== 
 * signature: undefined FUN_1000bbc0(void)
 * body: 1000bbc0-1000bc11
 */

void FUN_1000bbc0(int param_1,uint *param_2,byte *param_3)

{
  uint uStack_8;
  uint uStack_4;
  
  if (param_1 != 0) {
    FUN_10010220(&uStack_8,param_3);
    *param_2 = uStack_8;
    param_2[1] = uStack_4;
    return;
  }
  FUN_100102a0((uint *)&param_3,param_3);
  *param_2 = (uint)param_3;
  return;
}



/* ==== FUN_1000bc20 @ 1000bc20 ==== 
 * signature: undefined1 * __cdecl FUN_1000bc20(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 1000bc20-1000bc92
 */

undefined1 * __cdecl FUN_1000bc20(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  int local_28 [4];
  char local_18 [24];
  
  FUN_10010380(*param_1,param_1[1],local_28,local_18);
  FUN_100102e0(param_2 + (uint)(local_28[0] == 0x2d) + (uint)(0 < param_3),param_3 + 1,(int)local_28
              );
  FUN_1000bca0(param_2,param_3,param_4,local_28,'\0');
  return param_2;
}



/* ==== FUN_1000bca0 @ 1000bca0 ==== 
 * signature: undefined1 * __cdecl FUN_1000bca0(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 1000bca0-1000bd91
 */

undefined1 * __cdecl
FUN_1000bca0(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_5 != '\0') {
    FUN_1000c000(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar1 = param_1;
  if (*param_4 == 0x2d) {
    *param_1 = 0x2d;
    puVar1 = param_1 + 1;
  }
  if (0 < param_2) {
    *puVar1 = puVar1[1];
    puVar1 = puVar1 + 1;
    *puVar1 = DAT_10021fa4;
  }
  puVar3 = (undefined4 *)(puVar1 + param_2 + (uint)(param_5 == '\0'));
  *puVar3 = 0x30302b65;
  *(undefined2 *)(puVar3 + 1) = 0x30;
  if (param_3 != 0) {
    *(undefined1 *)puVar3 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar2 = param_4[1] + -1;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
      *(undefined1 *)((int)puVar3 + 1) = 0x2d;
    }
    if (99 < iVar2) {
      *(char *)((int)puVar3 + 2) =
           *(char *)((int)puVar3 + 2) +
           (((char)(iVar2 / 100) + (char)(iVar2 >> 0x1f)) -
           (char)((longlong)iVar2 * 0x51eb851f >> 0x3f));
      iVar2 = iVar2 % 100;
    }
    if (9 < iVar2) {
      *(char *)((int)puVar3 + 3) =
           *(char *)((int)puVar3 + 3) +
           (((char)(iVar2 / 10) + (char)(iVar2 >> 0x1f)) -
           (char)((longlong)iVar2 * 0x66666667 >> 0x3f));
      iVar2 = iVar2 % 10;
    }
    *(char *)(puVar3 + 1) = *(char *)(puVar3 + 1) + (char)iVar2;
  }
  return param_1;
}



/* ==== FUN_1000bda0 @ 1000bda0 ==== 
 * signature: char * __cdecl FUN_1000bda0(undefined4 * param_1, char * param_2, uint param_3)
 * body: 1000bda0-1000be05
 */

char * __cdecl FUN_1000bda0(undefined4 *param_1,char *param_2,uint param_3)

{
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_10010380(*param_1,param_1[1],&local_28,local_18);
  FUN_100102e0(param_2 + (local_28 == 0x2d),local_24 + param_3,(int)&local_28);
  FUN_1000be10(param_2,param_3,&local_28,'\0');
  return param_2;
}



/* ==== FUN_1000be10 @ 1000be10 ==== 
 * signature: char * __cdecl FUN_1000be10(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 1000be10-1000bec5
 */

char * __cdecl FUN_1000be10(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  iVar1 = param_3[1];
  uVar3 = iVar1 - 1;
  if ((param_4 != '\0') && (iVar2 = *param_3, uVar3 == param_2)) {
    param_1[uVar3 + (iVar2 == 0x2d)] = '0';
    param_1[iVar1 + (uint)(iVar2 == 0x2d)] = '\0';
  }
  pcVar4 = param_1;
  if (*param_3 == 0x2d) {
    *param_1 = '-';
    pcVar4 = param_1 + 1;
  }
  if (param_3[1] < 1) {
    FUN_1000c000(pcVar4,1);
    *pcVar4 = '0';
    pcVar4 = pcVar4 + 1;
  }
  else {
    pcVar4 = pcVar4 + param_3[1];
  }
  if (0 < (int)param_2) {
    FUN_1000c000(pcVar4,1);
    *pcVar4 = DAT_10021fa4;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if ((param_4 != '\0') || (-iVar1 <= (int)param_2)) {
        param_2 = -iVar1;
      }
      FUN_1000c000(pcVar4 + 1,param_2);
      uVar3 = param_2 >> 2;
      pcVar4 = pcVar4 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar4,"0000",4);
        pcVar4 = pcVar4 + 4;
      }
      for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar4 = '0';
        pcVar4 = pcVar4 + 1;
      }
    }
  }
  return param_1;
}



/* ==== FUN_1000bed0 @ 1000bed0 ==== 
 * signature: undefined __cdecl FUN_1000bed0(undefined4 * param_1, char * param_2, uint param_3, int param_4)
 * body: 1000bed0-1000bf85
 */

void __cdecl FUN_1000bed0(undefined4 *param_1,char *param_2,uint param_3,int param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_10010380(*param_1,param_1[1],&local_28,local_18);
  iVar1 = local_24 + -1;
  pcVar3 = param_2 + (local_28 == 0x2d);
  FUN_100102e0(pcVar3,param_3,(int)&local_28);
  local_24 = local_24 + -1;
  if ((-5 < local_24) && (local_24 < (int)param_3)) {
    if (iVar1 < local_24) {
      cVar2 = *pcVar3;
      while (cVar2 != '\0') {
        cVar2 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
      }
      pcVar3[-1] = '\0';
    }
    FUN_1000be10(param_2,param_3,&local_28,'\x01');
    return;
  }
  FUN_1000bca0(param_2,param_3,param_4,&local_28,'\x01');
  return;
}



/* ==== FUN_1000bf90 @ 1000bf90 ==== 
 * signature: undefined FUN_1000bf90(void)
 * body: 1000bf90-1000bff4
 */

void FUN_1000bf90(undefined4 *param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      FUN_1000bda0(param_1,param_2,param_4);
      return;
    }
    FUN_1000bed0(param_1,param_2,param_4,param_5);
    return;
  }
  FUN_1000bc20(param_1,param_2,param_4,param_5);
  return;
}



/* ==== FUN_1000c000 @ 1000c000 ==== 
 * signature: undefined __cdecl FUN_1000c000(char * param_1, int param_2)
 * body: 1000c000-1000c028
 */

void __cdecl FUN_1000c000(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_100104d0((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,~uVar2);
  }
  return;
}



/* ==== FUN_1000c030 @ 1000c030 ==== 
 * signature: uint __cdecl FUN_1000c030(uint param_1, int * param_2)
 * body: 1000c030-1000c15f
 */

uint __cdecl FUN_1000c030(uint param_1,int *param_2)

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
LAB_1000c153:
    param_2[3] = uVar7 | 0x20;
    return 0xffffffff;
  }
  uVar6 = 0;
  if ((uVar7 & 1) != 0) {
    param_2[1] = 0;
    if ((uVar7 & 0x10) == 0) goto LAB_1000c153;
    *param_2 = param_2[2];
    param_2[3] = uVar7 & 0xfffffffe;
  }
  uVar7 = param_2[3];
  param_2[1] = 0;
  param_2[3] = uVar7 & 0xffffffef | 2;
  if ((uVar7 & 0x10c) == 0) {
    if ((param_2 == (int *)&DAT_10022210) || (param_2 == (int *)&DAT_10022230)) {
      bVar4 = FUN_10010c10(uVar1);
      if (CONCAT31(extraout_var,bVar4) != 0) goto LAB_1000c0a3;
    }
    FUN_10010bb0(piVar3);
  }
LAB_1000c0a3:
  if ((piVar3[3] & 0x108U) == 0) {
    uVar7 = 1;
    uVar6 = FUN_10010920(uVar1,(char *)&param_1,1);
  }
  else {
    pcVar2 = (char *)piVar3[2];
    uVar7 = *piVar3 - (int)pcVar2;
    *piVar3 = (int)(pcVar2 + 1);
    piVar3[1] = piVar3[6] + -1;
    if ((int)uVar7 < 1) {
      if (uVar1 == 0xffffffff) {
        puVar5 = &DAT_10021c88;
      }
      else {
        puVar5 = (undefined *)((&DAT_10028a60)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 0x24);
      }
      if ((puVar5[4] & 0x20) != 0) {
        FUN_10010820(uVar1,0,2);
      }
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
    else {
      uVar6 = FUN_10010920(uVar1,pcVar2,uVar7);
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
  }
  if (uVar6 != uVar7) {
    piVar3[3] = piVar3[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_1000c160 @ 1000c160 ==== 
 * signature: int __cdecl FUN_1000c160(int * param_1, char * param_2, undefined4 * param_3)
 * body: 1000c160-1000c9db
 */

int __cdecl FUN_1000c160(int *param_1,char *param_2,undefined4 *param_3)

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
      uVar2 = (byte)"?IsProcessorFeaturePresent"[cVar8 + 0x19] & 0xf;
    }
    local_220 = (int)(char)(&DAT_1001c288)[uVar2 * 8 + local_220] >> 4;
    switch(local_220) {
    case 0:
switchD_1000c1dd_caseD_0:
      local_230 = 0;
      if ((PTR_DAT_10021fb0[(local_21c & 0xff) * 2 + 1] & 0x80) != 0) {
        FUN_1000caf0((int)cVar8,param_1,&local_240);
        cVar8 = *param_2;
        param_2 = pcVar11 + 2;
      }
      FUN_1000caf0((int)cVar8,param_1,&local_240);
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
        local_234 = FUN_1000cbc0((int *)&param_3);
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
        local_244 = FUN_1000cbc0((int *)&param_3);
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
          goto switchD_1000c1dd_caseD_0;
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
          uVar5 = FUN_1000cbc0((int *)&param_3);
          local_200[0] = (char)uVar5;
          puVar10 = (undefined1 *)0x1;
        }
        else {
          uVar5 = FUN_1000cc00(&param_3);
          puVar10 = (undefined1 *)FUN_10010d20(local_200,(WCHAR)uVar5);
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
        (*(code *)PTR___fptrap_10021a60)(&local_210,local_200,(int)cVar8,local_244,local_218);
        if (((local_24c & 0x80) != 0) && (local_244 == 0)) {
          (*(code *)PTR___fptrap_10021a6c)(local_200);
        }
        if ((cVar8 == 'g') && ((local_24c & 0x80) == 0)) {
          (*(code *)PTR___fptrap_10021a64)(local_200);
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
        local_248 = (WCHAR *)FUN_1000cbc0((int *)&param_3);
        if ((local_24c & 0x810) == 0) {
          pWVar6 = local_248;
          if (local_248 == (WCHAR *)0x0) {
            pWVar6 = (WCHAR *)PTR_DAT_10021a78;
            local_248 = (WCHAR *)PTR_DAT_10021a78;
          }
          for (; (iVar12 != 0 && (iVar12 = iVar12 + -1, (char)*pWVar6 != '\0'));
              pWVar6 = (WCHAR *)((int)pWVar6 + 1)) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248);
        }
        else {
          if (local_248 == (WCHAR *)0x0) {
            local_248 = (WCHAR *)PTR_DAT_10021a7c;
          }
          local_230 = 1;
          for (pWVar6 = local_248; (iVar12 != 0 && (iVar12 = iVar12 + -1, *pWVar6 != L'\0'));
              pWVar6 = pWVar6 + 1) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248 >> 1);
        }
        break;
      case 'X':
        goto switchD_1000c3f1_caseD_58;
      case 'Z':
        psVar3 = (short *)FUN_1000cbc0((int *)&param_3);
        if ((psVar3 == (short *)0x0) ||
           (local_248 = *(WCHAR **)(psVar3 + 2), local_248 == (WCHAR *)0x0)) {
          uVar2 = 0xffffffff;
          local_248 = (WCHAR *)PTR_DAT_10021a78;
          pcVar11 = PTR_DAT_10021a78;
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
        goto LAB_1000c727;
      case 'n':
        piVar4 = (int *)FUN_1000cbc0((int *)&param_3);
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
        goto LAB_1000c727;
      case 'p':
        local_244 = 8;
switchD_1000c3f1_caseD_58:
        local_224 = 7;
LAB_1000c6e2:
        local_22c = 0x10;
        if ((local_24c & 0x80) != 0) {
          local_23a = '0';
          local_239 = (char)local_224 + 'Q';
          local_238 = 2;
        }
        goto LAB_1000c727;
      case 'u':
        local_22c = 10;
LAB_1000c727:
        if ((local_24c & 0x8000) == 0) {
          if ((local_24c & 0x20) == 0) {
            if ((local_24c & 0x40) == 0) {
              uVar2 = FUN_1000cbc0((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
            }
            else {
              iVar12 = FUN_1000cbc0((int *)&param_3);
              uVar13 = (ulonglong)iVar12;
            }
          }
          else if ((local_24c & 0x40) == 0) {
            uVar2 = FUN_1000cbc0((int *)&param_3);
            uVar13 = (ulonglong)uVar2 & 0xffffffff0000ffff;
          }
          else {
            uVar5 = FUN_1000cbc0((int *)&param_3);
            uVar13 = (ulonglong)(int)(short)uVar5;
          }
        }
        else {
          uVar13 = FUN_1000cbe0((int *)&param_3);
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
        goto LAB_1000c6e2;
      }
      if (local_228 == 0) {
        if ((local_24c & 0x40) != 0) {
          if ((local_24c & 0x100) == 0) {
            if ((local_24c & 1) == 0) {
              if ((local_24c & 2) == 0) goto LAB_1000c8bf;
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
LAB_1000c8bf:
        iVar12 = (local_234 - (int)puVar10) - local_238;
        if ((local_24c & 0xc) == 0) {
          FUN_1000cb40(0x20,iVar12,param_1,&local_240);
        }
        FUN_1000cb80(&local_23a,local_238,param_1,&local_240);
        if (((local_24c & 8) != 0) && ((local_24c & 4) == 0)) {
          FUN_1000cb40(0x30,iVar12,param_1,&local_240);
        }
        if ((local_230 == 0) || (pWVar6 = local_248, puVar9 = puVar10, (int)puVar10 < 1)) {
          FUN_1000cb80((char *)local_248,(int)puVar10,param_1,&local_240);
        }
        else {
          do {
            puVar9 = puVar9 + -1;
            iVar7 = FUN_10010d20(local_214,*pWVar6);
            if (iVar7 < 1) break;
            FUN_1000cb80(local_214,iVar7,param_1,&local_240);
            pWVar6 = pWVar6 + 1;
          } while (puVar9 != (undefined1 *)0x0);
        }
        if ((local_24c & 4) != 0) {
          FUN_1000cb40(0x20,iVar12,param_1,&local_240);
        }
      }
    }
    cVar8 = *param_2;
    local_21c = CONCAT31(local_21c._1_3_,cVar8);
    pcVar11 = param_2;
  } while( true );
}



/* ==== FUN_1000caf0 @ 1000caf0 ==== 
 * signature: undefined __cdecl FUN_1000caf0(uint param_1, int * param_2, int * param_3)
 * body: 1000caf0-1000cb31
 */

void __cdecl FUN_1000caf0(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_1000c030(param_1,param_2);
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



/* ==== FUN_1000cb40 @ 1000cb40 ==== 
 * signature: undefined __cdecl FUN_1000cb40(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 1000cb40-1000cb78
 */

void __cdecl FUN_1000cb40(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_1000caf0(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_1000cb80 @ 1000cb80 ==== 
 * signature: undefined __cdecl FUN_1000cb80(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 1000cb80-1000cbbc
 */

void __cdecl FUN_1000cb80(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_1000caf0((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_1000cbc0 @ 1000cbc0 ==== 
 * signature: undefined4 __cdecl FUN_1000cbc0(int * param_1)
 * body: 1000cbc0-1000cbd0
 */

undefined4 __cdecl FUN_1000cbc0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_1000cbe0 @ 1000cbe0 ==== 
 * signature: undefined8 __cdecl FUN_1000cbe0(int * param_1)
 * body: 1000cbe0-1000cbf1
 */

undefined8 __cdecl FUN_1000cbe0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_1000cc00 @ 1000cc00 ==== 
 * signature: undefined4 __cdecl FUN_1000cc00(undefined4 * param_1)
 * body: 1000cc00-1000cc11
 */

undefined4 __cdecl FUN_1000cc00(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}



/* ==== FUN_1000cc20 @ 1000cc20 ==== 
 * signature: undefined __cdecl FUN_1000cc20(uint param_1)
 * body: 1000cc20-1000cc92
 */

void __cdecl FUN_1000cc20(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_1000ccb0();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_10021a80;
  do {
    if (param_1 == *puVar2) {
      pDVar1 = FUN_1000cca0();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x10021a84);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_10021be8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    pDVar1 = FUN_1000cca0();
    *pDVar1 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    pDVar1 = FUN_1000cca0();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_1000cca0();
  *pDVar1 = 0x16;
  return;
}



/* ==== FUN_1000cca0 @ 1000cca0 ==== 
 * signature: DWORD * __stdcall FUN_1000cca0(void)
 * body: 1000cca0-1000cca8
 */

DWORD * FUN_1000cca0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_1000cde0();
  return pDVar1 + 2;
}



/* ==== FUN_1000ccb0 @ 1000ccb0 ==== 
 * signature: DWORD * __stdcall FUN_1000ccb0(void)
 * body: 1000ccb0-1000ccb8
 */

DWORD * FUN_1000ccb0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_1000cde0();
  return pDVar1 + 3;
}



/* ==== FUN_1000ccc0 @ 1000ccc0 ==== 
 * signature: undefined __cdecl FUN_1000ccc0(undefined * param_1)
 * body: 1000ccc0-1000cd27
 */

void __cdecl FUN_1000ccc0(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    FUN_10010fb0(9);
    pbVar1 = (byte *)FUN_10011420(lpMem,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_10011480(local_4,(int)param_1,pbVar1);
      FUN_10011030(9);
      return;
    }
    FUN_10011030(9);
    HeapFree(DAT_10028a44,0,lpMem);
  }
  return;
}



/* ==== FUN_1000cd30 @ 1000cd30 ==== 
 * signature: undefined4 __stdcall FUN_1000cd30(void)
 * body: 1000cd30-1000cd8b
 */

undefined4 FUN_1000cd30(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10010f00();
  DAT_10021be8 = TlsAlloc();
  if (DAT_10021be8 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_1000cf30(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_10021be8,lpTlsValue);
      if (BVar1 != 0) {
        FUN_1000cdc0((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_1000cd90 @ 1000cd90 ==== 
 * signature: undefined __stdcall FUN_1000cd90(void)
 * body: 1000cd90-1000cdb0
 */

void FUN_1000cd90(void)

{
  FUN_10010f30();
  if (DAT_10021be8 != 0xffffffff) {
    TlsFree(DAT_10021be8);
    DAT_10021be8 = 0xffffffff;
  }
  return;
}



/* ==== FUN_1000cdc0 @ 1000cdc0 ==== 
 * signature: undefined __cdecl FUN_1000cdc0(int param_1)
 * body: 1000cdc0-1000cdd2
 */

void __cdecl FUN_1000cdc0(int param_1)

{
  *(undefined4 **)(param_1 + 0x50) = &DAT_10021bf0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



/* ==== FUN_1000cde0 @ 1000cde0 ==== 
 * signature: DWORD * __stdcall FUN_1000cde0(void)
 * body: 1000cde0-1000ce59
 */

DWORD * FUN_1000cde0(void)

{
  DWORD dwErrCode;
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  dwErrCode = GetLastError();
  lpTlsValue = TlsGetValue(DAT_10021be8);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = (DWORD *)FUN_1000cf30(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_10021be8,lpTlsValue);
      if (BVar1 != 0) {
        FUN_1000cdc0((int)lpTlsValue);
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



/* ==== FUN_1000ce60 @ 1000ce60 ==== 
 * signature: undefined __cdecl FUN_1000ce60(undefined * param_1)
 * body: 1000ce60-1000cf0f
 */

void __cdecl FUN_1000ce60(undefined *param_1)

{
  if (DAT_10021be8 != 0xffffffff) {
    if ((param_1 != (undefined *)0x0) ||
       (param_1 = TlsGetValue(DAT_10021be8), param_1 != (undefined *)0x0)) {
      if (*(undefined **)(param_1 + 0x24) != (undefined *)0x0) {
        FUN_1000ccc0(*(undefined **)(param_1 + 0x24));
      }
      if (*(undefined **)(param_1 + 0x28) != (undefined *)0x0) {
        FUN_1000ccc0(*(undefined **)(param_1 + 0x28));
      }
      if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
        FUN_1000ccc0(*(undefined **)(param_1 + 0x30));
      }
      if (*(undefined **)(param_1 + 0x38) != (undefined *)0x0) {
        FUN_1000ccc0(*(undefined **)(param_1 + 0x38));
      }
      if (*(undefined **)(param_1 + 0x40) != (undefined *)0x0) {
        FUN_1000ccc0(*(undefined **)(param_1 + 0x40));
      }
      if (*(undefined **)(param_1 + 0x44) != (undefined *)0x0) {
        FUN_1000ccc0(*(undefined **)(param_1 + 0x44));
      }
      if (*(undefined4 **)(param_1 + 0x50) != &DAT_10021bf0) {
        FUN_1000ccc0((undefined *)*(undefined4 **)(param_1 + 0x50));
      }
      FUN_1000ccc0(param_1);
    }
    TlsSetValue(DAT_10021be8,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_1000cf30 @ 1000cf30 ==== 
 * signature: int * __cdecl FUN_1000cf30(int param_1, int param_2)
 * body: 1000cf30-1000cfda
 */

int * __cdecl FUN_1000cf30(int param_1,int param_2)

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
      if (DAT_10024554 < dwBytes) {
LAB_1000cfa4:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        FUN_10010fb0(9);
        piVar3 = FUN_100114e0(dwBytes >> 4);
        FUN_10011030(9);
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
          goto LAB_1000cfa4;
        }
      }
      piVar3 = HeapAlloc(DAT_10028a44,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_100262c0 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_10011b80(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_1000cfe0 @ 1000cfe0 ==== 
 * signature: undefined __stdcall FUN_1000cfe0(void)
 * body: 1000cfe0-1000d00f
 */

void FUN_1000cfe0(void)

{
  if (PTR___fpmath_100219b0 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_100219b0)();
  }
  FUN_1000d150((undefined4 *)&DAT_1001e008,(undefined4 *)&DAT_1001e010);
  FUN_1000d150((undefined4 *)&DAT_1001e000,(undefined4 *)&DAT_1001e004);
  return;
}



/* ==== FUN_1000d010 @ 1000d010 ==== 
 * signature: undefined FUN_1000d010(void)
 * body: 1000d010-1000d021
 */

void FUN_1000d010(UINT param_1)

{
  FUN_1000d070(param_1,0,0);
  return;
}



/* ==== __exit @ 1000d030 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 1000d030-1000d041
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_1000d070(_Code,1,0);
  return;
}



/* ==== FUN_1000d050 @ 1000d050 ==== 
 * signature: undefined __stdcall FUN_1000d050(void)
 * body: 1000d050-1000d05e
 */

void FUN_1000d050(void)

{
  FUN_1000d070(0,0,1);
  return;
}



/* ==== FUN_1000d070 @ 1000d070 ==== 
 * signature: undefined __cdecl FUN_1000d070(UINT param_1, int param_2, int param_3)
 * body: 1000d070-1000d11d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000d11e-1000d121
 */

void __cdecl FUN_1000d070(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  FUN_1000d130();
  if (DAT_10025f18 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10025f14 = 1;
  DAT_10025f10 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10028b68 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_10028b64 + -4), puVar1 = DAT_10028b68, DAT_10028b68 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_10028b68;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_1000d150((undefined4 *)&DAT_1001e014,(undefined4 *)&DAT_1001e01c);
  }
  FUN_1000d150((undefined4 *)&DAT_1001e020,(undefined4 *)&DAT_1001e024);
  if (param_3 != 0) {
    FUN_1000d140();
    return;
  }
  DAT_10025f18 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_1000d130 @ 1000d130 ==== 
 * signature: undefined __stdcall FUN_1000d130(void)
 * body: 1000d130-1000d13a
 */

void FUN_1000d130(void)

{
  FUN_10010fb0(0xd);
  return;
}



/* ==== FUN_1000d140 @ 1000d140 ==== 
 * signature: undefined __stdcall FUN_1000d140(void)
 * body: 1000d140-1000d14a
 */

void FUN_1000d140(void)

{
  FUN_10011030(0xd);
  return;
}



/* ==== FUN_1000d150 @ 1000d150 ==== 
 * signature: undefined __cdecl FUN_1000d150(undefined4 * param_1, undefined4 * param_2)
 * body: 1000d150-1000d16f
 */

void __cdecl FUN_1000d150(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __global_unwind2 @ 1000d3c0 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 1000d3c0-1000d3df
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x1000d3d8,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_1000d3e0 @ 1000d3e0 ==== 
 * signature: undefined FUN_1000d3e0(void)
 * body: 1000d3e0-1000d401
 */

undefined4 FUN_1000d3e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 1000d402 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 1000d402-1000d469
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
  pcStack_18 = FUN_1000d3e0;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_1000d496();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_1000d496 @ 1000d496 ==== 
 * signature: undefined __stdcall FUN_1000d496(void)
 * body: 1000d496-1000d4ad
 */

void FUN_1000d496(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_10021c80 = *(undefined4 *)(unaff_EBP + 8);
  DAT_10021c7c = in_EAX;
  DAT_10021c84 = unaff_EBP;
  return;
}



/* ==== FUN_1000d4b8 @ 1000d4b8 ==== 
 * signature: undefined FUN_1000d4b8(void)
 * body: 1000d4b8-1000d574
 */

undefined4 FUN_1000d4b8(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_1000d496();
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



/* ==== FUN_1000d575 @ 1000d575 ==== 
 * signature: undefined __stdcall FUN_1000d575(int param_1)
 * body: 1000d575-1000d58f
 */

void FUN_1000d575(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_1000d590 @ 1000d590 ==== 
 * signature: undefined __stdcall FUN_1000d590(void)
 * body: 1000d590-1000d79b
 */

void FUN_1000d590(void)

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
  
  puVar2 = (undefined4 *)FUN_10011ba0(0x480);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10028b60 = 0x20;
  DAT_10028a60 = puVar2;
  if (puVar2 < puVar2 + 0x120) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2[2] = 0;
      puVar2 = puVar2 + 9;
    } while (puVar2 < DAT_10028a60 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar4 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_10028b60 < (int)local_48) {
      piVar6 = &DAT_10028a64;
      do {
        puVar2 = (undefined4 *)FUN_10011ba0(0x480);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_10028b60;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_10028b60 = DAT_10028b60 + 0x20;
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
      } while ((int)DAT_10028b60 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar4 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar4), DVar3 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_10028a60)[(int)uVar7 >> 5] + (uVar7 & 0x1f) * 0x24);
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
    puVar2 = DAT_10028a60 + iVar5 * 9;
    if (DAT_10028a60[iVar5 * 9] == -1) {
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
        goto LAB_1000d77e;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_1000d77e;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_1000d77e;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_1000d77e:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar5 = iVar5 + 1;
    if (2 < iVar5) {
      SetHandleCount(DAT_10028b60);
      return;
    }
  } while( true );
}



/* ==== FUN_1000d7a0 @ 1000d7a0 ==== 
 * signature: undefined __stdcall FUN_1000d7a0(void)
 * body: 1000d7a0-1000d7fe
 */

void FUN_1000d7a0(void)

{
  uint *puVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar1 = &DAT_10028a60;
  do {
    uVar2 = *puVar1;
    if (uVar2 != 0) {
      if (uVar2 < uVar2 + 0x480) {
        lpCriticalSection = (LPCRITICAL_SECTION)(uVar2 + 0xc);
        do {
          if (lpCriticalSection[-1].SpinCount != 0) {
            DeleteCriticalSection(lpCriticalSection);
          }
          uVar2 = uVar2 + 0x24;
          lpCriticalSection = (LPCRITICAL_SECTION)&lpCriticalSection[1].OwningThread;
        } while (uVar2 < *puVar1 + 0x480);
      }
      FUN_1000ccc0((undefined *)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x10028b60);
  return;
}



/* ==== FUN_1000d800 @ 1000d800 ==== 
 * signature: undefined __stdcall FUN_1000d800(void)
 * body: 1000d800-1000d8ed
 */

void FUN_1000d800(void)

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
  cVar2 = *DAT_10025ec8;
  pcVar7 = DAT_10025ec8;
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
  piVar3 = (int *)FUN_10011ba0(iVar8 * 4 + 4);
  DAT_10025ef8 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_10025ec8;
  local_4 = piVar3;
  pcVar7 = DAT_10025ec8;
  do {
    if (cVar2 == '\0') {
      FUN_1000ccc0(DAT_10025ec8);
      DAT_10025ec8 = (char *)0x0;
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
      iVar8 = FUN_10011ba0(uVar4);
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



/* ==== FUN_1000d8f0 @ 1000d8f0 ==== 
 * signature: undefined __stdcall FUN_1000d8f0(void)
 * body: 1000d8f0-1000d98d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000d8f0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10025f20,0x104);
  _DAT_10025f08 = &DAT_10025f20;
  pbVar2 = DAT_10028b6c;
  if (*DAT_10028b6c == 0) {
    pbVar2 = &DAT_10025f20;
  }
  FUN_1000d990(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10011ba0(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_1000d990(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10025ef0 = puVar1;
  _DAT_10025eec = local_8 + -1;
  return;
}



/* ==== FUN_1000d990 @ 1000d990 ==== 
 * signature: undefined __cdecl FUN_1000d990(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 1000d990-1000db9e
 */

void __cdecl FUN_1000d990(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_10026028 + bVar2 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)param_5 + 0x10026029) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_1000da69;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_1000da69:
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
          if ((*(byte *)((int)&DAT_10026028 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_1000db65;
        }
        if ((*(byte *)((int)&DAT_10026028 + bVar2 + 1) & 4) != 0) {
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
LAB_1000db65:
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



/* ==== FUN_1000dba0 @ 1000dba0 ==== 
 * signature: undefined4 __cdecl FUN_1000dba0(int param_1)
 * body: 1000dba0-1000ddca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000dba0(int param_1)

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
  
  FUN_10010fb0(0x19);
  CodePage = FUN_1000ddd0(param_1);
  if (CodePage == DAT_10026230) {
    FUN_10011030(0x19);
    return 0;
  }
  if (CodePage == 0) {
    FUN_1000de80();
    FUN_1000dec0();
    FUN_10011030(0x19);
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_10021cb8;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_10026028;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x10021cc8);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_10021cb0)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_10026028 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      _DAT_10028a48 = 1;
      DAT_10026230 = CodePage;
      DAT_10026234 = FUN_1000de20(CodePage);
      _DAT_10026238 = *(undefined4 *)(iVar10 + 0x10021cbc);
      _DAT_1002623c = *(undefined4 *)(iVar10 + 0x10021cc0);
      _DAT_10026240 = *(undefined4 *)(iVar10 + 0x10021cc4);
      goto LAB_1000dcf2;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_10021da8);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 == 1) {
    puVar14 = &DAT_10026028;
    for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    *(undefined1 *)puVar14 = 0;
    DAT_10026234 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_10028a48 = 0;
      DAT_10026230 = CodePage;
    }
    else {
      DAT_10026230 = CodePage;
      if (local_14.LeadByte[0] != '\0') {
        pBVar11 = local_14.LeadByte + 1;
        do {
          bVar3 = *pBVar11;
          if (bVar3 == 0) break;
          for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
            *(byte *)((int)&DAT_10026028 + uVar7 + 1) =
                 *(byte *)((int)&DAT_10026028 + uVar7 + 1) | 4;
          }
          pBVar1 = pBVar11 + 1;
          pBVar11 = pBVar11 + 2;
        } while (*pBVar1 != 0);
      }
      uVar7 = 1;
      do {
        *(byte *)((int)&DAT_10026028 + uVar7 + 1) = *(byte *)((int)&DAT_10026028 + uVar7 + 1) | 8;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0xff);
      DAT_10026234 = FUN_1000de20(CodePage);
      _DAT_10028a48 = 1;
    }
    _DAT_10026238 = 0;
    _DAT_1002623c = 0;
    _DAT_10026240 = 0;
  }
  else {
    if (DAT_10026244 == 0) {
      FUN_10011030(0x19);
      return 0xffffffff;
    }
    FUN_1000de80();
  }
LAB_1000dcf2:
  FUN_1000dec0();
  FUN_10011030(0x19);
  return 0;
}



/* ==== FUN_1000ddd0 @ 1000ddd0 ==== 
 * signature: int __cdecl FUN_1000ddd0(int param_1)
 * body: 1000ddd0-1000de1c
 */

int __cdecl FUN_1000ddd0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_10026244 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000dded. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10026244 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000de02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_100262e0;
  }
  DAT_10026244 = (uint)bVar2;
  return param_1;
}



/* ==== FUN_1000de20 @ 1000de20 ==== 
 * signature: undefined4 __cdecl FUN_1000de20(undefined4 param_1)
 * body: 1000de20-1000de57
 */

undefined4 __cdecl FUN_1000de20(undefined4 param_1)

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



/* ==== FUN_1000de80 @ 1000de80 ==== 
 * signature: undefined __stdcall FUN_1000de80(void)
 * body: 1000de80-1000deb1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000de80(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10026028;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10026230 = 0;
  _DAT_10028a48 = 0;
  DAT_10026234 = 0;
  _DAT_10026238 = 0;
  _DAT_1002623c = 0;
  _DAT_10026240 = 0;
  return;
}



/* ==== FUN_1000dec0 @ 1000dec0 ==== 
 * signature: undefined __stdcall FUN_1000dec0(void)
 * body: 1000dec0-1000e099
 */

void FUN_1000dec0(void)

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
  
  BVar1 = GetCPInfo(DAT_10026230,&local_514);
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
    FUN_100122b0(1,local_500,0x100,local_200,DAT_10026230,DAT_10026234,0);
    FUN_10011ec0(DAT_10026234,0x100,local_500,(LPCWSTR)0x100,local_400,0x100,DAT_10026230,0);
    FUN_10011ec0(DAT_10026234,0x200,local_500,(LPCWSTR)0x100,local_300,0x100,DAT_10026230,0);
    uVar2 = 0;
    puVar6 = local_200;
    do {
      if ((*puVar6 & 1) == 0) {
        if ((*puVar6 & 2) == 0) {
          (&DAT_10026130)[uVar2] = 0;
        }
        else {
          *(byte *)((int)&DAT_10026028 + uVar2 + 1) =
               *(byte *)((int)&DAT_10026028 + uVar2 + 1) | 0x20;
          (&DAT_10026130)[uVar2] = *(undefined1 *)((int)local_300 + uVar2);
        }
      }
      else {
        *(byte *)((int)&DAT_10026028 + uVar2 + 1) = *(byte *)((int)&DAT_10026028 + uVar2 + 1) | 0x10
        ;
        (&DAT_10026130)[uVar2] = *(undefined1 *)((int)local_400 + uVar2);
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
        (&DAT_10026130)[uVar2] = 0;
      }
      else {
        *(byte *)((int)&DAT_10026028 + uVar2 + 1) = *(byte *)((int)&DAT_10026028 + uVar2 + 1) | 0x20
        ;
        (&DAT_10026130)[uVar2] = (char)uVar2 + -0x20;
      }
    }
    else {
      *(byte *)((int)&DAT_10026028 + uVar2 + 1) = *(byte *)((int)&DAT_10026028 + uVar2 + 1) | 0x10;
      (&DAT_10026130)[uVar2] = (char)uVar2 + ' ';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}



/* ==== FUN_1000e0c0 @ 1000e0c0 ==== 
 * signature: undefined __stdcall FUN_1000e0c0(void)
 * body: 1000e0c0-1000e0ca
 */

void FUN_1000e0c0(void)

{
  FUN_1000dba0(-3);
  return;
}



/* ==== FUN_1000e0d0 @ 1000e0d0 ==== 
 * signature: undefined FUN_1000e0d0(void)
 * body: 1000e0d0-1000e2cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LPWSTR FUN_1000e0d0(void)

{
  char *pcVar1;
  char cVar2;
  WCHAR WVar3;
  WCHAR *pWVar4;
  uint uVar6;
  LPWSTR pWVar7;
  int iVar8;
  uint uVar9;
  LPWCH pWVar10;
  LPWSTR pWVar11;
  LPWCH pWVar12;
  LPWCH pWStack_8;
  int iStack_4;
  WCHAR *pWVar5;
  
  pWStack_8 = (LPWCH)0x0;
  iStack_4 = 0;
  if (_DAT_10026248 == (LPWSTR)0x0) {
    pWStack_8 = GetEnvironmentStringsW();
    if (pWStack_8 == (LPWCH)0x0) {
      pWStack_8 = (LPWCH)GetEnvironmentStrings();
      if (pWStack_8 == (LPWCH)0x0) {
        return (LPWSTR)0x0;
      }
      _DAT_10026248 = (LPWSTR)0x2;
    }
    else {
      _DAT_10026248 = (LPWSTR)0x1;
    }
  }
  if (_DAT_10026248 == (LPWSTR)0x1) {
    if ((pWStack_8 == (LPWCH)0x0) && (pWStack_8 = GetEnvironmentStringsW(), pWStack_8 == (LPWCH)0x0)
       ) {
      return (LPWSTR)0x0;
    }
    WVar3 = *pWStack_8;
    pWVar4 = pWStack_8;
    while (WVar3 != L'\0') {
      do {
        pWVar5 = pWVar4;
        pWVar4 = pWVar5 + 1;
      } while (*pWVar4 != L'\0');
      pWVar4 = pWVar5 + 2;
      WVar3 = *pWVar4;
    }
    uVar6 = (int)pWVar4 + (2 - (int)pWStack_8);
    pWVar7 = (LPWSTR)FUN_10011ba0(uVar6);
    if (pWVar7 != (LPWSTR)0x0) {
      pWVar10 = pWStack_8;
      pWVar11 = pWVar7;
      for (uVar9 = uVar6 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pWVar11 = *(undefined4 *)pWVar10;
        pWVar10 = pWVar10 + 2;
        pWVar11 = pWVar11 + 2;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)pWVar11 = (char)*pWVar10;
        pWVar10 = (LPWCH)((int)pWVar10 + 1);
        pWVar11 = (LPWSTR)((int)pWVar11 + 1);
      }
      FreeEnvironmentStringsW(pWStack_8);
      return pWVar7;
    }
    FreeEnvironmentStringsW(pWStack_8);
    return (LPWSTR)0x0;
  }
  pWVar7 = _DAT_10026248;
  if (_DAT_10026248 == (LPWSTR)0x2) {
    if ((pWStack_8 == (LPWCH)0x0) &&
       (pWStack_8 = (LPWCH)GetEnvironmentStrings(), pWStack_8 == (LPWCH)0x0)) {
      return (LPWSTR)0x0;
    }
    cVar2 = (char)*pWStack_8;
    pWVar10 = pWStack_8;
    while (cVar2 != '\0') {
      iVar8 = MultiByteToWideChar(DAT_100262e0,1,(LPCSTR)pWVar10,-1,(LPWSTR)0x0,0);
      if (iVar8 == 0) {
        return (LPWSTR)0x0;
      }
      iStack_4 = iStack_4 + iVar8;
      uVar6 = 0xffffffff;
      pWVar12 = pWVar10;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        WVar3 = *pWVar12;
        pWVar12 = (LPWCH)((int)pWVar12 + 1);
      } while ((char)WVar3 != '\0');
      pcVar1 = (char *)((int)pWVar10 + ~uVar6);
      pWVar10 = (LPWCH)((int)pWVar10 + ~uVar6);
      cVar2 = *pcVar1;
    }
    pWVar7 = (LPWSTR)FUN_10011ba0((iStack_4 + 1) * 2);
    if (pWVar7 == (LPWSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)pWStack_8);
      return (LPWSTR)0x0;
    }
    cVar2 = (char)*pWStack_8;
    pWVar11 = pWVar7;
    pWVar10 = pWStack_8;
    while (cVar2 != '\0') {
      iVar8 = MultiByteToWideChar(DAT_100262e0,1,(LPCSTR)pWVar10,-1,pWVar11,
                                  (iStack_4 + 1) - ((int)pWVar11 - (int)pWVar7 >> 1));
      if (iVar8 == 0) {
        FUN_1000ccc0((undefined *)pWVar7);
        FreeEnvironmentStringsA((LPCH)pWStack_8);
        return (LPWSTR)0x0;
      }
      uVar6 = 0xffffffff;
      pWVar12 = pWVar10;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        WVar3 = *pWVar12;
        pWVar12 = (LPWCH)((int)pWVar12 + 1);
      } while ((char)WVar3 != '\0');
      pWVar10 = (LPWCH)((int)pWVar10 + ~uVar6);
      iVar8 = FUN_100123f0(pWVar11);
      pWVar11 = pWVar11 + iVar8 + 1;
      cVar2 = (char)*pWVar10;
    }
    *pWVar11 = L'\0';
    FreeEnvironmentStringsA((LPCH)pWStack_8);
  }
  return pWVar7;
}



/* ==== FUN_1000e2d0 @ 1000e2d0 ==== 
 * signature: LPSTR __stdcall FUN_1000e2d0(void)
 * body: 1000e2d0-1000e425
 */

LPSTR FUN_1000e2d0(void)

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
  if (DAT_1002624c == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1002624c = 2;
    }
    else {
      DAT_1002624c = 1;
    }
  }
  if (DAT_1002624c == 1) {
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
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_10011ba0(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_1000ccc0(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_1002624c == 2) &&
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
    pCVar7 = (LPSTR)FUN_10011ba0((uint)pCVar9);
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



/* ==== FUN_1000e430 @ 1000e430 ==== 
 * signature: undefined4 __stdcall FUN_1000e430(void)
 * body: 1000e430-1000e466
 */

undefined4 FUN_1000e430(void)

{
  undefined **ppuVar1;
  
  DAT_10028a44 = HeapCreate(0,0x1000,0);
  if (DAT_10028a44 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_10011180();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_10028a44);
    return 0;
  }
  return 1;
}



/* ==== FUN_1000e470 @ 1000e470 ==== 
 * signature: undefined __stdcall FUN_1000e470(void)
 * body: 1000e470-1000e4a6
 */

void FUN_1000e470(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_10022530;
  do {
    if (ppuVar1[4] != (undefined *)0x0) {
      VirtualFree(ppuVar1[4],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_10022530);
  HeapDestroy(DAT_10028a44);
  return;
}



/* ==== FUN_1000e4b0 @ 1000e4b0 ==== 
 * signature: undefined4 __stdcall FUN_1000e4b0(void)
 * body: 1000e4b0-1000e4b7
 */

undefined4 FUN_1000e4b0(void)

{
  return 1;
}



/* ==== FUN_1000e4c0 @ 1000e4c0 ==== 
 * signature: undefined __stdcall FUN_1000e4c0(void)
 * body: 1000e4c0-1000e4fc
 */

void FUN_1000e4c0(void)

{
  if ((DAT_10025ed0 == 1) || ((DAT_10025ed0 == 0 && (DAT_10025ed4 == 1)))) {
    FUN_1000e500(0xfc);
    if (DAT_10026250 != (code *)0x0) {
      (*DAT_10026250)();
    }
    FUN_1000e500(0xff);
  }
  return;
}



/* ==== FUN_1000e500 @ 1000e500 ==== 
 * signature: undefined __cdecl FUN_1000e500(int param_1)
 * body: 1000e500-1000e6d5
 */

void __cdecl FUN_1000e500(int param_1)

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
  
  piVar2 = &DAT_10021db0;
  iVar8 = 0;
  do {
    if (param_1 == *piVar2) break;
    piVar2 = piVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (piVar2 < &DAT_10021e40);
  if (param_1 == (&DAT_10021db0)[iVar8 * 2]) {
    if ((DAT_10025ed0 == 1) || ((DAT_10025ed0 == 0 && (DAT_10025ed4 == 1)))) {
      if ((DAT_10028a60 == 0) ||
         (hFile = *(HANDLE *)(DAT_10028a60 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x10021db4);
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
      pcVar7 = *(char **)(iVar8 * 8 + 0x10021db4);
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
      FUN_10012410(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_1000f760 @ 1000f760 ==== 
 * signature: undefined __cdecl FUN_1000f760(uint param_1, int * param_2, ushort * param_3)
 * body: 1000f760-1000f85f
 */

void __cdecl FUN_1000f760(uint param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_58 [10];
  int local_30;
  int local_2c;
  uint local_20;
  
  param_3 = (ushort *)(uint)*param_3;
  switch(*param_2) {
  case 1:
  case 5:
    uVar3 = 8;
    break;
  case 2:
    uVar3 = 4;
    break;
  case 3:
    uVar3 = 0x11;
    break;
  case 4:
    uVar3 = 0x12;
    break;
  default:
    goto switchD_1000f77f_caseD_6;
  case 7:
    *param_2 = 1;
    goto switchD_1000f77f_caseD_6;
  case 8:
    uVar3 = 0x10;
  }
  bVar1 = FUN_10013350(uVar3,(double *)(param_2 + 6),(uint)param_3);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
      local_30 = param_2[4];
      local_20 = local_20 & 0xffffffe3 | 3;
      local_2c = param_2[5];
    }
    else {
      local_20 = local_20 & 0xfffffffe;
    }
    FUN_10013010(local_58,(uint *)&param_3,(byte)uVar3,param_1,(uint *)(param_2 + 2),
                 (uint *)(param_2 + 6));
  }
switchD_1000f77f_caseD_6:
  FUN_10013810();
  iVar2 = 0;
  if ((*param_2 != 8) && (DAT_10024660 == 0)) {
    iVar2 = FUN_100137d0();
  }
  if (iVar2 == 0) {
    FUN_10013730(*param_2);
  }
  return;
}



/* ==== FUN_1000f880 @ 1000f880 ==== 
 * signature: undefined __stdcall FUN_1000f880(void)
 * body: 1000f880-1000f897
 */

void FUN_1000f880(void)

{
  byte in_FPUStatusWord;
  
  FUN_1000fa80(in_FPUStatusWord);
  return;
}



/* ==== FUN_1000f8a0 @ 1000f8a0 ==== 
 * signature: undefined __stdcall FUN_1000f8a0(void)
 * body: 1000f8a0-1000f8b8
 */

void FUN_1000f8a0(void)

{
  byte in_FPUStatusWord;
  
  FUN_1000fa80(in_FPUStatusWord);
  return;
}



/* ==== FUN_1000f8c0 @ 1000f8c0 ==== 
 * signature: uint __thiscall FUN_1000f8c0(void * this, uint param_1, uint param_2)
 * body: 1000f8c0-1000f8fa
 */

uint __thiscall FUN_1000f8c0(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_1000f950(local_8);
  FUN_1000f9f0();
  return param_2 & param_1 | ~param_2 & uVar1;
}



/* ==== FUN_1000f900 @ 1000f900 ==== 
 * signature: undefined __cdecl FUN_1000f900(void * param_1, uint param_2)
 * body: 1000f900-1000f917
 */

void __cdecl FUN_1000f900(void *param_1,uint param_2)

{
  FUN_1000f8c0(param_1,(uint)param_1,param_2 & 0xfff7ffff);
  return;
}



/* ==== FUN_1000f950 @ 1000f950 ==== 
 * signature: uint __cdecl FUN_1000f950(uint param_1)
 * body: 1000f950-1000f9e5
 */

uint __cdecl FUN_1000f950(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 < 0x401) {
    if (uVar2 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== FUN_1000f9f0 @ 1000f9f0 ==== 
 * signature: undefined __stdcall FUN_1000f9f0(void)
 * body: 1000f9f0-1000fa7a
 */

void FUN_1000f9f0(void)

{
  return;
}



/* ==== FUN_1000fa80 @ 1000fa80 ==== 
 * signature: uint __cdecl FUN_1000fa80(byte param_1)
 * body: 1000fa80-1000fab6
 */

uint __cdecl FUN_1000fa80(byte param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  return uVar1;
}



/* ==== FUN_1000fac0 @ 1000fac0 ==== 
 * signature: uint __cdecl FUN_1000fac0(int param_1, uint param_2)
 * body: 1000fac0-1000fb54
 */

uint __cdecl FUN_1000fac0(int param_1,uint param_2)

{
  int iVar1;
  BOOL BVar2;
  uint local_4;
  
  iVar1 = param_1;
  if (param_1 + 1U < 0x101) {
    return *(ushort *)(PTR_DAT_10021fb0 + param_1 * 2) & param_2;
  }
  if ((PTR_DAT_10021fb0[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1._0_2_ = (ushort)(byte)param_1;
    iVar1 = 1;
  }
  else {
    param_1._0_2_ = CONCAT11((byte)param_1,(char)((uint)param_1 >> 8));
    param_1._3_1_ = SUB41(iVar1,3);
    param_1._0_3_ = (uint3)(ushort)param_1;
    iVar1 = 2;
  }
  BVar2 = FUN_100122b0(1,(LPCSTR)&param_1,iVar1,(LPWORD)&local_4,0,0,1);
  if (BVar2 == 0) {
    return 0;
  }
  return local_4 & 0xffff & param_2;
}



/* ==== FUN_1000fb60 @ 1000fb60 ==== 
 * signature: undefined FUN_1000fb60(void)
 * body: 1000fb60-1000fb67
 */

int FUN_1000fb60(int param_1)

{
  return param_1 + 0x20;
}



/* ==== FUN_1000fb70 @ 1000fb70 ==== 
 * signature: uint __cdecl FUN_1000fb70(uint param_1)
 * body: 1000fb70-1000fbf1
 */

uint __cdecl FUN_1000fb70(uint param_1)

{
  bool bVar1;
  
  if (DAT_100262d0 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_10027a24);
    bVar1 = DAT_10027a20 != 0;
    if (bVar1) {
      InterlockedDecrement((LONG *)&DAT_10027a24);
      FUN_10010fb0(0x13);
    }
    param_1 = FUN_1000fc00(param_1);
    if (bVar1) {
      FUN_10011030(0x13);
      return param_1;
    }
    InterlockedDecrement((LONG *)&DAT_10027a24);
  }
  return param_1;
}



/* ==== FUN_1000fc00 @ 1000fc00 ==== 
 * signature: uint __cdecl FUN_1000fc00(uint param_1)
 * body: 1000fc00-1000fcfd
 */

uint __cdecl FUN_1000fc00(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_100262d0 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_10021fa0 < 2) {
        uVar2 = (byte)PTR_DAT_10021fb0[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_1000fac0(param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_10021fb0[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_10011ec0(DAT_100262d0,0x100,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0,1);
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



/* ==== FUN_1000fd00 @ 1000fd00 ==== 
 * signature: undefined4 __cdecl FUN_1000fd00(int param_1, int param_2)
 * body: 1000fd00-1000fd65
 */

undefined4 __cdecl FUN_1000fd00(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  bVar1 = (byte)(param_2 >> 0x1f);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  if ((*(uint *)(param_1 + iVar3 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar3 = iVar3 + 1;
  if (iVar3 < 3) {
    piVar2 = (int *)(param_1 + iVar3 * 4);
    do {
      if (*piVar2 != 0) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 3);
    return 1;
  }
  return 1;
}



/* ==== FUN_1000fd70 @ 1000fd70 ==== 
 * signature: undefined __cdecl FUN_1000fd70(int param_1, int param_2)
 * body: 1000fd70-1000fdd8
 */

void __cdecl FUN_1000fd70(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  bVar1 = (byte)(param_2 >> 0x1f);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  iVar2 = FUN_10014700(*(uint *)(param_1 + iVar3 * 4),
                       1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) &
                            0x1f),(uint *)(param_1 + iVar3 * 4));
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    puVar4 = (uint *)(param_1 + iVar3 * 4);
    do {
      if (iVar2 == 0) {
        return;
      }
      iVar2 = FUN_10014700(*puVar4,1,puVar4);
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar3);
  }
  return;
}



/* ==== FUN_1000fde0 @ 1000fde0 ==== 
 * signature: undefined4 __cdecl FUN_1000fde0(int param_1, int param_2)
 * body: 1000fde0-1000fe7c
 */

undefined4 __cdecl FUN_1000fde0(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_4;
  
  local_4 = 0;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  if (((*(uint *)(param_1 + iVar3 * 4) & 1 << (bVar2 & 0x1f)) != 0) &&
     (iVar1 = FUN_1000fd00(param_1,param_2 + 1), iVar1 == 0)) {
    local_4 = FUN_1000fd70(param_1,param_2 + -1);
  }
  *(uint *)(param_1 + iVar3 * 4) = *(uint *)(param_1 + iVar3 * 4) & -1 << (bVar2 & 0x1f);
  iVar3 = iVar3 + 1;
  if (iVar3 < 3) {
    puVar4 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar1 = 3 - iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  return local_4;
}



/* ==== FUN_1000fe80 @ 1000fe80 ==== 
 * signature: undefined __cdecl FUN_1000fe80(int param_1, undefined4 * param_2)
 * body: 1000fe80-1000fe9c
 */

void __cdecl FUN_1000fe80(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 - (int)param_2;
  iVar2 = 3;
  do {
    *(undefined4 *)((int)param_2 + iVar1) = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== FUN_1000fea0 @ 1000fea0 ==== 
 * signature: undefined __cdecl FUN_1000fea0(undefined4 * param_1)
 * body: 1000fea0-1000feae
 */

void __cdecl FUN_1000fea0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== FUN_1000feb0 @ 1000feb0 ==== 
 * signature: undefined4 __cdecl FUN_1000feb0(int * param_1)
 * body: 1000feb0-1000fecc
 */

undefined4 __cdecl FUN_1000feb0(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== FUN_1000fed0 @ 1000fed0 ==== 
 * signature: undefined __cdecl FUN_1000fed0(uint * param_1, int param_2)
 * body: 1000fed0-1000ff80
 */

void __cdecl FUN_1000fed0(uint *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  uVar5 = 0;
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  param_2 = 3;
  puVar6 = param_1;
  do {
    uVar4 = *puVar6 >> (bVar2 & 0x1f) | uVar5;
    uVar5 = (~(-1 << (bVar2 & 0x1f)) & *puVar6) << (0x20 - bVar2 & 0x1f);
    *puVar6 = uVar4;
    param_2 = param_2 + -1;
    puVar6 = puVar6 + 1;
  } while (param_2 != 0);
  iVar7 = 2;
  iVar3 = 8;
  do {
    if (iVar7 < iVar1) {
      *(undefined4 *)((int)param_1 + iVar3) = 0;
    }
    else {
      *(undefined4 *)((int)param_1 + iVar3) = *(undefined4 *)((int)param_1 + iVar3 + iVar1 * -4);
    }
    iVar7 = iVar7 + -1;
    iVar3 = iVar3 + -4;
  } while (-1 < iVar3);
  return;
}



/* ==== FUN_1000ff90 @ 1000ff90 ==== 
 * signature: undefined4 __cdecl FUN_1000ff90(ushort * param_1, uint * param_2, int * param_3)
 * body: 1000ff90-1001015e
 */

undefined4 __cdecl FUN_1000ff90(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = FUN_1000feb0((int *)&local_18);
    if (iVar2 == 0) {
      FUN_1000fea0(&local_18);
      uVar3 = 2;
      goto LAB_10010111;
    }
  }
  else {
    FUN_1000fe80((int)local_c,&local_18);
    iVar2 = FUN_1000fde0((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      FUN_1000fea0(&local_18);
      iVar5 = 0;
      uVar3 = 2;
      goto LAB_10010111;
    }
    if (iVar5 <= iVar2) {
      FUN_1000fe80((int)&local_18,local_c);
      FUN_1000fed0(&local_18,iVar2 - iVar5);
      FUN_1000fde0((int)&local_18,param_3[2]);
      FUN_1000fed0(&local_18,param_3[3] + 1);
      iVar5 = 0;
      uVar3 = 2;
      goto LAB_10010111;
    }
    if (*param_3 <= iVar5) {
      FUN_1000fea0(&local_18);
      local_18 = local_18 | 0x80000000;
      FUN_1000fed0(&local_18,param_3[3]);
      iVar5 = param_3[5] + *param_3;
      uVar3 = 1;
      goto LAB_10010111;
    }
    iVar5 = param_3[5] + iVar5;
    local_18 = local_18 & 0x7fffffff;
    FUN_1000fed0(&local_18,param_3[3]);
  }
  uVar3 = 0;
LAB_10010111:
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) |
             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FUN_10010160 @ 10010160 ==== 
 * signature: undefined __cdecl FUN_10010160(ushort * param_1, uint * param_2)
 * body: 10010160-10010177
 */

void __cdecl FUN_10010160(ushort *param_1,uint *param_2)

{
  FUN_1000ff90(param_1,param_2,(int *)&DAT_100221c0);
  return;
}



/* ==== FUN_10010180 @ 10010180 ==== 
 * signature: undefined __cdecl FUN_10010180(ushort * param_1, uint * param_2)
 * body: 10010180-10010197
 */

void __cdecl FUN_10010180(ushort *param_1,uint *param_2)

{
  FUN_1000ff90(param_1,param_2,(int *)&DAT_100221d8);
  return;
}



/* ==== FUN_100101a0 @ 100101a0 ==== 
 * signature: undefined FUN_100101a0(void)
 * body: 100101a0-1001021f
 */

bool FUN_100101a0(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar1 = param_1[5];
  uStack_8 = *(undefined4 *)(param_1 + 1);
  uStack_c = *(undefined4 *)(param_1 + 3);
  iStack_4 = (uint)*param_1 << 0x10;
  uVar3 = uVar1 & 0x7fff;
  iVar2 = FUN_1000fde0((int)&uStack_c,0x40);
  if (iVar2 != 0) {
    uStack_c = 0x80000000;
    uVar3 = uVar3 + 1;
  }
  *(ushort *)(param_2 + 2) = uVar1 & 0x8000 | uVar3;
  param_2[1] = uStack_c;
  *param_2 = uStack_8;
  return uVar3 == 0x7fff;
}



/* ==== FUN_10010220 @ 10010220 ==== 
 * signature: undefined __cdecl FUN_10010220(uint * param_1, byte * param_2)
 * body: 10010220-10010257
 */

void __cdecl FUN_10010220(uint *param_1,byte *param_2)

{
  ushort local_c [6];
  
  FUN_10014900(local_c,(int *)&param_2,param_2,0,0,0,0);
  FUN_10010160(local_c,param_1);
  return;
}



/* ==== FUN_10010260 @ 10010260 ==== 
 * signature: undefined FUN_10010260(void)
 * body: 10010260-10010297
 */

void FUN_10010260(undefined4 param_1,byte *param_2)

{
  ushort auStack_c [6];
  
  FUN_10014900(auStack_c,(int *)&param_2,param_2,1,0,0,0);
  FUN_100101a0(auStack_c,param_1);
  return;
}



/* ==== FUN_100102a0 @ 100102a0 ==== 
 * signature: undefined __cdecl FUN_100102a0(uint * param_1, byte * param_2)
 * body: 100102a0-100102d7
 */

void __cdecl FUN_100102a0(uint *param_1,byte *param_2)

{
  ushort local_c [6];
  
  FUN_10014900(local_c,(int *)&param_2,param_2,0,0,0,0);
  FUN_10010180(local_c,param_1);
  return;
}



/* ==== FUN_100102e0 @ 100102e0 ==== 
 * signature: undefined __cdecl FUN_100102e0(char * param_1, int param_2, int param_3)
 * body: 100102e0-10010370
 */

void __cdecl FUN_100102e0(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  
  pcVar5 = *(char **)(param_3 + 0xc);
  pcVar7 = param_1 + 1;
  *param_1 = '0';
  pcVar1 = pcVar7;
  iVar6 = param_2;
  if (0 < param_2) {
    do {
      cVar2 = *pcVar5;
      if (cVar2 == '\0') {
        cVar2 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
      }
      *pcVar1 = cVar2;
      pcVar1 = pcVar1 + 1;
      iVar6 = iVar6 + -1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *pcVar1 = '\0';
  if ((-1 < iVar6) && ('4' < *pcVar5)) {
    cVar2 = pcVar1[-1];
    while (pcVar5 = pcVar1 + -1, cVar2 == '9') {
      *pcVar5 = '0';
      cVar2 = pcVar1[-2];
      pcVar1 = pcVar5;
    }
    *pcVar5 = *pcVar5 + '\x01';
  }
  if (*param_1 == '1') {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    return;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_1 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    param_1 = param_1 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



/* ==== FUN_10010380 @ 10010380 ==== 
 * signature: int * __cdecl FUN_10010380(undefined4 param_1, undefined4 param_2, int * param_3, char * param_4)
 * body: 10010380-1001040a
 */

int * __cdecl FUN_10010380(undefined4 param_1,undefined4 param_2,int *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 in_stack_ffffffbc;
  undefined2 uVar7;
  uint local_28;
  uint local_24;
  undefined2 local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  uVar7 = (undefined2)((uint)in_stack_ffffffbc >> 0x10);
  FUN_10010410(&local_28,&param_1);
  iVar2 = FUN_100150e0(local_28,local_24,CONCAT22(uVar7,local_20),0x11,0,&local_1c);
  param_3[2] = iVar2;
  param_3[1] = (int)local_1c;
  *param_3 = (int)local_1a;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = param_4;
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
  param_3[3] = (int)param_4;
  return param_3;
}



/* ==== FUN_10010410 @ 10010410 ==== 
 * signature: undefined __cdecl FUN_10010410(uint * param_1, uint * param_2)
 * body: 10010410-100104cd
 */

void __cdecl FUN_10010410(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  
  uVar4 = 0x80000000;
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar2 = *param_2;
  uVar3 = (uVar1 & 0x7ff0) >> 4;
  if (uVar3 == 0) {
    uVar4 = 0;
    if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      return;
    }
    iVar6 = 0x3c01;
  }
  else if (uVar3 == 0x7ff) {
    iVar6 = 0x7fff;
  }
  else {
    iVar6 = uVar3 + 0x3c00;
  }
  uVar5 = (ushort)iVar6;
  uVar3 = uVar2 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | uVar4;
  param_1[1] = uVar3;
  *param_1 = uVar2 << 0xb;
  for (; uVar4 == 0; uVar4 = uVar4 & 0x80000000) {
    uVar4 = uVar3 * 2;
    uVar3 = *param_1 >> 0x1f | uVar4;
    iVar6 = iVar6 + 0xffff;
    uVar5 = (ushort)iVar6;
    param_1[1] = uVar3;
    *param_1 = *param_1 * 2;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== FUN_100104d0 @ 100104d0 ==== 
 * signature: undefined4 * __cdecl FUN_100104d0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 100104d0-1001052a;1001052c-10010532;10010540-10010568;1001056c-1001058e;10010590-100105a8;100105cc-10010615;10010628-1001062e;10010630-1001063a;1001063c-1001064c;10010650-10010666;10010668-1001068d;10010690-10010698;1001069c-100106ba;100106c8-100106e4;100106e8-1001070e;10010710-10010740;10010764-100107ad;100107c0-100107c6;100107c8-100107d4;100107d8-100107ea;100107ec-10010804
 */

undefined4 * __cdecl FUN_100104d0(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_10010687_caseD_2;
        case 3:
          goto switchD_10010687_caseD_3;
        }
        goto switchD_10010687_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_10010687_caseD_0;
      case 1:
        goto switchD_10010687_caseD_1;
      case 2:
        goto switchD_10010687_caseD_2;
      case 3:
        goto switchD_10010687_caseD_3;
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
              goto switchD_10010687_caseD_2;
            case 3:
              goto switchD_10010687_caseD_3;
            }
            goto switchD_10010687_caseD_1;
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
              goto switchD_10010687_caseD_2;
            case 3:
              goto switchD_10010687_caseD_3;
            }
            goto switchD_10010687_caseD_1;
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
              goto switchD_10010687_caseD_2;
            case 3:
              goto switchD_10010687_caseD_3;
            }
            goto switchD_10010687_caseD_1;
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
switchD_10010687_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_10010687_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_10010687_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_10010687_caseD_0:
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
        goto switchD_10010505_caseD_2;
      case 3:
        goto switchD_10010505_caseD_3;
      }
      goto switchD_10010505_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_10010505_caseD_0;
    case 1:
      goto switchD_10010505_caseD_1;
    case 2:
      goto switchD_10010505_caseD_2;
    case 3:
      goto switchD_10010505_caseD_3;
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
            goto switchD_10010505_caseD_2;
          case 3:
            goto switchD_10010505_caseD_3;
          }
          goto switchD_10010505_caseD_1;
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
            goto switchD_10010505_caseD_2;
          case 3:
            goto switchD_10010505_caseD_3;
          }
          goto switchD_10010505_caseD_1;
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
            goto switchD_10010505_caseD_2;
          case 3:
            goto switchD_10010505_caseD_3;
          }
          goto switchD_10010505_caseD_1;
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
switchD_10010505_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_10010505_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_10010505_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_10010505_caseD_0:
  return param_1;
}



/* ==== __fptrap @ 10010810 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 10010810-1001081a
 * note: Library Function - Single Match  __fptrap  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptrap
   
   Library: Visual Studio 1998 Release */

void __cdecl __fptrap(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_10010820 @ 10010820 ==== 
 * signature: DWORD __cdecl FUN_10010820(uint param_1, LONG param_2, DWORD param_3)
 * body: 10010820-10010891
 */

DWORD __cdecl FUN_10010820(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_10028b60) &&
     ((*(byte *)((&DAT_10028a60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10015830(param_1);
    DVar1 = FUN_100108a0(param_1,param_2,param_3);
    FUN_100158a0(param_1);
    return DVar1;
  }
  pDVar2 = FUN_1000cca0();
  *pDVar2 = 9;
  pDVar2 = FUN_1000ccb0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_100108a0 @ 100108a0 ==== 
 * signature: DWORD __cdecl FUN_100108a0(uint param_1, LONG param_2, DWORD param_3)
 * body: 100108a0-1001091f
 */

DWORD __cdecl FUN_100108a0(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  uint uVar3;
  
  hFile = (HANDLE)FUN_10015730(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_1000cca0();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  if (DVar2 == 0xffffffff) {
    uVar3 = GetLastError();
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    FUN_1000cc20(uVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_10028a60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
       *(byte *)((&DAT_10028a60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}



/* ==== FUN_10010920 @ 10010920 ==== 
 * signature: int __cdecl FUN_10010920(uint param_1, char * param_2, uint param_3)
 * body: 10010920-10010991
 */

int __cdecl FUN_10010920(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_10028b60) &&
     ((*(byte *)((&DAT_10028a60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10015830(param_1);
    iVar1 = FUN_100109a0(param_1,param_2,param_3);
    FUN_100158a0(param_1);
    return iVar1;
  }
  pDVar2 = FUN_1000cca0();
  *pDVar2 = 9;
  pDVar2 = FUN_1000ccb0();
  *pDVar2 = 0;
  return -1;
}



/* ==== FUN_100109a0 @ 100109a0 ==== 
 * signature: int __cdecl FUN_100109a0(uint param_1, char * param_2, uint param_3)
 * body: 100109a0-10010ba8
 */

int __cdecl FUN_100109a0(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  BOOL BVar4;
  DWORD *pDVar5;
  int iVar6;
  char *pcVar7;
  DWORD local_41c;
  uint local_414;
  DWORD local_410;
  int local_40c;
  int *local_408;
  char local_404 [1028];
  
  local_41c = 0;
  local_40c = 0;
  if (param_3 == 0) {
    return 0;
  }
  piVar1 = &DAT_10028a60 + ((int)param_1 >> 5);
  iVar6 = (param_1 & 0x1f) * 0x24;
  local_408 = piVar1;
  if ((*(byte *)(iVar6 + 4 + *piVar1) & 0x20) != 0) {
    FUN_100108a0(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + iVar6) + 1) & 0x80) == 0) {
    BVar4 = WriteFile(*(HANDLE *)(*piVar1 + iVar6),param_2,param_3,&local_410,(LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
      local_414 = GetLastError();
    }
    else {
      local_41c = local_410;
      local_414 = 0;
    }
  }
  else {
    local_414 = 0;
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
          local_414 = GetLastError();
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
  if (local_414 == 0) {
    if (((*(byte *)(iVar6 + 4 + *local_408) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    pDVar5 = FUN_1000cca0();
    *pDVar5 = 0x1c;
    pDVar5 = FUN_1000ccb0();
    *pDVar5 = 0;
    return -1;
  }
  if (local_414 != 5) {
    FUN_1000cc20(local_414);
    return -1;
  }
  pDVar5 = FUN_1000cca0();
  *pDVar5 = 9;
  pDVar5 = FUN_1000ccb0();
  *pDVar5 = 5;
  return -1;
}



/* ==== FUN_10010bb0 @ 10010bb0 ==== 
 * signature: undefined __cdecl FUN_10010bb0(int * param_1)
 * body: 10010bb0-10010c0c
 */

void __cdecl FUN_10010bb0(int *param_1)

{
  int iVar1;
  
  DAT_10026254 = DAT_10026254 + 1;
  iVar1 = FUN_10011ba0(0x1000);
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



/* ==== FUN_10010c10 @ 10010c10 ==== 
 * signature: byte __cdecl FUN_10010c10(uint param_1)
 * body: 10010c10-10010c3a
 */

byte __cdecl FUN_10010c10(uint param_1)

{
  if (DAT_10028b60 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_10028a60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0x40;
}



/* ==== FUN_10010d20 @ 10010d20 ==== 
 * signature: int __cdecl FUN_10010d20(LPSTR param_1, WCHAR param_2)
 * body: 10010d20-10010d8b
 */

int __cdecl FUN_10010d20(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  bool bVar2;
  
  InterlockedIncrement((LONG *)&DAT_10027a24);
  bVar2 = DAT_10027a20 != 0;
  if (bVar2) {
    InterlockedDecrement((LONG *)&DAT_10027a24);
    FUN_10010fb0(0x13);
  }
  iVar1 = FUN_10010d90(param_1,param_2);
  if (!bVar2) {
    InterlockedDecrement((LONG *)&DAT_10027a24);
    return iVar1;
  }
  FUN_10011030(0x13);
  return iVar1;
}



/* ==== FUN_10010d90 @ 10010d90 ==== 
 * signature: int __cdecl FUN_10010d90(LPSTR param_1, WCHAR param_2)
 * body: 10010d90-10010e01
 */

int __cdecl FUN_10010d90(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  DWORD *pDVar2;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_100262d0 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_100262e0,0x220,&param_2,1,lpMultiByteStr,DAT_10021fa0,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  pDVar2 = FUN_1000cca0();
  *pDVar2 = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 10010e10 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10010e10-10010e77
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



/* ==== __aullrem @ 10010e80 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10010e80-10010ef4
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



/* ==== FUN_10010f00 @ 10010f00 ==== 
 * signature: undefined __stdcall FUN_10010f00(void)
 * body: 10010f00-10010f2a
 */

void FUN_10010f00(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100224b4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100224a4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10022494);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10022474);
  return;
}



/* ==== FUN_10010f30 @ 10010f30 ==== 
 * signature: undefined __stdcall FUN_10010f30(void)
 * body: 10010f30-10010fa1
 */

void FUN_10010f30(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_10022470;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_100224b4)) && (ppuVar1 != &PTR_DAT_100224a4)) &&
       ((ppuVar1 != &PTR_DAT_10022494 && (ppuVar1 != &PTR_DAT_10022474)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_1000ccc0(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x10022530);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10022494);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100224a4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100224b4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10022474);
  return;
}



/* ==== FUN_10010fb0 @ 10010fb0 ==== 
 * signature: undefined __cdecl FUN_10010fb0(int param_1)
 * body: 10010fb0-10011025
 */

void __cdecl FUN_10010fb0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((&DAT_10022470)[param_1] == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10011ba0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_10010fb0(0x11);
    if ((&DAT_10022470)[param_1] == 0) {
      InitializeCriticalSection(lpCriticalSection);
      (&DAT_10022470)[param_1] = lpCriticalSection;
    }
    else {
      FUN_1000ccc0((undefined *)lpCriticalSection);
    }
    FUN_10011030(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_10022470)[param_1]);
  return;
}



/* ==== FUN_10011030 @ 10011030 ==== 
 * signature: undefined __cdecl FUN_10011030(int param_1)
 * body: 10011030-10011045
 */

void __cdecl FUN_10011030(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10022470)[param_1]);
  return;
}



/* ==== FUN_10011050 @ 10011050 ==== 
 * signature: undefined __cdecl FUN_10011050(uint param_1)
 * body: 10011050-10011085
 */

void __cdecl FUN_10011050(uint param_1)

{
  if ((0x100221ef < param_1) && (param_1 < 0x10022451)) {
    FUN_10010fb0(((int)(param_1 + 0xeffdde10) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_10011090 @ 10011090 ==== 
 * signature: undefined __cdecl FUN_10011090(int param_1, int param_2)
 * body: 10011090-100110b7
 */

void __cdecl FUN_10011090(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10010fb0(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_100110c0 @ 100110c0 ==== 
 * signature: undefined __cdecl FUN_100110c0(uint param_1)
 * body: 100110c0-100110f5
 */

void __cdecl FUN_100110c0(uint param_1)

{
  if ((0x100221ef < param_1) && (param_1 < 0x10022451)) {
    FUN_10011030(((int)(param_1 + 0xeffdde10) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_10011100 @ 10011100 ==== 
 * signature: undefined __cdecl FUN_10011100(int param_1, int param_2)
 * body: 10011100-10011127
 */

void __cdecl FUN_10011100(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10011030(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_10011130 @ 10011130 ==== 
 * signature: undefined FUN_10011130(void)
 * body: 10011130-10011148
 */

void FUN_10011130(LPCSTR param_1)

{
  FatalAppExitA(0,param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_10011180 @ 10011180 ==== 
 * signature: undefined * * __stdcall FUN_10011180(void)
 * body: 10011180-100112e1
 */

undefined ** FUN_10011180(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_10022540 == -1) {
    lpMem = &PTR_LOOP_10022530;
  }
  else {
    lpMem = HeapAlloc(DAT_10028a44,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_10022530) {
        if (PTR_LOOP_10022530 == (undefined *)0x0) {
          PTR_LOOP_10022530 = (undefined *)&PTR_LOOP_10022530;
        }
        if (PTR_LOOP_10022534 == (undefined *)0x0) {
          PTR_LOOP_10022534 = (undefined *)&PTR_LOOP_10022530;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_10022530;
        lpMem[1] = PTR_LOOP_10022534;
        PTR_LOOP_10022534 = (undefined *)lpMem;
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
  if (lpMem != &PTR_LOOP_10022530) {
    HeapFree(DAT_10028a44,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_100112f0 @ 100112f0 ==== 
 * signature: undefined __cdecl FUN_100112f0(undefined * * param_1)
 * body: 100112f0-1001134a
 */

void __cdecl FUN_100112f0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_10024550 == param_1) {
    PTR_LOOP_10024550 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_10022530) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_10028a44,0,param_1);
    return;
  }
  DAT_10022540 = 0xffffffff;
  return;
}



/* ==== FUN_10011350 @ 10011350 ==== 
 * signature: undefined __cdecl FUN_10011350(int param_1)
 * body: 10011350-1001141c
 */

void __cdecl FUN_10011350(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_10022534;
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
            DAT_100262b8 = DAT_100262b8 + -1;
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
          FUN_100112f0(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_10022534) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_10011420 @ 10011420 ==== 
 * signature: int __cdecl FUN_10011420(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 10011420-10011478
 */

int __cdecl FUN_10011420(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_10022530;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_10022530) {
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



/* ==== FUN_10011480 @ 10011480 ==== 
 * signature: undefined __cdecl FUN_10011480(int param_1, int param_2, byte * param_3)
 * body: 10011480-100114d2
 */

void __cdecl FUN_10011480(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_100262b8 = DAT_100262b8 + 1, DAT_100262b8 == 0x20)) {
    FUN_10011350(0x10);
  }
  return;
}



/* ==== FUN_100114e0 @ 100114e0 ==== 
 * signature: int * __cdecl FUN_100114e0(uint param_1)
 * body: 100114e0-10011712
 */

int * __cdecl FUN_100114e0(uint param_1)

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
  
  piVar11 = (int *)PTR_LOOP_10024550;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_10011720(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_10024550 = (undefined *)piVar11;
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
          piVar5 = (int *)FUN_10011720(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_10024550 = (undefined *)piVar11;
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
  } while (piVar11 != (int *)PTR_LOOP_10024550);
  ppuVar7 = &PTR_LOOP_10022530;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_10022530) {
      ppuVar7 = FUN_10011180();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_10024550 = (undefined *)ppuVar7;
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
  PTR_LOOP_10024550 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_10011720 @ 10011720 ==== 
 * signature: int __cdecl FUN_10011720(int * param_1, uint param_2, uint param_3)
 * body: 10011720-10011891
 */

int __cdecl FUN_10011720(int *param_1,uint param_2,uint param_3)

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
            goto LAB_1001186f;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_10011876;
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
LAB_1001186f:
            param_1[1] = 0;
          }
LAB_10011876:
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



/* ==== FUN_100118a0 @ 100118a0 ==== 
 * signature: undefined4 __cdecl FUN_100118a0(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 100118a0-10011963
 */

undefined4 __cdecl FUN_100118a0(int param_1,int *param_2,byte *param_3,uint param_4)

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



/* ==== FUN_10011970 @ 10011970 ==== 
 * signature: undefined FUN_10011970(void)
 * body: 10011970-10011b3d
 */

int FUN_10011970(void)

{
  byte *pbVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iStack_1c;
  int iStack_18;
  undefined *puStack_14;
  undefined **ppuStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_c = 0;
  ppuStack_10 = &PTR_LOOP_10022530;
  do {
    if ((undefined **)PTR_LOOP_10024550 == ppuStack_10) {
      iStack_c = iStack_c + 1;
    }
    piVar6 = (int *)ppuStack_10[4];
    if (piVar6 != (int *)0xffffffff) {
      ppuVar2 = ppuStack_10 + 6;
      iStack_8 = 0;
      iStack_1c = 0;
      piVar7 = piVar6 + 2;
      do {
        iVar8 = 0;
        if (*ppuVar2 == (undefined *)0xffffffff) {
          if ((iStack_1c == 0) && ((undefined **)ppuStack_10[3] != ppuVar2)) {
            return -1;
          }
          iStack_1c = iStack_1c + 1;
        }
        else {
          if (piVar7 + 0x3c <= (int *)*piVar6) {
            return -2;
          }
          if ((char)piVar7[0x3c] != -1) {
            return -3;
          }
          iVar3 = 0;
          iStack_18 = 0;
          puStack_14 = (undefined *)0x0;
          iVar4 = 0;
          do {
            pbVar1 = (byte *)(iVar4 + (int)piVar7);
            if (pbVar1 == (byte *)*piVar6) {
              iVar3 = iVar3 + 1;
              iStack_18 = iVar3;
            }
            if (*pbVar1 == 0) {
              puStack_14 = puStack_14 + 1;
              iVar8 = iVar8 + 1;
              iVar5 = iVar4 + 1;
            }
            else {
              if ((int)ppuVar2[1] <= iVar8) {
                return -4;
              }
              if (iVar3 == 1) {
                if (iVar8 < piVar7[-1]) {
                  return -5;
                }
                iStack_18 = 2;
              }
              iVar5 = iVar4 + 1;
              iVar8 = 0;
              iVar3 = iStack_18;
              if (iVar5 < (int)(iVar4 + (uint)*pbVar1)) {
                do {
                  if (*(char *)(iVar5 + (int)piVar7) != '\0') {
                    return -6;
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 < (int)((uint)*(byte *)(iVar4 + 8 + (int)piVar6) + iVar4));
              }
            }
            iVar4 = iVar5;
          } while (iVar5 < 0xf0);
          if (puStack_14 != *ppuVar2) {
            return -7;
          }
          if (iVar3 == 0) {
            return -8;
          }
        }
        ppuVar2 = ppuVar2 + 2;
        iStack_8 = iStack_8 + 1;
        piVar6 = piVar6 + 0x400;
        piVar7 = piVar7 + 0x400;
      } while (iStack_8 < 0x400);
    }
    ppuStack_10 = (undefined **)*ppuStack_10;
    if (ppuStack_10 == &PTR_LOOP_10022530) {
      return (-(uint)(iStack_c != 0) & 9) - 9;
    }
  } while( true );
}



/* ==== FUN_10011b80 @ 10011b80 ==== 
 * signature: undefined4 __cdecl FUN_10011b80(undefined4 param_1)
 * body: 10011b80-10011b9f
 */

undefined4 __cdecl FUN_10011b80(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_100262bc != (code *)0x0) {
    iVar1 = (*DAT_100262bc)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10011ba0 @ 10011ba0 ==== 
 * signature: undefined __cdecl FUN_10011ba0(uint param_1)
 * body: 10011ba0-10011bb3
 */

void __cdecl FUN_10011ba0(uint param_1)

{
  FUN_10011bc0(param_1,DAT_100262c0);
  return;
}



/* ==== FUN_10011bc0 @ 10011bc0 ==== 
 * signature: int * __cdecl FUN_10011bc0(uint param_1, int param_2)
 * body: 10011bc0-10011c03
 */

int * __cdecl FUN_10011bc0(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        piVar1 = FUN_10011c10(param_1);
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
      iVar2 = FUN_10011b80(param_1);
    } while (iVar2 != 0);
  }
  return (int *)0x0;
}



/* ==== FUN_10011c10 @ 10011c10 ==== 
 * signature: int * __cdecl FUN_10011c10(int param_1)
 * body: 10011c10-10011c64
 */

int * __cdecl FUN_10011c10(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if (dwBytes <= DAT_10024554) {
    FUN_10010fb0(9);
    piVar1 = FUN_100114e0(param_1 + 0xfU >> 4);
    FUN_10011030(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_10028a44,0,dwBytes);
  return piVar1;
}



/* ==== FUN_10011ec0 @ 10011ec0 ==== 
 * signature: int __cdecl FUN_10011ec0(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 10011ec0-100120e4
 */

int __cdecl
FUN_10011ec0(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_100262e8 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_100262e8 = 2;
    }
    else {
      DAT_100262e8 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_100120f0(param_3,(int)param_4);
  }
  if (DAT_100262e8 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_100262e8 != 1) {
    return DAT_100262e8;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_100262e0;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,(int)cbMultiByte,
                              (LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_10011ba0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_10011ba0(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_100120c8;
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
      if (param_6 == 0) goto LAB_1001202f;
      if (param_6 < iVar2) goto LAB_100120c8;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_1001202f:
      FUN_1000ccc0((undefined *)lpWideCharStr);
      FUN_1000ccc0((undefined *)param_4);
      return iVar2;
    }
  }
LAB_100120c8:
  FUN_1000ccc0((undefined *)lpWideCharStr);
  FUN_1000ccc0((undefined *)param_4);
  return 0;
}



/* ==== FUN_100120f0 @ 100120f0 ==== 
 * signature: int __cdecl FUN_100120f0(char * param_1, int param_2)
 * body: 100120f0-1001211e
 */

int __cdecl FUN_100120f0(char *param_1,int param_2)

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



/* ==== FUN_10012120 @ 10012120 ==== 
 * signature: BOOL __cdecl FUN_10012120(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 10012120-100122a3
 */

BOOL __cdecl
FUN_10012120(DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int cbMultiByte;
  int *lpMultiByteStr;
  int iVar2;
  LPWORD lpCharType;
  BOOL local_4;
  
  lpCharType = (LPWORD)0x0;
  if (DAT_100262ec == 0) {
    BVar1 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_100262ec = 2;
    }
    else {
      DAT_100262ec = 1;
    }
  }
  if (DAT_100262ec != 1) {
    local_4 = DAT_100262ec;
    if (DAT_100262ec == 2) {
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_100262e0;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_1000cf30(1,cbMultiByte);
      if (lpMultiByteStr == (int *)0x0) {
        return 0;
      }
      iVar2 = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar2 != 0) &&
         (lpCharType = (LPWORD)FUN_10011ba0(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_100262d0;
        }
        lpCharType[param_3] = 0xffff;
        lpCharType[param_3 + -1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,(LPCSTR)lpMultiByteStr,cbMultiByte,lpCharType);
        if ((lpCharType[param_3 + -1] == 0xffff) || (lpCharType[param_3] != 0xffff)) {
          local_4 = 0;
        }
        else {
          FUN_100104d0((undefined4 *)param_4,(undefined4 *)lpCharType,param_3 * 2);
        }
      }
      FUN_1000ccc0((undefined *)lpMultiByteStr);
      FUN_1000ccc0((undefined *)lpCharType);
    }
    return local_4;
  }
  BVar1 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar1;
}



/* ==== FUN_100122b0 @ 100122b0 ==== 
 * signature: BOOL __cdecl FUN_100122b0(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 100122b0-100123e7
 */

BOOL __cdecl
FUN_100122b0(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_100262f0 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_100262f0 = 2;
    }
    else {
      DAT_100262f0 = 1;
    }
  }
  if (DAT_100262f0 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_100262d0;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_100262f0;
  if (DAT_100262f0 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_100262e0;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_1000cf30(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_1000ccc0((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_1000ccc0((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== FUN_100123f0 @ 100123f0 ==== 
 * signature: int __cdecl FUN_100123f0(short * param_1)
 * body: 100123f0-1001240d
 */

int __cdecl FUN_100123f0(short *param_1)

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



/* ==== FUN_10012410 @ 10012410 ==== 
 * signature: int __cdecl FUN_10012410(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10012410-1001249e
 */

int __cdecl FUN_10012410(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_100262f4 != (FARPROC)0x0) {
LAB_10012460:
    if (DAT_100262f8 != (FARPROC)0x0) {
      iVar1 = (*DAT_100262f8)();
    }
    if ((iVar1 != 0) && (DAT_100262fc != (FARPROC)0x0)) {
      iVar1 = (*DAT_100262fc)(iVar1);
    }
    iVar1 = (*DAT_100262f4)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100262f4 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100262f4 != (FARPROC)0x0) {
      DAT_100262f8 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_100262fc = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10012460;
    }
  }
  return 0;
}



/* ==== _strncpy @ 100124a0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 100124a0-1001259d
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
        goto joined_r0x100124de;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1001251b;
        goto LAB_10012589;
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
joined_r0x10012585:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10012589:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1001251b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10012585;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10012585;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10012585;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x100124de:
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
LAB_1001251b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_100125a0 @ 100125a0 ==== 
 * signature: float10 __cdecl FUN_100125a0(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 100125a0-100125d8
 */

float10 __cdecl FUN_100125a0(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)param_2;
  return (float10)(double)CONCAT26(param_2._2_2_ & 0x800f | (param_3 + 0x3fe) * 0x10,
                                   CONCAT24(uStack_4,param_1));
}



/* ==== FUN_100125e0 @ 100125e0 ==== 
 * signature: undefined FUN_100125e0(void)
 * body: 100125e0-100125f4
 */

int FUN_100125e0(undefined4 param_1,undefined8 param_2)

{
  return (int)(short)(((ushort)(param_2._2_4_ >> 4) & 0x7ff) - 0x3fe);
}



/* ==== FUN_10012600 @ 10012600 ==== 
 * signature: undefined FUN_10012600(void)
 * body: 10012600-1001262d
 */

void FUN_10012600(undefined4 param_1,undefined4 param_2,short param_3)

{
  FUN_100125a0(param_1,param_2,
               (((ushort)(CONCAT22(param_3,param_2._2_2_) >> 4) & 0x7ff) - 0x3fe) + param_3);
  return;
}



/* ==== FUN_10012630 @ 10012630 ==== 
 * signature: undefined FUN_10012630(void)
 * body: 10012630-10012662
 */

float10 FUN_10012630(undefined4 param_1,undefined4 param_2,short param_3)

{
  return (float10)(double)CONCAT26(param_2._2_2_ & 0x800f | param_3 << 4,
                                   CONCAT24((undefined2)param_2,param_1));
}



/* ==== FUN_10012670 @ 10012670 ==== 
 * signature: undefined FUN_10012670(void)
 * body: 10012670-100126cb
 */

undefined4 FUN_10012670(int param_1,uint param_2)

{
  if ((param_2 == 0x7ff00000) && (param_1 == 0)) {
    return 1;
  }
  if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    return 3;
  }
  if (((param_2._2_2_ & 0x7ff8) == 0x7ff0) && (((param_2 & 0x7ffff) != 0 || (param_1 != 0)))) {
    return 4;
  }
  return 0;
}



/* ==== FUN_100126d0 @ 100126d0 ==== 
 * signature: float10 __cdecl FUN_100126d0(uint param_1, uint param_2, int * param_3)
 * body: 100126d0-100127d2
 */

float10 __cdecl FUN_100126d0(uint param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  double dVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  
  if ((double)CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((undefined2)param_2,param_1)))
      == 0.0) {
    *param_3 = 0;
    return (float10)0.0;
  }
  if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    dVar2 = (double)CONCAT17(param_2._3_1_,
                             CONCAT16(param_2._2_1_,CONCAT24((undefined2)param_2,param_1)));
    iVar5 = -0x3fd;
    uVar4 = param_2;
    uVar3 = param_2;
    while ((uVar3 & 0x100000) == 0) {
      uVar3 = uVar4 << 1;
      param_2._0_2_ = (undefined2)uVar3;
      param_2._2_1_ = (undefined1)(uVar3 >> 0x10);
      param_2._3_1_ = (byte)(uVar3 >> 0x18);
      uVar4 = uVar3;
      if ((param_1 & 0x80000000) != 0) {
        uVar4 = uVar3 | 1;
        param_2._0_2_ = (undefined2)uVar4;
      }
      param_1 = param_1 << 1;
      iVar5 = iVar5 + -1;
    }
    uVar1 = CONCAT11(param_2._3_1_,param_2._2_1_) & 0xffef;
    param_2._2_1_ = (undefined1)uVar1;
    param_2._3_1_ = (byte)(uVar1 >> 8);
    if (dVar2 < 0.0) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    fVar6 = FUN_100125a0(param_1,CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(undefined2)param_2))
                         ,0);
    *param_3 = iVar5;
    return (float10)(double)fVar6;
  }
  fVar6 = FUN_100125a0(param_1,param_2,0);
  *param_3 = (short)((ushort)(param_2 >> 0x14) & 0x7ff) + -0x3fe;
  return (float10)(double)fVar6;
}



/* ==== FUN_100127e0 @ 100127e0 ==== 
 * signature: float10 __cdecl FUN_100127e0(double param_1)
 * body: 100127e0-100127f4
 */

float10 __cdecl FUN_100127e0(double param_1)

{
  return (float10)ROUND(param_1);
}



/* ==== FUN_10012800 @ 10012800 ==== 
 * signature: undefined FUN_10012800(void)
 * body: 10012800-1001282a
 */

float10 FUN_10012800(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  return (float10)(double)CONCAT44((param_4 ^ param_2) & 0x7fffffff ^ param_4,param_1);
}



/* ==== FUN_10012830 @ 10012830 ==== 
 * signature: undefined FUN_10012830(void)
 * body: 10012830-10012857
 */

float10 FUN_10012830(undefined4 param_1,uint param_2)

{
  return (float10)(double)(CONCAT44(~param_2,param_1) ^ 0x7fffffff00000000);
}



/* ==== FUN_10012860 @ 10012860 ==== 
 * signature: undefined FUN_10012860(void)
 * body: 10012860-10012877
 */

void FUN_10012860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10015b30(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10012de0 @ 10012de0 ==== 
 * signature: undefined FUN_10012de0(void)
 * body: 10012de0-10012e52
 */

float10 FUN_10012de0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  double dVar1;
  DWORD *pDVar2;
  float10 fVar3;
  
  dVar1 = (double)CONCAT44(param_5,param_4) + (double)CONCAT44(param_3,param_2);
  if (DAT_10024660 == 0) {
    fVar3 = (float10)FUN_10013680(1,param_1,param_2,param_3,param_4,param_5,dVar1,param_6);
    return fVar3;
  }
  pDVar2 = FUN_1000cca0();
  *pDVar2 = 0x21;
  FUN_10013810();
  return (float10)dVar1;
}



/* ==== FUN_10012e60 @ 10012e60 ==== 
 * signature: undefined FUN_10012e60(void)
 * body: 10012e60-10012f1b
 */

float10 FUN_10012e60(uint param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,
                    undefined4 param_6,uint param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint auStack_58 [14];
  uint uStack_20;
  
  bVar1 = FUN_10013350(param_1,(double *)&param_5,param_7);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uStack_20 = uStack_20 & 0xfffffffe;
    FUN_10013010(auStack_58,&param_7,(byte)param_1,param_2,&param_3,&param_5);
  }
  iVar2 = FUN_10013790(param_1);
  if ((DAT_10024660 == 0) && (iVar2 != 0)) {
    fVar3 = (float10)FUN_10013680(iVar2,param_2,param_3,param_4,0,0,param_5,param_6,param_7);
    return fVar3;
  }
  FUN_10013730(iVar2);
  FUN_10013810();
  return (float10)(double)CONCAT44(param_6,param_5);
}



/* ==== FUN_10012f20 @ 10012f20 ==== 
 * signature: undefined FUN_10012f20(void)
 * body: 10012f20-1001300d
 */

float10 FUN_10012f20(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                    undefined4 param_6,uint param_7,undefined4 param_8,uint param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  float10 fVar5;
  uint auStack_58 [10];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_20;
  
  bVar3 = FUN_10013350(param_1,(double *)&param_7,param_9);
  uVar2 = param_6;
  uVar1 = param_5;
  if (CONCAT31(extraout_var,bVar3) == 0) {
    uStack_20 = uStack_20 & 0xffffffe3 | 3;
    uStack_30 = param_5;
    uStack_2c = param_6;
    FUN_10013010(auStack_58,&param_9,(byte)param_1,param_2,&param_3,&param_7);
  }
  iVar4 = FUN_10013790(param_1);
  if ((DAT_10024660 == 0) && (iVar4 != 0)) {
    fVar5 = (float10)FUN_10013680(iVar4,param_2,param_3,param_4,uVar1,uVar2,param_7,param_8,param_9)
    ;
    return fVar5;
  }
  FUN_10013730(iVar4);
  FUN_10013810();
  return (float10)(double)CONCAT44(param_8,param_7);
}



/* ==== FUN_10013010 @ 10013010 ==== 
 * signature: undefined __cdecl FUN_10013010(uint * param_1, uint * param_2, byte param_3, uint param_4, uint * param_5, uint * param_6)
 * body: 10013010-10013333
 */

void __cdecl
FUN_10013010(uint *param_1,uint *param_2,byte param_3,uint param_4,uint *param_5,uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *dwExceptionCode;
  
  puVar1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  dwExceptionCode = param_1;
  if ((param_3 & 0x10) != 0) {
    param_1[1] = param_1[1] | 1;
    dwExceptionCode = (uint *)0xc000008f;
  }
  if ((param_3 & 2) != 0) {
    dwExceptionCode = (uint *)0xc0000093;
    param_1[1] = param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    dwExceptionCode = (uint *)0xc0000091;
    param_1[1] = param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    dwExceptionCode = (uint *)0xc000008e;
    param_1[1] = param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    dwExceptionCode = (uint *)0xc0000090;
    param_1[1] = param_1[1] | 0x10;
  }
  param_1[2] = (~*param_2 & 1) << 4 | param_1[2] & 0xffffffef;
  param_1[2] = (~*param_2 & 4) << 1 | param_1[2] & 0xfffffff7;
  param_1[2] = ~*param_2 >> 1 & 4 | param_1[2] & 0xfffffffb;
  param_1[2] = ~*param_2 >> 3 & 2 | param_1[2] & 0xfffffffd;
  param_1[2] = ~*param_2 >> 5 & 1 | param_1[2] & 0xfffffffe;
  uVar3 = FUN_100137e0();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 < 0x401) {
    if (uVar3 == 0x400) {
      *param_1 = *param_1 & 0xfffffffd | 1;
    }
    else if (uVar3 == 0) {
      *param_1 = *param_1 & 0xfffffffc;
    }
  }
  else if (uVar3 == 0x800) {
    *param_1 = *param_1 & 0xfffffffe | 2;
  }
  else if (uVar3 == 0xc00) {
    *param_1 = *param_1 | 3;
  }
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xffffffeb | 8;
  }
  else if (uVar3 == 0x200) {
    *param_1 = *param_1 & 0xffffffe7 | 4;
  }
  else if (uVar3 == 0x300) {
    *param_1 = *param_1 & 0xffffffe3;
  }
  *param_1 = *param_1 & 0xfffe001f | (param_4 & 0xfff) << 5;
  param_1[8] = param_1[8] | 1;
  param_1[8] = param_1[8] & 0xffffffe3 | 2;
  param_1[4] = *param_5;
  param_1[5] = param_5[1];
  param_1[0x14] = param_1[0x14] | 1;
  param_1[0x14] = param_1[0x14] & 0xffffffe3 | 2;
  param_1[0x10] = *param_6;
  param_1[0x11] = param_6[1];
  FUN_100137f0();
  RaiseException((DWORD)dwExceptionCode,0,1,(ULONG_PTR *)&param_1);
  if ((param_1[2] & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((param_1[2] & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((param_1[2] & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  if ((param_1[2] & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
  }
  if ((param_1[2] & 1) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  switch(*param_1 & 3) {
  case 0:
    uVar3 = *puVar1 & 0xfffff3ff;
    break;
  case 1:
    *puVar1 = *puVar1 & 0xfffff7ff | 0x400;
    goto switchD_100132ab_default;
  case 2:
    uVar3 = *puVar1 & 0xfffffbff | 0x800;
    break;
  case 3:
    uVar3 = *puVar1 | 0xc00;
    break;
  default:
    goto switchD_100132ab_default;
  }
  *puVar1 = uVar3;
switchD_100132ab_default:
  uVar3 = *param_1 >> 2 & 7;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else {
    if (uVar3 == 1) {
      *puVar1 = *puVar1 & 0xfffff3ff | 0x200;
      *puVar2 = param_1[0x10];
      puVar2[1] = param_1[0x11];
      return;
    }
    if (uVar3 == 2) {
      *puVar1 = *puVar1 & 0xfffff3ff;
      *puVar2 = param_1[0x10];
      puVar2[1] = param_1[0x11];
      return;
    }
  }
  *puVar2 = param_1[0x10];
  puVar2[1] = param_1[0x11];
  return;
}



/* ==== FUN_10013350 @ 10013350 ==== 
 * signature: bool __cdecl FUN_10013350(uint param_1, double * param_2, uint param_3)
 * body: 10013350-1001367f
 */

bool __cdecl FUN_10013350(uint param_1,double *param_2,uint param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  float10 fVar6;
  int local_14;
  undefined8 local_10;
  
  uVar4 = param_1 & 0x1f;
  if (((param_1 & 8) == 0) || ((param_3 & 1) == 0)) {
    if (((param_1 & 4) == 0) || ((param_3 & 4) == 0)) {
      if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
        if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
          bVar5 = (param_1 & 0x10) != 0;
          local_10 = *param_2;
          if (local_10 == 0.0) {
            bVar5 = true;
          }
          else {
            fVar6 = FUN_100126d0(*(uint *)param_2,*(uint *)((int)param_2 + 4),&local_14);
            local_14 = local_14 + -0x600;
            if (local_14 < -0x432) {
              bVar5 = true;
              *(undefined4 *)param_2 = 0;
              local_10 = 0.0;
              *(undefined4 *)((int)param_2 + 4) = 0;
            }
            else {
              local_10 = (double)(ulonglong)
                                 (SUB87((double)fVar6,0) & 0xfffffffffffff | 0x10000000000000);
              if (local_14 < -0x3fd) {
                local_14 = -0x3fd - local_14;
                do {
                  if ((((ulonglong)local_10 & 1) != 0) && (!bVar5)) {
                    bVar5 = true;
                  }
                  uVar4 = (uint)local_10 >> 1;
                  uVar1 = (ulonglong)local_10 & 0x100000000;
                  local_10._0_4_ = uVar4;
                  if (uVar1 != 0) {
                    local_10._0_4_ = uVar4 | 0x80000000;
                  }
                  local_14 = local_14 + -1;
                  local_10 = (double)CONCAT44(local_10._4_4_ >> 1,(uint)local_10);
                } while (local_14 != 0);
              }
              if ((double)fVar6 < 0.0) {
                local_10 = -local_10;
              }
              *(uint *)param_2 = (uint)local_10;
              *(uint *)((int)param_2 + 4) = local_10._4_4_;
            }
          }
          if (bVar5) {
            FUN_10013840();
          }
          uVar4 = param_1 & 0x1d;
        }
      }
      else {
        FUN_10013840();
        uVar3 = DAT_10024574;
        uVar2 = DAT_10024564;
        uVar4 = param_3 & 0xc00;
        if (uVar4 < 0x401) {
          if (uVar4 == 0x400) {
            if (*param_2 <= 0.0) {
              local_10 = -(double)CONCAT44(DAT_10024564,DAT_10024560);
              *param_2 = local_10;
              uVar4 = param_1 & 0x1e;
            }
            else {
              *(undefined4 *)param_2 = DAT_10024570;
              *(undefined4 *)((int)param_2 + 4) = uVar3;
              uVar4 = param_1 & 0x1e;
            }
            goto LAB_1001365b;
          }
          if (uVar4 == 0) {
            if (*param_2 <= 0.0) {
              local_10 = -(double)CONCAT44(DAT_10024564,DAT_10024560);
              *param_2 = local_10;
              uVar4 = param_1 & 0x1e;
            }
            else {
              *(undefined4 *)param_2 = DAT_10024560;
              *(undefined4 *)((int)param_2 + 4) = uVar2;
              uVar4 = param_1 & 0x1e;
            }
            goto LAB_1001365b;
          }
        }
        else if (uVar4 == 0x800) {
          if (0.0 < *param_2) {
            *(undefined4 *)param_2 = DAT_10024560;
            *(undefined4 *)((int)param_2 + 4) = uVar2;
            uVar4 = param_1 & 0x1e;
            goto LAB_1001365b;
          }
          local_10 = -(double)CONCAT44(DAT_10024574,DAT_10024570);
          *param_2 = local_10;
        }
        else if (uVar4 == 0xc00) {
          if (*param_2 <= 0.0) {
            local_10 = -(double)CONCAT44(DAT_10024574,DAT_10024570);
            *param_2 = local_10;
            uVar4 = param_1 & 0x1e;
          }
          else {
            *(undefined4 *)param_2 = DAT_10024570;
            *(undefined4 *)((int)param_2 + 4) = uVar3;
            uVar4 = param_1 & 0x1e;
          }
          goto LAB_1001365b;
        }
        uVar4 = param_1 & 0x1e;
      }
    }
    else {
      FUN_10013840();
      uVar4 = param_1 & 0x1b;
    }
  }
  else {
    FUN_10013840();
    uVar4 = param_1 & 0x17;
  }
LAB_1001365b:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    FUN_10013840();
    uVar4 = uVar4 & 0xffffffef;
  }
  return uVar4 == 0;
}



/* ==== FUN_10013680 @ 10013680 ==== 
 * signature: undefined FUN_10013680(void)
 * body: 10013680-1001372c
 */

float10 FUN_10013680(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_10013760(param_2);
  if (iVar1 != 0) {
    FUN_10013810();
    iVar1 = FUN_100137d0();
    if (iVar1 == 0) {
      FUN_10013730(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_10013810();
  FUN_10013730(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}



/* ==== FUN_10013730 @ 10013730 ==== 
 * signature: undefined __cdecl FUN_10013730(int param_1)
 * body: 10013730-10013757
 */

void __cdecl FUN_10013730(int param_1)

{
  DWORD *pDVar1;
  
  if (param_1 == 1) {
    pDVar1 = FUN_1000cca0();
    *pDVar1 = 0x21;
  }
  else if ((1 < param_1) && (param_1 < 4)) {
    pDVar1 = FUN_1000cca0();
    *pDVar1 = 0x22;
    return;
  }
  return;
}



/* ==== FUN_10013760 @ 10013760 ==== 
 * signature: undefined FUN_10013760(void)
 * body: 10013760-10013784
 */

undefined4 FUN_10013760(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)0x10024588;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x1002458c);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x10024660);
  return 0;
}



/* ==== FUN_10013790 @ 10013790 ==== 
 * signature: undefined FUN_10013790(void)
 * body: 10013790-100137c6
 */

int FUN_10013790(uint param_1)

{
  if ((param_1 & 0x20) != 0) {
    return 5;
  }
  if ((param_1 & 8) != 0) {
    return 1;
  }
  if ((param_1 & 4) != 0) {
    return 2;
  }
  if ((param_1 & 1) != 0) {
    return 3;
  }
  return (param_1 & 2) << 1;
}



/* ==== FUN_100137d0 @ 100137d0 ==== 
 * signature: undefined4 __stdcall FUN_100137d0(void)
 * body: 100137d0-100137d2
 */

undefined4 FUN_100137d0(void)

{
  return 0;
}



/* ==== FUN_100137e0 @ 100137e0 ==== 
 * signature: int __stdcall FUN_100137e0(void)
 * body: 100137e0-100137ef
 */

int FUN_100137e0(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== FUN_100137f0 @ 100137f0 ==== 
 * signature: int __stdcall FUN_100137f0(void)
 * body: 100137f0-10013800
 */

int FUN_100137f0(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== FUN_10013810 @ 10013810 ==== 
 * signature: int __stdcall FUN_10013810(void)
 * body: 10013810-10013837
 */

int FUN_10013810(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



/* ==== FUN_10013840 @ 10013840 ==== 
 * signature: undefined __stdcall FUN_10013840(void)
 * body: 10013840-10013898
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10013840(void)

{
  return;
}



/* ==== FUN_100138a0 @ 100138a0 ==== 
 * signature: int __cdecl FUN_100138a0(int param_1, int param_2)
 * body: 100138a0-10013aa3
 */

int __cdecl FUN_100138a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  DWORD *pDVar6;
  undefined4 *puVar7;
  BOOL BVar8;
  DWORD DVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  if ((param_2 != 4) && (param_2 != 3)) {
    if ((param_1 == 2) || (((param_1 == 0x15 || (param_1 == 0x16)) || (param_1 == 0xf)))) {
      FUN_10010fb0(1);
      if (((param_1 == 2) || (param_1 == 0x15)) && (DAT_10026310 == 0)) {
        BVar8 = SetConsoleCtrlHandler(FUN_10013ad0,1);
        if (BVar8 != 1) {
          DVar9 = GetLastError();
          pDVar6 = FUN_1000ccb0();
          *pDVar6 = DVar9;
          FUN_10011030(1);
          pDVar6 = FUN_1000cca0();
          *pDVar6 = 0x16;
          return -1;
        }
        DAT_10026310 = 1;
      }
      iVar5 = DAT_1002630c;
      iVar4 = DAT_10026308;
      iVar3 = DAT_10026304;
      iVar2 = DAT_10026300;
      switch(param_1) {
      case 2:
        DAT_10026300 = param_2;
        FUN_10011030(1);
        return iVar2;
      default:
        FUN_10011030(1);
        return param_2;
      case 0xf:
        DAT_1002630c = param_2;
        FUN_10011030(1);
        return iVar5;
      case 0x15:
        DAT_10026304 = param_2;
        FUN_10011030(1);
        return iVar3;
      case 0x16:
        DAT_10026308 = param_2;
        FUN_10011030(1);
        return iVar4;
      }
    }
    if (((param_1 == 8) || (param_1 == 4)) || (param_1 == 0xb)) {
      pDVar6 = FUN_1000cde0();
      if ((undefined4 *)pDVar6[0x14] == &DAT_10021bf0) {
        puVar7 = (undefined4 *)FUN_10011ba0(DAT_10021c70);
        pDVar6[0x14] = (DWORD)puVar7;
        uVar11 = DAT_10021c70;
        if (puVar7 == (undefined4 *)0x0) goto LAB_10013a65;
        puVar12 = &DAT_10021bf0;
        for (uVar10 = DAT_10021c70 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *puVar7 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar7 = puVar7 + 1;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *(undefined1 *)puVar7 = *(undefined1 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
      }
      uVar11 = FUN_10013d70(param_1,pDVar6[0x14]);
      if (uVar11 != 0) {
        iVar2 = *(int *)(uVar11 + 8);
        if (*(int *)(uVar11 + 4) != param_1) {
          return iVar2;
        }
        do {
          *(int *)(uVar11 + 8) = param_2;
          if (pDVar6[0x14] + DAT_10021c74 * 0xc <= uVar11 + 0xc) {
            return iVar2;
          }
          piVar1 = (int *)(uVar11 + 0x10);
          uVar11 = uVar11 + 0xc;
        } while (*piVar1 == param_1);
        return iVar2;
      }
    }
  }
LAB_10013a65:
  pDVar6 = FUN_1000cca0();
  *pDVar6 = 0x16;
  return -1;
}



/* ==== FUN_10013ad0 @ 10013ad0 ==== 
 * signature: undefined FUN_10013ad0(void)
 * body: 10013ad0-10013b53
 */

undefined4 FUN_10013ad0(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  FUN_10010fb0(1);
  if (param_1 == 0) {
    puVar1 = &DAT_10026300;
    uVar3 = 2;
    pcVar2 = DAT_10026300;
  }
  else {
    puVar1 = &DAT_10026304;
    uVar3 = 0x15;
    pcVar2 = DAT_10026304;
  }
  if (pcVar2 == (code *)0x0) {
    FUN_10011030(1);
    return 0;
  }
  if (pcVar2 != (code *)0x1) {
    *puVar1 = 0;
    FUN_10011030(1);
    (*pcVar2)(uVar3);
    return 1;
  }
  FUN_10011030(1);
  return 1;
}



/* ==== FUN_10013b60 @ 10013b60 ==== 
 * signature: undefined FUN_10013b60(void)
 * body: 10013b60-10013b8d
 */

undefined4 FUN_10013b60(DWORD *param_1)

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
  DWORD DStack_4;
  
  pDVar3 = param_1;
  bVar2 = false;
  pDVar4 = param_1;
  switch(param_1) {
  case (DWORD *)0x2:
    puVar9 = &DAT_10026300;
    bVar2 = true;
    pcVar8 = DAT_10026300;
    break;
  default:
    return 0xffffffff;
  case (DWORD *)0x4:
  case (DWORD *)0x8:
  case (DWORD *)0xb:
    pDVar4 = FUN_1000cde0();
    uVar5 = FUN_10013d70((int)param_1,pDVar4[0x14]);
    puVar9 = (undefined4 *)(uVar5 + 8);
    pcVar8 = (code *)*puVar9;
    break;
  case (DWORD *)0xf:
    puVar9 = &DAT_1002630c;
    bVar2 = true;
    pcVar8 = DAT_1002630c;
    break;
  case (DWORD *)0x15:
    puVar9 = &DAT_10026304;
    bVar2 = true;
    pcVar8 = DAT_10026304;
    break;
  case (DWORD *)0x16:
    puVar9 = &DAT_10026308;
    bVar2 = true;
    pcVar8 = DAT_10026308;
  }
  if (bVar2) {
    FUN_10010fb0(1);
  }
  if (pcVar8 == (code *)0x1) {
    if (!bVar2) {
      return 0;
    }
    FUN_10011030(1);
    return 0;
  }
  if (pcVar8 == (code *)0x0) {
    if (bVar2) {
      FUN_10011030(1);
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
      DStack_4 = pDVar4[0x16];
      pDVar4[0x16] = 0x8c;
      goto LAB_10013c93;
    }
  }
  else {
LAB_10013c93:
    if (pDVar3 == (DWORD *)0x8) {
      if (DAT_10021c68 < DAT_10021c6c + DAT_10021c68) {
        iVar7 = DAT_10021c68 * 0xc;
        iVar6 = DAT_10021c68;
        do {
          iVar6 = iVar6 + 1;
          *(undefined4 *)(pDVar4[0x14] + 8 + iVar7) = 0;
          iVar7 = iVar7 + 0xc;
        } while (iVar6 < DAT_10021c6c + DAT_10021c68);
      }
      goto LAB_10013cd8;
    }
  }
  *puVar9 = 0;
LAB_10013cd8:
  if (bVar2) {
    FUN_10011030(1);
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
    pDVar4[0x16] = DStack_4;
  }
  return 0;
}



/* ==== FUN_10013b8e @ 10013b8e ==== 
 * signature: undefined FUN_10013b8e(void)
 * body: 10013b8e-10013ba6
 */

undefined4 FUN_10013b8e(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iStack00000010;
  undefined4 in_stack_00000014;
  int in_stack_0000001c;
  
  iVar2 = in_stack_0000001c;
  pcVar1 = DAT_10026300;
  iStack00000010 = 1;
  FUN_10010fb0(1);
  if (pcVar1 == (code *)0x1) {
    if (iStack00000010 == 0) {
      return 0;
    }
    FUN_10011030(1);
    return 0;
  }
  if (pcVar1 == (code *)0x0) {
    if (iStack00000010 != 0) {
      FUN_10011030(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((unaff_EBP == 8) || (unaff_EBP == 0xb)) || (unaff_EBP == 4)) {
    iVar3 = *(int *)(in_stack_0000001c + 0x54);
    *(undefined4 *)(in_stack_0000001c + 0x54) = 0;
    if (unaff_EBP == 8) {
      in_stack_00000014 = *(undefined4 *)(in_stack_0000001c + 0x58);
      *(undefined4 *)(in_stack_0000001c + 0x58) = 0x8c;
      in_stack_0000001c = iVar3;
      goto LAB_10013c93;
    }
  }
  else {
LAB_10013c93:
    iVar3 = in_stack_0000001c;
    if (unaff_EBP == 8) {
      if (DAT_10021c68 < DAT_10021c6c + DAT_10021c68) {
        iVar4 = DAT_10021c68 * 0xc;
        iVar3 = DAT_10021c68;
        do {
          iVar3 = iVar3 + 1;
          *(undefined4 *)(*(int *)(iVar2 + 0x50) + 8 + iVar4) = 0;
          iVar4 = iVar4 + 0xc;
        } while (iVar3 < DAT_10021c6c + DAT_10021c68);
      }
      goto LAB_10013cd8;
    }
  }
  in_stack_0000001c = iVar3;
  DAT_10026300 = (code *)0x0;
LAB_10013cd8:
  if (iStack00000010 != 0) {
    FUN_10011030(1);
  }
  if (unaff_EBP == 8) {
    (*pcVar1)();
  }
  else {
    (*pcVar1)();
    if ((unaff_EBP != 0xb) && (unaff_EBP != 4)) {
      return 0;
    }
  }
  *(int *)(iVar2 + 0x54) = in_stack_0000001c;
  if (unaff_EBP == 8) {
    *(undefined4 *)(iVar2 + 0x58) = in_stack_00000014;
  }
  return 0;
}



/* ==== FUN_10013ba7 @ 10013ba7 ==== 
 * signature: undefined FUN_10013ba7(void)
 * body: 10013ba7-10013bbf
 */

undefined4 FUN_10013ba7(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iStack00000010;
  undefined4 in_stack_00000014;
  int in_stack_0000001c;
  
  iVar2 = in_stack_0000001c;
  pcVar1 = DAT_10026304;
  iStack00000010 = 1;
  FUN_10010fb0(1);
  if (pcVar1 == (code *)0x1) {
    if (iStack00000010 == 0) {
      return 0;
    }
    FUN_10011030(1);
    return 0;
  }
  if (pcVar1 == (code *)0x0) {
    if (iStack00000010 != 0) {
      FUN_10011030(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((unaff_EBP == 8) || (unaff_EBP == 0xb)) || (unaff_EBP == 4)) {
    iVar3 = *(int *)(in_stack_0000001c + 0x54);
    *(undefined4 *)(in_stack_0000001c + 0x54) = 0;
    if (unaff_EBP == 8) {
      in_stack_00000014 = *(undefined4 *)(in_stack_0000001c + 0x58);
      *(undefined4 *)(in_stack_0000001c + 0x58) = 0x8c;
      in_stack_0000001c = iVar3;
      goto LAB_10013c93;
    }
  }
  else {
LAB_10013c93:
    iVar3 = in_stack_0000001c;
    if (unaff_EBP == 8) {
      if (DAT_10021c68 < DAT_10021c6c + DAT_10021c68) {
        iVar4 = DAT_10021c68 * 0xc;
        iVar3 = DAT_10021c68;
        do {
          iVar3 = iVar3 + 1;
          *(undefined4 *)(*(int *)(iVar2 + 0x50) + 8 + iVar4) = 0;
          iVar4 = iVar4 + 0xc;
        } while (iVar3 < DAT_10021c6c + DAT_10021c68);
      }
      goto LAB_10013cd8;
    }
  }
  in_stack_0000001c = iVar3;
  DAT_10026304 = (code *)0x0;
LAB_10013cd8:
  if (iStack00000010 != 0) {
    FUN_10011030(1);
  }
  if (unaff_EBP == 8) {
    (*pcVar1)();
  }
  else {
    (*pcVar1)();
    if ((unaff_EBP != 0xb) && (unaff_EBP != 4)) {
      return 0;
    }
  }
  *(int *)(iVar2 + 0x54) = in_stack_0000001c;
  if (unaff_EBP == 8) {
    *(undefined4 *)(iVar2 + 0x58) = in_stack_00000014;
  }
  return 0;
}



/* ==== FUN_10013bc0 @ 10013bc0 ==== 
 * signature: undefined FUN_10013bc0(void)
 * body: 10013bc0-10013bd8
 */

undefined4 FUN_10013bc0(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iStack00000010;
  undefined4 in_stack_00000014;
  int in_stack_0000001c;
  
  iVar2 = in_stack_0000001c;
  pcVar1 = DAT_10026308;
  iStack00000010 = 1;
  FUN_10010fb0(1);
  if (pcVar1 == (code *)0x1) {
    if (iStack00000010 == 0) {
      return 0;
    }
    FUN_10011030(1);
    return 0;
  }
  if (pcVar1 == (code *)0x0) {
    if (iStack00000010 != 0) {
      FUN_10011030(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((unaff_EBP == 8) || (unaff_EBP == 0xb)) || (unaff_EBP == 4)) {
    iVar3 = *(int *)(in_stack_0000001c + 0x54);
    *(undefined4 *)(in_stack_0000001c + 0x54) = 0;
    if (unaff_EBP == 8) {
      in_stack_00000014 = *(undefined4 *)(in_stack_0000001c + 0x58);
      *(undefined4 *)(in_stack_0000001c + 0x58) = 0x8c;
      in_stack_0000001c = iVar3;
      goto LAB_10013c93;
    }
  }
  else {
LAB_10013c93:
    iVar3 = in_stack_0000001c;
    if (unaff_EBP == 8) {
      if (DAT_10021c68 < DAT_10021c6c + DAT_10021c68) {
        iVar4 = DAT_10021c68 * 0xc;
        iVar3 = DAT_10021c68;
        do {
          iVar3 = iVar3 + 1;
          *(undefined4 *)(*(int *)(iVar2 + 0x50) + 8 + iVar4) = 0;
          iVar4 = iVar4 + 0xc;
        } while (iVar3 < DAT_10021c6c + DAT_10021c68);
      }
      goto LAB_10013cd8;
    }
  }
  in_stack_0000001c = iVar3;
  DAT_10026308 = (code *)0x0;
LAB_10013cd8:
  if (iStack00000010 != 0) {
    FUN_10011030(1);
  }
  if (unaff_EBP == 8) {
    (*pcVar1)();
  }
  else {
    (*pcVar1)();
    if ((unaff_EBP != 0xb) && (unaff_EBP != 4)) {
      return 0;
    }
  }
  *(int *)(iVar2 + 0x54) = in_stack_0000001c;
  if (unaff_EBP == 8) {
    *(undefined4 *)(iVar2 + 0x58) = in_stack_00000014;
  }
  return 0;
}



/* ==== FUN_10013bd9 @ 10013bd9 ==== 
 * signature: undefined FUN_10013bd9(void)
 * body: 10013bd9-10013bf1
 */

undefined4 FUN_10013bd9(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iStack00000010;
  undefined4 in_stack_00000014;
  int in_stack_0000001c;
  
  iVar2 = in_stack_0000001c;
  pcVar1 = DAT_1002630c;
  iStack00000010 = 1;
  FUN_10010fb0(1);
  if (pcVar1 == (code *)0x1) {
    if (iStack00000010 == 0) {
      return 0;
    }
    FUN_10011030(1);
    return 0;
  }
  if (pcVar1 == (code *)0x0) {
    if (iStack00000010 != 0) {
      FUN_10011030(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((unaff_EBP == 8) || (unaff_EBP == 0xb)) || (unaff_EBP == 4)) {
    iVar3 = *(int *)(in_stack_0000001c + 0x54);
    *(undefined4 *)(in_stack_0000001c + 0x54) = 0;
    if (unaff_EBP == 8) {
      in_stack_00000014 = *(undefined4 *)(in_stack_0000001c + 0x58);
      *(undefined4 *)(in_stack_0000001c + 0x58) = 0x8c;
      in_stack_0000001c = iVar3;
      goto LAB_10013c93;
    }
  }
  else {
LAB_10013c93:
    iVar3 = in_stack_0000001c;
    if (unaff_EBP == 8) {
      if (DAT_10021c68 < DAT_10021c6c + DAT_10021c68) {
        iVar4 = DAT_10021c68 * 0xc;
        iVar3 = DAT_10021c68;
        do {
          iVar3 = iVar3 + 1;
          *(undefined4 *)(*(int *)(iVar2 + 0x50) + 8 + iVar4) = 0;
          iVar4 = iVar4 + 0xc;
        } while (iVar3 < DAT_10021c6c + DAT_10021c68);
      }
      goto LAB_10013cd8;
    }
  }
  in_stack_0000001c = iVar3;
  DAT_1002630c = (code *)0x0;
LAB_10013cd8:
  if (iStack00000010 != 0) {
    FUN_10011030(1);
  }
  if (unaff_EBP == 8) {
    (*pcVar1)();
  }
  else {
    (*pcVar1)();
    if ((unaff_EBP != 0xb) && (unaff_EBP != 4)) {
      return 0;
    }
  }
  *(int *)(iVar2 + 0x54) = in_stack_0000001c;
  if (unaff_EBP == 8) {
    *(undefined4 *)(iVar2 + 0x58) = in_stack_00000014;
  }
  return 0;
}



/* ==== FUN_10013bf2 @ 10013bf2 ==== 
 * signature: undefined FUN_10013bf2(void)
 * body: 10013bf2-10013c5f;10013c63-10013d2c
 */

undefined4 FUN_10013bf2(void)

{
  code *pcVar1;
  DWORD *pDVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  int in_stack_00000010;
  DWORD in_stack_00000014;
  DWORD in_stack_0000001c;
  
  pDVar2 = FUN_1000cde0();
  uVar3 = FUN_10013d70(unaff_EBP,pDVar2[0x14]);
  pcVar1 = *(code **)(uVar3 + 8);
  if (in_stack_00000010 != 0) {
    FUN_10010fb0(1);
  }
  if (pcVar1 == (code *)0x1) {
    if (in_stack_00000010 == 0) {
      return 0;
    }
    FUN_10011030(1);
    return 0;
  }
  if (pcVar1 == (code *)0x0) {
    if (in_stack_00000010 != 0) {
      FUN_10011030(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((unaff_EBP == 8) || (unaff_EBP == 0xb)) || (unaff_EBP == 4)) {
    in_stack_0000001c = pDVar2[0x15];
    pDVar2[0x15] = 0;
    if (unaff_EBP == 8) {
      in_stack_00000014 = pDVar2[0x16];
      pDVar2[0x16] = 0x8c;
      goto LAB_10013c93;
    }
  }
  else {
LAB_10013c93:
    if (unaff_EBP == 8) {
      if (DAT_10021c68 < DAT_10021c6c + DAT_10021c68) {
        iVar5 = DAT_10021c68 * 0xc;
        iVar4 = DAT_10021c68;
        do {
          iVar4 = iVar4 + 1;
          *(undefined4 *)(pDVar2[0x14] + 8 + iVar5) = 0;
          iVar5 = iVar5 + 0xc;
        } while (iVar4 < DAT_10021c6c + DAT_10021c68);
      }
      goto LAB_10013cd8;
    }
  }
  *(undefined4 *)(uVar3 + 8) = 0;
LAB_10013cd8:
  if (in_stack_00000010 != 0) {
    FUN_10011030(1);
  }
  if (unaff_EBP == 8) {
    (*pcVar1)();
  }
  else {
    (*pcVar1)();
    if ((unaff_EBP != 0xb) && (unaff_EBP != 4)) {
      return 0;
    }
  }
  pDVar2[0x15] = in_stack_0000001c;
  if (unaff_EBP == 8) {
    pDVar2[0x16] = in_stack_00000014;
  }
  return 0;
}



/* ==== FUN_10013d2d @ 10013d2d ==== 
 * signature: undefined FUN_10013d2d(void)
 * body: 10013d2d-10013d37
 */

undefined4 FUN_10013d2d(void)

{
  return 0xffffffff;
}



/* ==== FUN_10013d70 @ 10013d70 ==== 
 * signature: uint __cdecl FUN_10013d70(int param_1, uint param_2)
 * body: 10013d70-10013dae
 */

uint __cdecl FUN_10013d70(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_2;
  if (*(int *)(param_2 + 4) != param_1) {
    uVar3 = param_2;
    do {
      uVar2 = uVar3 + 0xc;
      if (param_2 + DAT_10021c74 * 0xc <= uVar2) break;
      piVar1 = (int *)(uVar3 + 0x10);
      uVar3 = uVar2;
    } while (*piVar1 != param_1);
  }
  if ((param_2 + DAT_10021c74 * 0xc <= uVar2) || (*(int *)(uVar2 + 4) != param_1)) {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_10014520 @ 10014520 ==== 
 * signature: undefined FUN_10014520(void)
 * body: 10014520-10014522
 */

undefined4 FUN_10014520(void)

{
  return 0;
}



/* ==== FUN_10014700 @ 10014700 ==== 
 * signature: undefined4 __cdecl FUN_10014700(uint param_1, uint param_2, uint * param_3)
 * body: 10014700-10014722
 */

undefined4 __cdecl FUN_10014700(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_2 + param_1;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== FUN_10014730 @ 10014730 ==== 
 * signature: undefined __cdecl FUN_10014730(uint * param_1, uint * param_2)
 * body: 10014730-10014797
 */

void __cdecl FUN_10014730(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10014700(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_10014700(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_10014700(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_10014700(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== FUN_100147a0 @ 100147a0 ==== 
 * signature: undefined __cdecl FUN_100147a0(uint * param_1)
 * body: 100147a0-100147cd
 */

void __cdecl FUN_100147a0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}



/* ==== FUN_100147d0 @ 100147d0 ==== 
 * signature: undefined __cdecl FUN_100147d0(uint * param_1)
 * body: 100147d0-100147fc
 */

void __cdecl FUN_100147d0(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}



/* ==== FUN_10014800 @ 10014800 ==== 
 * signature: undefined __cdecl FUN_10014800(char * param_1, int param_2, uint * param_3)
 * body: 10014800-100148f0
 */

void __cdecl FUN_10014800(char *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  puVar2 = param_3;
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    do {
      local_c = *puVar2;
      local_8 = puVar2[1];
      local_4 = puVar2[2];
      FUN_100147a0(puVar2);
      FUN_100147a0(puVar2);
      FUN_10014730(puVar2,&local_c);
      FUN_100147a0(puVar2);
      local_c = (uint)*param_1;
      local_8 = 0;
      local_4 = 0;
      FUN_10014730(puVar2,&local_c);
      param_1 = param_1 + 1;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
  }
  uVar1 = puVar2[2];
  while (uVar1 == 0) {
    sVar3 = sVar3 + -0x10;
    puVar2[2] = puVar2[1] >> 0x10;
    uVar1 = puVar2[2];
    puVar2[1] = *puVar2 >> 0x10 | puVar2[1] << 0x10;
    *puVar2 = *puVar2 << 0x10;
  }
  uVar1 = puVar2[2];
  while ((uVar1 & 0x8000) == 0) {
    FUN_100147a0(puVar2);
    sVar3 = sVar3 + -1;
    uVar1 = puVar2[2];
  }
  *(short *)((int)puVar2 + 10) = sVar3;
  return;
}



/* ==== FUN_10014900 @ 10014900 ==== 
 * signature: undefined4 __cdecl FUN_10014900(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 10014900-10014f5f
 */

undefined4 __cdecl
FUN_10014900(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  int local_60;
  char *local_5c;
  uint local_54;
  byte *local_50;
  int local_4c;
  int local_48;
  undefined4 local_30;
  ushort local_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  byte *local_26;
  ushort local_22;
  char local_1c [23];
  char local_5;
  
  local_5c = local_1c;
  iVar8 = 0;
  uVar13 = 0;
  uVar7 = 0;
  local_4c = 1;
  local_54 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  bVar6 = false;
  local_48 = 0;
  local_60 = 0;
  local_30 = 0;
  local_50 = param_3;
  for (pbVar11 = param_3;
      (((bVar10 = *pbVar11, bVar10 == 0x20 || (bVar10 == 9)) || (bVar10 == 10)) ||
      (pbVar14 = param_3, bVar10 == 0xd)); pbVar11 = pbVar11 + 1) {
  }
  do {
    bVar10 = *pbVar11;
    pbVar12 = pbVar11 + 1;
    param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
    switch(iVar8) {
    case 0:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_10014dd2;
      }
      if (bVar10 == DAT_10021fa4) {
        iVar8 = 5;
      }
      else if (bVar10 == 0x2b) {
        iVar8 = 2;
        uVar7 = 0;
      }
      else if (bVar10 == 0x2d) {
        iVar8 = 2;
        uVar7 = 0x8000;
      }
      else {
        if (bVar10 != 0x30) goto switchD_10014bc2_caseD_2c;
        iVar8 = 1;
      }
      break;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_10014dd2;
      }
      if (bVar10 == DAT_10021fa4) {
        iVar8 = 4;
      }
      else {
        switch(bVar10) {
        case 0x2b:
        case 0x2d:
          goto switchD_10014bc2_caseD_2b;
        default:
          goto switchD_10014bc2_caseD_2c;
        case 0x30:
switchD_10014a36_caseD_30:
          iVar8 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          goto switchD_10014bc2_caseD_44;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_10014dd2;
      }
      if (bVar10 == DAT_10021fa4) {
        iVar8 = 5;
      }
      else {
        if (bVar10 == 0x30) goto switchD_10014a36_caseD_30;
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      break;
    case 3:
      while( true ) {
        bVar2 = true;
        if (DAT_10021fa0 < 2) {
          uVar9 = (byte)PTR_DAT_10021fb0[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar9 = FUN_1000fac0((uint)param_3 & 0xff,4);
        }
        if (uVar9 == 0) break;
        if (uVar13 < 0x19) {
          uVar13 = uVar13 + 1;
          *local_5c = bVar10 - 0x30;
          bVar10 = *pbVar12;
          local_5c = local_5c + 1;
          param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
          pbVar12 = pbVar12 + 1;
        }
        else {
          bVar10 = *pbVar12;
          local_60 = local_60 + 1;
          param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
          pbVar12 = pbVar12 + 1;
        }
      }
      local_54 = uVar13;
      if (bVar10 != DAT_10021fa4) {
        switch(bVar10) {
        case 0x2b:
        case 0x2d:
          goto switchD_10014bc2_caseD_2b;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          goto switchD_10014bc2_caseD_44;
        }
switchD_10014bc2_caseD_2c:
        iVar8 = 10;
        goto LAB_10014dd2;
      }
      iVar8 = 4;
      break;
    case 4:
      bVar4 = true;
      if (uVar13 == 0) {
        while (bVar10 == 0x30) {
          bVar10 = *pbVar12;
          local_60 = local_60 + -1;
          pbVar12 = pbVar12 + 1;
          param_3._1_3_ = (undefined3)((uint)param_3 >> 8);
          param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
        }
      }
      while( true ) {
        bVar2 = true;
        if (DAT_10021fa0 < 2) {
          uVar9 = (byte)PTR_DAT_10021fb0[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar9 = FUN_1000fac0((uint)param_3 & 0xff,4);
        }
        if (uVar9 == 0) break;
        if (uVar13 < 0x19) {
          uVar13 = uVar13 + 1;
          *local_5c = bVar10 - 0x30;
          local_5c = local_5c + 1;
          local_60 = local_60 + -1;
        }
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      local_54 = uVar13;
      switch(bVar10) {
      case 0x2b:
      case 0x2d:
switchD_10014bc2_caseD_2b:
        bVar2 = true;
        pbVar12 = pbVar12 + -1;
        iVar8 = 0xb;
        break;
      default:
        goto switchD_10014bc2_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
switchD_10014bc2_caseD_44:
        bVar2 = true;
        iVar8 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_10021fa0 < 2) {
        uVar9 = (byte)PTR_DAT_10021fb0[(uint)bVar10 * 2] & 4;
      }
      else {
        uVar9 = FUN_1000fac0((uint)bVar10,4);
      }
      if (uVar9 == 0) {
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      else {
        iVar8 = 4;
        pbVar12 = pbVar11;
      }
      break;
    case 6:
      pbVar11 = pbVar11 + -1;
      pbVar14 = pbVar11;
      local_50 = pbVar11;
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 9;
        goto LAB_10014dd2;
      }
      if (bVar10 == 0x2b) {
LAB_10014dc6:
        iVar8 = 7;
        pbVar14 = pbVar11;
        local_50 = pbVar11;
      }
      else {
        if (bVar10 != 0x2d) goto LAB_10014cb6;
LAB_10014db7:
        iVar8 = 7;
        local_4c = -1;
        pbVar14 = pbVar11;
        local_50 = pbVar11;
      }
      break;
    case 7:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 9;
        goto LAB_10014dd2;
      }
LAB_10014cb6:
      if (bVar10 == 0x30) {
        iVar8 = 8;
      }
      else {
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar10 == 0x30) {
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
      }
      if (((char)bVar10 < '1') || ('9' < (char)bVar10)) goto switchD_10014bc2_caseD_2c;
      iVar8 = 9;
LAB_10014dd2:
      pbVar12 = pbVar12 + -1;
      break;
    case 9:
      bVar3 = true;
      local_48 = 0;
      while( true ) {
        if (DAT_10021fa0 < 2) {
          uVar13 = (byte)PTR_DAT_10021fb0[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar13 = FUN_1000fac0((uint)param_3 & 0xff,4);
        }
        if (uVar13 == 0) goto LAB_10014d3a;
        local_48 = (char)bVar10 + -0x30 + local_48 * 10;
        if (0x1450 < local_48) break;
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      local_48 = 0x1451;
LAB_10014d3a:
      while( true ) {
        if (DAT_10021fa0 < 2) {
          uVar13 = (byte)PTR_DAT_10021fb0[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar13 = FUN_1000fac0((uint)param_3 & 0xff,4);
        }
        if (uVar13 == 0) break;
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      iVar8 = 10;
      pbVar12 = pbVar12 + -1;
      uVar13 = local_54;
      pbVar14 = local_50;
      break;
    case 0xb:
      if (param_7 == 0) goto switchD_10014bc2_caseD_2c;
      if (bVar10 == 0x2b) goto LAB_10014dc6;
      if (bVar10 == 0x2d) goto LAB_10014db7;
      iVar8 = 10;
      pbVar12 = pbVar11;
      pbVar14 = pbVar11;
      local_50 = pbVar11;
    }
    pbVar11 = pbVar12;
  } while (iVar8 != 10);
  *param_2 = (int)pbVar12;
  if (bVar2) {
    if (0x18 < uVar13) {
      if ('\x04' < local_5) {
        local_5 = local_5 + '\x01';
      }
      local_5c = local_5c + -1;
      local_60 = local_60 + 1;
      uVar13 = 0x18;
    }
    if (uVar13 == 0) {
      local_2c = 0;
      local_22 = 0;
      param_3 = (byte *)0x0;
      pbVar11 = (byte *)0x0;
      goto LAB_10014ea4;
    }
    cVar1 = local_5c[-1];
    while (cVar1 == '\0') {
      uVar13 = uVar13 - 1;
      local_60 = local_60 + 1;
      cVar1 = local_5c[-2];
      local_5c = local_5c + -1;
    }
    FUN_10014800(local_1c,uVar13,(uint *)&local_2c);
    if (local_4c < 0) {
      local_48 = -local_48;
    }
    uVar13 = local_48 + local_60;
    if (!bVar3) {
      uVar13 = uVar13 + param_5;
    }
    if (!bVar4) {
      uVar13 = uVar13 - param_6;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        FUN_10017bc0((int *)&local_2c,uVar13,param_4);
        pbVar11 = (byte *)CONCAT22(uStack_28,uStack_2a);
        param_3 = local_26;
        goto LAB_10014ea4;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_2c = (ushort)param_3;
  pbVar11 = param_3;
  local_22 = local_2c;
LAB_10014ea4:
  if (bVar2) {
    if (bVar5) {
      pbVar11 = (byte *)0x0;
      local_22 = 0x7fff;
      param_3 = (byte *)0x80000000;
      local_2c = 0;
      local_30 = 2;
    }
    else if (bVar6) {
      local_2c = 0;
      local_22 = 0;
      param_3 = (byte *)0x0;
      pbVar11 = (byte *)0x0;
      local_30 = 1;
    }
  }
  else {
    local_2c = 0;
    local_22 = 0;
    param_3 = (byte *)0x0;
    pbVar11 = (byte *)0x0;
    local_30 = 4;
  }
  *param_1 = local_2c;
  *(byte **)(param_1 + 1) = pbVar11;
  *(byte **)(param_1 + 3) = param_3;
  param_1[5] = local_22 | uVar7;
  return local_30;
}



/* ==== FUN_10015090 @ 10015090 ==== 
 * signature: undefined FUN_10015090(void)
 * body: 10015090-100150d8
 */

uint FUN_10015090(undefined4 param_1,int *param_2,byte *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  ushort auStack_c [6];
  
  uVar1 = FUN_10014900(auStack_c,param_2,param_3,param_4,0,0,0);
  iVar2 = FUN_100101a0(auStack_c,param_1);
  if (iVar2 == 1) {
    uVar1 = uVar1 | 2;
  }
  return uVar1;
}



/* ==== FUN_100150e0 @ 100150e0 ==== 
 * signature: undefined4 __cdecl FUN_100150e0(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6)
 * body: 100150e0-10015461
 */

undefined4 __cdecl
FUN_100150e0(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined2 local_10;
  undefined4 uStack_e;
  undefined4 uStack_a;
  undefined1 local_6;
  char cStack_5;
  
  psVar1 = param_6;
  local_1c = 0xcc;
  local_1b = 0xcc;
  local_1a = 0xcc;
  local_19 = 0xcc;
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  uVar5 = param_3 & 0x7fff;
  local_12 = 0xfb;
  local_11 = 0x3f;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar5 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *param_6 = 0;
LAB_100152ef:
    *(undefined1 *)(psVar1 + 1) = 0x20;
    *(undefined1 *)((int)psVar1 + 3) = 1;
    *(undefined1 *)(psVar1 + 2) = 0x30;
    *(undefined1 *)((int)psVar1 + 5) = 0;
    return 1;
  }
  if ((short)uVar5 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e53;
      param_6[4] = 0x4e41;
      *(undefined1 *)((int)param_6 + 3) = 6;
      *(undefined1 *)(param_6 + 5) = 0;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      *(undefined1 *)((int)param_6 + 3) = 5;
      param_6[4] = 0x44;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      *(undefined1 *)((int)param_6 + 3) = 5;
      param_6[4] = 0x46;
      return 0;
    }
    param_6[2] = 0x2331;
    param_6[3] = 0x4e51;
    param_6[4] = 0x4e41;
    *(undefined1 *)((int)param_6 + 3) = 6;
    *(undefined1 *)(param_6 + 5) = 0;
    return 0;
  }
  local_6 = (undefined1)uVar5;
  cStack_5 = (char)(uVar5 >> 8);
  local_10 = 0;
  sVar10 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>
                  0x10);
  uStack_a = param_2;
  uStack_e = param_1;
  FUN_10017bc0((int *)&local_10,-(int)sVar10,1);
  if (0x3ffe < CONCAT11(cStack_5,local_6)) {
    sVar10 = sVar10 + 1;
    FUN_10017900((int *)&local_10,(int *)&local_1c);
  }
  *psVar1 = sVar10;
  iVar9 = param_4;
  if (((param_5 & 1) != 0) && (iVar9 = param_4 + sVar10, param_4 + sVar10 < 1)) {
    *psVar1 = 0;
    goto LAB_100152ef;
  }
  if (0x15 < iVar9) {
    iVar9 = 0x15;
  }
  uVar2 = CONCAT11(cStack_5,local_6);
  local_6 = 0;
  cStack_5 = '\0';
  iVar6 = 8;
  iVar11 = uVar2 - 0x3ffe;
  do {
    FUN_100147a0((uint *)&local_10);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (iVar11 < 0) {
    for (uVar5 = -iVar11 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      FUN_100147d0((uint *)&local_10);
    }
  }
  psVar1 = psVar1 + 2;
  iVar9 = iVar9 + 1;
  psVar7 = psVar1;
  uVar5 = uStack_e;
  uVar3 = uStack_a;
  if (0 < iVar9) {
    do {
      uStack_a._2_2_ = (undefined2)(uVar3 >> 0x10);
      uStack_a._0_2_ = (undefined2)uVar3;
      uStack_e._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_e._0_2_ = (undefined2)uVar5;
      param_1 = CONCAT22((undefined2)uStack_e,local_10);
      param_2 = CONCAT22((undefined2)uStack_a,uStack_e._2_2_);
      param_3 = CONCAT13(cStack_5,CONCAT12(local_6,uStack_a._2_2_));
      uStack_e = uVar5;
      uStack_a = uVar3;
      FUN_100147a0((uint *)&local_10);
      FUN_100147a0((uint *)&local_10);
      FUN_10014730((uint *)&local_10,&param_1);
      FUN_100147a0((uint *)&local_10);
      cVar4 = cStack_5 + '0';
      cStack_5 = '\0';
      *(char *)psVar7 = cVar4;
      psVar7 = (short *)((int)psVar7 + 1);
      iVar9 = iVar9 + -1;
      uVar5 = uStack_e;
      uVar3 = uStack_a;
    } while (iVar9 != 0);
  }
  psVar8 = psVar7 + -1;
  if (*(char *)((int)psVar7 + -1) < '5') {
    if (psVar1 <= psVar8) {
      do {
        if ((char)*psVar8 != '0') break;
        psVar8 = (short *)((int)psVar8 + -1);
      } while (psVar1 <= psVar8);
      if (psVar1 <= psVar8) goto LAB_10015446;
    }
    *(char *)psVar1 = '0';
    *param_6 = 0;
    *(undefined1 *)(param_6 + 1) = 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (psVar1 <= psVar8) {
    do {
      if ((char)*psVar8 != '9') break;
      *(char *)psVar8 = '0';
      psVar8 = (short *)((int)psVar8 + -1);
    } while (psVar1 <= psVar8);
    if (psVar1 <= psVar8) {
      *(char *)psVar8 = (char)*psVar8 + '\x01';
      goto LAB_10015446;
    }
  }
  psVar8 = (short *)((int)psVar8 + 1);
  *param_6 = *param_6 + 1;
  *(char *)psVar8 = *(char *)psVar8 + '\x01';
LAB_10015446:
  cVar4 = ((char)psVar8 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar4;
  *(undefined1 *)((int)param_6 + cVar4 + 4) = 0;
  return 1;
}



/* ==== FUN_10015470 @ 10015470 ==== 
 * signature: undefined FUN_10015470(void)
 * body: 10015470-100155d7
 */

uint FUN_10015470(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uStack_8;
  int iStack_4;
  
  uStack_8 = 0xffffffff;
  FUN_10010fb0(0x12);
  iStack_4 = 0;
  iVar2 = 0;
  piVar3 = &DAT_10028a60;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_10011ba0(0x480);
      if (puVar1 != (undefined4 *)0x0) {
        DAT_10028b60 = DAT_10028b60 + 0x20;
        (&DAT_10028a60)[iStack_4] = puVar1;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar1 + 9;
          } while (puVar1 < (undefined4 *)((&DAT_10028a60)[iStack_4] + 0x480));
        }
        uStack_8 = iStack_4 << 5;
        FUN_10015830(uStack_8);
      }
      break;
    }
    if (puVar1 < puVar1 + 0x120) {
      do {
        if ((*(byte *)(puVar1 + 1) & 1) == 0) {
          if (puVar1[2] == 0) {
            FUN_10010fb0(0x11);
            if (puVar1[2] == 0) {
              InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
              puVar1[2] = puVar1[2] + 1;
            }
            FUN_10011030(0x11);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
          if ((*(byte *)(puVar1 + 1) & 1) == 0) {
            *puVar1 = 0xffffffff;
            uStack_8 = ((int)puVar1 - *piVar3) / 0x24 + iVar2;
            break;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
        }
        puVar1 = puVar1 + 9;
      } while (puVar1 < (undefined4 *)(*piVar3 + 0x480));
    }
    if (uStack_8 != 0xffffffff) break;
    piVar3 = piVar3 + 1;
    iStack_4 = iStack_4 + 1;
    iVar2 = iVar2 + 0x20;
  } while ((int)piVar3 < 0x10028b60);
  FUN_10011030(0x12);
  return uStack_8;
}



/* ==== FUN_100155e0 @ 100155e0 ==== 
 * signature: undefined FUN_100155e0(void)
 * body: 100155e0-10015680
 */

undefined4 FUN_100155e0(uint param_1,HANDLE param_2)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (param_1 < DAT_10028b60) {
    iVar2 = (param_1 & 0x1f) * 0x24;
    if (*(int *)((&DAT_10028a60)[(int)param_1 >> 5] + iVar2) == -1) {
      if (DAT_10025ed4 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else {
          if (param_1 == 1) {
            SetStdHandle(0xfffffff5,param_2);
            *(HANDLE *)(DAT_10028a60 + 0x24) = param_2;
            return 0;
          }
          if (param_1 == 2) {
            SetStdHandle(0xfffffff4,param_2);
            *(HANDLE *)(DAT_10028a60 + 0x48) = param_2;
            return 0;
          }
        }
      }
      *(HANDLE *)((&DAT_10028a60)[(int)param_1 >> 5] + iVar2) = param_2;
      return 0;
    }
  }
  pDVar1 = FUN_1000cca0();
  *pDVar1 = 9;
  pDVar1 = FUN_1000ccb0();
  *pDVar1 = 0;
  return 0xffffffff;
}



/* ==== FUN_10015690 @ 10015690 ==== 
 * signature: undefined FUN_10015690(void)
 * body: 10015690-10015722
 */

undefined4 FUN_10015690(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_10028b60) {
    iVar1 = (&DAT_10028a60)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_10025ed4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_100156f7;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_100156f7:
      *(undefined4 *)((&DAT_10028a60)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_1000cca0();
  *pDVar2 = 9;
  pDVar2 = FUN_1000ccb0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_10015730 @ 10015730 ==== 
 * signature: undefined4 __cdecl FUN_10015730(uint param_1)
 * body: 10015730-10015778
 */

undefined4 __cdecl FUN_10015730(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_10028b60) &&
     ((*(byte *)((&DAT_10028a60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_10028a60)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_1000cca0();
  *pDVar1 = 9;
  pDVar1 = FUN_1000ccb0();
  *pDVar1 = 0;
  return 0xffffffff;
}



/* ==== FUN_10015780 @ 10015780 ==== 
 * signature: undefined FUN_10015780(void)
 * body: 10015780-10015829
 */

uint FUN_10015780(HANDLE param_1,uint param_2)

{
  DWORD DVar1;
  uint uVar2;
  DWORD *pDVar3;
  byte bVar4;
  
  bVar4 = 0;
  if ((param_2 & 8) != 0) {
    bVar4 = 0x20;
  }
  if ((param_2 & 0x4000) != 0) {
    bVar4 = bVar4 | 0x80;
  }
  DVar1 = GetFileType(param_1);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    FUN_1000cc20(DVar1);
    return 0xffffffff;
  }
  if (DVar1 == 2) {
    bVar4 = bVar4 | 0x40;
  }
  else if (DVar1 == 3) {
    bVar4 = bVar4 | 8;
  }
  uVar2 = FUN_10015470();
  if (uVar2 == 0xffffffff) {
    pDVar3 = FUN_1000cca0();
    *pDVar3 = 0x18;
    pDVar3 = FUN_1000ccb0();
    *pDVar3 = 0;
    return 0xffffffff;
  }
  FUN_100155e0(uVar2,param_1);
  *(byte *)((&DAT_10028a60)[(int)uVar2 >> 5] + 4 + (uVar2 & 0x1f) * 0x24) = bVar4 | 1;
  FUN_100158a0(uVar2);
  return uVar2;
}



/* ==== FUN_10015830 @ 10015830 ==== 
 * signature: undefined __cdecl FUN_10015830(uint param_1)
 * body: 10015830-10015894
 */

void __cdecl FUN_10015830(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0x1f) * 0x24;
  iVar1 = (&DAT_10028a60)[(int)param_1 >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_10010fb0(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_10011030(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_10028a60)[(int)param_1 >> 5] + 0xc + iVar2));
  return;
}



/* ==== FUN_100158a0 @ 100158a0 ==== 
 * signature: undefined __cdecl FUN_100158a0(uint param_1)
 * body: 100158a0-100158c1
 */

void __cdecl FUN_100158a0(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_10028a60)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



/* ==== FUN_10015b30 @ 10015b30 ==== 
 * signature: undefined FUN_10015b30(void)
 * body: 10015b30-10015d84
 */

float10 FUN_10015b30(uint param_1,uint param_2,int param_3)

{
  double dVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  short sVar7;
  int iStack_4;
  
  uVar3 = param_1;
  iVar4 = FUN_10013810();
  if ((param_2._2_2_ & 0x7ff0) != 0x7ff0) {
    if ((double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) != 0.0) {
      fVar6 = FUN_100126d0(param_1,param_2,&iStack_4);
      dVar1 = (double)fVar6;
      param_1 = SUB84(dVar1,0);
      iStack_4 = param_3 + iStack_4;
      uVar2 = (undefined4)((ulonglong)dVar1 >> 0x20);
      if (0xa00 < iStack_4) {
        fVar6 = (float10)FUN_10012800(DAT_10024560,DAT_10024564,dVar1,iVar4);
        fVar6 = (float10)FUN_10012f20(0x11,0x19,uVar3,param_2,(double)param_3,(double)fVar6);
        return fVar6;
      }
      sVar7 = (short)iStack_4;
      if (0x400 < iStack_4) {
        fVar6 = FUN_100125a0(param_1,uVar2,sVar7 + -0x600);
        fVar6 = (float10)FUN_10012f20(0x11,0x19,uVar3,param_2,(double)param_3,(double)fVar6,iVar4);
        return fVar6;
      }
      if (iStack_4 < -0x9fd) {
        fVar6 = (float10)FUN_10012f20(0x12,0x19,uVar3,param_2,(double)param_3,0,0,iVar4);
        return fVar6;
      }
      if (-0x3fe < iStack_4) {
        fVar6 = FUN_100125a0(param_1,uVar2,sVar7);
        FUN_10013810();
        return (float10)(double)fVar6;
      }
      fVar6 = FUN_100125a0(param_1,uVar2,sVar7 + 0x600);
      fVar6 = (float10)FUN_10012f20(0x12,0x19,uVar3,param_2,(double)param_3,(double)fVar6,iVar4);
      return fVar6;
    }
LAB_10015be3:
    FUN_10013810();
    return (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  iVar5 = FUN_10012670();
  if (0 < iVar5) {
    if (iVar5 < 3) goto LAB_10015be3;
    if (iVar5 == 3) {
      fVar6 = (float10)FUN_10012de0(0x19,param_1,param_2,(double)param_3,iVar4);
      return fVar6;
    }
  }
  fVar6 = (float10)FUN_10012f20(8,0x19,param_1,param_2,(double)param_3,
                                (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)
                                                ) - -1.0,iVar4);
  return fVar6;
}



/* ==== FUN_10015d90 @ 10015d90 ==== 
 * signature: undefined FUN_10015d90(void)
 * body: 10015d90-10015e3d
 */

undefined4 FUN_10015d90(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_100262dc == 0) {
    PTR_PTR_1002501c = (undefined *)&PTR_DAT_10024f70;
    FUN_100161c0(DAT_10026320);
    FUN_1000ccc0((undefined *)DAT_10026320);
    DAT_10026320 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_1000cf30(1,0xac);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_10015e40((char *)piVar1);
  if (uVar2 != 0) {
    FUN_100161c0(piVar1);
    FUN_1000ccc0((undefined *)piVar1);
    return 1;
  }
  PTR_PTR_1002501c = (undefined *)piVar1;
  FUN_100161c0(DAT_10026320);
  FUN_1000ccc0((undefined *)DAT_10026320);
  DAT_10026320 = piVar1;
  return 0;
}



/* ==== FUN_10015e40 @ 10015e40 ==== 
 * signature: uint __cdecl FUN_10015e40(char * param_1)
 * body: 10015e40-100161b0
 */

uint __cdecl FUN_10015e40(char *param_1)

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
  
  uVar40 = (uint)DAT_1002635e;
  pcVar44 = (char *)(uint)DAT_10026360;
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  uVar1 = FUN_10018e90(1,uVar40,0x31,param_1 + 4);
  uVar2 = FUN_10018e90(1,uVar40,0x32,param_1 + 8);
  uVar3 = FUN_10018e90(1,uVar40,0x33,param_1 + 0xc);
  uVar4 = FUN_10018e90(1,uVar40,0x34,param_1 + 0x10);
  uVar5 = FUN_10018e90(1,uVar40,0x35,param_1 + 0x14);
  uVar6 = FUN_10018e90(1,uVar40,0x36,param_1 + 0x18);
  uVar7 = FUN_10018e90(1,uVar40,0x37,param_1);
  uVar8 = FUN_10018e90(1,uVar40,0x2a,param_1 + 0x20);
  uVar9 = FUN_10018e90(1,uVar40,0x2b,param_1 + 0x24);
  uVar10 = FUN_10018e90(1,uVar40,0x2c,param_1 + 0x28);
  uVar11 = FUN_10018e90(1,uVar40,0x2d,param_1 + 0x2c);
  uVar12 = FUN_10018e90(1,uVar40,0x2e,param_1 + 0x30);
  uVar13 = FUN_10018e90(1,uVar40,0x2f,param_1 + 0x34);
  uVar14 = FUN_10018e90(1,uVar40,0x30,param_1 + 0x1c);
  uVar15 = FUN_10018e90(1,uVar40,0x44,param_1 + 0x38);
  uVar16 = FUN_10018e90(1,uVar40,0x45,param_1 + 0x3c);
  uVar17 = FUN_10018e90(1,uVar40,0x46,param_1 + 0x40);
  uVar18 = FUN_10018e90(1,uVar40,0x47,param_1 + 0x44);
  uVar19 = FUN_10018e90(1,uVar40,0x48,param_1 + 0x48);
  uVar20 = FUN_10018e90(1,uVar40,0x49,param_1 + 0x4c);
  uVar21 = FUN_10018e90(1,uVar40,0x4a,param_1 + 0x50);
  uVar22 = FUN_10018e90(1,uVar40,0x4b,param_1 + 0x54);
  uVar23 = FUN_10018e90(1,uVar40,0x4c,param_1 + 0x58);
  uVar24 = FUN_10018e90(1,uVar40,0x4d,param_1 + 0x5c);
  uVar25 = FUN_10018e90(1,uVar40,0x4e,param_1 + 0x60);
  uVar26 = FUN_10018e90(1,uVar40,0x4f,param_1 + 100);
  uVar27 = FUN_10018e90(1,uVar40,0x38,param_1 + 0x68);
  uVar28 = FUN_10018e90(1,uVar40,0x39,param_1 + 0x6c);
  uVar29 = FUN_10018e90(1,uVar40,0x3a,param_1 + 0x70);
  uVar30 = FUN_10018e90(1,uVar40,0x3b,param_1 + 0x74);
  uVar31 = FUN_10018e90(1,uVar40,0x3c,param_1 + 0x78);
  uVar32 = FUN_10018e90(1,uVar40,0x3d,param_1 + 0x7c);
  uVar33 = FUN_10018e90(1,uVar40,0x3e,param_1 + 0x80);
  uVar34 = FUN_10018e90(1,uVar40,0x3f,param_1 + 0x84);
  uVar35 = FUN_10018e90(1,uVar40,0x40,param_1 + 0x88);
  uVar36 = FUN_10018e90(1,uVar40,0x41,param_1 + 0x8c);
  uVar37 = FUN_10018e90(1,uVar40,0x42,param_1 + 0x90);
  uVar38 = FUN_10018e90(1,uVar40,0x43,param_1 + 0x94);
  uVar39 = FUN_10018e90(1,uVar40,0x28,param_1 + 0x98);
  uVar40 = FUN_10018e90(1,uVar40,0x29,param_1 + 0x9c);
  uVar41 = FUN_10018e90(1,(LCID)pcVar44,0x1f,param_1 + 0xa0);
  uVar42 = FUN_10018e90(1,(LCID)pcVar44,0x20,param_1 + 0xa4);
  uVar43 = FUN_10016400(pcVar44,(int)param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



/* ==== FUN_100161c0 @ 100161c0 ==== 
 * signature: undefined __cdecl FUN_100161c0(undefined4 * param_1)
 * body: 100161c0-100163f2
 */

void __cdecl FUN_100161c0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_1000ccc0((undefined *)param_1[1]);
    FUN_1000ccc0((undefined *)param_1[2]);
    FUN_1000ccc0((undefined *)param_1[3]);
    FUN_1000ccc0((undefined *)param_1[4]);
    FUN_1000ccc0((undefined *)param_1[5]);
    FUN_1000ccc0((undefined *)param_1[6]);
    FUN_1000ccc0((undefined *)*param_1);
    FUN_1000ccc0((undefined *)param_1[8]);
    FUN_1000ccc0((undefined *)param_1[9]);
    FUN_1000ccc0((undefined *)param_1[10]);
    FUN_1000ccc0((undefined *)param_1[0xb]);
    FUN_1000ccc0((undefined *)param_1[0xc]);
    FUN_1000ccc0((undefined *)param_1[0xd]);
    FUN_1000ccc0((undefined *)param_1[7]);
    FUN_1000ccc0((undefined *)param_1[0xe]);
    FUN_1000ccc0((undefined *)param_1[0xf]);
    FUN_1000ccc0((undefined *)param_1[0x10]);
    FUN_1000ccc0((undefined *)param_1[0x11]);
    FUN_1000ccc0((undefined *)param_1[0x12]);
    FUN_1000ccc0((undefined *)param_1[0x13]);
    FUN_1000ccc0((undefined *)param_1[0x14]);
    FUN_1000ccc0((undefined *)param_1[0x15]);
    FUN_1000ccc0((undefined *)param_1[0x16]);
    FUN_1000ccc0((undefined *)param_1[0x17]);
    FUN_1000ccc0((undefined *)param_1[0x18]);
    FUN_1000ccc0((undefined *)param_1[0x19]);
    FUN_1000ccc0((undefined *)param_1[0x1a]);
    FUN_1000ccc0((undefined *)param_1[0x1b]);
    FUN_1000ccc0((undefined *)param_1[0x1c]);
    FUN_1000ccc0((undefined *)param_1[0x1d]);
    FUN_1000ccc0((undefined *)param_1[0x1e]);
    FUN_1000ccc0((undefined *)param_1[0x1f]);
    FUN_1000ccc0((undefined *)param_1[0x20]);
    FUN_1000ccc0((undefined *)param_1[0x21]);
    FUN_1000ccc0((undefined *)param_1[0x22]);
    FUN_1000ccc0((undefined *)param_1[0x23]);
    FUN_1000ccc0((undefined *)param_1[0x24]);
    FUN_1000ccc0((undefined *)param_1[0x25]);
    FUN_1000ccc0((undefined *)param_1[0x26]);
    FUN_1000ccc0((undefined *)param_1[0x27]);
    FUN_1000ccc0((undefined *)param_1[0x28]);
    FUN_1000ccc0((undefined *)param_1[0x29]);
    FUN_1000ccc0((undefined *)param_1[0x2a]);
  }
  return;
}



/* ==== FUN_10016400 @ 10016400 ==== 
 * signature: uint __cdecl FUN_10016400(char * param_1, int param_2)
 * body: 10016400-100164f5
 */

uint __cdecl FUN_10016400(char *param_1,int param_2)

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
  uVar3 = FUN_10018e90(0,(LCID)param_1,0x23,(char *)&local_4);
  uVar4 = FUN_10018e90(0,(LCID)pcVar7,0x25,(char *)&local_8);
  uVar5 = FUN_10018e90(1,(LCID)pcVar7,0x1e,(char *)&param_1);
  uVar5 = uVar3 | uVar4 | uVar5;
  if (uVar5 != 0) {
    return uVar5;
  }
  puVar6 = (undefined1 *)FUN_10011ba0(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar6;
  if (local_4 == 0) {
    *puVar6 = 0x68;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_1001649c;
    *pcVar7 = 'h';
  }
  else {
    *puVar6 = 0x48;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_1001649c;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar6 + 2;
LAB_1001649c:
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
  FUN_1000ccc0(param_1);
  return 0;
}



/* ==== FUN_10016500 @ 10016500 ==== 
 * signature: undefined FUN_10016500(void)
 * body: 10016500-100166f5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10016500(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = (uint)DAT_1002635a;
  if (DAT_100262d8 == 0) {
    FUN_1000ccc0(DAT_10026324);
    FUN_1000ccc0(DAT_10026328);
    FUN_1000ccc0(DAT_1002632c);
    DAT_10026324 = (undefined *)0x0;
    DAT_10026328 = (undefined *)0x0;
    DAT_1002632c = (char *)0x0;
    uVar4 = FUN_10011ba0(2);
    *(undefined4 *)PTR_PTR_10025058 = uVar4;
    if (*(undefined2 **)PTR_PTR_10025058 == (undefined2 *)0x0) {
      return 0xffffffff;
    }
    **(undefined2 **)PTR_PTR_10025058 = 0x2e;
    uVar4 = FUN_10011ba0(2);
    *(undefined4 *)(PTR_PTR_10025058 + 4) = uVar4;
    if (*(undefined1 **)(PTR_PTR_10025058 + 4) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_10025058 + 4) = 0;
    uVar4 = FUN_10011ba0(2);
    *(undefined4 *)(PTR_PTR_10025058 + 8) = uVar4;
    if (*(undefined1 **)(PTR_PTR_10025058 + 8) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_10025058 + 8) = 0;
  }
  else {
    iVar1 = FUN_10018e90(1,uVar5,0xe,(char *)&DAT_10026324);
    iVar2 = FUN_10018e90(1,uVar5,0xf,(char *)&DAT_10026328);
    iVar3 = FUN_10018e90(1,uVar5,0x10,(char *)&DAT_1002632c);
    FUN_10016700(DAT_1002632c);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_1000ccc0(DAT_10026324);
      FUN_1000ccc0(DAT_10026328);
      FUN_1000ccc0(DAT_1002632c);
      DAT_10026324 = (undefined *)0x0;
      DAT_10026328 = (undefined *)0x0;
      DAT_1002632c = (char *)0x0;
      return 0xffffffff;
    }
    if (*(undefined **)PTR_PTR_10025058 != &DAT_10025020) {
      FUN_1000ccc0(*(undefined **)PTR_PTR_10025058);
      FUN_1000ccc0(*(undefined **)(PTR_PTR_10025058 + 4));
      FUN_1000ccc0(*(undefined **)(PTR_PTR_10025058 + 8));
    }
    *(undefined **)PTR_PTR_10025058 = DAT_10026324;
    *(undefined **)(PTR_PTR_10025058 + 4) = DAT_10026328;
    *(char **)(PTR_PTR_10025058 + 8) = DAT_1002632c;
  }
  _DAT_10021fa8 = 1;
  DAT_10021fa4 = **(undefined1 **)PTR_PTR_10025058;
  return 0;
}



/* ==== FUN_10016700 @ 10016700 ==== 
 * signature: undefined __cdecl FUN_10016700(char * param_1)
 * body: 10016700-10016732
 */

void __cdecl FUN_10016700(char *param_1)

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
      if (cVar2 != ';') goto LAB_10016716;
      do {
        *pcVar3 = pcVar3[1];
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
    }
    else {
      *param_1 = cVar2 + -0x30;
LAB_10016716:
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_10016740 @ 10016740 ==== 
 * signature: undefined FUN_10016740(void)
 * body: 10016740-1001682e
 */

undefined4 FUN_10016740(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_100262d4 == 0) {
    PTR_DAT_10025028 = *(undefined **)PTR_PTR_10025058;
    PTR_DAT_1002502c = *(undefined **)(PTR_PTR_10025058 + 4);
    PTR_DAT_10025030 = *(undefined **)(PTR_PTR_10025058 + 8);
    PTR_PTR_10025058 = (undefined *)&PTR_DAT_10025028;
    FUN_100169c0((int)DAT_10026330);
    FUN_1000ccc0((undefined *)DAT_10026330);
    DAT_10026330 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_1000cf30(1,0x30);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_10016830((int)piVar1);
  if (uVar2 != 0) {
    FUN_100169c0((int)piVar1);
    FUN_1000ccc0((undefined *)piVar1);
    return 1;
  }
  *piVar1 = *(int *)PTR_PTR_10025058;
  piVar1[1] = *(int *)(PTR_PTR_10025058 + 4);
  piVar1[2] = *(int *)(PTR_PTR_10025058 + 8);
  PTR_PTR_10025058 = (undefined *)piVar1;
  FUN_100169c0((int)DAT_10026330);
  FUN_1000ccc0((undefined *)DAT_10026330);
  DAT_10026330 = piVar1;
  return 0;
}



/* ==== FUN_10016830 @ 10016830 ==== 
 * signature: uint __cdecl FUN_10016830(int param_1)
 * body: 10016830-1001697a
 */

uint __cdecl FUN_10016830(int param_1)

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
  
  uVar15 = (uint)DAT_10026354;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_10018e90(1,uVar15,0x15,(char *)(param_1 + 0xc));
  uVar2 = FUN_10018e90(1,uVar15,0x14,(char *)(param_1 + 0x10));
  uVar3 = FUN_10018e90(1,uVar15,0x16,(char *)(param_1 + 0x14));
  uVar4 = FUN_10018e90(1,uVar15,0x17,(char *)(param_1 + 0x18));
  uVar5 = FUN_10018e90(1,uVar15,0x18,(char *)(param_1 + 0x1c));
  FUN_10016980(*(char **)(param_1 + 0x1c));
  uVar6 = FUN_10018e90(1,uVar15,0x50,(char *)(param_1 + 0x20));
  uVar7 = FUN_10018e90(1,uVar15,0x51,(char *)(param_1 + 0x24));
  uVar8 = FUN_10018e90(0,uVar15,0x1a,(char *)(param_1 + 0x28));
  uVar9 = FUN_10018e90(0,uVar15,0x19,(char *)(param_1 + 0x29));
  uVar10 = FUN_10018e90(0,uVar15,0x54,(char *)(param_1 + 0x2a));
  uVar11 = FUN_10018e90(0,uVar15,0x55,(char *)(param_1 + 0x2b));
  uVar12 = FUN_10018e90(0,uVar15,0x56,(char *)(param_1 + 0x2c));
  uVar13 = FUN_10018e90(0,uVar15,0x57,(char *)(param_1 + 0x2d));
  uVar14 = FUN_10018e90(0,uVar15,0x52,(char *)(param_1 + 0x2e));
  uVar15 = FUN_10018e90(0,uVar15,0x53,(char *)(param_1 + 0x2f));
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_10016980 @ 10016980 ==== 
 * signature: undefined __cdecl FUN_10016980(char * param_1)
 * body: 10016980-100169b2
 */

void __cdecl FUN_10016980(char *param_1)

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
      if (cVar2 != ';') goto LAB_10016996;
      do {
        *pcVar3 = pcVar3[1];
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
    }
    else {
      *param_1 = cVar2 + -0x30;
LAB_10016996:
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_100169c0 @ 100169c0 ==== 
 * signature: undefined __cdecl FUN_100169c0(int param_1)
 * body: 100169c0-10016a25
 */

void __cdecl FUN_100169c0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_10026398)) {
    FUN_1000ccc0(*(undefined **)(param_1 + 0xc));
    FUN_1000ccc0(*(undefined **)(param_1 + 0x10));
    FUN_1000ccc0(*(undefined **)(param_1 + 0x14));
    FUN_1000ccc0(*(undefined **)(param_1 + 0x18));
    FUN_1000ccc0(*(undefined **)(param_1 + 0x1c));
    FUN_1000ccc0(*(undefined **)(param_1 + 0x20));
    FUN_1000ccc0(*(undefined **)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_10016a30 @ 10016a30 ==== 
 * signature: undefined FUN_10016a30(void)
 * body: 10016a30-10016cea
 */

undefined4 FUN_10016a30(void)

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
  if (DAT_100262d0 == 0) {
    PTR_DAT_10021fb0 = &DAT_10021fba;
    PTR_DAT_10021fb4 = &DAT_10021fba;
    FUN_1000ccc0((undefined *)DAT_10026334);
    FUN_1000ccc0((undefined *)DAT_10026338);
    DAT_10026334 = (undefined2 *)0x0;
    DAT_10026338 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_100262e0 != 0) ||
     (iVar4 = FUN_10018e90(0,(uint)DAT_1002634c,0xb,(char *)&DAT_100262e0), iVar4 == 0)) {
    puStack_18 = (undefined2 *)FUN_10011ba0(0x202);
    puStack_1c = (undefined2 *)FUN_10011ba0(0x202);
    pCVar11 = (LPCSTR)FUN_10011ba0(0x101);
    pWVar10 = (LPCWSTR)FUN_10011ba0(0x202);
    if ((puStack_18 != (undefined2 *)0x0) &&
       (((puStack_1c != (undefined2 *)0x0 && (pCVar11 != (LPCSTR)0x0)) && (pWVar10 != (LPCWSTR)0x0))
       )) {
      iVar4 = 0;
      do {
        pCVar11[iVar4] = (CHAR)iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x100);
      BVar5 = GetCPInfo(DAT_100262e0,&_Stack_14);
      if ((BVar5 != 0) && (_Stack_14.MaxCharSize < 3)) {
        DAT_10021fa0 = _Stack_14.MaxCharSize & 0xffff;
        if ((1 < DAT_10021fa0) && (_Stack_14.LeadByte[0] != '\0')) {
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
        BVar5 = FUN_100122b0(1,pCVar11,0x100,pWVar2,0,0,0);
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
          BVar5 = FUN_10012120(1,pWVar10,0x100,pWVar3,0,0);
          if (BVar5 != 0) {
            *puStack_1c = 0;
            if ((1 < (int)DAT_10021fa0) && (_Stack_14.LeadByte[0] != '\0')) {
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
            PTR_DAT_10021fb0 = (undefined *)pWVar2;
            PTR_DAT_10021fb4 = (undefined *)pWVar3;
            if (DAT_10026334 != (undefined2 *)0x0) {
              FUN_1000ccc0((undefined *)DAT_10026334);
            }
            DAT_10026334 = puStack_18;
            if (DAT_10026338 != (undefined2 *)0x0) {
              FUN_1000ccc0((undefined *)DAT_10026338);
            }
            DAT_10026338 = puStack_1c;
            FUN_1000ccc0(pCVar11);
            FUN_1000ccc0((undefined *)pWVar10);
            return 0;
          }
        }
      }
    }
  }
  FUN_1000ccc0((undefined *)puStack_18);
  FUN_1000ccc0((undefined *)puStack_1c);
  FUN_1000ccc0(pCVar11);
  FUN_1000ccc0((undefined *)pWVar10);
  return 1;
}



/* ==== FUN_10016cf0 @ 10016cf0 ==== 
 * signature: undefined FUN_10016cf0(void)
 * body: 10016cf0-10016cf2
 */

undefined4 FUN_10016cf0(void)

{
  return 0;
}



/* ==== _strcspn @ 10016d00 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 10016d00-10016d3d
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



/* ==== _strncmp @ 10016d40 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 10016d40-10016d77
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



/* ==== _strpbrk @ 10016d80 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 10016d80-10016db9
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



/* ==== FUN_10017900 @ 10017900 ==== 
 * signature: undefined __cdecl FUN_10017900(int * param_1, int * param_2)
 * body: 10017900-10017bb7
 */

void __cdecl FUN_10017900(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  short *local_20;
  int local_18;
  int local_14;
  int local_10;
  byte local_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  short local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  ushort uStack_2;
  
  local_14 = 0;
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  local_8 = 0;
  uStack_6 = 0;
  uVar3 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  uVar1 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar6 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = uVar3 + uVar1;
  local_4 = 0;
  uStack_2 = 0;
  if (((0x7ffe < uVar1) || (0x7ffe < uVar3)) || (0xbffd < uVar4)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar6 != 0) & 0x80000000) + 0x7fff8000;
    return;
  }
  if (uVar4 < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar1 == 0) && (uVar4 = uVar4 + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar3 == 0) && (uVar4 = uVar4 + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_20 = &local_8;
  local_18 = 0;
  iVar5 = 5;
  do {
    if (0 < iVar5) {
      puVar8 = (ushort *)(param_2 + 2);
      puVar7 = (ushort *)(local_18 * 2 + (int)param_1);
      local_10 = iVar5;
      do {
        iVar2 = FUN_10014700(*(uint *)(local_20 + -2),(uint)*puVar8 * (uint)*puVar7,
                             (uint *)(local_20 + -2));
        if (iVar2 != 0) {
          *local_20 = *local_20 + 1;
        }
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + -1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    local_20 = local_20 + 1;
    local_18 = local_18 + 1;
    iVar5 = iVar5 + -1;
  } while (0 < iVar5);
  uVar4 = uVar4 + 0xc002;
  while ((0 < (short)uVar4 && ((uStack_2 & 0x8000) == 0))) {
    FUN_100147a0((uint *)&local_c);
    uVar4 = uVar4 - 1;
  }
  if ((short)uVar4 < 1) {
    uVar4 = uVar4 - 1;
    if ((short)uVar4 < 0) {
      iVar5 = -(int)(short)uVar4;
      uVar4 = uVar4 + (short)iVar5;
      do {
        if ((local_c & 1) != 0) {
          local_14 = local_14 + 1;
        }
        FUN_100147d0((uint *)&local_c);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (local_14 != 0) {
      local_c = local_c | 1;
    }
  }
  if ((0x8000 < CONCAT11(uStack_b,local_c)) ||
     (iVar2 = CONCAT22(local_4,uStack_6), iVar5 = CONCAT22(local_8,uStack_a),
     (CONCAT22(uStack_a,CONCAT11(uStack_b,local_c)) & 0x1ffff) == 0x18000)) {
    if (CONCAT22(local_8,uStack_a) == -1) {
      iVar5 = 0;
      if (CONCAT22(local_4,uStack_6) == -1) {
        if (uStack_2 == 0xffff) {
          uStack_2 = 0x8000;
          uVar4 = uVar4 + 1;
          iVar2 = 0;
          iVar5 = 0;
        }
        else {
          uStack_2 = uStack_2 + 1;
          iVar2 = 0;
          iVar5 = 0;
        }
      }
      else {
        iVar2 = CONCAT22(local_4,uStack_6) + 1;
      }
    }
    else {
      iVar5 = CONCAT22(local_8,uStack_a) + 1;
      iVar2 = CONCAT22(local_4,uStack_6);
    }
  }
  local_8 = (short)((uint)iVar5 >> 0x10);
  uStack_a = (undefined2)iVar5;
  local_4 = (undefined2)((uint)iVar2 >> 0x10);
  uStack_6 = (undefined2)iVar2;
  if (0x7ffe < uVar4) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar6 != 0) & 0x80000000) + 0x7fff8000;
    return;
  }
  *(undefined2 *)param_1 = uStack_a;
  *(uint *)((int)param_1 + 2) = CONCAT22(uStack_6,local_8);
  *(uint *)((int)param_1 + 6) = CONCAT22(uStack_2,local_4);
  *(ushort *)((int)param_1 + 10) = uVar4 | uVar6;
  return;
}



/* ==== FUN_10017bc0 @ 10017bc0 ==== 
 * signature: undefined __cdecl FUN_10017bc0(int * param_1, uint param_2, int param_3)
 * body: 10017bc0-10017c49
 */

void __cdecl FUN_10017bc0(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined2 local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined *local_4;
  
  ppuVar3 = &PTR_s_November_10025000;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      ppuVar3 = (undefined **)0x10025160;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      ppuVar3 = ppuVar3 + 0x15;
      uVar1 = param_2 & 7;
      param_2 = (int)param_2 >> 3;
      if (uVar1 != 0) {
        ppuVar2 = ppuVar3 + uVar1 * 3;
        if (0x7fff < *(ushort *)(ppuVar3 + uVar1 * 3)) {
          local_c = SUB42(*ppuVar2,0);
          uStack_a._0_2_ = (undefined2)((uint)*ppuVar2 >> 0x10);
          uStack_a._2_2_ = SUB42(ppuVar2[1],0);
          uStack_6 = (undefined2)((uint)ppuVar2[1] >> 0x10);
          local_4 = ppuVar2[2];
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
          ppuVar2 = (undefined **)&local_c;
        }
        FUN_10017900(param_1,(int *)ppuVar2);
      }
    }
  }
  return;
}



/* ==== FUN_10018460 @ 10018460 ==== 
 * signature: undefined __cdecl FUN_10018460(undefined1 param_1, int * param_2, byte * param_3, uint * param_4, int param_5)
 * body: 10018460-10018945
 */

void __cdecl FUN_10018460(undefined1 param_1,int *param_2,byte *param_3,uint *param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  switch(param_1) {
  case 0x25:
    **(undefined1 **)param_3 = 0x25;
    *(int *)param_3 = *(int *)param_3 + 1;
    *param_4 = *param_4 - 1;
    break;
  case 0x41:
    FUN_10018a00(*(char **)(param_5 + 0x1c + param_2[6] * 4),(int *)param_3,(int *)param_4);
    return;
  case 0x42:
    FUN_10018a00(*(char **)(param_5 + 0x68 + param_2[4] * 4),(int *)param_3,(int *)param_4);
    return;
  case 0x48:
    DAT_1002638c = DAT_10026388;
    FUN_10018a30(param_2[2],2,(int *)param_3,param_4);
    return;
  case 0x49:
    DAT_1002638c = DAT_10026388;
    iVar3 = param_2[2] % 0xc;
    if (iVar3 == 0) {
      iVar3 = 0xc;
    }
    FUN_10018a30(iVar3,2,(int *)param_3,param_4);
    return;
  case 0x4d:
    DAT_1002638c = DAT_10026388;
    FUN_10018a30(param_2[1],2,(int *)param_3,param_4);
    return;
  case 0x53:
    DAT_1002638c = DAT_10026388;
    FUN_10018a30(*param_2,2,(int *)param_3,param_4);
    return;
  case 0x55:
    iVar3 = param_2[6];
    goto LAB_10018797;
  case 0x57:
    if (param_2[6] == 0) {
      iVar3 = 6;
    }
    else {
      iVar3 = param_2[6] + -1;
    }
LAB_10018797:
    DAT_1002638c = DAT_10026388;
    iVar1 = param_2[7];
    if (iVar1 < iVar3) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar1 / 7;
      if (iVar3 <= iVar1 % 7) {
        iVar4 = iVar4 + 1;
      }
    }
    FUN_10018a30(iVar4,2,(int *)param_3,param_4);
    return;
  case 0x58:
    DAT_10026388 = 0;
    FUN_10018b40(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
    return;
  case 0x59:
    DAT_1002638c = DAT_10026388;
    FUN_10018a30(param_2[5] % 100 + (param_2[5] / 100 + 0x13) * 100,4,(int *)param_3,param_4);
    return;
  case 0x5a:
  case 0x7a:
    FUN_10019710();
    FUN_10018a00((&PTR_DAT_100253b0)[param_2[8] != 0],(int *)param_3,(int *)param_4);
    return;
  case 0x61:
    FUN_10018a00(*(char **)(param_5 + param_2[6] * 4),(int *)param_3,(int *)param_4);
    return;
  case 0x62:
    FUN_10018a00(*(char **)(param_5 + 0x38 + param_2[4] * 4),(int *)param_3,(int *)param_4);
    return;
  case 99:
    if (DAT_10026388 == 0) {
      pbVar2 = *(byte **)(param_5 + 0xa0);
    }
    else {
      DAT_10026388 = 0;
      pbVar2 = *(byte **)(param_5 + 0xa4);
    }
    FUN_10018b40(pbVar2,param_2,param_3,(int *)param_4,param_5);
    if (*param_4 != 0) {
      **(undefined1 **)param_3 = 0x20;
      *(int *)param_3 = *(int *)param_3 + 1;
      *param_4 = *param_4 - 1;
      FUN_10018b40(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
      return;
    }
    break;
  case 100:
    DAT_1002638c = DAT_10026388;
    FUN_10018a30(param_2[3],2,(int *)param_3,param_4);
    return;
  case 0x6a:
    DAT_1002638c = DAT_10026388;
    FUN_10018a30(param_2[7] + 1,3,(int *)param_3,param_4);
    return;
  case 0x6d:
    DAT_1002638c = DAT_10026388;
    FUN_10018a30(param_2[4] + 1,2,(int *)param_3,param_4);
    return;
  case 0x70:
    if (param_2[2] < 0xc) {
      FUN_10018a00(*(char **)(param_5 + 0x98),(int *)param_3,(int *)param_4);
      return;
    }
    FUN_10018a00(*(char **)(param_5 + 0x9c),(int *)param_3,(int *)param_4);
    return;
  case 0x77:
    DAT_1002638c = DAT_10026388;
    FUN_10018a30(param_2[6],1,(int *)param_3,param_4);
    return;
  case 0x78:
    if (DAT_10026388 != 0) {
      DAT_10026388 = 0;
      FUN_10018b40(*(byte **)(param_5 + 0xa4),param_2,param_3,(int *)param_4,param_5);
      return;
    }
    FUN_10018b40(*(byte **)(param_5 + 0xa0),param_2,param_3,(int *)param_4,param_5);
    return;
  case 0x79:
    DAT_1002638c = DAT_10026388;
    FUN_10018a30(param_2[5] % 100,2,(int *)param_3,param_4);
    return;
  }
  return;
}



/* ==== FUN_10018a00 @ 10018a00 ==== 
 * signature: undefined __cdecl FUN_10018a00(char * param_1, int * param_2, int * param_3)
 * body: 10018a00-10018a2c
 */

void __cdecl FUN_10018a00(char *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  for (; (iVar1 != 0 && (*param_1 != '\0')); param_1 = param_1 + 1) {
    *(char *)*param_2 = *param_1;
    *param_2 = *param_2 + 1;
    iVar1 = *param_3 + -1;
    *param_3 = iVar1;
  }
  return;
}



/* ==== FUN_10018a30 @ 10018a30 ==== 
 * signature: undefined __cdecl FUN_10018a30(int param_1, uint param_2, int * param_3, uint * param_4)
 * body: 10018a30-10018ac2
 */

void __cdecl FUN_10018a30(int param_1,uint param_2,int *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (DAT_1002638c != 0) {
    FUN_10018ad0(param_1,param_3,param_4);
    return;
  }
  if (*param_4 <= param_2) {
    *param_4 = 0;
    return;
  }
  iVar1 = param_2 - 1;
  if (param_2 != 0) {
    do {
      *(char *)(*param_3 + iVar1) = (char)(param_1 % 10) + '0';
      param_1 = param_1 / 10;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != -1);
  }
  *param_3 = *param_3 + iVar2;
  *param_4 = *param_4 - iVar2;
  return;
}



/* ==== FUN_10018ad0 @ 10018ad0 ==== 
 * signature: undefined __cdecl FUN_10018ad0(int param_1, int * param_2, uint * param_3)
 * body: 10018ad0-10018b34
 */

void __cdecl FUN_10018ad0(int param_1,int *param_2,uint *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  pcVar4 = (char *)*param_2;
  uVar3 = *param_3;
  do {
    if (uVar3 < 2) break;
    *pcVar4 = (char)(param_1 % 10) + '0';
    pcVar4 = pcVar4 + 1;
    uVar3 = *param_3 - 1;
    *param_3 = uVar3;
    param_1 = param_1 / 10;
  } while (0 < param_1);
  pcVar2 = (char *)*param_2;
  *param_2 = (int)pcVar4;
  pcVar4 = pcVar4 + -1;
  do {
    cVar1 = *pcVar4;
    *pcVar4 = *pcVar2;
    pcVar4 = pcVar4 + -1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (pcVar2 < pcVar4);
  return;
}



/* ==== FUN_10018b40 @ 10018b40 ==== 
 * signature: undefined __cdecl FUN_10018b40(byte * param_1, undefined4 param_2, byte * param_3, int * param_4, undefined4 param_5)
 * body: 10018b40-10018dea
 */

void __cdecl FUN_10018b40(byte *param_1,int *param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  byte *pbVar7;
  
  pbVar2 = param_3;
  bVar1 = *param_1;
  pbVar7 = param_1;
  do {
    if ((bVar1 == 0) || (*param_4 == 0)) {
      return;
    }
    DAT_1002638c = 0;
    cVar6 = '\0';
    param_1._0_1_ = 0;
    uVar5 = 0;
    pbVar3 = pbVar7 + 1;
    do {
      param_3 = pbVar3;
      uVar4 = uVar5;
      uVar5 = uVar4 + 1;
      pbVar3 = param_3 + 1;
    } while (*param_3 == *pbVar7);
    switch(*pbVar7) {
    case 0x27:
      if ((uVar5 & 1) == 0) {
        param_3 = pbVar7 + uVar5;
      }
      else {
        param_3 = pbVar7 + uVar5;
        bVar1 = *param_3;
        while( true ) {
          if ((bVar1 == 0) || (*param_4 == 0)) goto LAB_10018c2c;
          if (bVar1 == 0x27) break;
          if ((PTR_DAT_10021fb0[(uint)bVar1 * 2 + 1] & 0x80) != 0) {
            **(byte **)pbVar2 = bVar1;
            param_3 = param_3 + 1;
            *(int *)pbVar2 = *(int *)pbVar2 + 1;
            *param_4 = *param_4 + -1;
          }
          **(byte **)pbVar2 = *param_3;
          param_3 = param_3 + 1;
          *(int *)pbVar2 = *(int *)pbVar2 + 1;
          *param_4 = *param_4 + -1;
          bVar1 = *param_3;
        }
        param_3 = param_3 + 1;
      }
      goto LAB_10018c2c;
    case 0x41:
    case 0x61:
      uVar5 = FUN_10019270(pbVar7,(byte *)"am/pm");
      if (uVar5 == 0) {
        param_3 = pbVar7 + 5;
        cVar6 = 'p';
        param_1._0_1_ = 0x70;
      }
      else {
        uVar5 = FUN_10019270(pbVar7,&DAT_1001cf5c);
        if (uVar5 == 0) {
          param_3 = pbVar7 + 3;
        }
        cVar6 = 'p';
        param_1._0_1_ = 0x70;
      }
      break;
    case 0x48:
      if (uVar4 == 0) {
        DAT_1002638c = 1;
      }
      else if (uVar5 != 2) break;
      cVar6 = 'H';
      param_1._0_1_ = 0x48;
      break;
    case 0x4d:
      switch(uVar4) {
      case 0:
        DAT_1002638c = 1;
      case 1:
        cVar6 = 'm';
        param_1._0_1_ = 0x6d;
        break;
      case 2:
        cVar6 = 'b';
        param_1._0_1_ = 0x62;
        break;
      case 3:
        cVar6 = 'B';
        param_1._0_1_ = 0x42;
      }
      break;
    case 100:
      switch(uVar4) {
      case 0:
        DAT_1002638c = 1;
      case 1:
        cVar6 = 'd';
        param_1._0_1_ = 100;
        break;
      case 2:
        cVar6 = 'a';
        param_1._0_1_ = 0x61;
        break;
      case 3:
        cVar6 = 'A';
        param_1._0_1_ = 0x41;
      }
      break;
    case 0x68:
      if (uVar4 == 0) {
        DAT_1002638c = 1;
      }
      else if (uVar5 != 2) break;
      cVar6 = 'I';
      param_1._0_1_ = 0x49;
      break;
    case 0x6d:
      if (uVar4 == 0) {
        DAT_1002638c = 1;
      }
      else if (uVar5 != 2) break;
      cVar6 = 'M';
      param_1._0_1_ = 0x4d;
      break;
    case 0x73:
      if (uVar4 == 0) {
        DAT_1002638c = 1;
      }
      else if (uVar5 != 2) break;
      cVar6 = 'S';
      param_1._0_1_ = 0x53;
      break;
    case 0x79:
      if (uVar4 == 1) {
        cVar6 = 'y';
        param_1._0_1_ = 0x79;
      }
      else if (uVar5 == 4) {
        cVar6 = 'Y';
        param_1._0_1_ = 0x59;
      }
    }
    if (cVar6 == '\0') {
      if ((PTR_DAT_10021fb0[(uint)*pbVar7 * 2 + 1] & 0x80) != 0) {
        **(byte **)pbVar2 = *pbVar7;
        *(int *)pbVar2 = *(int *)pbVar2 + 1;
        *param_4 = *param_4 + -1;
        pbVar7 = pbVar7 + 1;
      }
      **(byte **)pbVar2 = *pbVar7;
      param_3 = pbVar7 + 1;
      *(int *)pbVar2 = *(int *)pbVar2 + 1;
      *param_4 = *param_4 + -1;
    }
    else {
      FUN_10018460(param_1._0_1_,param_2,pbVar2,(uint *)param_4,param_5);
    }
LAB_10018c2c:
    bVar1 = *param_3;
    pbVar7 = param_3;
  } while( true );
}



/* ==== FUN_10018e90 @ 10018e90 ==== 
 * signature: undefined4 __cdecl FUN_10018e90(int param_1, LCID param_2, LCTYPE param_3, char * param_4)
 * body: 10018e90-1001903b
 */

undefined4 __cdecl FUN_10018e90(int param_1,LCID param_2,LCTYPE param_3,char *param_4)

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
    iVar5 = FUN_10019e90(param_2,param_3,(LPWSTR)&DAT_10026390,4,0);
    if (iVar5 != 0) {
      pbVar6 = &DAT_10026390;
      *param_4 = '\0';
      while( true ) {
        bVar1 = *pbVar6;
        if (DAT_10021fa0 < 2) {
          uVar3 = (byte)PTR_DAT_10021fb0[(uint)bVar1 * 2] & 4;
        }
        else {
          uVar3 = FUN_1000fac0((uint)bVar1,4);
        }
        if (uVar3 == 0) break;
        pbVar6 = pbVar6 + 2;
        *param_4 = *param_4 * '\n' + bVar1 + -0x30;
        if (0x10026397 < (int)pbVar6) {
          return 0;
        }
      }
      return 0;
    }
    return 0xffffffff;
  }
  _Source = local_80;
  bVar2 = false;
  uVar3 = FUN_10019fc0(param_2,param_3,local_80,0x80,0);
  if (uVar3 == 0) {
    DVar4 = GetLastError();
    if (((DVar4 != 0x7a) || (uVar3 = FUN_10019fc0(param_2,param_3,(LPSTR)0x0,0,0), uVar3 == 0)) ||
       (_Source = (LPSTR)FUN_10011ba0(uVar3), _Source == (LPSTR)0x0)) goto LAB_10018f40;
    bVar2 = true;
    uVar3 = FUN_10019fc0(param_2,param_3,_Source,uVar3,0);
    if (uVar3 == 0) goto LAB_10018f40;
  }
  _Dest = (char *)FUN_10011ba0(uVar3);
  *(char **)param_4 = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,_Source,uVar3);
    if (!bVar2) {
      return 0;
    }
    FUN_1000ccc0(_Source);
    return 0;
  }
LAB_10018f40:
  if (!bVar2) {
    return 0xffffffff;
  }
  FUN_1000ccc0(_Source);
  return 0xffffffff;
}



/* ==== FUN_10019270 @ 10019270 ==== 
 * signature: uint __cdecl FUN_10019270(byte * param_1, byte * param_2)
 * body: 10019270-1001933f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_10019270(byte *param_1,byte *param_2)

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
  
  iVar2 = _DAT_10027a24;
  if (DAT_100262d0 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_100192be;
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
LAB_100192be:
    uVar7 = (uint)cVar6;
  }
  else {
    LOCK();
    _DAT_10027a24 = _DAT_10027a24 + 1;
    UNLOCK();
    bVar1 = 0 < DAT_10027a20;
    if (bVar1) {
      LOCK();
      UNLOCK();
      _DAT_10027a24 = iVar2;
      FUN_10010fb0(0x13);
    }
    uVar9 = (uint)bVar1;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1001931f;
        bVar5 = *param_2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar5);
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar4);
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      uVar8 = FUN_1000fc00(uVar8);
      uVar7 = FUN_1000fc00(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_1001931f:
    if (uVar9 == 0) {
      LOCK();
      _DAT_10027a24 = _DAT_10027a24 + -1;
      UNLOCK();
    }
    else {
      FUN_10011030(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_10019340 @ 10019340 ==== 
 * signature: undefined4 __cdecl FUN_10019340(byte * param_1, char * param_2, int param_3)
 * body: 10019340-10019440
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10019340(byte *param_1,char *param_2,int param_3)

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
  
  iVar2 = _DAT_10027a24;
  uVar6 = 0;
  if (param_3 != 0) {
    if (DAT_100262d0 == 0) {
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
        if (bVar3 != (byte)uVar4) goto LAB_1001939f;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      uVar6 = 0;
      bVar3 = (byte)(uVar4 >> 8);
      bVar8 = bVar3 < (byte)uVar4;
      if (bVar3 != (byte)uVar4) {
LAB_1001939f:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
    }
    else {
      LOCK();
      _DAT_10027a24 = _DAT_10027a24 + 1;
      UNLOCK();
      bVar8 = 0 < DAT_10027a20;
      if (bVar8) {
        LOCK();
        UNLOCK();
        _DAT_10027a24 = iVar2;
        FUN_10010fb0(0x13);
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
        uVar7 = FUN_1000fc00(uVar7);
        uVar5 = FUN_1000fc00(uVar5);
        bVar8 = uVar5 < uVar7;
        if (uVar5 != uVar7) goto LAB_10019415;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      uVar6 = 0;
      bVar8 = uVar5 < uVar7;
      if (uVar5 != uVar7) {
LAB_10019415:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
      if (uVar9 == 0) {
        LOCK();
        _DAT_10027a24 = _DAT_10027a24 + -1;
        UNLOCK();
      }
      else {
        FUN_10011030(0x13);
      }
    }
  }
  return uVar6;
}



/* ==== FUN_10019450 @ 10019450 ==== 
 * signature: int __cdecl FUN_10019450(byte * param_1)
 * body: 10019450-100194e8
 */

int __cdecl FUN_10019450(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  while( true ) {
    if (DAT_10021fa0 < 2) {
      uVar2 = (byte)PTR_DAT_10021fb0[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar2 = FUN_1000fac0((uint)*param_1,8);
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
    if (DAT_10021fa0 < 2) {
      uVar3 = (byte)PTR_DAT_10021fb0[uVar4 * 2] & 4;
    }
    else {
      uVar3 = FUN_1000fac0(uVar4,4);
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



/* ==== FUN_100194f0 @ 100194f0 ==== 
 * signature: undefined FUN_100194f0(void)
 * body: 100194f0-100194fd
 */

void FUN_100194f0(byte *param_1)

{
  FUN_10019450(param_1);
  return;
}



/* ==== FUN_10019710 @ 10019710 ==== 
 * signature: undefined __stdcall FUN_10019710(void)
 * body: 10019710-10019741
 */

void FUN_10019710(void)

{
  if (DAT_10026458 == 0) {
    FUN_10010fb0(0xb);
    if (DAT_10026458 == 0) {
      FUN_10019770();
      DAT_10026458 = DAT_10026458 + 1;
    }
    FUN_10011030(0xb);
  }
  return;
}



/* ==== FUN_10019770 @ 10019770 ==== 
 * signature: undefined __stdcall FUN_10019770(void)
 * body: 10019770-10019a47
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10019770(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  
  FUN_10010fb0(0xc);
  _DAT_100263a0 = 0;
  _DAT_100253c8 = 0xffffffff;
  _DAT_100253b8 = 0xffffffff;
  pbVar3 = (byte *)FUN_1001a420(&DAT_1001cfa8);
  if (pbVar3 == (byte *)0x0) {
    FUN_10011030(0xc);
    DVar4 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_100263a8);
    if (DVar4 == 0xffffffff) {
      return;
    }
    _DAT_100263a0 = 1;
    DAT_10025320 = DAT_100263a8 * 0x3c;
    if (DAT_100263ee != 0) {
      DAT_10025320 = DAT_10025320 + DAT_100263fc * 0x3c;
    }
    if ((DAT_10026442 == 0) || (DAT_10026450 == 0)) {
      _DAT_10025324 = 0;
      _DAT_10025328 = 0;
    }
    else {
      _DAT_10025324 = 1;
      _DAT_10025328 = (DAT_10026450 - DAT_100263fc) * 0x3c;
    }
    FUN_1001a140(PTR_DAT_100253b0,(LPCWSTR)&DAT_100263ac,0x40);
    FUN_1001a140(PTR_DAT_100253b4,(LPCWSTR)&DAT_10026400,0x40);
    PTR_DAT_100253b4[0x3f] = 0;
    PTR_DAT_100253b0[0x3f] = 0;
    return;
  }
  if (*pbVar3 != 0) {
    pbVar8 = pbVar3;
    pbVar9 = DAT_10026454;
    if (DAT_10026454 != (byte *)0x0) {
      do {
        bVar1 = *pbVar8;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_100198c7:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_100198cc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_100198c7;
        pbVar8 = pbVar8 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_100198cc:
      if (iVar5 == 0) goto LAB_10019a39;
    }
    FUN_1000ccc0(DAT_10026454);
    uVar6 = 0xffffffff;
    pbVar8 = pbVar3;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    } while (bVar1 != 0);
    DAT_10026454 = (byte *)FUN_10011ba0(~uVar6);
    if (DAT_10026454 != (byte *)0x0) {
      uVar6 = 0xffffffff;
      pbVar8 = pbVar3;
      do {
        pbVar9 = pbVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pbVar9 = pbVar8 + 1;
        bVar1 = *pbVar8;
        pbVar8 = pbVar9;
      } while (bVar1 != 0);
      uVar6 = ~uVar6;
      pbVar8 = pbVar9 + -uVar6;
      pbVar9 = DAT_10026454;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar9 = pbVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar9 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      }
      FUN_10011030(0xc);
      _strncpy(PTR_DAT_100253b0,(char *)pbVar3,3);
      pbVar8 = pbVar3 + 3;
      PTR_DAT_100253b0[3] = 0;
      bVar1 = *pbVar8;
      if (bVar1 == 0x2d) {
        pbVar8 = pbVar3 + 4;
      }
      iVar5 = FUN_10019450(pbVar8);
      DAT_10025320 = iVar5 * 0xe10;
      for (; (bVar2 = *pbVar8, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
          pbVar8 = pbVar8 + 1) {
      }
      if (*pbVar8 == 0x3a) {
        pbVar8 = pbVar8 + 1;
        iVar5 = FUN_10019450(pbVar8);
        DAT_10025320 = DAT_10025320 + iVar5 * 0x3c;
        bVar2 = *pbVar8;
        while (('/' < (char)bVar2 && ((char)bVar2 < ':'))) {
          pbVar3 = pbVar8 + 1;
          pbVar8 = pbVar8 + 1;
          bVar2 = *pbVar3;
        }
        if (*pbVar8 == 0x3a) {
          pbVar8 = pbVar8 + 1;
          iVar5 = FUN_10019450(pbVar8);
          DAT_10025320 = DAT_10025320 + iVar5;
          bVar2 = *pbVar8;
          while (('/' < (char)bVar2 && ((char)bVar2 < ':'))) {
            pbVar3 = pbVar8 + 1;
            pbVar8 = pbVar8 + 1;
            bVar2 = *pbVar3;
          }
        }
      }
      if (bVar1 == 0x2d) {
        DAT_10025320 = -DAT_10025320;
      }
      _DAT_10025324 = (int)(char)*pbVar8;
      if (_DAT_10025324 == 0) {
        *PTR_DAT_100253b4 = 0;
        return;
      }
      _strncpy(PTR_DAT_100253b4,(char *)pbVar8,3);
      PTR_DAT_100253b4[3] = 0;
      return;
    }
  }
LAB_10019a39:
  FUN_10011030(0xc);
  return;
}



/* ==== FUN_10019e90 @ 10019e90 ==== 
 * signature: int __cdecl FUN_10019e90(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 10019e90-10019fbf
 */

int __cdecl FUN_10019e90(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  uint cchData;
  LPSTR lpLCData;
  
  if (DAT_1002645c == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1002645c = 2;
    }
    else {
      DAT_1002645c = 1;
    }
  }
  if (DAT_1002645c == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_1002645c != 2) {
    return DAT_1002645c;
  }
  if (param_5 == 0) {
    param_5 = DAT_100262e0;
  }
  cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
  if (cchData != 0) {
    lpLCData = (LPSTR)FUN_10011ba0(cchData);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,cchData);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
        if (iVar1 != 0) {
          FUN_1000ccc0(lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
        if (iVar1 != 0) {
          FUN_1000ccc0(lpLCData);
          return iVar1;
        }
      }
    }
    FUN_1000ccc0(lpLCData);
    return 0;
  }
  return 0;
}



/* ==== FUN_10019fc0 @ 10019fc0 ==== 
 * signature: int __cdecl FUN_10019fc0(LCID param_1, LCTYPE param_2, LPSTR param_3, int param_4, UINT param_5)
 * body: 10019fc0-1001a0fe
 */

int __cdecl FUN_10019fc0(LCID param_1,LCTYPE param_2,LPSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  LPWSTR lpLCData;
  
  if (DAT_10026460 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10026460 = 2;
    }
    else {
      DAT_10026460 = 1;
    }
  }
  if (DAT_10026460 == 2) {
    iVar1 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_10026460 != 1) {
    return DAT_10026460;
  }
  if (param_5 == 0) {
    param_5 = DAT_100262e0;
  }
  iVar1 = GetLocaleInfoW(param_1,param_2,(LPWSTR)0x0,0);
  if (iVar1 != 0) {
    lpLCData = (LPWSTR)FUN_10011ba0(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW(param_1,param_2,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_1000ccc0((undefined *)lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,param_3,param_4,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_1000ccc0((undefined *)lpLCData);
          return iVar1;
        }
      }
    }
    FUN_1000ccc0((undefined *)lpLCData);
    return 0;
  }
  return 0;
}



/* ==== FUN_1001a100 @ 1001a100 ==== 
 * signature: undefined FUN_1001a100(void)
 * body: 1001a100-1001a133
 */

longlong FUN_1001a100(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_1001a140 @ 1001a140 ==== 
 * signature: uint __cdecl FUN_1001a140(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 1001a140-1001a1b0
 */

uint __cdecl FUN_1001a140(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  
  InterlockedIncrement((LONG *)&DAT_10027a24);
  bVar2 = DAT_10027a20 != 0;
  if (bVar2) {
    InterlockedDecrement((LONG *)&DAT_10027a24);
    FUN_10010fb0(0x13);
  }
  uVar1 = FUN_1001a1c0(param_1,param_2,param_3);
  if (!bVar2) {
    InterlockedDecrement((LONG *)&DAT_10027a24);
    return uVar1;
  }
  FUN_10011030(0x13);
  return uVar1;
}



/* ==== FUN_1001a1c0 @ 1001a1c0 ==== 
 * signature: uint __cdecl FUN_1001a1c0(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 1001a1c0-1001a3a9
 */

uint __cdecl FUN_1001a1c0(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  DWORD DVar5;
  DWORD *pDVar6;
  LPCWSTR pWVar7;
  int iVar8;
  BOOL local_4;
  
  uVar4 = param_3;
  pWVar7 = param_2;
  uVar2 = 0;
  local_4 = 0;
  if ((param_1 != (LPSTR)0x0) && (param_3 == 0)) {
    return uVar2;
  }
  if (param_1 == (LPSTR)0x0) {
    if (DAT_100262d0 == 0) {
      uVar4 = FUN_100123f0(param_2);
      return uVar4;
    }
    iVar3 = WideCharToMultiByte(DAT_100262e0,0x220,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,&local_4);
    if ((iVar3 != 0) && (local_4 == 0)) {
      return iVar3 - 1;
    }
  }
  else if (DAT_100262d0 == 0) {
    if (param_3 == 0) {
      return 0;
    }
    while ((ushort)*pWVar7 < 0x100) {
      param_1[uVar2] = (CHAR)*pWVar7;
      if (*pWVar7 == L'\0') {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      pWVar7 = pWVar7 + 1;
      if (param_3 <= uVar2) {
        return uVar2;
      }
    }
  }
  else if (DAT_10021fa0 == 1) {
    iVar3 = 0;
    if (param_3 != 0) {
      iVar3 = FUN_1001a3b0(param_2,param_3);
    }
    uVar4 = WideCharToMultiByte(DAT_100262e0,0x220,pWVar7,iVar3,param_1,iVar3,(LPCSTR)0x0,&local_4);
    if ((uVar4 != 0) && (local_4 == 0)) {
      if (param_1[uVar4 - 1] != '\0') {
        return uVar4;
      }
      return uVar4 - 1;
    }
  }
  else {
    iVar3 = WideCharToMultiByte(DAT_100262e0,0x220,param_2,-1,param_1,param_3,(LPCSTR)0x0,&local_4);
    if (iVar3 == 0) {
      if ((local_4 == 0) && (DVar5 = GetLastError(), DVar5 == 0x7a)) {
        uVar2 = 0;
        if (uVar4 != 0) {
          do {
            iVar3 = WideCharToMultiByte(DAT_100262e0,0,pWVar7,1,(LPSTR)&param_2,DAT_10021fa0,
                                        (LPCSTR)0x0,&local_4);
            if ((iVar3 == 0) || (local_4 != 0)) goto LAB_1001a396;
            if (uVar4 < iVar3 + uVar2) {
              return uVar2;
            }
            iVar8 = 0;
            if (0 < iVar3) {
              do {
                cVar1 = *(char *)((int)&param_2 + iVar8);
                param_1[uVar2] = cVar1;
                if (cVar1 == '\0') {
                  return uVar2;
                }
                iVar8 = iVar8 + 1;
                uVar2 = uVar2 + 1;
              } while (iVar8 < iVar3);
            }
            pWVar7 = pWVar7 + 1;
          } while (uVar2 < uVar4);
        }
        return uVar2;
      }
    }
    else if (local_4 == 0) {
      return iVar3 - 1;
    }
  }
LAB_1001a396:
  pDVar6 = FUN_1000cca0();
  *pDVar6 = 0x2a;
  return 0xffffffff;
}



/* ==== FUN_1001a3b0 @ 1001a3b0 ==== 
 * signature: int __cdecl FUN_1001a3b0(short * param_1, int param_2)
 * body: 1001a3b0-1001a3e1
 */

int __cdecl FUN_1001a3b0(short *param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = param_1;
  iVar2 = param_2;
  if (param_2 != 0) {
    do {
      if (*psVar1 == 0) break;
      psVar1 = psVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((iVar2 != 0) && (*psVar1 == 0)) {
      return ((int)psVar1 - (int)param_1 >> 1) + 1;
    }
  }
  return param_2;
}



/* ==== FUN_1001a420 @ 1001a420 ==== 
 * signature: int __cdecl FUN_1001a420(byte * param_1)
 * body: 1001a420-1001a4ad
 */

int __cdecl FUN_1001a420(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  LPWSTR pWVar4;
  byte *pbVar5;
  int *piVar6;
  byte *pbVar7;
  
  if (((DAT_10025ef8 != (int *)0x0) ||
      (((DAT_10025f00 == 0 || (iVar2 = FUN_1001a4f0(), iVar2 == 0)) && (DAT_10025ef8 != (int *)0x0))
      )) && (param_1 != (byte *)0x0)) {
    uVar3 = 0xffffffff;
    pbVar5 = (byte *)*DAT_10025ef8;
    pbVar7 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar1 != 0);
    pWVar4 = (LPWSTR)(~uVar3 - 1);
    piVar6 = DAT_10025ef8;
    if (pbVar5 != (byte *)0x0) {
      do {
        uVar3 = 0xffffffff;
        pbVar7 = pbVar5;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          bVar1 = *pbVar7;
          pbVar7 = pbVar7 + 1;
        } while (bVar1 != 0);
        if (((pWVar4 < (LPWSTR)(~uVar3 - 1)) && (*(byte *)((int)pWVar4 + (int)pbVar5) == 0x3d)) &&
           (iVar2 = FUN_1001a4b0(pbVar5,param_1,pWVar4), iVar2 == 0)) {
          return *piVar6 + 1 + (int)pWVar4;
        }
        pbVar5 = (byte *)piVar6[1];
        piVar6 = piVar6 + 1;
        if (pbVar5 == (byte *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}



/* ==== FUN_1001a4b0 @ 1001a4b0 ==== 
 * signature: int __cdecl FUN_1001a4b0(byte * param_1, byte * param_2, LPWSTR param_3)
 * body: 1001a4b0-1001a4ea
 */

int __cdecl FUN_1001a4b0(byte *param_1,byte *param_2,LPWSTR param_3)

{
  int iVar1;
  
  if (param_3 == (LPWSTR)0x0) {
    return 0;
  }
  iVar1 = FUN_1001a7c0(DAT_10026234,1,param_1,param_3,param_2,(int)param_3,DAT_10026230);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



/* ==== FUN_1001a4f0 @ 1001a4f0 ==== 
 * signature: undefined4 __stdcall FUN_1001a4f0(void)
 * body: 1001a4f0-1001a569
 */

undefined4 FUN_1001a4f0(void)

{
  LPCWSTR lpWideCharStr;
  uint cbMultiByte;
  uint *lpMultiByteStr;
  int iVar1;
  int *piVar2;
  
  lpWideCharStr = (LPCWSTR)*DAT_10025f00;
  piVar2 = DAT_10025f00;
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  while (((cbMultiByte = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                             (LPBOOL)0x0), cbMultiByte != 0 &&
          (lpMultiByteStr = (uint *)FUN_10011ba0(cbMultiByte), lpMultiByteStr != (uint *)0x0)) &&
         (iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)lpMultiByteStr,cbMultiByte,
                                      (LPCSTR)0x0,(LPBOOL)0x0), iVar1 != 0))) {
    FUN_1001aac0(lpMultiByteStr,0);
    lpWideCharStr = (LPCWSTR)piVar2[1];
    piVar2 = piVar2 + 1;
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
  }
  return 0xffffffff;
}



/* ==== FUN_1001a7c0 @ 1001a7c0 ==== 
 * signature: int __cdecl FUN_1001a7c0(LCID param_1, DWORD param_2, byte * param_3, LPWSTR param_4, byte * param_5, int param_6, UINT param_7)
 * body: 1001a7c0-1001aa84
 */

int __cdecl
FUN_1001a7c0(LCID param_1,DWORD param_2,byte *param_3,LPWSTR param_4,byte *param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPWSTR cbMultiByte;
  BOOL BVar2;
  BYTE *pBVar3;
  PCNZWCH lpWideCharStr;
  int iVar4;
  int iVar5;
  int local_18;
  _cpinfo local_14;
  
  if (DAT_10026468 == 0) {
    iVar1 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar1 == 0) {
      iVar1 = CompareStringA(0,0,"",1,"",1);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10026468 = 2;
    }
    else {
      DAT_10026468 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPWSTR)FUN_1001aa90((char *)param_3,(int)param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_1001aa90((char *)param_5,param_6);
  }
  if (DAT_10026468 == 2) {
    iVar1 = CompareStringA(param_1,param_2,(PCNZCH)param_3,(int)cbMultiByte,(PCNZCH)param_5,param_6)
    ;
    return iVar1;
  }
  local_18 = DAT_10026468;
  if (DAT_10026468 == 1) {
    local_18 = 0;
    param_4 = (LPWSTR)0x0;
    if (param_7 == 0) {
      param_7 = DAT_100262e0;
    }
    if ((cbMultiByte == (LPWSTR)0x0) || (param_6 == 0)) {
      if (cbMultiByte == (LPWSTR)param_6) {
        return 2;
      }
      if (1 < param_6) {
        return 1;
      }
      if (1 < (int)cbMultiByte) {
        return 3;
      }
      BVar2 = GetCPInfo(param_7,&local_14);
      if (BVar2 == 0) {
        return 0;
      }
      if (0 < (int)cbMultiByte) {
        if (local_14.MaxCharSize < 2) {
          return 3;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 3;
          }
          if ((*pBVar3 <= *param_3) && (*param_3 <= pBVar3[1])) break;
          local_14.LeadByte[0] = pBVar3[2];
          pBVar3 = pBVar3 + 2;
        }
        return 2;
      }
      if (0 < param_6) {
        if (local_14.MaxCharSize < 2) {
          return 1;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 1;
          }
          if ((*pBVar3 <= *param_5) && (*param_5 <= pBVar3[1])) break;
          local_14.LeadByte[0] = pBVar3[2];
          pBVar3 = pBVar3 + 2;
        }
        return 2;
      }
    }
    iVar1 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,(int)cbMultiByte,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpWideCharStr = (PCNZWCH)FUN_10011ba0(iVar1 * 2);
    if (lpWideCharStr == (PCNZWCH)0x0) {
      return 0;
    }
    iVar4 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
    if ((((iVar4 != 0) &&
         (iVar4 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0), iVar4 != 0))
        && (param_4 = (LPWSTR)FUN_10011ba0(iVar4 * 2), param_4 != (LPWSTR)0x0)) &&
       (iVar5 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,param_4,iVar4), iVar5 != 0)) {
      local_18 = CompareStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar4);
    }
    FUN_1000ccc0((undefined *)lpWideCharStr);
    FUN_1000ccc0((undefined *)param_4);
  }
  return local_18;
}



/* ==== FUN_1001aa90 @ 1001aa90 ==== 
 * signature: int __cdecl FUN_1001aa90(char * param_1, int param_2)
 * body: 1001aa90-1001aabe
 */

int __cdecl FUN_1001aa90(char *param_1,int param_2)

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



/* ==== FUN_1001aac0 @ 1001aac0 ==== 
 * signature: undefined4 __cdecl FUN_1001aac0(uint * param_1, int param_2)
 * body: 1001aac0-1001acc2
 */

undefined4 __cdecl FUN_1001aac0(uint *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  LPWSTR pWVar5;
  int *piVar6;
  LPCSTR lpName;
  uint uVar7;
  uint uVar8;
  CHAR *pCVar9;
  LPCSTR pCVar10;
  bool bVar11;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  puVar3 = FUN_1001af70(param_1,0x3d);
  if (puVar3 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar3) {
    return 0xffffffff;
  }
  bVar11 = *(char *)((int)puVar3 + 1) == '\0';
  if (DAT_10025ef8 == DAT_10025efc) {
    DAT_10025ef8 = FUN_1001ad50(DAT_10025ef8);
  }
  if (DAT_10025ef8 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_10025f00 == (undefined4 *)0x0)) {
      if (bVar11) {
        return 0;
      }
      DAT_10025ef8 = (int *)FUN_10011ba0(4);
      if (DAT_10025ef8 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_10025ef8 = 0;
      if (DAT_10025f00 == (undefined4 *)0x0) {
        DAT_10025f00 = (undefined4 *)FUN_10011ba0(4);
        if (DAT_10025f00 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_10025f00 = 0;
      }
    }
    else {
      iVar4 = FUN_1001a4f0();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar6 = DAT_10025ef8;
  pWVar5 = (LPWSTR)((int)puVar3 - (int)param_1);
  iVar4 = FUN_1001acd0((byte *)param_1,pWVar5);
  if ((iVar4 < 0) || (*piVar6 == 0)) {
    if (bVar11) {
      return 0;
    }
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    piVar6 = FUN_1001adc0(piVar6,iVar4 * 4 + 8);
    if (piVar6 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar6[iVar4] = (int)param_1;
    piVar6[iVar4 + 1] = 0;
    DAT_10025ef8 = piVar6;
  }
  else if (bVar11) {
    FUN_1000ccc0((undefined *)piVar6[iVar4]);
    iVar1 = piVar6[iVar4];
    piVar2 = piVar6 + iVar4;
    while (iVar1 != 0) {
      *piVar2 = piVar2[1];
      iVar4 = iVar4 + 1;
      iVar1 = piVar2[1];
      piVar2 = piVar2 + 1;
    }
    piVar6 = FUN_1001adc0(piVar6,iVar4 * 4);
    if (piVar6 != (int *)0x0) {
      DAT_10025ef8 = piVar6;
    }
  }
  else {
    piVar6[iVar4] = (int)param_1;
  }
  if (param_2 != 0) {
    uVar7 = 0xffffffff;
    puVar3 = param_1;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      uVar8 = *puVar3;
      puVar3 = (uint *)((int)puVar3 + 1);
    } while ((char)uVar8 != '\0');
    lpName = (LPCSTR)FUN_10011ba0(~uVar7 + 1);
    if (lpName != (LPCSTR)0x0) {
      uVar7 = 0xffffffff;
      do {
        puVar3 = param_1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        puVar3 = (uint *)((int)param_1 + 1);
        uVar8 = *param_1;
        param_1 = puVar3;
      } while ((char)uVar8 != '\0');
      uVar7 = ~uVar7;
      pCVar9 = (CHAR *)((int)puVar3 - uVar7);
      pCVar10 = lpName;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pCVar10 = *(undefined4 *)pCVar9;
        pCVar9 = pCVar9 + 4;
        pCVar10 = pCVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pCVar10 = *pCVar9;
        pCVar9 = pCVar9 + 1;
        pCVar10 = pCVar10 + 1;
      }
      lpName[(int)pWVar5] = '\0';
      SetEnvironmentVariableA(lpName,(LPCSTR)(~-(uint)bVar11 & (uint)(lpName + 1 + (int)pWVar5)));
      FUN_1000ccc0(lpName);
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1001acd0 @ 1001acd0 ==== 
 * signature: int __cdecl FUN_1001acd0(byte * param_1, LPWSTR param_2)
 * body: 1001acd0-1001ad43
 */

int __cdecl FUN_1001acd0(byte *param_1,LPWSTR param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  
  pbVar1 = (byte *)*DAT_10025ef8;
  piVar3 = DAT_10025ef8;
  if (pbVar1 == (byte *)0x0) {
    return 0;
  }
  while ((iVar2 = FUN_1001a4b0(param_1,pbVar1,param_2), iVar2 != 0 ||
         ((*(char *)(*piVar3 + (int)param_2) != '=' && (*(char *)(*piVar3 + (int)param_2) != '\0')))
         )) {
    pbVar1 = (byte *)piVar3[1];
    piVar3 = piVar3 + 1;
    if (pbVar1 == (byte *)0x0) {
      return -((int)piVar3 - (int)DAT_10025ef8 >> 2);
    }
  }
  return (int)piVar3 - (int)DAT_10025ef8 >> 2;
}



/* ==== FUN_1001ad50 @ 1001ad50 ==== 
 * signature: undefined4 * __cdecl FUN_1001ad50(int * param_1)
 * body: 1001ad50-1001adbe
 */

undefined4 * __cdecl FUN_1001ad50(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar2 = param_1;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar2;
    }
    puVar3 = (undefined4 *)FUN_10011ba0(iVar5 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    pcVar4 = (char *)*param_1;
    puVar6 = puVar3;
    while (pcVar4 != (char *)0x0) {
      param_1 = param_1 + 1;
      pcVar4 = FUN_1001b040(pcVar4);
      *puVar6 = pcVar4;
      puVar6 = puVar6 + 1;
      pcVar4 = (char *)*param_1;
    }
    *puVar6 = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_1001adc0 @ 1001adc0 ==== 
 * signature: int * __cdecl FUN_1001adc0(int * param_1, uint param_2)
 * body: 1001adc0-1001af6f
 */

int * __cdecl FUN_1001adc0(int *param_1,uint param_2)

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
    piVar1 = (int *)FUN_10011ba0(param_2);
    return piVar1;
  }
  if (param_2 == 0) {
    FUN_1000ccc0((undefined *)param_1);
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
      FUN_10010fb0(9);
      pbVar2 = (byte *)FUN_10011420((undefined *)param_1,&local_4,(uint *)&local_8);
      if (pbVar2 == (byte *)0x0) {
        FUN_10011030(9);
        piVar1 = HeapReAlloc(DAT_10028a44,0,param_1,uVar4);
      }
      else {
        if (uVar4 < DAT_10024554) {
          iVar3 = FUN_100118a0(local_4,local_8,pbVar2,uVar4 >> 4);
          piVar1 = param_1;
          if (iVar3 != 0) goto LAB_1001aec5;
          piVar1 = FUN_100114e0(uVar4 >> 4);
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
            FUN_10011480(local_4,(int)local_8,pbVar2);
            uVar4 = param_2;
            goto LAB_1001aec5;
          }
LAB_1001aec9:
          piVar1 = HeapAlloc(DAT_10028a44,0,uVar4);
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
            FUN_10011480(local_4,(int)local_8,pbVar2);
            uVar4 = param_2;
          }
        }
        else {
LAB_1001aec5:
          if (piVar1 == (int *)0x0) goto LAB_1001aec9;
        }
        FUN_10011030(9);
      }
    }
    if ((piVar1 != (int *)0x0) || (DAT_100262c0 == 0)) {
      return piVar1;
    }
    iVar3 = FUN_10011b80(uVar4);
    if (iVar3 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_1001af70 @ 1001af70 ==== 
 * signature: uint * __cdecl FUN_1001af70(uint * param_1, uint param_2)
 * body: 1001af70-1001b031
 */

uint * __cdecl FUN_1001af70(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  
  if (DAT_10026230 == 0) {
    puVar3 = FUN_1001b0a0(param_1,(char)param_2);
    return puVar3;
  }
  FUN_10010fb0(0x19);
  bVar1 = (byte)*param_1;
  while (uVar2 = (uint)bVar1, bVar1 != 0) {
    if ((*(byte *)((int)&DAT_10026028 + uVar2 + 1) & 4) == 0) {
      puVar3 = param_1;
      if (param_2 == uVar2) break;
    }
    else {
      puVar3 = (uint *)((int)param_1 + 1);
      if (*(char *)((int)param_1 + 1) == '\0') {
        FUN_10011030(0x19);
        return (uint *)0x0;
      }
      if (param_2 == CONCAT11(bVar1,*(char *)((int)param_1 + 1))) {
        FUN_10011030(0x19);
        return param_1;
      }
    }
    param_1 = (uint *)((int)puVar3 + 1);
    bVar1 = *(byte *)((int)puVar3 + 1);
  }
  FUN_10011030(0x19);
  return (uint *)((param_2 != uVar2) - 1 & (uint)param_1);
}



/* ==== FUN_1001b040 @ 1001b040 ==== 
 * signature: char * __cdecl FUN_1001b040(char * param_1)
 * body: 1001b040-1001b08f
 */

char * __cdecl FUN_1001b040(char *param_1)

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
    pcVar2 = (char *)FUN_10011ba0(~uVar3);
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



/* ==== FUN_1001b0a0 @ 1001b0a0 ==== 
 * signature: uint * __cdecl FUN_1001b0a0(uint * param_1, char param_2)
 * body: 1001b090-1001b094;1001b0a0-1001b15b
 */

uint * __cdecl FUN_1001b0a0(uint *param_1,char param_2)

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



/* ==== KERNEL32.DLL::RtlUnwind @ 1001b1da ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 1001b1da-1001b1df
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x1001b1da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


