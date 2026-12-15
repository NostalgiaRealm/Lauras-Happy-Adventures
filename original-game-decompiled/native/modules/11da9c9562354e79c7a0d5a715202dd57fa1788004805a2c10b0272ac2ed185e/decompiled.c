/* Ghidra 12.1.4 generated C-like pseudocode for APMmxBVR.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined __cdecl FUN_10001000(LPCRITICAL_SECTION param_1)
 * body: 10001000-1000100b
 */

void __cdecl FUN_10001000(LPCRITICAL_SECTION param_1)

{
  InitializeCriticalSection(param_1);
  return;
}



/* ==== FUN_10001010 @ 10001010 ==== 
 * signature: undefined __cdecl FUN_10001010(LPCRITICAL_SECTION param_1)
 * body: 10001010-1000101b
 */

void __cdecl FUN_10001010(LPCRITICAL_SECTION param_1)

{
  DeleteCriticalSection(param_1);
  return;
}



/* ==== FUN_10001020 @ 10001020 ==== 
 * signature: undefined __cdecl FUN_10001020(LPCRITICAL_SECTION param_1)
 * body: 10001020-1000102b
 */

void __cdecl FUN_10001020(LPCRITICAL_SECTION param_1)

{
  EnterCriticalSection(param_1);
  return;
}



/* ==== FUN_10001030 @ 10001030 ==== 
 * signature: undefined __cdecl FUN_10001030(LPCRITICAL_SECTION param_1)
 * body: 10001030-1000103b
 */

void __cdecl FUN_10001030(LPCRITICAL_SECTION param_1)

{
  LeaveCriticalSection(param_1);
  return;
}



/* ==== FUN_10001040 @ 10001040 ==== 
 * signature: int __cdecl FUN_10001040(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10001040-10001117
 */

int __cdecl FUN_10001040(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_100 [256];
  
  FUN_100036b0(param_1,local_100);
  iVar1 = FUN_10003740(local_100);
  *(int *)(param_2 + 0x6c) = iVar1;
  if (iVar1 == -1) {
    FUN_100035c0(10,local_100);
    return 0xd;
  }
  if (*(int *)(param_2 + 0xd0) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 0xd0) + 0x40);
  }
  FUN_10003710(iVar1,uVar2,0);
  FUN_100036e0(*(undefined4 *)(param_2 + 0x6c),100,&DAT_100e64f0);
  puVar3 = &DAT_100e6534;
  puVar4 = (undefined4 *)(param_2 + 0xa8);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar1 = FUN_10001b90(DAT_100e6504);
  if (iVar1 == 0) {
    FUN_100036e0(*(undefined4 *)(param_2 + 0x6c),8,&DAT_10016258);
    FUN_10003710(*(undefined4 *)(param_2 + 0x6c),0xfffffff8,1);
    *(undefined **)(param_2 + 0x60) = &DAT_10016258;
    *(undefined **)(param_2 + 100) = &DAT_10016258;
    iVar1 = 0;
    *param_3 = &DAT_100e64f0;
  }
  return iVar1;
}



/* ==== FUN_10001120 @ 10001120 ==== 
 * signature: undefined4 __cdecl FUN_10001120(int param_1)
 * body: 10001120-10001144
 */

undefined4 __cdecl FUN_10001120(int param_1)

{
  if (*(int *)(param_1 + 0x6c) != -1) {
    FUN_10003760(*(int *)(param_1 + 0x6c));
    *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
    return 0;
  }
  return 1;
}



/* ==== FUN_10001150 @ 10001150 ==== 
 * signature: undefined4 __cdecl FUN_10001150(uint param_1, short * param_2)
 * body: 10001150-1000121f
 */

undefined4 __cdecl FUN_10001150(uint param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(byte *)(param_2 + 0x2e) & 1) != 0) {
    param_1 = param_1 - 1;
  }
  if (*param_2 == 1) {
    iVar2 = (param_1 & 1) + (param_1 >> 1);
    iVar1 = (*(uint *)(param_2 + 0x2a) & 1) + (*(uint *)(param_2 + 0x2a) >> 1);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x2a);
    iVar2 = (param_1 & 1) + param_1;
  }
  if (*(int *)(param_2 + 0x68) != 0) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_2 + 0x68) + 0x40);
  }
  if (*(int *)(param_2 + 0x32) - *(int *)(param_2 + 0x30) == iVar1) {
    FUN_10003710(*(undefined4 *)(param_2 + 0x36),iVar1 + 100,0);
    iVar1 = *(int *)(param_2 + 0x32);
    *(undefined **)(param_2 + 0x32) = &DAT_10016258;
    *(undefined **)(param_2 + 0x30) = &DAT_10016258 + (*(int *)(param_2 + 0x30) - iVar1);
    *(uint *)(param_2 + 0x34) =
         (*(uint *)(param_2 + 0x26) >> (2U - (char)*param_2 & 0x1f)) + *(int *)(param_2 + 0x30);
  }
  if (param_1 != 0) {
    FUN_100036e0(*(undefined4 *)(param_2 + 0x36),iVar2,&DAT_10016258);
    *(undefined **)(param_2 + 0x30) =
         &DAT_10016258 + (*(int *)(param_2 + 0x30) - *(int *)(param_2 + 0x32));
    *(undefined **)(param_2 + 0x34) =
         &DAT_10016258 + (*(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x32));
    *(undefined **)(param_2 + 0x32) = &DAT_10016258;
  }
  return 0;
}



/* ==== FUN_10001220 @ 10001220 ==== 
 * signature: undefined __cdecl FUN_10001220(int param_1, int param_2, int param_3)
 * body: 10001220-10001255
 */

void __cdecl FUN_10001220(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  *(int *)(param_1 + 0x38) = param_2;
  iVar1 = *(int *)(param_1 + 0x18) * param_2;
  *(int *)(param_1 + 0x3c) = param_3;
  *(int *)(param_1 + 0x48) = param_3 * iVar1 >> 7;
  *(int *)(param_1 + 0x44) = (0x7f - param_3) * iVar1 >> 7;
  return;
}



/* ==== FUN_10001260 @ 10001260 ==== 
 * signature: undefined4 __stdcall FUN_10001260(void)
 * body: 10001260-10001265
 */

undefined4 FUN_10001260(void)

{
  return DAT_100e810c;
}



/* ==== FUN_10001270 @ 10001270 ==== 
 * signature: undefined __cdecl FUN_10001270(int param_1)
 * body: 10001270-100012ef
 */

void __cdecl FUN_10001270(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (((param_1 != 0) && (DAT_100e810c == 0)) || ((param_1 == 0 && (DAT_100e810c != 0)))) {
    piVar1 = &DAT_100e6678;
    iVar2 = 0x1e;
    do {
      FUN_10001220((int)(piVar1 + -0xe),*piVar1,0x7f - piVar1[1]);
      piVar1 = piVar1 + 0x39;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    piVar1 = &DAT_100e6590;
    iVar2 = 1;
    do {
      FUN_10001220((int)(piVar1 + -0xe),*piVar1,0x7f - piVar1[1]);
      piVar1 = piVar1 + 0x39;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  DAT_100e810c = param_1;
  return;
}



/* ==== FUN_100012f0 @ 100012f0 ==== 
 * signature: undefined __cdecl FUN_100012f0(int param_1, int param_2)
 * body: 100012f0-10001352
 */

void __cdecl FUN_100012f0(int param_1,int param_2)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  
  dVar1 = (double)param_2 * 1.52587890625e-05 * 22050.0;
  dVar2 = dVar1 - -0.5;
  FUN_10005c90(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
  lVar3 = __ftol();
  dVar1 = 4294967296.0 / dVar1;
  *(int *)(param_1 + 200) = (int)lVar3;
  FUN_10005c90(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
  lVar3 = __ftol();
  *(int *)(param_1 + 0xcc) = (int)lVar3;
  return;
}



/* ==== FUN_10001360 @ 10001360 ==== 
 * signature: undefined __stdcall FUN_10001360(void)
 * body: 10001360-10001392
 */

void FUN_10001360(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_100e6640;
  for (iVar1 = 0x6ae; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_100e6558;
  for (iVar1 = 0x39; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_10024cb8;
  for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_10024d34 = 0;
  DAT_10024d30 = 0;
  return;
}



/* ==== FUN_100013a0 @ 100013a0 ==== 
 * signature: int __cdecl FUN_100013a0(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 * param_6, undefined4 param_7)
 * body: 100013a0-100015c3
 */

int __cdecl
FUN_100013a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 *param_6,undefined4 param_7)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  short *psVar6;
  short *psVar7;
  uint local_c;
  short *local_8;
  int local_4;
  
  if (DAT_10024d34 == 0x1e) {
    return 3;
  }
  if (param_1 == 0) {
    return 1;
  }
  if ((param_5 != 0) && (DAT_10024d30 == 1)) {
    return 9;
  }
  if (((*(int *)(param_1 + 4) != 1) || (*(short *)(param_1 + 0x54) != 0x10)) ||
     ((*(int *)(param_1 + 0x58) != 4 && (*(int *)(param_1 + 0x58) != 5)))) {
    return 0x10;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    local_4 = *(int *)(param_1 + 0x30);
    iVar4 = FUN_10001b90(*(uint *)(local_4 + 0x14));
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  bVar2 = false;
  bVar3 = false;
  psVar7 = &DAT_100e6640 + DAT_10024d34 * 0x72;
  for (psVar6 = &DAT_100e6640; psVar6 < psVar7; psVar6 = psVar6 + 0x72) {
    if (*(int *)(psVar6 + 0x14) == 0) {
      if (param_5 != 0) {
        if (*(int *)(psVar6 + 0x6c) != 0) {
          bVar3 = true;
          bVar2 = true;
        }
        if (param_5 != 0) goto LAB_1000148f;
      }
      if (*(int *)(psVar6 + 0x6c) == 0) {
        bVar3 = true;
        bVar2 = true;
      }
    }
LAB_1000148f:
    if (bVar2) goto LAB_100014be;
  }
  if (bVar2) {
LAB_100014be:
    puVar5 = *(undefined4 **)(psVar6 + 0x6a);
    psVar7 = psVar6;
  }
  else {
    puVar5 = &DAT_10024cb8;
    iVar4 = DAT_10024cb8;
    while (iVar4 != 0) {
      piVar1 = puVar5 + 1;
      puVar5 = puVar5 + 1;
      iVar4 = *piVar1;
    }
  }
  *puVar5 = psVar7;
  local_c = 0;
  do {
    psVar6 = psVar7;
    for (iVar4 = 0x39; iVar4 != 0; iVar4 = iVar4 + -1) {
      psVar6[0] = 0;
      psVar6[1] = 0;
      psVar6 = psVar6 + 2;
    }
    if (param_5 != 0) {
      psVar7[0x6c] = 1;
      psVar7[0x6d] = 0;
    }
    iVar4 = FUN_10001fa0(psVar7,puVar5,param_1,param_3,param_4);
    if (iVar4 != 0) {
LAB_1000158a:
      *puVar5 = 0;
      return iVar4;
    }
    if (local_c == 0) {
      iVar4 = FUN_10001c90(psVar7,param_1,&local_4);
      if (iVar4 != 0) goto LAB_1000158a;
      *(undefined4 *)(psVar7 + 0x28) = param_7;
      FUN_10001da0(psVar7,param_2);
    }
    *(undefined4 *)(psVar7 + 0x28) = param_7;
    if (param_5 == 0) {
LAB_10001599:
      *param_6 = puVar5;
      if (!bVar3) {
        DAT_10024d34 = DAT_10024d34 + 1;
      }
      return 0;
    }
    local_c = local_c + 1;
    if (local_c < 2) {
      iVar4 = FUN_10002020(&local_8);
      if (iVar4 != 0) goto LAB_1000158a;
      *(short **)(psVar7 + 0x62) = local_8;
      local_4 = *(int *)(param_5 + 0x30);
      param_1 = param_5;
      psVar7 = local_8;
    }
    if ((param_5 == 0) || (1 < local_c)) goto LAB_10001599;
  } while( true );
}



/* ==== FUN_100015d0 @ 100015d0 ==== 
 * signature: undefined4 __cdecl FUN_100015d0(undefined4 * param_1)
 * body: 100015d0-100016f0
 */

undefined4 __cdecl FUN_100015d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_10024d34 == 0) {
    return 1;
  }
  puVar3 = (undefined4 *)*param_1;
  iVar1 = FUN_10002440((uint)puVar3,(int)param_1);
  if (iVar1 == 0) {
    return 0xe;
  }
  if (((undefined4 *)((int)&DAT_100e6640 + DAT_10011030) < puVar3) && (puVar3 < &DAT_100e6640)) {
    return 1;
  }
  if (puVar3[8] != 0) {
    FUN_10001120((int)puVar3);
    if (puVar3[0x31] != 0) {
      FUN_10001120(puVar3[0x31]);
    }
  }
  if (((code *)puVar3[1] != (code *)0x0) && (puVar3[0xd] == 0)) {
    (*(code *)puVar3[1])(puVar3[2]);
  }
  *param_1 = 0;
  puVar2 = &DAT_10024cb8;
  do {
    if (puVar3 <= (undefined4 *)*puVar2) {
      *puVar2 = (undefined4 *)*puVar2 + -0x39;
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_10024d30);
  if (puVar3 == &DAT_100e655c + DAT_10024d34 * 0x39) {
    for (iVar1 = 0x39; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    DAT_10024d34 = DAT_10024d34 + -1;
    return 0;
  }
  FUN_10005e20(puVar3,puVar3 + 0x39,(int)&DAT_100e655c + (DAT_10024d34 * 0xe4 - (int)puVar3));
  puVar3 = &DAT_100e655c + DAT_10024d34 * 0x39;
  DAT_10024d34 = DAT_10024d34 + -1;
  for (iVar1 = 0x39; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return 0;
}



/* ==== FUN_10001700 @ 10001700 ==== 
 * signature: undefined __cdecl FUN_10001700(uint * param_1)
 * body: 10001700-10001736
 */

void __cdecl FUN_10001700(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1;
    iVar2 = FUN_10002440(uVar1,(int)param_1);
    if (iVar2 != 0) {
      iVar2 = *(int *)(uVar1 + 0xc4);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x60) = 0;
      }
      FUN_100015d0(param_1);
    }
  }
  return;
}



/* ==== FUN_10001740 @ 10001740 ==== 
 * signature: undefined4 __cdecl FUN_10001740(short * param_1, undefined4 param_2)
 * body: 10001740-100018a1
 */

undefined4 __cdecl FUN_10001740(short *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  undefined4 local_4;
  
  psVar3 = param_1;
  local_4 = 1;
  if (*(int *)(param_1 + 0x12) == 0) {
    if (*(int *)(param_1 + 0x6c) == 0) {
      psVar3[0x6e] = 1;
      psVar3[0x6f] = 0;
      *(undefined4 *)(param_1 + 0x70) = param_2;
      if (*(int *)(param_1 + 0x10) == 0) {
        psVar3[0x14] = 0;
        psVar3[0x15] = 0;
      }
      goto LAB_10001876;
    }
  }
  else if (*(int *)(param_1 + 0x6c) == 0) {
    uVar1 = *(uint *)(param_1 + 0x2a);
    if (*param_1 == 1) {
      *(uint *)(param_1 + 0x32) = *(int *)(param_1 + 0x30) + (uVar1 >> 1);
    }
    else {
      *(uint *)(param_1 + 0x32) = *(int *)(param_1 + 0x30) + uVar1;
    }
    *(uint *)(param_1 + 0x2e) = uVar1;
    psVar3 = param_1 + 0x54;
    psVar5 = param_1 + 0x46;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)psVar5 = *(undefined4 *)psVar3;
      psVar3 = psVar3 + 2;
      psVar5 = psVar5 + 2;
    }
    return 0;
  }
  psVar5 = *(short **)(param_1 + 0x62);
  if (psVar5 != (short *)0x0) {
    if ((*(int *)(param_1 + 0x16) != 0) && (psVar5 != (short *)&DAT_100e6408)) {
      if (*(int *)(param_1 + 0x18) != 0) {
        psVar5[0x30] = 0;
        psVar5[0x31] = 0;
      }
      *(undefined4 *)(psVar5 + 0x16) = *(undefined4 *)(param_1 + 0x16);
      *(undefined4 *)(psVar5 + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(psVar5 + 100) = *(undefined4 *)(param_1 + 100);
      *(undefined4 *)(psVar5 + 0x66) = *(undefined4 *)(param_1 + 0x66);
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_10001120((int)param_1);
    }
    param_1 = *(short **)(*(int *)(psVar5 + 0x68) + 0x30);
    iVar2 = FUN_10001c90(psVar5,*(int *)(psVar5 + 0x68),(int *)&param_1);
    FUN_10002070((int)psVar3,(int)psVar5);
    if (iVar2 == 0) {
      FUN_10002490((int)psVar5);
      psVar4 = psVar5;
      psVar6 = psVar3;
      for (iVar2 = 0x39; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)psVar6 = *(undefined4 *)psVar4;
        psVar4 = psVar4 + 2;
        psVar6 = psVar6 + 2;
      }
      local_4 = 0;
      if (psVar5 != (short *)0x0) {
        psVar5[0x30] = 0;
        psVar5[0x31] = 0;
      }
    }
  }
LAB_10001876:
  if ((*(code **)(psVar3 + 2) != (code *)0x0) &&
     ((*(int *)(psVar3 + 0x16) == 0 || (*(int *)(psVar3 + 0x18) != 0)))) {
    psVar3[0x1a] = 1;
    psVar3[0x1b] = 0;
    (**(code **)(psVar3 + 2))(*(undefined4 *)(psVar3 + 4));
  }
  return local_4;
}



/* ==== FUN_100018b0 @ 100018b0 ==== 
 * signature: ulonglong __fastcall FUN_100018b0(undefined4 param_1, uint param_2, int param_3, uint param_4, uint param_5, undefined4 param_6)
 * body: 100018b0-10001b85
 */

ulonglong __fastcall
FUN_100018b0(undefined4 param_1,uint param_2,int param_3,uint param_4,uint param_5,
            undefined4 param_6)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  ulonglong uVar8;
  uint *local_20;
  uint local_1c;
  int local_18;
  undefined *local_14;
  uint local_10;
  undefined4 *local_c;
  uint local_8;
  uint local_4;
  
  if (DAT_10024d34 == 0) {
    return CONCAT44(param_2,3);
  }
  local_18 = 0;
  local_4 = param_5;
  if (param_4 == 0) {
    return (ulonglong)param_2 << 0x20;
  }
  while( true ) {
    local_1c = param_4;
    if (2999 < param_4) {
      local_1c = 3000;
    }
    puVar4 = &DAT_10024d48;
    for (iVar5 = (local_1c & 0x1fffffff) << 1; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    param_4 = param_4 - local_1c;
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    local_c = &DAT_10024d48 + local_1c * 2;
    local_10 = 0;
    local_8 = param_4;
    if (DAT_10024d34 != 0) {
      piVar7 = &DAT_100e666c;
      do {
        if (((piVar7[-4] == 0) && (piVar7[0x2c] == 0)) && (piVar7[-3] == param_3)) {
          uVar3 = local_1c * piVar7[5];
          local_18 = local_18 + 1;
          local_14 = &DAT_1002ac08;
          if ((uVar3 & 0x1ff) == 0) {
            param_4 = uVar3 >> 9;
          }
          else {
            param_4 = (uVar3 >> 9) + 1;
          }
          do {
            local_20 = (uint *)(piVar7 + 8);
            bVar2 = *local_20 < param_4 + piVar7[0xc];
            uVar3 = param_4;
            if (bVar2) {
              uVar3 = piVar7[8] - piVar7[0xc];
            }
            local_20 = (uint *)(piVar7 + 8);
            param_5 = (uint)bVar2;
            if (*piVar7 != 0) {
              if (piVar7[1] == 0) {
                uVar6 = (uVar3 << 9) / (uint)piVar7[5];
                if (uVar6 < (uint)piVar7[0x27]) {
                  piVar7[0x27] = piVar7[0x27] - uVar6;
                }
                else {
                  piVar7[0x27] = 0;
                  piVar7[1] = 1;
                  param_5 = 1;
                }
              }
              else {
                *piVar7 = 0;
              }
            }
            if (piVar7[-3] != 0) {
              FUN_10001150(uVar3,(short *)(piVar7 + -0xb));
            }
            uVar6 = piVar7[0xc] + uVar3;
            piVar7[0xc] = uVar6;
            if ((*local_20 < uVar6) && (piVar7[-2] != 0)) {
              piVar7[0xc] = piVar7[0xc] - piVar7[8];
            }
            piVar1 = piVar7 + 0xe;
            if ((short)piVar7[-0xb] == 1) {
              FUN_10005830(&local_14,piVar1,uVar3,piVar1,&local_14,piVar7 + 0x18);
            }
            else {
              FUN_100059f8(&local_14,piVar1,uVar3,piVar1,(int *)&local_14,piVar7 + 0x18);
            }
            if (param_5 != 0) {
              param_5 = FUN_10001740((short *)(piVar7 + -0xb),param_6);
            }
            param_4 = param_4 - uVar3;
          } while (((param_4 != 0) && (piVar7[0x2c] == 0)) && (param_5 == 0));
          puVar4 = &DAT_10024d48 + (local_1c - (param_4 * 0x200) / (uint)piVar7[5]) * 2;
          if (local_c < &DAT_10024d48 + (local_1c - (param_4 * 0x200) / (uint)piVar7[5]) * 2) {
            puVar4 = local_c;
          }
          FUN_10005720(local_c,piVar7 + -0xb,0x10024d48,(uint)puVar4,&DAT_1002ac08,
                       (uint *)(piVar7 + -0xb));
          param_4 = local_8;
        }
        piVar7 = piVar7 + 0x39;
        local_10 = local_10 + 1;
      } while (local_10 < DAT_10024d34);
    }
    if (local_18 == 0) break;
    uVar8 = FUN_10005380(local_c,local_1c,(undefined8 *)&DAT_10024d48,(undefined8 *)local_c,&local_4
                        );
    if (param_4 == 0) {
      return uVar8 & 0xffffffff00000000;
    }
  }
  return CONCAT44(local_1c,0x12);
}



/* ==== FUN_10001b90 @ 10001b90 ==== 
 * signature: undefined4 __cdecl FUN_10001b90(uint param_1)
 * body: 10001b90-10001c0c
 */

undefined4 __cdecl FUN_10001b90(uint param_1)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  
  cVar3 = (char)(param_1 >> 8);
  cVar1 = (char)param_1;
  uVar2 = param_1;
  if (('@' < cVar1) && (cVar1 < '[')) {
    uVar2 = (uint)(byte)(cVar1 + 0x20);
  }
  if (('@' < cVar3) && (cVar3 < '[')) {
    cVar3 = cVar3 + ' ';
  }
  if (((char)uVar2 == 'v') && (cVar3 == 's')) {
    if ((((param_1 >> 0x18) << 8 | param_1 >> 0x10 & 0xff) << 0x10 | 0x7376) == 0x32317376) {
      return 0;
    }
    return 0x73760006;
  }
  return 0xffff0006;
}



/* ==== FUN_10001c10 @ 10001c10 ==== 
 * signature: undefined4 __cdecl FUN_10001c10(uint * param_1, int param_2)
 * body: 10001c10-10001c86
 */

undefined4 __cdecl FUN_10001c10(uint *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  
  if (param_1 == (uint *)0x0) {
    return 0xb;
  }
  psVar2 = (short *)*param_1;
  iVar1 = FUN_10002440((uint)psVar2,(int)param_1);
  if (iVar1 == 0) {
    return 0xe;
  }
  if (*(int *)(psVar2 + 0x14) != 0) {
    uVar3 = 0;
    do {
      FUN_10001da0(psVar2,param_2);
      uVar3 = uVar3 + 1;
      if ((*(short **)(psVar2 + 0x62) != (short *)0x0) && (uVar3 < 2)) {
        psVar2 = *(short **)(psVar2 + 0x62);
      }
    } while ((psVar2 != (short *)0x0) && (uVar3 < 2));
    return 0;
  }
  FUN_100015d0(param_1);
  return 8;
}



/* ==== FUN_10001c90 @ 10001c90 ==== 
 * signature: int __cdecl FUN_10001c90(short * param_1, int param_2, int * param_3)
 * body: 10001c90-10001d9d
 */

int __cdecl FUN_10001c90(short *param_1,int param_2,int *param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  short *psVar6;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar4 = *param_3;
    *(int *)(param_1 + 0x30) = iVar4 + 100;
    *(int *)(param_1 + 0x32) = iVar4 + 100;
  }
  else {
    iVar3 = FUN_10001040(param_2 + 0x30,(int)param_1,param_3);
    iVar4 = *param_3;
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (*(short *)(param_2 + 0x56) == *(short *)(iVar4 + 2)) {
    *param_1 = *(short *)(iVar4 + 2);
    uVar2 = *(uint *)(iVar4 + 0x1c);
    if (*(int *)(iVar4 + 0x20) == -1) {
      param_1[0x12] = 0;
      param_1[0x13] = 0;
    }
    else {
      param_1[0x12] = 1;
      param_1[0x13] = 0;
      uVar2 = *(int *)(iVar4 + 0x24) + *(int *)(iVar4 + 0x20);
    }
    sVar1 = *param_1;
    *(uint *)(param_1 + 0x26) = uVar2;
    param_1[1] = *(short *)(iVar4 + 4);
    puVar5 = (undefined4 *)(iVar4 + 0x44);
    psVar6 = param_1 + 0x54;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)psVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      psVar6 = psVar6 + 2;
    }
    if (sVar1 == 1) {
      *(uint *)(param_1 + 0x34) = (uVar2 >> 1) + *(int *)(param_1 + 0x30);
      if (*(int *)(param_1 + 0x12) == 0) {
        param_1[0x2a] = 0;
        param_1[0x2b] = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x2a) = *(undefined4 *)(iVar4 + 0x20);
      }
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar4 + 0x24);
      puVar5 = (undefined4 *)(iVar4 + 0x28);
      psVar6 = param_1 + 0x38;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)psVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        psVar6 = psVar6 + 2;
      }
      *(undefined4 *)(param_1 + 0x4a) = *(undefined4 *)(iVar4 + 0x30);
    }
    else {
      *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x30) + uVar2;
      *(undefined4 *)(param_1 + 0x2a) = *(undefined4 *)(iVar4 + 0x20);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar4 + 0x24);
      puVar5 = (undefined4 *)(iVar4 + 0x28);
      psVar6 = param_1 + 0x38;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)psVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        psVar6 = psVar6 + 2;
      }
    }
    FUN_10002490((int)param_1);
    *param_3 = iVar4;
    return 0;
  }
  return 0xc;
}



/* ==== FUN_10001da0 @ 10001da0 ==== 
 * signature: undefined4 __cdecl FUN_10001da0(short * param_1, int param_2)
 * body: 10001da0-10001eaa
 */

undefined4 __cdecl FUN_10001da0(short *param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  longlong lVar3;
  
  if (*(int *)(param_1 + 10) == 0) {
    lVar3 = __ftol();
  }
  else {
    lVar3 = __ftol();
  }
  uVar2 = (uint)lVar3;
  *(uint *)(param_1 + 0x20) = uVar2;
  if (uVar2 < 0x4001) {
    if (uVar2 < 0x80) {
      param_1[0x20] = 0x80;
      param_1[0x21] = 0;
    }
  }
  else {
    param_1[0x20] = 0x4000;
    param_1[0x21] = 0;
  }
  sVar1 = *param_1;
  if ((sVar1 == 2) &&
     (uVar2 = *(uint *)(param_1 + 0x20), param_1[8] = 0, param_1[9] = 0, 0x2000 < uVar2)) {
    param_1[0x20] = 0x2000;
    param_1[0x21] = 0;
  }
  if (*(int *)(param_1 + 6) == 0) {
    param_1[0x1c] = 0x7f;
    param_1[0x1d] = 0;
  }
  else {
    *(uint *)(param_1 + 0x1c) = (uint)*(byte *)(param_2 + 4);
  }
  if (*(int *)(param_1 + 8) == 0) {
    uVar2 = 0x40;
  }
  else {
    uVar2 = (uint)*(byte *)(param_2 + 5);
  }
  if ((DAT_100e810c != 0) && (sVar1 == 1)) {
    uVar2 = 0x7f - uVar2;
  }
  FUN_10001220((int)param_1,*(int *)(param_1 + 0x1c),uVar2);
  return 0;
}



/* ==== FUN_10001eb0 @ 10001eb0 ==== 
 * signature: undefined4 __cdecl FUN_10001eb0(uint * param_1)
 * body: 10001eb0-10001ee1
 */

undefined4 __cdecl FUN_10001eb0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == (uint *)0x0) {
    return 0xb;
  }
  uVar1 = *param_1;
  iVar2 = FUN_10002440(uVar1,(int)param_1);
  if (iVar2 == 0) {
    return 0xe;
  }
  *(undefined4 *)(uVar1 + 0x1c) = 1;
  return 0;
}



/* ==== FUN_10001ef0 @ 10001ef0 ==== 
 * signature: undefined4 __cdecl FUN_10001ef0(uint * param_1)
 * body: 10001ef0-10001f21
 */

undefined4 __cdecl FUN_10001ef0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == (uint *)0x0) {
    return 0xb;
  }
  uVar1 = *param_1;
  iVar2 = FUN_10002440(uVar1,(int)param_1);
  if (iVar2 == 0) {
    return 0xe;
  }
  *(undefined4 *)(uVar1 + 0x1c) = 0;
  return 0;
}



/* ==== FUN_10001f30 @ 10001f30 ==== 
 * signature: undefined4 __cdecl FUN_10001f30(int * param_1)
 * body: 10001f30-10001f52
 */

undefined4 __cdecl FUN_10001f30(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*(int *)(*param_1 + 0x28) != 0) {
      return 1;
    }
    FUN_100015d0(param_1);
  }
  return 0;
}



/* ==== FUN_10001f60 @ 10001f60 ==== 
 * signature: undefined4 __cdecl FUN_10001f60(uint * param_1)
 * body: 10001f60-10001f98
 */

undefined4 __cdecl FUN_10001f60(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == (uint *)0x0) {
    return 0xb;
  }
  uVar1 = *param_1;
  iVar2 = FUN_10002440(uVar1,(int)param_1);
  if (iVar2 == 0) {
    return 0xe;
  }
  *(undefined4 *)(uVar1 + 4) = 0;
  *(undefined4 *)(uVar1 + 8) = 0;
  return 0;
}



/* ==== FUN_10001fa0 @ 10001fa0 ==== 
 * signature: undefined4 __cdecl FUN_10001fa0(undefined2 * param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 10001fa0-10002013
 */

undefined4 __cdecl
FUN_10001fa0(undefined2 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 2) = param_4;
  *(undefined4 *)(param_1 + 4) = param_5;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_3 + 0x14);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 0x1c);
  uVar2 = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(param_1 + 0x6e) = 0;
  *(undefined4 *)(param_1 + 6) = uVar2;
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined4 *)(param_1 + 0x6a) = param_2;
  *(undefined4 *)(param_1 + 0x36) = 0xffffffff;
  uVar1 = *(undefined2 *)(param_3 + 0x56);
  *(int *)(param_1 + 0x68) = param_3;
  *param_1 = uVar1;
  *(uint *)(param_1 + 0xc) = (uint)*(byte *)(param_3 + 0xc);
  return 0;
}



/* ==== FUN_10002020 @ 10002020 ==== 
 * signature: undefined4 __cdecl FUN_10002020(undefined4 * param_1)
 * body: 10002020-1000206b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10002020(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  
  if (DAT_10024d30 == 0) {
    bVar1 = false;
    puVar2 = &DAT_100e6558;
    _DAT_100e6630 = 1;
    do {
      if ((undefined4 *)0x100e663b < puVar2) break;
      if (puVar2[0x18] == 0) {
        bVar1 = true;
      }
      else {
        puVar2 = puVar2 + 0x39;
      }
    } while (!bVar1);
    if (bVar1) {
      *param_1 = puVar2;
      return 0;
    }
  }
  return 9;
}



/* ==== FUN_10002070 @ 10002070 ==== 
 * signature: undefined4 __cdecl FUN_10002070(int param_1, int param_2)
 * body: 10002070-1000215b
 */

undefined4 __cdecl FUN_10002070(int param_1,int param_2)

{
  longlong lVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 1;
  }
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_2 + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(param_2 + 0xd8) = 1;
  if (*(short *)(param_1 + 2) == *(short *)(param_2 + 2)) {
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  }
  else {
    lVar1 = __ftol();
    *(int *)(param_2 + 0x40) = (int)lVar1;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
    return 0;
  }
  FUN_10001220(param_2,*(int *)(param_2 + 0x38),*(int *)(param_2 + 0x3c));
  return 0;
}



/* ==== FUN_10002160 @ 10002160 ==== 
 * signature: int __cdecl FUN_10002160(uint * param_1, int param_2)
 * body: 10002160-100021e7
 */

int __cdecl FUN_10002160(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_1 == (uint *)0x0) {
    return 0xb;
  }
  uVar1 = *param_1;
  iVar2 = FUN_10002440(uVar1,(int)param_1);
  if (iVar2 != 0) {
    puVar3 = *(uint **)(uVar1 + 0xc4);
    if (*(uint **)(uVar1 + 0xc4) == (uint *)0x0) {
      iVar2 = FUN_10002020(&param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      *(uint **)(uVar1 + 0xc4) = param_1;
      puVar3 = param_1;
    }
    param_1 = puVar3;
    puVar3 = param_1;
    for (iVar2 = 0x39; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    FUN_10001fa0((undefined2 *)param_1,*(undefined4 *)(uVar1 + 0xd4),param_2,
                 *(undefined4 *)(uVar1 + 4),*(undefined4 *)(uVar1 + 8));
    return 0;
  }
  return 0xe;
}



/* ==== FUN_100021f0 @ 100021f0 ==== 
 * signature: undefined4 __cdecl FUN_100021f0(uint * param_1, int param_2, int param_3)
 * body: 100021f0-10002297
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_100021f0(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar1 = *param_1;
  iVar2 = FUN_10002440(uVar1,(int)param_1);
  if (iVar2 == 0) {
    return 0xe;
  }
  *(undefined4 *)(uVar1 + 0x2c) = 1;
  FUN_100012f0(uVar1,param_3);
  *(undefined4 *)(uVar1 + 0x30) = 0;
  if (*(int *)(uVar1 + 0xc4) == 0) {
    *(undefined4 **)(uVar1 + 0xc4) = &DAT_100e6408;
  }
  else {
    *(undefined4 **)(*(int *)(uVar1 + 0xc4) + 0xc4) = &DAT_100e6408;
  }
  puVar3 = &DAT_100e6408;
  for (iVar2 = 0x39; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  _DAT_100e64e0 = 1;
  FUN_10001fa0((undefined2 *)&DAT_100e6408,*(undefined4 *)(uVar1 + 0xd4),param_2,
               *(undefined4 *)(uVar1 + 4),*(undefined4 *)(uVar1 + 8));
  return 1;
}



/* ==== FUN_100022a0 @ 100022a0 ==== 
 * signature: undefined4 __cdecl FUN_100022a0(uint * param_1, int * param_2)
 * body: 100022a0-100022f9
 */

undefined4 __cdecl FUN_100022a0(uint *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    return 1;
  }
  if (param_1 == (uint *)0x0) {
    return 0xb;
  }
  uVar1 = *param_1;
  iVar2 = FUN_10002440(uVar1,(int)param_1);
  if (iVar2 == 0) {
    return 0xe;
  }
  if (*(int *)(uVar1 + 0x24) == 0) {
    *param_2 = *(int *)(uVar1 + 0x4c);
    return 0;
  }
  *param_2 = *(int *)(uVar1 + 0x54) + *(int *)(uVar1 + 0x58);
  return 0;
}



/* ==== FUN_10002300 @ 10002300 ==== 
 * signature: undefined4 __cdecl FUN_10002300(uint * param_1, double * param_2, int param_3)
 * body: 10002300-10002438
 */

undefined4 __cdecl FUN_10002300(uint *param_1,double *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 0xb;
  if (param_2 == (double *)0x0) {
    return 1;
  }
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1;
    iVar2 = FUN_10002440(uVar1,(int)param_1);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(uVar1 + 0x5c);
      if (*(int *)(uVar1 + 0x24) == 0) {
        if (*(uint *)(uVar1 + 0x4c) < uVar3) {
          uVar3 = *(uint *)(uVar1 + 0x4c);
        }
      }
      else {
        iVar2 = *(int *)(uVar1 + 0x54);
        if (*(uint *)(uVar1 + 0x58) + iVar2 < uVar3) {
          uVar3 = (uVar3 - iVar2) % *(uint *)(uVar1 + 0x58) + iVar2;
        }
      }
      if (*(int *)(uVar1 + 0x20) == 0) {
        *param_2 = (double)uVar3 / (double)*(ushort *)(uVar1 + 2) - 0.010884353741496598;
      }
      else {
        if (*(int *)(uVar1 + 0x28) != 0) {
          if ((uint)*(ushort *)(uVar1 + 2) * 2 < uVar3) {
            *param_2 = ((double)uVar3 - 17640.0) / (double)*(ushort *)(uVar1 + 2);
          }
          else {
            *(undefined4 *)param_2 = 0;
            *(undefined4 *)((int)param_2 + 4) = 0;
          }
        }
        if (*(int *)(uVar1 + 0xdc) != 0) {
          uVar4 = param_3 - *(int *)(uVar1 + 0xe0);
          *param_2 = (double)uVar4 / (double)*(ushort *)(uVar1 + 2) + *param_2;
          if (0x44e7 < uVar4) {
            *(undefined4 *)(uVar1 + 0x28) = 0;
          }
        }
      }
      if ((uVar3 == *(uint *)(uVar1 + 0x4c)) && (*(int *)(uVar1 + 0x28) == 0)) {
        return 0xf;
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}



/* ==== FUN_10002440 @ 10002440 ==== 
 * signature: int __cdecl FUN_10002440(uint param_1, int param_2)
 * body: 10002440-1000248b
 */

int __cdecl FUN_10002440(uint param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (((0x100e663f < param_1) && (param_1 < 0x100e80f9)) && ((param_1 + 0xeff199c0) % 0xe4 == 0)) {
    iVar1 = 1;
  }
  if (((param_2 != 0) && (iVar1 != 0)) && (param_2 != *(int *)(param_1 + 0xd4))) {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10002490 @ 10002490 ==== 
 * signature: undefined __cdecl FUN_10002490(int param_1)
 * body: 10002490-100024ac
 */

void __cdecl FUN_10002490(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x70);
  puVar3 = (undefined4 *)(param_1 + 0x8c);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



/* ==== FUN_100024b0 @ 100024b0 ==== 
 * signature: int __cdecl FUN_100024b0(int param_1, int param_2)
 * body: 100024b0-10002546
 */

int __cdecl FUN_100024b0(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_10001b90(*(uint *)(param_2 + 0x14));
    if (iVar1 == 0) {
      *(undefined2 *)(param_1 + 0x42) = *(undefined2 *)(param_2 + 2);
      if (*(short *)(param_2 + 2) == 1) {
        *(int *)(param_1 + 0xc) = *(int *)(param_2 + 0x1c) << 1;
      }
      else {
        *(int *)(param_1 + 0xc) = *(int *)(param_2 + 0x1c) << 2;
      }
      if (*(int *)(param_2 + 0x20) != -1) {
        *(undefined4 *)(param_1 + 0x30) = 1;
        *(uint *)(param_1 + 0x34) = *(int *)(param_2 + 0x20) * (uint)*(ushort *)(param_2 + 2) * 2;
        *(uint *)(param_1 + 0x38) = *(int *)(param_2 + 0x24) * (uint)*(ushort *)(param_2 + 2) * 2;
        return 0;
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      return 0;
    }
  }
  return iVar1;
}



/* ==== FUN_10002550 @ 10002550 ==== 
 * signature: int __cdecl FUN_10002550(undefined8 * param_1)
 * body: 10002550-1000262c
 */

int __cdecl FUN_10002550(undefined8 *param_1)

{
  short sVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined8 *puVar9;
  int local_20;
  int local_1c [7];
  
  puVar3 = param_1;
  iVar4 = FUN_10001b90(*(uint *)((int)param_1 + 0x14));
  if (iVar4 != 0) {
    return iVar4;
  }
  sVar1 = *(short *)((int)puVar3 + 2);
  piVar7 = (int *)(puVar3 + 5);
  piVar8 = local_1c;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  iVar4 = 0;
  if (sVar1 == 1) {
    puVar5 = (undefined8 *)FUN_10003610(*(int *)((int)puVar3 + 0x1c) << 2);
    uVar6 = extraout_ECX;
    if (puVar5 != (undefined8 *)0x0) {
      iVar2 = *(int *)((int)puVar3 + 0x1c);
      local_20 = (int)puVar3 + 100;
      param_1 = puVar5;
      FUN_10005830(&param_1,&local_20,iVar2,&local_20,&param_1,local_1c);
      uVar6 = extraout_ECX_00;
      puVar9 = (undefined8 *)((int)puVar5 + iVar2 * 4);
      goto LAB_10002609;
    }
  }
  else {
    puVar5 = (undefined8 *)FUN_10003610(*(int *)((int)puVar3 + 0x1c) << 3);
    uVar6 = extraout_ECX_01;
    if (puVar5 != (undefined8 *)0x0) {
      local_20 = (int)puVar3 + 100;
      puVar9 = puVar5 + *(int *)((int)puVar3 + 0x1c);
      param_1 = puVar5;
      FUN_100059f8(&local_20,&param_1,*(int *)((int)puVar3 + 0x1c),&local_20,(int *)&param_1,
                   local_1c);
      uVar6 = extraout_ECX_02;
      goto LAB_10002609;
    }
  }
  iVar4 = 0x11;
  puVar9 = puVar5;
  param_1 = puVar5;
LAB_10002609:
  if (iVar4 != 0x11) {
    FUN_10005380(uVar6,&stack0x00000008,puVar5,puVar9,(undefined4 *)&stack0x00000008);
    FUN_10003630(puVar5);
  }
  return iVar4;
}



/* ==== FUN_10002630 @ 10002630 ==== 
 * signature: undefined __cdecl FUN_10002630(undefined4 * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 10002630-10002723
 */

void __cdecl FUN_10002630(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 5);
  param_2[4] = 1;
  param_2[0x16] = 4;
  param_2[5] = param_1[6];
  param_2[6] = param_1[7];
  param_2[7] = param_1[8];
  param_2[8] = param_1[9];
  param_2[9] = param_1[10];
  param_2[10] = param_1[0xb];
  param_2[0xb] = param_1[0xc];
  param_2[0x14] = param_1[0xf];
  *(undefined2 *)(param_2 + 0x15) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)((int)param_2 + 0x56) = *(undefined2 *)((int)param_1 + 0x42);
  if (param_1[0xb] == 0) {
    param_2[0xd] = param_1[0xd];
    param_2[0xe] = param_1[0xe];
    param_2[0xc] = param_3;
    return;
  }
  uVar2 = 0xffffffff;
  pcVar4 = (char *)(param_1 + 0x12);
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
  pcVar5 = (char *)(param_2 + 0xc);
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
  param_2[0x10] = param_1[4];
  if (param_1[0xc] == 0) {
    param_2[0x11] = 0;
    param_2[0x12] = param_1[3] + param_1[4];
    return;
  }
  param_2[0x11] = param_1[0xd] + param_1[4];
  param_2[0x12] = param_1[0xe] + param_1[0xd] + param_1[4];
  return;
}



/* ==== FUN_10002730 @ 10002730 ==== 
 * signature: int __thiscall FUN_10002730(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, char * param_5)
 * body: 10002730-100027ec
 */

int __thiscall
FUN_10002730(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  int iVar1;
  void *local_4;
  
  local_4 = this;
  if (DAT_100e8110 != 0) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    iVar1 = FUN_100013a0(param_1,param_2,param_4,param_5,0,&local_4,DAT_100e8108);
    switch(iVar1) {
    case 0:
      break;
    case 1:
      param_5 = s_Address_non_affected__10011060;
      local_4 = (void *)0xffffffff;
      break;
    default:
      param_5 = s_Bad_format__100110b0;
      local_4 = (void *)0xffffffff;
      break;
    case 3:
      param_5 = s_No_active_voice__10011048;
      local_4 = (void *)0xffffffff;
      break;
    case 9:
      param_5 = s_None_possibility_to_play_theme__10011078;
      local_4 = (void *)0xffffffff;
      break;
    case 0x10:
      param_5 = s_Is_not_ADPCM_datas__10011098;
      local_4 = (void *)0xffffffff;
    }
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
    if (local_4 == (void *)0xffffffff) {
      FUN_100035c0(0x1d,param_5);
    }
  }
  return (int)local_4;
}



/* ==== FUN_10002820 @ 10002820 ==== 
 * signature: undefined __cdecl FUN_10002820(uint * param_1)
 * body: 10002820-10002850
 */

void __cdecl FUN_10002820(uint *param_1)

{
  if (DAT_100e8110 != 0) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    FUN_10001f60(param_1);
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return;
}



/* ==== FUN_10002860 @ 10002860 ==== 
 * signature: bool __cdecl FUN_10002860(uint * param_1, int param_2)
 * body: 10002860-100028a4
 */

bool __cdecl FUN_10002860(uint *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (DAT_100e8110 != 0) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    iVar1 = FUN_10001c10(param_1,param_2);
    bVar2 = iVar1 == 0;
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return bVar2;
}



/* ==== FUN_100028b0 @ 100028b0 ==== 
 * signature: undefined4 __cdecl FUN_100028b0(int * param_1)
 * body: 100028b0-100028d2
 */

undefined4 __cdecl FUN_100028b0(int *param_1)

{
  int iVar1;
  
  if (DAT_100e8110 != 0) {
    iVar1 = FUN_10001f30(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_100028e0 @ 100028e0 ==== 
 * signature: undefined __cdecl FUN_100028e0(undefined4 * param_1)
 * body: 100028e0-10002916
 */

void __cdecl FUN_100028e0(undefined4 *param_1)

{
  if ((DAT_100e8110 != 0) && (param_1 != (undefined4 *)0x0)) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    FUN_100015d0(param_1);
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return;
}



/* ==== FUN_10002920 @ 10002920 ==== 
 * signature: undefined __cdecl FUN_10002920(uint * param_1)
 * body: 10002920-10002950
 */

void __cdecl FUN_10002920(uint *param_1)

{
  if (DAT_100e8110 != 0) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    FUN_10001eb0(param_1);
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return;
}



/* ==== FUN_10002960 @ 10002960 ==== 
 * signature: undefined __cdecl FUN_10002960(uint * param_1)
 * body: 10002960-10002990
 */

void __cdecl FUN_10002960(uint *param_1)

{
  if (DAT_100e8110 != 0) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    FUN_10001ef0(param_1);
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return;
}



/* ==== FUN_100029a0 @ 100029a0 ==== 
 * signature: undefined4 __cdecl FUN_100029a0(int param_1)
 * body: 100029a0-100029a7
 */

undefined4 __cdecl FUN_100029a0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



/* ==== FUN_100029b0 @ 100029b0 ==== 
 * signature: longlong __fastcall FUN_100029b0(undefined4 param_1, undefined4 param_2, uint * param_3)
 * body: 100029b0-100029ff
 */

longlong __fastcall FUN_100029b0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 extraout_EDX;
  longlong lVar2;
  double local_8;
  
  if (DAT_100e8110 != 0) {
    iVar1 = FUN_10002300(param_3,&local_8,DAT_10024d40);
    if (iVar1 == 0) {
      lVar2 = __ftol();
      return lVar2;
    }
    param_2 = extraout_EDX;
    if (iVar1 == 0xf) {
      return CONCAT44(extraout_EDX,0xfffffffe);
    }
  }
  return CONCAT44(param_2,0xffffffff);
}



/* ==== FUN_10002a00 @ 10002a00 ==== 
 * signature: longlong __fastcall FUN_10002a00(undefined4 param_1, undefined4 param_2, uint * param_3)
 * body: 10002a00-10002a4d
 */

longlong __fastcall FUN_10002a00(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 extraout_EDX;
  longlong lVar2;
  
  if (DAT_100e8110 != 0) {
    iVar1 = FUN_100022a0(param_3,(int *)&param_3);
    param_2 = extraout_EDX;
    if (iVar1 == 0) {
      lVar2 = __ftol();
      return lVar2;
    }
  }
  return CONCAT44(param_2,0xffffffff);
}



/* ==== FUN_10002a50 @ 10002a50 ==== 
 * signature: undefined1 __stdcall FUN_10002a50(void)
 * body: 10002a50-10002a52
 */

undefined1 FUN_10002a50(void)

{
  return 0;
}



/* ==== FUN_10002a60 @ 10002a60 ==== 
 * signature: undefined __cdecl FUN_10002a60(int param_1)
 * body: 10002a60-10002a6d
 */

void __cdecl FUN_10002a60(int param_1)

{
  FUN_10001270(param_1);
  return;
}



/* ==== thunk_FUN_10001260 @ 10002a70 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001260(void)
 * body: 10002a70-10002a74
 * thunk to: FUN_10001260
 */

undefined4 thunk_FUN_10001260(void)

{
  return DAT_100e810c;
}



/* ==== FUN_10002a80 @ 10002a80 ==== 
 * signature: undefined4 __stdcall FUN_10002a80(void)
 * body: 10002a80-10002b5e
 */

undefined4 FUN_10002a80(void)

{
  undefined4 local_1c;
  code *local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_8;
  undefined2 local_6;
  undefined4 local_4;
  
  local_14 = FUN_10001360();
  if (local_14 == 0) {
    local_10 = 1;
    local_8 = 0x10;
    local_6 = 2;
    local_4 = 0x5622;
    local_1c = 1;
    local_18 = FUN_10003290;
    local_c = local_14;
    DAT_100e8100 = FUN_10003850(&local_10,&local_1c,0,0);
    local_c = 0x44e8;
    local_14 = 0;
    local_1c = 0;
    local_18 = FUN_10003340;
    DAT_10024d38 = FUN_10003850(&local_10,&local_1c,0,0);
    DAT_100e80f8 = 0;
    if ((DAT_100e8100 != -1) && (DAT_10024d38 != -1)) {
      DAT_100e8110 = 1;
      FUN_10001000((LPCRITICAL_SECTION)&DAT_10016240);
      return 3;
    }
  }
  return 2;
}



/* ==== _SND_fn_bIsLibActiveSxdADPCM@0 @ 10002b60 ==== 
 * signature: undefined4 __stdcall _SND_fn_bIsLibActiveSxdADPCM@0(void)
 * body: 10002b60-10002b65
 */

undefined4 _SND_fn_bIsLibActiveSxdADPCM_0(void)

{
                    /* 0x2b60  8  _SND_fn_bIsLibActiveSxdADPCM@0 */
  return 1;
}



/* ==== FUN_10002b70 @ 10002b70 ==== 
 * signature: undefined __stdcall FUN_10002b70(void)
 * body: 10002b70-10002b9d
 */

void FUN_10002b70(void)

{
  if (DAT_100e8110 != 0) {
    FUN_100037f0(DAT_100e8100);
    FUN_100037f0(DAT_10024d38);
    FUN_10001010((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return;
}



/* ==== FUN_10002ba0 @ 10002ba0 ==== 
 * signature: undefined4 __stdcall FUN_10002ba0(void)
 * body: 10002ba0-10002ba3
 */

undefined4 FUN_10002ba0(void)

{
  return 0xffffffff;
}



/* ==== FUN_10002bb0 @ 10002bb0 ==== 
 * signature: undefined __stdcall FUN_10002bb0(void)
 * body: 10002bb0-10002bb0
 */

void FUN_10002bb0(void)

{
  return;
}



/* ==== FUN_10002bc0 @ 10002bc0 ==== 
 * signature: undefined __stdcall FUN_10002bc0(void)
 * body: 10002bc0-10002bf3
 */

void FUN_10002bc0(void)

{
  if ((DAT_100e8110 != 0) && (DAT_100e80f8 == 0)) {
    FUN_10003810(DAT_100e8100);
    FUN_10003810(DAT_10024d38);
    DAT_100e80f8 = 1;
  }
  return;
}



/* ==== FUN_10002c00 @ 10002c00 ==== 
 * signature: undefined __stdcall FUN_10002c00(void)
 * body: 10002c00-10002c33
 */

void FUN_10002c00(void)

{
  if ((DAT_100e8110 != 0) && (DAT_100e80f8 != 0)) {
    FUN_10003830(DAT_100e8100);
    FUN_10003830(DAT_10024d38);
    DAT_100e80f8 = 0;
  }
  return;
}



/* ==== FUN_10002c40 @ 10002c40 ==== 
 * signature: undefined4 __stdcall FUN_10002c40(void)
 * body: 10002c40-10002c42
 */

undefined4 FUN_10002c40(void)

{
  return 0;
}



/* ==== FUN_10002c50 @ 10002c50 ==== 
 * signature: undefined4 __cdecl FUN_10002c50(undefined4 * param_1, undefined4 * param_2)
 * body: 10002c50-10002cf0
 */

undefined4 __cdecl FUN_10002c50(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_100 [256];
  
  if (DAT_100e8110 == 0) {
    return 0;
  }
  if (param_1[0xb] == 0) {
    iVar1 = FUN_10003610(param_1[3]);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_100036b0(param_1 + 0x12,local_100);
    iVar2 = FUN_10003660(iVar1,param_1[3],local_100,param_1[4]);
    if (iVar2 == 0) {
      FUN_10003630(iVar1);
      return 0;
    }
  }
  else {
    iVar1 = 0;
  }
  FUN_10002630(param_1,param_2,iVar1);
  param_2[2] = 0;
  return 1;
}



/* ==== FUN_10002d00 @ 10002d00 ==== 
 * signature: undefined4 __cdecl FUN_10002d00(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 10002d00-10002d94
 */

undefined4 __cdecl FUN_10002d00(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_100 [256];
  
  if (DAT_100e8110 == 0) {
    return 0;
  }
  if (param_1[0xb] == 0) {
    if (param_1[2] != 0) {
      iVar2 = param_1[4] + param_3;
      goto LAB_10002d75;
    }
    iVar2 = FUN_10003610(param_1[3]);
    FUN_100036b0(param_1 + 0x12,local_100);
    iVar1 = FUN_10003660(iVar2,param_1[3],local_100,param_1[4]);
    if (iVar1 != 0) goto LAB_10002d75;
    FUN_10003630(iVar2);
  }
  iVar2 = 0;
LAB_10002d75:
  FUN_10002630(param_1,param_2,iVar2);
  return 1;
}



/* ==== FUN_10002da0 @ 10002da0 ==== 
 * signature: undefined4 __cdecl FUN_10002da0(undefined4 * param_1, undefined4 * param_2)
 * body: 10002da0-10002edd
 */

undefined4 __cdecl FUN_10002da0(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_158 [22];
  undefined1 local_100 [256];
  
  if (DAT_100e8110 == 0) {
    return 0;
  }
  if (param_1[0xb] != 0) {
    uVar4 = FUN_10002c50(param_1,param_2);
    return uVar4;
  }
  puVar2 = (undefined8 *)FUN_10003610(param_1[3]);
  if (puVar2 == (undefined8 *)0x0) {
    return 0;
  }
  FUN_100036b0(param_1 + 0x12,local_100);
  iVar3 = FUN_10003660(puVar2,param_1[3],local_100,param_1[4]);
  if (iVar3 == 0) {
    FUN_10003630(puVar2);
    return 0;
  }
  puVar5 = param_1;
  puVar6 = local_158;
  for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar3 = FUN_10003480(param_1,(int)puVar2,local_158);
  if (iVar3 == 0) {
    FUN_10003630(puVar2);
    return 0;
  }
  uVar4 = FUN_10003610(local_158[3]);
  bVar1 = FUN_100034e0(param_1,puVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_10003630(puVar2);
    FUN_10003630(uVar4);
    return 0;
  }
  if (param_1[2] == 0) {
    FUN_10003630(puVar2);
  }
  FUN_10003890(local_158,param_2,uVar4);
  param_2[2] = 0;
  return 1;
}



/* ==== FUN_10002ee0 @ 10002ee0 ==== 
 * signature: undefined4 __cdecl FUN_10002ee0(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 10002ee0-1000303d
 */

undefined4 __cdecl FUN_10002ee0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_158 [22];
  undefined1 local_100 [256];
  
  if (DAT_100e8110 == 0) {
    return 0;
  }
  if (param_1[0xb] != 0) {
    uVar2 = FUN_10002d00(param_1,param_2,param_3);
    return uVar2;
  }
  if (param_1[2] == 0) {
    puVar4 = (undefined8 *)FUN_10003610(param_1[3]);
    FUN_100036b0(param_1 + 0x12,local_100);
    iVar3 = FUN_10003660(puVar4,param_1[3],local_100,param_1[4]);
    if (iVar3 == 0) {
      FUN_10003630(puVar4);
      return 0;
    }
  }
  else {
    puVar4 = (undefined8 *)(param_1[4] + param_3);
  }
  puVar5 = param_1;
  puVar6 = local_158;
  for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar3 = FUN_10003480(param_1,(int)puVar4,local_158);
  if (iVar3 == 0) {
    FUN_10003630(puVar4);
    return 0;
  }
  uVar2 = FUN_10003610(local_158[3]);
  bVar1 = FUN_100034e0(param_1,puVar4);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_100035c0(0x15,s_Cannot_convert_ADPCM_resource_100110bc);
    FUN_10003630(puVar4);
    FUN_10003630(uVar2);
    return 0;
  }
  if (param_1[2] == 0) {
    FUN_10003630(puVar4);
  }
  FUN_10003890(local_158,param_2,uVar2);
  param_2[2] = 0;
  return 1;
}



/* ==== FUN_10003040 @ 10003040 ==== 
 * signature: undefined __cdecl FUN_10003040(int param_1)
 * body: 10003040-1000306f
 */

void __cdecl FUN_10003040(int param_1)

{
  if (((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x30) != 0)) &&
     (*(int *)(param_1 + 8) == 0)) {
    FUN_10003630(*(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* ==== FUN_10003070 @ 10003070 ==== 
 * signature: undefined4 __cdecl FUN_10003070(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 10003070-100030d9
 */

undefined4 __cdecl
FUN_10003070(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  if (DAT_100e8110 != 0) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    iVar1 = FUN_100013a0(param_1,param_5,param_3,param_4,param_2,&local_4,DAT_100e8108);
    if (iVar1 != 0) {
      local_4 = 0xffffffff;
    }
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return local_4;
}



/* ==== FUN_100030e0 @ 100030e0 ==== 
 * signature: bool __cdecl FUN_100030e0(uint * param_1, int param_2)
 * body: 100030e0-10003128
 */

bool __cdecl FUN_100030e0(uint *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = '\0';
  if ((DAT_100e8110 != 0) && (param_1 != (uint *)0x0)) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    iVar1 = FUN_10001c10(param_1,param_2);
    cVar2 = '\x01' - (iVar1 != 0);
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return (bool)cVar2;
}



/* ==== FUN_10003130 @ 10003130 ==== 
 * signature: bool __cdecl FUN_10003130(uint * param_1, int param_2)
 * body: 10003130-10003174
 */

bool __cdecl FUN_10003130(uint *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (DAT_100e8110 != 0) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    iVar1 = FUN_10002160(param_1,param_2);
    bVar2 = iVar1 == 0;
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return bVar2;
}



/* ==== FUN_10003180 @ 10003180 ==== 
 * signature: undefined4 __cdecl FUN_10003180(uint * param_1, int param_2, int param_3)
 * body: 10003180-100031c2
 */

undefined4 __cdecl FUN_10003180(uint *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_100e8110 != 0) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    uVar1 = FUN_100021f0(param_1,param_2,param_3);
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return uVar1;
}



/* ==== FUN_100031d0 @ 100031d0 ==== 
 * signature: undefined __cdecl FUN_100031d0(uint * param_1)
 * body: 100031d0-10003200
 */

void __cdecl FUN_100031d0(uint *param_1)

{
  if (DAT_100e8110 != 0) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    FUN_10001700(param_1);
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return;
}



/* ==== FUN_10003210 @ 10003210 ==== 
 * signature: undefined __cdecl FUN_10003210(uint * param_1)
 * body: 10003210-10003240
 */

void __cdecl FUN_10003210(uint *param_1)

{
  if (DAT_100e8110 != 0) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    FUN_10001eb0(param_1);
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return;
}



/* ==== FUN_10003250 @ 10003250 ==== 
 * signature: undefined __cdecl FUN_10003250(uint * param_1)
 * body: 10003250-10003280
 */

void __cdecl FUN_10003250(uint *param_1)

{
  if (DAT_100e8110 != 0) {
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    FUN_10001ef0(param_1);
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return;
}



/* ==== FUN_10003290 @ 10003290 ==== 
 * signature: undefined FUN_10003290(void)
 * body: 10003290-1000333e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003290(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 extraout_ECX;
  int iVar1;
  uint extraout_EDX;
  ulonglong uVar2;
  
  if ((DAT_100e8110 != 0) && (DAT_100e8114 == 0)) {
    DAT_100e8114 = 1;
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    _DAT_100e6554 = 1;
    uVar2 = FUN_100018b0(extraout_ECX,extraout_EDX,0,param_3,(uint)param_4,DAT_100e8108);
    DAT_100e8108 = DAT_100e8108 + param_3;
    _DAT_100e8104 = param_3;
    if (((int)uVar2 == 3) || ((int)uVar2 == 0x12)) {
      for (param_3 = param_3 & 0x3fffffff; param_3 != 0; param_3 = param_3 - 1) {
        *param_4 = 0;
        param_4 = param_4 + 1;
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined1 *)param_4 = 0;
        param_4 = (undefined4 *)((int)param_4 + 1);
      }
    }
    _DAT_100e6554 = 0;
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
    DAT_100e8114 = 0;
  }
  return;
}



/* ==== FUN_10003340 @ 10003340 ==== 
 * signature: undefined FUN_10003340(void)
 * body: 10003340-100033f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003340(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 extraout_ECX;
  int iVar1;
  uint extraout_EDX;
  ulonglong uVar2;
  
  if ((DAT_100e8110 != 0) && (DAT_100e8118 == 0)) {
    DAT_100e8118 = 1;
    FUN_10001020((LPCRITICAL_SECTION)&DAT_10016240);
    _DAT_100e6554 = 1;
    uVar2 = FUN_100018b0(extraout_ECX,extraout_EDX,1,param_3,(uint)param_4,DAT_10024d40);
    DAT_10024d40 = DAT_10024d40 + param_3;
    _DAT_10024d3c = param_3;
    if (((int)uVar2 == 3) || ((int)uVar2 == 0x12)) {
      for (param_3 = param_3 & 0x3fffffff; param_3 != 0; param_3 = param_3 - 1) {
        *param_4 = 0;
        param_4 = param_4 + 1;
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined1 *)param_4 = 0;
        param_4 = (undefined4 *)((int)param_4 + 1);
      }
    }
    _DAT_100e6554 = 0;
    FUN_10001030((LPCRITICAL_SECTION)&DAT_10016240);
    DAT_100e8118 = 0;
  }
  return;
}



/* ==== FUN_10003400 @ 10003400 ==== 
 * signature: undefined4 __cdecl FUN_10003400(int param_1)
 * body: 10003400-10003468
 */

undefined4 __cdecl FUN_10003400(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_100 [256];
  
  uVar3 = 0;
  iVar1 = FUN_10003610(*(undefined4 *)(param_1 + 0xc));
  FUN_100036b0(param_1 + 0x48,local_100);
  iVar2 = FUN_10003660(iVar1,*(undefined4 *)(param_1 + 0xc),local_100,
                       *(undefined4 *)(param_1 + 0x10));
  if (iVar2 != 0) {
    iVar2 = FUN_10001b90(*(uint *)(iVar1 + 0x14));
    if (iVar2 == 0) {
      uVar3 = 1;
    }
  }
  FUN_10003630(iVar1);
  return uVar3;
}



/* ==== FUN_10003470 @ 10003470 ==== 
 * signature: undefined4 __stdcall FUN_10003470(void)
 * body: 10003470-10003475
 */

undefined4 FUN_10003470(void)

{
  return 0x10;
}



/* ==== FUN_10003480 @ 10003480 ==== 
 * signature: undefined4 __cdecl FUN_10003480(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 10003480-100034d6
 */

undefined4 __cdecl FUN_10003480(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (((param_1 != (undefined4 *)0x0) && (param_2 != 0)) && (param_3 != (undefined4 *)0x0)) {
    puVar2 = param_3;
    for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    param_3[1] = 1;
    param_3[2] = 0;
    param_3[4] = 0;
    param_3[0x11] = 1;
    *(undefined1 *)(param_3 + 0x12) = 0;
    param_3[0xb] = 0;
    iVar1 = FUN_100024b0((int)param_3,param_2);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_100034e0 @ 100034e0 ==== 
 * signature: bool __cdecl FUN_100034e0(undefined4 param_1, undefined8 * param_2)
 * body: 100034e0-100034f7
 */

bool __cdecl FUN_100034e0(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10002550(param_2);
  return (bool)('\x01' - (iVar1 != 0));
}



/* ==== FUN_10003500 @ 10003500 ==== 
 * signature: undefined __stdcall FUN_10003500(void)
 * body: 10003500-10003514
 */

void FUN_10003500(void)

{
  if (DAT_100e8120 == (code *)0x0) {
    DebugBreak();
  }
                    /* WARNING: Could not recover jumptable at 0x1000350f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100e8120)();
  return;
}



/* ==== FUN_10003520 @ 10003520 ==== 
 * signature: undefined __stdcall FUN_10003520(void)
 * body: 10003520-10003534
 */

void FUN_10003520(void)

{
  if (DAT_100e8124 == (code *)0x0) {
    DebugBreak();
  }
                    /* WARNING: Could not recover jumptable at 0x1000352f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100e8124)();
  return;
}



/* ==== FUN_10003540 @ 10003540 ==== 
 * signature: undefined __stdcall FUN_10003540(void)
 * body: 10003540-10003554
 */

void FUN_10003540(void)

{
  if (DAT_100e8128 == (code *)0x0) {
    DebugBreak();
  }
                    /* WARNING: Could not recover jumptable at 0x1000354f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100e8128)();
  return;
}



/* ==== FUN_10003560 @ 10003560 ==== 
 * signature: undefined __stdcall FUN_10003560(void)
 * body: 10003560-10003574
 */

void FUN_10003560(void)

{
  if (DAT_100e812c == (code *)0x0) {
    DebugBreak();
  }
                    /* WARNING: Could not recover jumptable at 0x1000356f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100e812c)();
  return;
}



/* ==== FUN_10003580 @ 10003580 ==== 
 * signature: undefined __stdcall FUN_10003580(void)
 * body: 10003580-10003594
 */

void FUN_10003580(void)

{
  if (DAT_100e8130 == (code *)0x0) {
    DebugBreak();
  }
                    /* WARNING: Could not recover jumptable at 0x1000358f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100e8130)();
  return;
}



/* ==== FUN_100035a0 @ 100035a0 ==== 
 * signature: undefined __stdcall FUN_100035a0(void)
 * body: 100035a0-100035b4
 */

void FUN_100035a0(void)

{
  if (DAT_100e8134 == (code *)0x0) {
    DebugBreak();
  }
                    /* WARNING: Could not recover jumptable at 0x100035af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100e8134)();
  return;
}



/* ==== FUN_100035c0 @ 100035c0 ==== 
 * signature: undefined __stdcall FUN_100035c0(undefined4 param_1, undefined4 param_2)
 * body: 100035c0-100035e1
 */

void FUN_100035c0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_100e8138 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e8138)(param_1,param_2);
  return;
}



/* ==== _SND_fn_vCreateMicroSxdADPCM@8 @ 100035f0 ==== 
 * signature: undefined __stdcall _SND_fn_vCreateMicroSxdADPCM@8(void)
 * body: 100035f0-100035f2
 */

void _SND_fn_vCreateMicroSxdADPCM_8(void)

{
                    /* 0x35f0  33  _SND_fn_vCreateMicroSxdADPCM@8
                       0x35f0  49  _SND_fn_vSetMicroParamSxdADPCM@8 */
  return;
}



/* ==== FUN_10003600 @ 10003600 ==== 
 * signature: undefined FUN_10003600(void)
 * body: 10003600-10003604
 */

undefined4 FUN_10003600(void)

{
  return 0;
}



/* ==== FUN_10003610 @ 10003610 ==== 
 * signature: undefined __stdcall FUN_10003610(undefined4 param_1)
 * body: 10003610-1000362c
 */

void FUN_10003610(undefined4 param_1)

{
  if (DAT_100e8154 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e8154)(param_1);
  return;
}



/* ==== FUN_10003630 @ 10003630 ==== 
 * signature: undefined __stdcall FUN_10003630(undefined4 param_1)
 * body: 10003630-1000364c
 */

void FUN_10003630(undefined4 param_1)

{
  if (DAT_100e815c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e815c)(param_1);
  return;
}



/* ==== FUN_10003650 @ 10003650 ==== 
 * signature: undefined FUN_10003650(void)
 * body: 10003650-10003654
 */

undefined4 FUN_10003650(void)

{
  return 0;
}



/* ==== FUN_10003660 @ 10003660 ==== 
 * signature: undefined __stdcall FUN_10003660(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10003660-1000368b
 */

void FUN_10003660(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_100e8170 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e8170)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003690 @ 10003690 ==== 
 * signature: undefined FUN_10003690(void)
 * body: 10003690-10003694
 */

undefined4 FUN_10003690(void)

{
  return 0;
}



/* ==== FUN_100036a0 @ 100036a0 ==== 
 * signature: undefined FUN_100036a0(void)
 * body: 100036a0-100036a4
 */

undefined4 FUN_100036a0(void)

{
  return 0;
}



/* ==== FUN_100036b0 @ 100036b0 ==== 
 * signature: undefined __stdcall FUN_100036b0(undefined4 param_1, undefined4 param_2)
 * body: 100036b0-100036d1
 */

void FUN_100036b0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_100e81a0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e81a0)(param_1,param_2);
  return;
}



/* ==== FUN_100036e0 @ 100036e0 ==== 
 * signature: undefined __stdcall FUN_100036e0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100036e0-10003706
 */

void FUN_100036e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_100e81ac == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e81ac)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10003710 @ 10003710 ==== 
 * signature: undefined __stdcall FUN_10003710(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003710-10003736
 */

void FUN_10003710(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_100e81b0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e81b0)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10003740 @ 10003740 ==== 
 * signature: undefined __stdcall FUN_10003740(undefined4 param_1)
 * body: 10003740-1000375c
 */

void FUN_10003740(undefined4 param_1)

{
  if (DAT_100e81b4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e81b4)(param_1);
  return;
}



/* ==== FUN_10003760 @ 10003760 ==== 
 * signature: undefined __stdcall FUN_10003760(undefined4 param_1)
 * body: 10003760-1000377c
 */

void FUN_10003760(undefined4 param_1)

{
  if (DAT_100e81b8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e81b8)(param_1);
  return;
}



/* ==== FUN_10003780 @ 10003780 ==== 
 * signature: undefined FUN_10003780(void)
 * body: 10003780-10003784
 */

undefined1 FUN_10003780(void)

{
  return 0;
}



/* ==== FUN_10003790 @ 10003790 ==== 
 * signature: undefined FUN_10003790(void)
 * body: 10003790-10003794
 */

undefined1 FUN_10003790(void)

{
  return 0;
}



/* ==== FUN_100037a0 @ 100037a0 ==== 
 * signature: undefined FUN_100037a0(void)
 * body: 100037a0-100037a4
 */

undefined1 FUN_100037a0(void)

{
  return 0;
}



/* ==== FUN_100037b0 @ 100037b0 ==== 
 * signature: undefined FUN_100037b0(void)
 * body: 100037b0-100037b4
 */

undefined1 FUN_100037b0(void)

{
  return 0;
}



/* ==== FUN_100037c0 @ 100037c0 ==== 
 * signature: undefined FUN_100037c0(void)
 * body: 100037c0-100037c4
 */

undefined4 FUN_100037c0(void)

{
  return 0;
}



/* ==== FUN_100037e0 @ 100037e0 ==== 
 * signature: undefined FUN_100037e0(void)
 * body: 100037e0-100037e5
 */

undefined4 FUN_100037e0(void)

{
  return 0xffffffff;
}



/* ==== FUN_100037f0 @ 100037f0 ==== 
 * signature: undefined __stdcall FUN_100037f0(undefined4 param_1)
 * body: 100037f0-1000380c
 */

void FUN_100037f0(undefined4 param_1)

{
  if (DAT_100e82e4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e82e4)(param_1);
  return;
}



/* ==== FUN_10003810 @ 10003810 ==== 
 * signature: undefined __stdcall FUN_10003810(undefined4 param_1)
 * body: 10003810-1000382c
 */

void FUN_10003810(undefined4 param_1)

{
  if (DAT_100e82e8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e82e8)(param_1);
  return;
}



/* ==== FUN_10003830 @ 10003830 ==== 
 * signature: undefined __stdcall FUN_10003830(undefined4 param_1)
 * body: 10003830-1000384c
 */

void FUN_10003830(undefined4 param_1)

{
  if (DAT_100e82ec == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e82ec)(param_1);
  return;
}



/* ==== FUN_10003850 @ 10003850 ==== 
 * signature: undefined __stdcall FUN_10003850(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10003850-1000387b
 */

void FUN_10003850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_100e82f8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e82f8)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10003880 @ 10003880 ==== 
 * signature: undefined FUN_10003880(void)
 * body: 10003880-10003885
 */

undefined4 FUN_10003880(void)

{
  return 0xffffffff;
}



/* ==== FUN_10003890 @ 10003890 ==== 
 * signature: undefined __stdcall FUN_10003890(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003890-100038b6
 */

void FUN_10003890(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_100e8304 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e8304)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_100038c0 @ 100038c0 ==== 
 * signature: undefined FUN_100038c0(void)
 * body: 100038c0-100038c5
 */

undefined4 FUN_100038c0(void)

{
  return 0xffffffff;
}



/* ==== FUN_100038d0 @ 100038d0 ==== 
 * signature: undefined __stdcall FUN_100038d0(undefined4 param_1, undefined4 param_2)
 * body: 100038d0-100038f1
 */

void FUN_100038d0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_100e8360 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_100e8360)(param_1,param_2);
  return;
}



/* ==== FUN_10003900 @ 10003900 ==== 
 * signature: undefined FUN_10003900(void)
 * body: 10003900-10003907
 */

undefined4 FUN_10003900(void)

{
  return 1;
}



/* ==== FUN_10003910 @ 10003910 ==== 
 * signature: FARPROC __cdecl FUN_10003910(HMODULE param_1, LPCSTR param_2)
 * body: 10003910-1000397b
 */

FARPROC __cdecl FUN_10003910(HMODULE param_1,LPCSTR param_2)

{
  FARPROC pFVar1;
  CHAR local_200 [256];
  undefined1 local_100 [256];
  
  pFVar1 = GetProcAddress(param_1,param_2);
  if (pFVar1 == (FARPROC)0x0) {
    GetModuleFileNameA(param_1,local_200,0x100);
    FUN_10006160(local_100,s_Function_cannot_be_loaded_dynami_1001279c);
    FUN_100035c0(0x1d,local_100);
  }
  return pFVar1;
}



/* ==== FUN_10003980 @ 10003980 ==== 
 * signature: undefined __cdecl FUN_10003980(HMODULE param_1)
 * body: 10003980-1000458e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10003980(HMODULE param_1)

{
  if (DAT_100e8418 == 0) {
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e8138 = FUN_10003910(param_1,s__SND_fn_vDisplayError_8_10011198),
       DAT_100e8138 == (FARPROC)0x0)) {
      DAT_100e8138 = _SND_fn_vCreateMicroSxdADPCM_8;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e813c = FUN_10003910(param_1,s__SND_fn_vDisplayErrorEx_12_100111b0),
       _DAT_100e813c == (FARPROC)0x0)) {
      _DAT_100e813c = (FARPROC)&DAT_100037d0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8140 = FUN_10003910(param_1,s__SND_fn_iErreurInit_4_100111d0),
       _DAT_100e8140 == (FARPROC)0x0)) {
      _DAT_100e8140 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8144 = FUN_10003910(param_1,s___snd_assert_12_100111e8),
       _DAT_100e8144 == (FARPROC)0x0)) {
      _DAT_100e8144 = (FARPROC)&DAT_100037d0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8148 = FUN_10003910(param_1,s__snd_erreur_init_4_100111f8),
       _DAT_100e8148 == (FARPROC)0x0)) {
      _DAT_100e8148 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e8120 = FUN_10003910(param_1,s__SND_fn_vGetHModuleMpeg_0_100110e0),
       DAT_100e8120 == (FARPROC)0x0)) {
      DAT_100e8120 = FUN_10002c40;
    }
    _DAT_100e8408 = FUN_10003500();
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e8124 = FUN_10003910(param_1,s__SND_fn_vGetHModuleWav_0_10011100),
       DAT_100e8124 == (FARPROC)0x0)) {
      DAT_100e8124 = FUN_10002c40;
    }
    DAT_100e8400 = FUN_10003520();
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e8128 = FUN_10003910(param_1,s__SND_fn_vGetHModuleCd_0_10011120),
       DAT_100e8128 == (FARPROC)0x0)) {
      DAT_100e8128 = FUN_10002c40;
    }
    _DAT_100e8404 = FUN_10003540();
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e8130 = FUN_10003910(param_1,s__SND_fn_vGetHModuleAdpcm_0_10011158),
       DAT_100e8130 == (FARPROC)0x0)) {
      DAT_100e8130 = FUN_10002c40;
    }
    _DAT_100e8410 = FUN_10003580();
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e8134 = FUN_10003910(param_1,s__SND_fn_vGetHModuleRecord_0_10011178),
       DAT_100e8134 == (FARPROC)0x0)) {
      DAT_100e8134 = FUN_10002c40;
    }
    _DAT_100e8414 = FUN_100035a0();
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e814c = FUN_10003910(param_1,s__SND_fn_vInitMallocSnd_0_10011210),
       _DAT_100e814c == (FARPROC)0x0)) {
      _DAT_100e814c = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8150 = FUN_10003910(param_1,s__SND_fn_vDesInitMallocSnd_0_10011230),
       _DAT_100e8150 == (FARPROC)0x0)) {
      _DAT_100e8150 = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e8154 = FUN_10003910(param_1,s__SND_fn_pvMallocSnd_4_10011250),
       DAT_100e8154 == (FARPROC)0x0)) {
      DAT_100e8154 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8158 = FUN_10003910(param_1,s__SND_fn_pvReAllocSnd_8_10011268),
       _DAT_100e8158 == (FARPROC)0x0)) {
      _DAT_100e8158 = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e815c = FUN_10003910(param_1,s__SND_fn_vFreeSnd_4_10011280),
       DAT_100e815c == (FARPROC)0x0)) {
      DAT_100e815c = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8160 = FUN_10003910(param_1,s__SND_fn_pvMallocSndEx_8_10011298),
       _DAT_100e8160 == (FARPROC)0x0)) {
      _DAT_100e8160 = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8164 = FUN_10003910(param_1,s__SND_fn_pvReAllocSndEx_12_100112b0),
       _DAT_100e8164 == (FARPROC)0x0)) {
      _DAT_100e8164 = FUN_10003650;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8168 = FUN_10003910(param_1,s__SND_fn_vFreeSndEx_8_100112d0),
       _DAT_100e8168 == (FARPROC)0x0)) {
      _DAT_100e8168 = _SND_fn_vCreateMicroSxdADPCM_8;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e816c = FUN_10003910(param_1,s__SND_fn_vResizeMemoryBlockSnd_8_100112e8),
       _DAT_100e816c == (FARPROC)0x0)) {
      _DAT_100e816c = _SND_fn_vCreateMicroSxdADPCM_8;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e8170 = FUN_10003910(param_1,s__SND_fn_bLoadDataInMem_16_10011308),
       DAT_100e8170 == (FARPROC)0x0)) {
      DAT_100e8170 = FUN_10003690;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8174 = FUN_10003910(param_1,s__SND_fn_bLoadDataInMemAndSwap_20_10011328),
       _DAT_100e8174 == (FARPROC)0x0)) {
      _DAT_100e8174 = FUN_100036a0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8178 = FUN_10003910(param_1,s__SND_fn_bSetCurrentDirectory_4_10011350),
       _DAT_100e8178 == (FARPROC)0x0)) {
      _DAT_100e8178 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e817c = FUN_10003910(param_1,s__SND_fn_dwFileSndLength_4_10011370),
       _DAT_100e817c == (FARPROC)0x0)) {
      _DAT_100e817c = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8180 = FUN_10003910(param_1,s__SND_fn_dwWriteFileSnd_12_10011390),
       _DAT_100e8180 == (FARPROC)0x0)) {
      _DAT_100e8180 = FUN_10003650;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8184 = FUN_10003910(param_1,s__SND_fn_vAddDataDirectory_4_100113b0),
       _DAT_100e8184 == (FARPROC)0x0)) {
      _DAT_100e8184 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8188 = FUN_10003910(param_1,s__SND_fn_vRemoveDataDirectory_4_100113d0),
       _DAT_100e8188 == (FARPROC)0x0)) {
      _DAT_100e8188 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e818c = FUN_10003910(param_1,s__SND_fn_vPurgeDataDirectory_0_100113f0),
       _DAT_100e818c == (FARPROC)0x0)) {
      _DAT_100e818c = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8190 = FUN_10003910(param_1,s__SND_fn_bGetOneDataDirectory_12_10011410),
       _DAT_100e8190 == (FARPROC)0x0)) {
      _DAT_100e8190 = FUN_10003650;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8194 = FUN_10003910(param_1,s__SND_fn_iGetNumberOfDataDirector_10011430),
       _DAT_100e8194 == (FARPROC)0x0)) {
      _DAT_100e8194 = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8198 = FUN_10003910(param_1,s__SND_fn_iGetIdDataDirectory_4_10011458),
       _DAT_100e8198 == (FARPROC)0x0)) {
      _DAT_100e8198 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e819c = FUN_10003910(param_1,s__SND_fn_bIsDataDirectory_4_10011478),
       _DAT_100e819c == (FARPROC)0x0)) {
      _DAT_100e819c = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e81a0 = FUN_10003910(param_1,s__SND_fn_vResolveFileName_8_10011498),
       DAT_100e81a0 == (FARPROC)0x0)) {
      DAT_100e81a0 = _SND_fn_vCreateMicroSxdADPCM_8;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e81ac = FUN_10003910(param_1,s__SND_fn_dwReadFileSnd_12_100114f8),
       DAT_100e81ac == (FARPROC)0x0)) {
      DAT_100e81ac = FUN_10003650;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e81b0 = FUN_10003910(param_1,s__SND_fn_dwSeekFileSnd_12_10011518),
       DAT_100e81b0 == (FARPROC)0x0)) {
      DAT_100e81b0 = FUN_10003650;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e81b4 = FUN_10003910(param_1,s__SND_fn_hOpenFileReadSnd_4_10011538),
       DAT_100e81b4 == (FARPROC)0x0)) {
      DAT_100e81b4 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e81b8 = FUN_10003910(param_1,s__SND_fn_vCloseFileSnd_4_10011558),
       DAT_100e81b8 == (FARPROC)0x0)) {
      DAT_100e81b8 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81a4 = FUN_10003910(param_1,s__SND_fn_vSetSoftDirectory_4_100114b8),
       _DAT_100e81a4 == (FARPROC)0x0)) {
      _DAT_100e81a4 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81a8 = FUN_10003910(param_1,s__SND_fn_szGetSoftDirectory_0_100114d8),
       _DAT_100e81a8 == (FARPROC)0x0)) {
      _DAT_100e81a8 = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81bc = FUN_10003910(param_1,s__SND_fn_bCanSetOptions_0_10011570),
       _DAT_100e81bc == (FARPROC)0x0)) {
      _DAT_100e81bc = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81c0 = FUN_10003910(param_1,s__SND_fn_bGetOptions_16_10011590),
       _DAT_100e81c0 == (FARPROC)0x0)) {
      _DAT_100e81c0 = FUN_10003690;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81c4 = FUN_10003910(param_1,s__SND_fn_vSetOptions_12_100115a8),
       _DAT_100e81c4 == (FARPROC)0x0)) {
      _DAT_100e81c4 = (FARPROC)&DAT_100037d0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81c8 = FUN_10003910(param_1,s__SND_fn_iGetNumberOfBanks_0_100115c0),
       _DAT_100e81c8 == (FARPROC)0x0)) {
      _DAT_100e81c8 = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81cc = FUN_10003910(param_1,s__SND_fn_iGetNumberOfEventInBank__100115e0),
       _DAT_100e81cc == (FARPROC)0x0)) {
      _DAT_100e81cc = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81d0 = FUN_10003910(param_1,s__SND_fn_bStartLoadBanks_0_10011608),
       _DAT_100e81d0 == (FARPROC)0x0)) {
      _DAT_100e81d0 = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81d4 = FUN_10003910(param_1,s__SND_fn_bStartLoadBanks2_4_10011628),
       _DAT_100e81d4 == (FARPROC)0x0)) {
      _DAT_100e81d4 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81d8 = FUN_10003910(param_1,s__SND_fn_bInitBank_4_10011648),
       _DAT_100e81d8 == (FARPROC)0x0)) {
      _DAT_100e81d8 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81dc = FUN_10003910(param_1,s__SND_fn_bInitBank2_8_10011660),
       _DAT_100e81dc == (FARPROC)0x0)) {
      _DAT_100e81dc = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81e0 = FUN_10003910(param_1,s__SND_fn_bEndLoadBanks_0_10011678),
       _DAT_100e81e0 == (FARPROC)0x0)) {
      _DAT_100e81e0 = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81e4 = FUN_10003910(param_1,s__SND_fn_pGetBinEvent_4_10011690),
       _DAT_100e81e4 == (FARPROC)0x0)) {
      _DAT_100e81e4 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81e8 = FUN_10003910(param_1,s__SND_fn_pGetBinRes_4_100116a8),
       _DAT_100e81e8 == (FARPROC)0x0)) {
      _DAT_100e81e8 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81ec = FUN_10003910(param_1,s__SND_fn_bLoadBinaryBank_4_100116c0),
       _DAT_100e81ec == (FARPROC)0x0)) {
      _DAT_100e81ec = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81f0 = FUN_10003910(param_1,s__SND_fn_bUnLoadBinaryBank_4_100116e0),
       _DAT_100e81f0 == (FARPROC)0x0)) {
      _DAT_100e81f0 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81f4 = FUN_10003910(param_1,s__SND_fn_vInitBankSnd_4_10011700),
       _DAT_100e81f4 == (FARPROC)0x0)) {
      _DAT_100e81f4 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81f8 = FUN_10003910(param_1,s__SND_fn_vDesInitBankSnd_0_10011718),
       _DAT_100e81f8 == (FARPROC)0x0)) {
      _DAT_100e81f8 = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8210 = FUN_10003910(param_1,s__SND_fn_ucPositionToDolby_12_100117d8),
       _DAT_100e8210 == (FARPROC)0x0)) {
      _DAT_100e8210 = FUN_100037b0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e81fc = FUN_10003910(param_1,s__SND_fn_ucDistanceToVolume_4_10011738),
       _DAT_100e81fc == (FARPROC)0x0)) {
      _DAT_100e81fc = FUN_10003780;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8200 = FUN_10003910(param_1,s__SND_fn_ucDistanceToVolumeEx_8_10011758),
       _DAT_100e8200 == (FARPROC)0x0)) {
      _DAT_100e8200 = FUN_10003790;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8204 = FUN_10003910(param_1,s__SND_fn_rDopplerPitch_16_10011778),
       _DAT_100e8204 == (FARPROC)0x0)) {
      _DAT_100e8204 = FUN_10003690;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e820c = FUN_10003910(param_1,s__SND_fn_ucPositionToPan_16_100117b8),
       _DAT_100e820c == (FARPROC)0x0)) {
      _DAT_100e820c = FUN_100037a0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8214 = FUN_10003910(param_1,s__SND_fn_vSetDefaultRollOff_4_100117f8),
       _DAT_100e8214 == (FARPROC)0x0)) {
      _DAT_100e8214 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8218 = FUN_10003910(param_1,s__SND_fn_vGetDefaultRollOff_4_10011818),
       _DAT_100e8218 == (FARPROC)0x0)) {
      _DAT_100e8218 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e821c = FUN_10003910(param_1,s__SND_fn_rMulRealRealSnd_8_10011838),
       _DAT_100e821c == (FARPROC)0x0)) {
      _DAT_100e821c = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8220 = FUN_10003910(param_1,s__SND_fn_rMulRealRealQuickSnd_8_10011858),
       _DAT_100e8220 == (FARPROC)0x0)) {
      _DAT_100e8220 = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8224 = FUN_10003910(param_1,s__SND_fn_rDivRealRealSnd_8_10011878),
       _DAT_100e8224 == (FARPROC)0x0)) {
      _DAT_100e8224 = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8228 = FUN_10003910(param_1,s__SND_fn_rAbsRealSnd_4_10011898),
       _DAT_100e8228 == (FARPROC)0x0)) {
      _DAT_100e8228 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e822c = FUN_10003910(param_1,s__SND_fn_rNormeVectorSnd_4_100118b0),
       _DAT_100e822c == (FARPROC)0x0)) {
      _DAT_100e822c = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8230 = FUN_10003910(param_1,s__SND_fn_rPseudoNormeVectorSnd_4_100118d0),
       _DAT_100e8230 == (FARPROC)0x0)) {
      _DAT_100e8230 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8234 = FUN_10003910(param_1,s__SND_fn_rScalaireVectorSnd_8_100118f0),
       _DAT_100e8234 == (FARPROC)0x0)) {
      _DAT_100e8234 = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8238 = FUN_10003910(param_1,s__SND_fn_rPseudoScalaireNormeVect_10011910),
       _DAT_100e8238 == (FARPROC)0x0)) {
      _DAT_100e8238 = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e823c = FUN_10003910(param_1,s__SND_fn_vProduitVectorSnd_12_10011938),
       _DAT_100e823c == (FARPROC)0x0)) {
      _DAT_100e823c = (FARPROC)&DAT_100037d0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8240 = FUN_10003910(param_1,s__SND_fn_vInitThreadSnd_0_10011958),
       _DAT_100e8240 == (FARPROC)0x0)) {
      _DAT_100e8240 = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8244 = FUN_10003910(param_1,s__SND_fn_vDesInitThreadSnd_0_10011978),
       _DAT_100e8244 == (FARPROC)0x0)) {
      _DAT_100e8244 = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8248 = FUN_10003910(param_1,s__SND_fn_vEnterCriticalSectionThr_10011998),
       _DAT_100e8248 == (FARPROC)0x0)) {
      _DAT_100e8248 = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e824c = FUN_10003910(param_1,s__SND_fn_vQuitCriticalSectionThre_100119c8),
       _DAT_100e824c == (FARPROC)0x0)) {
      _DAT_100e824c = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8250 = FUN_10003910(param_1,s__SND_fn_vMouchardThreadsnd_8_100119f0),
       _DAT_100e8250 == (FARPROC)0x0)) {
      _DAT_100e8250 = _SND_fn_vCreateMicroSxdADPCM_8;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8254 = FUN_10003910(param_1,s__SND_fn_vWaitForValueThreadSnd_8_10011a10),
       _DAT_100e8254 == (FARPROC)0x0)) {
      _DAT_100e8254 = _SND_fn_vCreateMicroSxdADPCM_8;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8258 = FUN_10003910(param_1,s__SND_fn_bTestSnd_Pentium_0_10011a38),
       _DAT_100e8258 == (FARPROC)0x0)) {
      _DAT_100e8258 = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e825c = FUN_10003910(param_1,s__SND_fn_bTestSnd_MMX_0_10011a58),
       _DAT_100e825c == (FARPROC)0x0)) {
      _DAT_100e825c = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8260 = FUN_10003910(param_1,s__SND_fn_bTestSnd_WinMM_4_10011a70),
       _DAT_100e8260 == (FARPROC)0x0)) {
      _DAT_100e8260 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8268 = FUN_10003910(param_1,s__SND_fn_bTestSnd_WinNT_0_10011ab0),
       _DAT_100e8268 == (FARPROC)0x0)) {
      _DAT_100e8268 = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e812c = FUN_10003910(param_1,s__SND_fn_vGetHModuleDbg_0_10011138),
       DAT_100e812c == (FARPROC)0x0)) {
      DAT_100e812c = FUN_10002c40;
    }
    _DAT_100e840c = FUN_10003560();
    DAT_100e8418 = 1;
    return;
  }
  return;
}



/* ==== FUN_10004590 @ 10004590 ==== 
 * signature: undefined __cdecl FUN_10004590(HMODULE param_1)
 * body: 10004590-10004ea3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10004590(HMODULE param_1)

{
  if (DAT_100e8420 == 0) {
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8284 = FUN_10003910(param_1,s__SND_fn_lPlaySxd_20_10011ba0),
       _DAT_100e8284 == (FARPROC)0x0)) {
      _DAT_100e8284 = FUN_100038c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8288 = FUN_10003910(param_1,s__SND_fn_vRemoveCallbackSxd_4_10011bb8),
       _DAT_100e8288 == (FARPROC)0x0)) {
      _DAT_100e8288 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e828c = FUN_10003910(param_1,s__SND_fn_bSetParamSxd_8_10011bd8),
       _DAT_100e828c == (FARPROC)0x0)) {
      _DAT_100e828c = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8290 = FUN_10003910(param_1,s__SND_fn_bTestIsPlayingSxd_4_10011bf0),
       _DAT_100e8290 == (FARPROC)0x0)) {
      _DAT_100e8290 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8294 = FUN_10003910(param_1,s__SND_fn_vStopSxd_4_10011c10),
       _DAT_100e8294 == (FARPROC)0x0)) {
      _DAT_100e8294 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8298 = FUN_10003910(param_1,s__SND_fn_vPauseSxd_4_10011c28),
       _DAT_100e8298 == (FARPROC)0x0)) {
      _DAT_100e8298 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e829c = FUN_10003910(param_1,s__SND_fn_vResumeSxd_4_10011c40),
       _DAT_100e829c == (FARPROC)0x0)) {
      _DAT_100e829c = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82a0 = FUN_10003910(param_1,s__SND_fn_vSetSoundVolumeSxd_4_10011c58),
       _DAT_100e82a0 == (FARPROC)0x0)) {
      _DAT_100e82a0 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82a4 = FUN_10003910(param_1,s__SND_fn_ucGetSoundVolumeSxd_0_10011c78),
       _DAT_100e82a4 == (FARPROC)0x0)) {
      _DAT_100e82a4 = FUN_10002a50;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82a8 = FUN_10003910(param_1,s__SND_fn_vSetStereoSxd_4_10011c98),
       _DAT_100e82a8 == (FARPROC)0x0)) {
      _DAT_100e82a8 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82ac = FUN_10003910(param_1,s__SND_fn_bGetStereoSxd_0_10011cb0),
       _DAT_100e82ac == (FARPROC)0x0)) {
      _DAT_100e82ac = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82b0 = FUN_10003910(param_1,s__SND_fn_vSetReverseStereoSxd_4_10011cc8),
       _DAT_100e82b0 == (FARPROC)0x0)) {
      _DAT_100e82b0 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82b4 = FUN_10003910(param_1,s__SND_fn_bGetReverseStereoSxd_0_10011ce8),
       _DAT_100e82b4 == (FARPROC)0x0)) {
      _DAT_100e82b4 = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82b8 = FUN_10003910(param_1,s__SND_fn_iInitSxd_4_10011d08),
       _DAT_100e82b8 == (FARPROC)0x0)) {
      _DAT_100e82b8 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82bc = FUN_10003910(param_1,s__SND_fn_bTestInitSxd_0_10011d20),
       _DAT_100e82bc == (FARPROC)0x0)) {
      _DAT_100e82bc = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82c0 = FUN_10003910(param_1,s__SND_fn_vDesInitSxd_0_10011d38),
       _DAT_100e82c0 == (FARPROC)0x0)) {
      _DAT_100e82c0 = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82c8 = FUN_10003910(param_1,s__SND_fn_vSetDopplerFactorSxd_4_10011d68),
       _DAT_100e82c8 == (FARPROC)0x0)) {
      _DAT_100e82c8 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82c4 = FUN_10003910(param_1,s__SND_fn_vSetEffectSxd_4_10011d50),
       _DAT_100e82c4 == (FARPROC)0x0)) {
      _DAT_100e82c4 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82cc = FUN_10003910(param_1,s__SND_fn_lCreateMicroSxd_4_10011d88),
       _DAT_100e82cc == (FARPROC)0x0)) {
      _DAT_100e82cc = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82d0 = FUN_10003910(param_1,s__SND_fn_vSetMicroParamSxd_8_10011da8),
       _DAT_100e82d0 == (FARPROC)0x0)) {
      _DAT_100e82d0 = _SND_fn_vCreateMicroSxdADPCM_8;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82d4 = FUN_10003910(param_1,s__SND_fn_vDestroyMicroSxd_4_10011dc8),
       _DAT_100e82d4 == (FARPROC)0x0)) {
      _DAT_100e82d4 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82dc = FUN_10003910(param_1,s__SND_fn_lCreateNewBufferSxd_28_10011e00),
       _DAT_100e82dc == (FARPROC)0x0)) {
      _DAT_100e82dc = FUN_100037e0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82e0 = FUN_10003910(param_1,s__SND_fn_vSetParamBufferSxd_8_10011e20),
       _DAT_100e82e0 == (FARPROC)0x0)) {
      _DAT_100e82e0 = _SND_fn_vCreateMicroSxdADPCM_8;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e82e4 = FUN_10003910(param_1,s__SND_fn_vDeleteBufferSxd_4_10011e40),
       DAT_100e82e4 == (FARPROC)0x0)) {
      DAT_100e82e4 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e82e8 = FUN_10003910(param_1,s__SND_fn_vPauseBufferSxd_4_10011e60),
       DAT_100e82e8 == (FARPROC)0x0)) {
      DAT_100e82e8 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e82ec = FUN_10003910(param_1,s__SND_fn_vResumeBufferSxd_4_10011e80),
       DAT_100e82ec == (FARPROC)0x0)) {
      DAT_100e82ec = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82f0 = FUN_10003910(param_1,s__SND_fn_pvGetPtrBufferSxd_4_10011ea0),
       _DAT_100e82f0 == (FARPROC)0x0)) {
      _DAT_100e82f0 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e82f8 = FUN_10003910(param_1,s__SND_fn_lCreateNewBufferExSxd_16_10011ee0),
       DAT_100e82f8 == (FARPROC)0x0)) {
      DAT_100e82f8 = FUN_10003880;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82fc = FUN_10003910(param_1,s__SND_fn_lGetPosBufferExSxd_4_10011f08),
       _DAT_100e82fc == (FARPROC)0x0)) {
      _DAT_100e82fc = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8300 = FUN_10003910(param_1,s__SND_fn_lPushBufferExSxd_8_10011f28),
       _DAT_100e8300 == (FARPROC)0x0)) {
      _DAT_100e8300 = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e8304 = FUN_10003910(param_1,s__SND_fn_vConvertResDiskToMemSxd__10011f48),
       DAT_100e8304 == (FARPROC)0x0)) {
      DAT_100e8304 = (FARPROC)&DAT_100037d0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8308 = FUN_10003910(param_1,s__SND_fn_bLoadResScriptSxd_8_10011f70),
       _DAT_100e8308 == (FARPROC)0x0)) {
      _DAT_100e8308 = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e830c = FUN_10003910(param_1,s__SND_fn_bLoadResBinarySxd_12_10011f90),
       _DAT_100e830c == (FARPROC)0x0)) {
      _DAT_100e830c = FUN_10003650;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8310 = FUN_10003910(param_1,s__SND_fn_vUnLoadResSxd_4_10011fb0),
       _DAT_100e8310 == (FARPROC)0x0)) {
      _DAT_100e8310 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8314 = FUN_10003910(param_1,s__SND_fn_bIsResLoadedSxd_4_10011fc8),
       _DAT_100e8314 == (FARPROC)0x0)) {
      _DAT_100e8314 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8324 = FUN_10003910(param_1,s__SND_fn_lPlayTransitionExSxd_20_10012038),
       _DAT_100e8324 == (FARPROC)0x0)) {
      _DAT_100e8324 = FUN_100038c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8328 = FUN_10003910(param_1,s__SND_fn_bSetParamTransitionSxd_8_10012058),
       _DAT_100e8328 == (FARPROC)0x0)) {
      _DAT_100e8328 = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e832c = FUN_10003910(param_1,s__SND_fn_bSetNextTransitionSxd_8_10012080),
       _DAT_100e832c == (FARPROC)0x0)) {
      _DAT_100e832c = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8330 = FUN_10003910(param_1,s__SND_fn_bDoTransitionWithFadeSxd_100120a0),
       _DAT_100e8330 == (FARPROC)0x0)) {
      _DAT_100e8330 = FUN_100037c0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8334 = FUN_10003910(param_1,s__SND_fn_bDoTransitionWithFadeSxd_100120c8),
       _DAT_100e8334 == (FARPROC)0x0)) {
      _DAT_100e8334 = FUN_10003650;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8338 = FUN_10003910(param_1,s__SND_fn_vStopTransitionSxd_4_100120f0),
       _DAT_100e8338 == (FARPROC)0x0)) {
      _DAT_100e8338 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e833c = FUN_10003910(param_1,s__SND_fn_vPauseTransitionSxd_4_10012110),
       _DAT_100e833c == (FARPROC)0x0)) {
      _DAT_100e833c = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8340 = FUN_10003910(param_1,s__SND_fn_vResumeTransitionSxd_4_10012130),
       _DAT_100e8340 == (FARPROC)0x0)) {
      _DAT_100e8340 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8364 = FUN_10003910(param_1,s__SND_fn_bCanFreeDataSample_0_10012258),
       _DAT_100e8364 == (FARPROC)0x0)) {
      _DAT_100e8364 = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8344 = FUN_10003910(param_1,s__SND_fn_vReleaseDriverSxd_0_10012150),
       _DAT_100e8344 == (FARPROC)0x0)) {
      _DAT_100e8344 = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8348 = FUN_10003910(param_1,s__SND_fn_vRestoreDriverSxd_0_10012170),
       _DAT_100e8348 == (FARPROC)0x0)) {
      _DAT_100e8348 = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e834c = FUN_10003910(param_1,s__SND_fn_vForceReleaseDriverSxd_0_10012190),
       _DAT_100e834c == (FARPROC)0x0)) {
      _DAT_100e834c = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8350 = FUN_10003910(param_1,s__SND_fn_vForceRestoreDriverSxd_0_100121b8),
       _DAT_100e8350 == (FARPROC)0x0)) {
      _DAT_100e8350 = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e831c = FUN_10003910(param_1,s__SND_fn_rGetPosSxd_4_10012008),
       _DAT_100e831c == (FARPROC)0x0)) {
      _DAT_100e831c = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8320 = FUN_10003910(param_1,s__SND_fn_rGetLengthSxd_4_10012020),
       _DAT_100e8320 == (FARPROC)0x0)) {
      _DAT_100e8320 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82f4 = FUN_10003910(param_1,s__SND_fn_rGetPosBufferSxd_4_10011ec0),
       _DAT_100e82f4 == (FARPROC)0x0)) {
      _DAT_100e82f4 = FUN_10003600;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8354 = FUN_10003910(param_1,s__SND_fn_vGetTargetLabelSxd_8_100121e0),
       _DAT_100e8354 == (FARPROC)0x0)) {
      _DAT_100e8354 = _SND_fn_vCreateMicroSxdADPCM_8;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8358 = FUN_10003910(param_1,s__SND_fn_vSetupTargetSxd_0_10012200),
       _DAT_100e8358 == (FARPROC)0x0)) {
      _DAT_100e8358 = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e835c = FUN_10003910(param_1,s__SND_fn_bCanSetupTargetSxd_0_10012220),
       _DAT_100e835c == (FARPROC)0x0)) {
      _DAT_100e835c = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e82d8 = FUN_10003910(param_1,s__SND_fn_vSynchroSxd_0_10011de8),
       _DAT_100e82d8 == (FARPROC)0x0)) {
      _DAT_100e82d8 = FUN_10002bb0;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (DAT_100e8360 = FUN_10003910(param_1,s__SND_fn_vParam3Dto2D_8_10012240),
       DAT_100e8360 == (FARPROC)0x0)) {
      DAT_100e8360 = _SND_fn_vCreateMicroSxdADPCM_8;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8368 = FUN_10003910(param_1,s__SND_fn_vSetDefaultRollOffSxd_4_10012278),
       _DAT_100e8368 == (FARPROC)0x0)) {
      _DAT_100e8368 = _SND_fn_vDestroyMicroSxdADPCM_4;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8380 = FUN_10003910(param_1,s__SND_fn_bCheckVersionResourceSxd_10012330),
       _DAT_100e8380 == (FARPROC)0x0)) {
      _DAT_100e8380 = FUN_10003900;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8384 = FUN_10003910(param_1,s__SND_fn_vSetNbVoiceWishedSxd_8_10012358),
       _DAT_100e8384 == (FARPROC)0x0)) {
      _DAT_100e8384 = _SND_fn_vCreateMicroSxdADPCM_8;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e838c = FUN_10003910(param_1,s__SND_fn_lGetNbVoiceOptimumSxd_0_10012398),
       _DAT_100e838c == (FARPROC)0x0)) {
      _DAT_100e838c = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8388 = FUN_10003910(param_1,s__SND_fn_lGetNbVoiceWishedSxd_0_10012378),
       _DAT_100e8388 == (FARPROC)0x0)) {
      _DAT_100e8388 = FUN_10002c40;
    }
    if ((param_1 == (HMODULE)0x0) ||
       (_DAT_100e8390 = FUN_10003910(param_1,s__SND_fn_eGetMainFormatSxd_0_100123b8),
       _DAT_100e8390 == (FARPROC)0x0)) {
      _DAT_100e8390 = FUN_10002c40;
    }
    DAT_100e8420 = 1;
    return;
  }
  return;
}



/* ==== _SND_fn_lPlaySxdADPCM@20 @ 10004eb0 ==== 
 * signature: int __stdcall _SND_fn_lPlaySxdADPCM@20(int param_1, undefined4 param_2, void * param_3, undefined4 param_4, char * param_5)
 * body: 10004eb0-10004efa
 */

int _SND_fn_lPlaySxdADPCM_20
              (int param_1,undefined4 param_2,void *param_3,undefined4 param_4,char *param_5)

{
  int iVar1;
  undefined1 local_8 [8];
  
                    /* 0x4eb0  25  _SND_fn_lPlaySxdADPCM@20 */
  if (DAT_100e8434 == 0) {
    return -1;
  }
  FUN_100038d0(param_2,local_8);
  iVar1 = FUN_10002730(param_3,param_1,(int)local_8,param_3,param_4,param_5);
  return iVar1;
}



/* ==== _SND_fn_vRemoveCallbackSxdADPCM@4 @ 10004f00 ==== 
 * signature: undefined __stdcall _SND_fn_vRemoveCallbackSxdADPCM@4(uint * param_1)
 * body: 10004f00-10004f0f
 */

void _SND_fn_vRemoveCallbackSxdADPCM_4(uint *param_1)

{
                    /* 0x4f00  42  _SND_fn_vRemoveCallbackSxdADPCM@4 */
  FUN_10002820(param_1);
  return;
}



/* ==== _SND_fn_bSetParamSxdADPCM@8 @ 10004f10 ==== 
 * signature: undefined __stdcall _SND_fn_bSetParamSxdADPCM@8(uint * param_1, undefined4 param_2)
 * body: 10004f10-10004f39
 */

void _SND_fn_bSetParamSxdADPCM_8(uint *param_1,undefined4 param_2)

{
  undefined1 local_8 [8];
  
                    /* 0x4f10  16  _SND_fn_bSetParamSxdADPCM@8 */
  FUN_100038d0(param_2,local_8);
  FUN_10002860(param_1,(int)local_8);
  return;
}



/* ==== _SND_fn_bTestIsPlayingSxdADPCM@4 @ 10004f40 ==== 
 * signature: undefined __stdcall _SND_fn_bTestIsPlayingSxdADPCM@4(int * param_1)
 * body: 10004f40-10004f4f
 */

void _SND_fn_bTestIsPlayingSxdADPCM_4(int *param_1)

{
                    /* 0x4f40  19  _SND_fn_bTestIsPlayingSxdADPCM@4 */
  FUN_100028b0(param_1);
  return;
}



/* ==== _SND_fn_vStopSxdADPCM@4 @ 10004f50 ==== 
 * signature: undefined __stdcall _SND_fn_vStopSxdADPCM@4(undefined4 * param_1)
 * body: 10004f50-10004f5f
 */

void _SND_fn_vStopSxdADPCM_4(undefined4 *param_1)

{
                    /* 0x4f50  55  _SND_fn_vStopSxdADPCM@4 */
  FUN_100028e0(param_1);
  return;
}



/* ==== _SND_fn_vPauseSxdADPCM@4 @ 10004f60 ==== 
 * signature: undefined __stdcall _SND_fn_vPauseSxdADPCM@4(uint * param_1)
 * body: 10004f60-10004f6f
 */

void _SND_fn_vPauseSxdADPCM_4(uint *param_1)

{
                    /* 0x4f60  39  _SND_fn_vPauseSxdADPCM@4 */
  FUN_10002920(param_1);
  return;
}



/* ==== _SND_fn_vResumeSxdADPCM@4 @ 10004f70 ==== 
 * signature: undefined __stdcall _SND_fn_vResumeSxdADPCM@4(uint * param_1)
 * body: 10004f70-10004f7f
 */

void _SND_fn_vResumeSxdADPCM_4(uint *param_1)

{
                    /* 0x4f70  45  _SND_fn_vResumeSxdADPCM@4 */
  FUN_10002960(param_1);
  return;
}



/* ==== _SND_fn_bIsResourceLoopingSxdADPCM@4 @ 10004f80 ==== 
 * signature: undefined __stdcall _SND_fn_bIsResourceLoopingSxdADPCM@4(int param_1)
 * body: 10004f80-10004f8f
 */

void _SND_fn_bIsResourceLoopingSxdADPCM_4(int param_1)

{
                    /* 0x4f80  10  _SND_fn_bIsResourceLoopingSxdADPCM@4 */
  FUN_100029a0(param_1);
  return;
}



/* ==== _SND_fn_rGetPosSxdADPCM@4 @ 10004f90 ==== 
 * signature: longlong __fastcall _SND_fn_rGetPosSxdADPCM@4(undefined4 param_1, undefined4 param_2, uint * param_3)
 * body: 10004f90-10004f9f
 */

longlong __fastcall _SND_fn_rGetPosSxdADPCM_4(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  longlong lVar1;
  
                    /* 0x4f90  31  _SND_fn_rGetPosSxdADPCM@4 */
  lVar1 = FUN_100029b0(param_1,param_2,param_3);
  return lVar1;
}



/* ==== _SND_fn_rGetLengthSxdADPCM@4 @ 10004fa0 ==== 
 * signature: longlong __fastcall _SND_fn_rGetLengthSxdADPCM@4(undefined4 param_1, undefined4 param_2, uint * param_3)
 * body: 10004fa0-10004faf
 */

longlong __fastcall
_SND_fn_rGetLengthSxdADPCM_4(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  longlong lVar1;
  
                    /* 0x4fa0  29  _SND_fn_rGetLengthSxdADPCM@4 */
  lVar1 = FUN_10002a00(param_1,param_2,param_3);
  return lVar1;
}



/* ==== _SND_fn_vDeleteBufferSxdADPCM@4 @ 10004fb0 ==== 
 * signature: undefined __stdcall _SND_fn_vDeleteBufferSxdADPCM@4(void)
 * body: 10004fb0-10004fbf
 */

void _SND_fn_vDeleteBufferSxdADPCM_4(void)

{
                    /* 0x4fb0  34  _SND_fn_vDeleteBufferSxdADPCM@4
                       0x4fb0  48  _SND_fn_vSetEffectSxdADPCM@4
                       0x4fb0  52  _SND_fn_vSetSoundVolumeSxdADPCM@4
                       0x4fb0  53  _SND_fn_vSetStereoSxdADPCM@4 */
  FUN_10002bb0();
  return;
}



/* ==== _SND_fn_ucGetSoundVolumeSxdADPCM@0 @ 10004fc0 ==== 
 * signature: undefined1 __stdcall _SND_fn_ucGetSoundVolumeSxdADPCM@0(void)
 * body: 10004fc0-10004fc4
 * thunk to: FUN_10002a50
 */

undefined1 _SND_fn_ucGetSoundVolumeSxdADPCM_0(void)

{
  return 0;
                    /* 0x4fc0  32  _SND_fn_ucGetSoundVolumeSxdADPCM@0 */
}



/* ==== _SND_fn_bGetStereoSxdADPCM@0 @ 10004fd0 ==== 
 * signature: undefined4 __stdcall _SND_fn_bGetStereoSxdADPCM@0(void)
 * body: 10004fd0-10004fd4
 * thunk to: _SND_fn_bIsLibActiveSxdADPCM@0
 */

undefined4 _SND_fn_bGetStereoSxdADPCM_0(void)

{
  return 1;
                    /* 0x4fd0  7  _SND_fn_bGetStereoSxdADPCM@0
                       0x4fd0  18  _SND_fn_bTestInitSxdADPCM@0 */
}



/* ==== _SND_fn_vSetReverseStereoSxdADPCM@4 @ 10004fe0 ==== 
 * signature: undefined __stdcall _SND_fn_vSetReverseStereoSxdADPCM@4(int param_1)
 * body: 10004fe0-10004fef
 */

void _SND_fn_vSetReverseStereoSxdADPCM_4(int param_1)

{
                    /* 0x4fe0  51  _SND_fn_vSetReverseStereoSxdADPCM@4 */
  FUN_10002a60(param_1);
  return;
}



/* ==== _SND_fn_bGetReverseStereoSxdADPCM@0 @ 10004ff0 ==== 
 * signature: undefined4 __stdcall _SND_fn_bGetReverseStereoSxdADPCM@0(void)
 * body: 10004ff0-10004ff4
 * thunk to: FUN_10001260
 */

undefined4 _SND_fn_bGetReverseStereoSxdADPCM_0(void)

{
  return DAT_100e810c;
                    /* 0x4ff0  6  _SND_fn_bGetReverseStereoSxdADPCM@0 */
}



/* ==== _SND_fn_iInitSxdADPCM@4 @ 10005000 ==== 
 * signature: undefined __stdcall _SND_fn_iInitSxdADPCM@4(undefined4 * param_1)
 * body: 10005000-10005035
 */

void _SND_fn_iInitSxdADPCM_4(undefined4 *param_1)

{
                    /* 0x5000  20  _SND_fn_iInitSxdADPCM@4 */
  DAT_100e8434 = 1;
  FUN_10003980((HMODULE)*param_1);
  FUN_10004590(DAT_100e8400);
  FUN_10002a80();
  return;
}



/* ==== _SND_fn_vDesInitSxdADPCM@0 @ 10005040 ==== 
 * signature: undefined __stdcall _SND_fn_vDesInitSxdADPCM@0(void)
 * body: 10005040-10005044
 * thunk to: FUN_10002b70
 */

void _SND_fn_vDesInitSxdADPCM_0(void)

{
  if (DAT_100e8110 != 0) {
    FUN_100037f0(DAT_100e8100);
    FUN_100037f0(DAT_10024d38);
    FUN_10001010((LPCRITICAL_SECTION)&DAT_10016240);
  }
  return;
}



/* ==== _SND_fn_vDestroyMicroSxdADPCM@4 @ 10005050 ==== 
 * signature: undefined __stdcall _SND_fn_vDestroyMicroSxdADPCM@4(void)
 * body: 10005050-10005052
 */

void _SND_fn_vDestroyMicroSxdADPCM_4(void)

{
                    /* 0x5050  36  _SND_fn_vDestroyMicroSxdADPCM@4
                       0x5050  47  _SND_fn_vSetDefaultRollOffSxdADPCM@4 */
  return;
}



/* ==== _SND_fn_lCreateNewBufferSxdADPCM@28 @ 10005060 ==== 
 * signature: undefined4 __stdcall _SND_fn_lCreateNewBufferSxdADPCM@28(void)
 * body: 10005060-100050b4
 */

undefined4 _SND_fn_lCreateNewBufferSxdADPCM_28(void)

{
  undefined4 uVar1;
  undefined4 in_stack_00000014;
  undefined1 local_8 [8];
  
                    /* 0x5060  22  _SND_fn_lCreateNewBufferSxdADPCM@28 */
  if (DAT_100e8434 == 0) {
    return 0xffffffff;
  }
  FUN_100038d0(in_stack_00000014,local_8);
  uVar1 = FUN_10002ba0();
  return uVar1;
}



/* ==== _SND_fn_vSetParamBufferSxdADPCM@8 @ 100050c0 ==== 
 * signature: undefined __stdcall _SND_fn_vSetParamBufferSxdADPCM@8(undefined4 param_1, undefined4 param_2)
 * body: 100050c0-100050e9
 */

void _SND_fn_vSetParamBufferSxdADPCM_8(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_8 [8];
  
                    /* 0x50c0  50  _SND_fn_vSetParamBufferSxdADPCM@8 */
  FUN_100038d0(param_2,local_8);
  FUN_10002bb0();
  return;
}



/* ==== _SND_fn_vPauseBufferSxdADPCM@4 @ 100050f0 ==== 
 * signature: undefined __stdcall _SND_fn_vPauseBufferSxdADPCM@4(void)
 * body: 100050f0-100050ff
 */

void _SND_fn_vPauseBufferSxdADPCM_4(void)

{
                    /* 0x50f0  38  _SND_fn_vPauseBufferSxdADPCM@4 */
  FUN_10002bc0();
  return;
}



/* ==== _SND_fn_vResumeBufferSxdADPCM@4 @ 10005100 ==== 
 * signature: undefined __stdcall _SND_fn_vResumeBufferSxdADPCM@4(void)
 * body: 10005100-1000510f
 */

void _SND_fn_vResumeBufferSxdADPCM_4(void)

{
                    /* 0x5100  44  _SND_fn_vResumeBufferSxdADPCM@4 */
  FUN_10002c00();
  return;
}



/* ==== _SND_fn_bLoadResScriptSxdADPCM@8 @ 10005110 ==== 
 * signature: undefined __stdcall _SND_fn_bLoadResScriptSxdADPCM@8(undefined4 * param_1, undefined4 * param_2)
 * body: 10005110-10005124
 */

void _SND_fn_bLoadResScriptSxdADPCM_8(undefined4 *param_1,undefined4 *param_2)

{
                    /* 0x5110  14  _SND_fn_bLoadResScriptSxdADPCM@8 */
  FUN_10002c50(param_1,param_2);
  return;
}



/* ==== _SND_fn_bLoadResBinarySxdADPCM@12 @ 10005130 ==== 
 * signature: undefined __stdcall _SND_fn_bLoadResBinarySxdADPCM@12(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 10005130-10005149
 */

void _SND_fn_bLoadResBinarySxdADPCM_12(undefined4 *param_1,undefined4 *param_2,int param_3)

{
                    /* 0x5130  12  _SND_fn_bLoadResBinarySxdADPCM@12 */
  FUN_10002d00(param_1,param_2,param_3);
  return;
}



/* ==== _SND_fn_bLoadResScriptAndConvertToWAVSxdADPCM@8 @ 10005150 ==== 
 * signature: undefined __stdcall _SND_fn_bLoadResScriptAndConvertToWAVSxdADPCM@8(undefined4 * param_1, undefined4 * param_2)
 * body: 10005150-10005164
 */

void _SND_fn_bLoadResScriptAndConvertToWAVSxdADPCM_8(undefined4 *param_1,undefined4 *param_2)

{
                    /* 0x5150  13  _SND_fn_bLoadResScriptAndConvertToWAVSxdADPCM@8 */
  FUN_10002da0(param_1,param_2);
  return;
}



/* ==== _SND_fn_bLoadResBinaryAndConvertToWAVSxdADPCM@12 @ 10005170 ==== 
 * signature: undefined __stdcall _SND_fn_bLoadResBinaryAndConvertToWAVSxdADPCM@12(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 10005170-10005189
 */

void _SND_fn_bLoadResBinaryAndConvertToWAVSxdADPCM_12
               (undefined4 *param_1,undefined4 *param_2,int param_3)

{
                    /* 0x5170  11  _SND_fn_bLoadResBinaryAndConvertToWAVSxdADPCM@12 */
  FUN_10002ee0(param_1,param_2,param_3);
  return;
}



/* ==== _SND_fn_vUnLoadResSxdADPCM@4 @ 10005190 ==== 
 * signature: undefined __stdcall _SND_fn_vUnLoadResSxdADPCM@4(int param_1)
 * body: 10005190-1000519f
 */

void _SND_fn_vUnLoadResSxdADPCM_4(int param_1)

{
                    /* 0x5190  58  _SND_fn_vUnLoadResSxdADPCM@4 */
  FUN_10003040(param_1);
  return;
}



/* ==== _SND_fn_bIsResLoadedSxdADPCM@4 @ 100051a0 ==== 
 * signature: undefined __stdcall _SND_fn_bIsResLoadedSxdADPCM@4(void)
 * body: 100051a0-100051af
 */

void _SND_fn_bIsResLoadedSxdADPCM_4(void)

{
                    /* 0x51a0  9  _SND_fn_bIsResLoadedSxdADPCM@4
                       0x51a0  28  _SND_fn_pvGetPtrBufferSxdADPCM@4 */
  FUN_10002c40();
  return;
}



/* ==== _SND_fn_lPlayTransitionSxdADPCM@20 @ 100051b0 ==== 
 * signature: undefined4 __stdcall _SND_fn_lPlayTransitionSxdADPCM@20(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 100051b0-100051fa
 */

undefined4
_SND_fn_lPlayTransitionSxdADPCM_20
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 local_8 [8];
  
                    /* 0x51b0  26  _SND_fn_lPlayTransitionSxdADPCM@20 */
  if (DAT_100e8434 == 0) {
    return 0xffffffff;
  }
  FUN_100038d0(param_5,local_8);
  uVar1 = FUN_10003070(param_1,param_2,param_3,param_4,(int)local_8);
  return uVar1;
}



/* ==== _SND_fn_bSetParamTransitionSxdADPCM@8 @ 10005200 ==== 
 * signature: undefined __stdcall _SND_fn_bSetParamTransitionSxdADPCM@8(uint * param_1, undefined4 param_2)
 * body: 10005200-10005229
 */

void _SND_fn_bSetParamTransitionSxdADPCM_8(uint *param_1,undefined4 param_2)

{
  undefined1 local_8 [8];
  
                    /* 0x5200  17  _SND_fn_bSetParamTransitionSxdADPCM@8 */
  FUN_100038d0(param_2,local_8);
  FUN_100030e0(param_1,(int)local_8);
  return;
}



/* ==== _SND_fn_bSetNextTransitionSxdADPCM@8 @ 10005230 ==== 
 * signature: undefined __stdcall _SND_fn_bSetNextTransitionSxdADPCM@8(uint * param_1, int param_2)
 * body: 10005230-10005244
 */

void _SND_fn_bSetNextTransitionSxdADPCM_8(uint *param_1,int param_2)

{
                    /* 0x5230  15  _SND_fn_bSetNextTransitionSxdADPCM@8 */
  FUN_10003130(param_1,param_2);
  return;
}



/* ==== _SND_fn_bDoTransitionWithFadeSxdADPCM@8 @ 10005250 ==== 
 * signature: undefined __stdcall _SND_fn_bDoTransitionWithFadeSxdADPCM@8(uint * param_1, int param_2)
 * body: 10005250-10005269
 */

void _SND_fn_bDoTransitionWithFadeSxdADPCM_8(uint *param_1,int param_2)

{
                    /* 0x5250  5  _SND_fn_bDoTransitionWithFadeSxdADPCM@8 */
  FUN_10003180(param_1,param_2,0x40000);
  return;
}



/* ==== _SND_fn_bDoTransitionWithFadeSxdADPCM2@12 @ 10005270 ==== 
 * signature: undefined __stdcall _SND_fn_bDoTransitionWithFadeSxdADPCM2@12(uint * param_1, int param_2, int param_3)
 * body: 10005270-10005289
 */

void _SND_fn_bDoTransitionWithFadeSxdADPCM2_12(uint *param_1,int param_2,int param_3)

{
                    /* 0x5270  4  _SND_fn_bDoTransitionWithFadeSxdADPCM2@12 */
  FUN_10003180(param_1,param_2,param_3);
  return;
}



/* ==== _SND_fn_vStopTransitionSxdADPCM@4 @ 10005290 ==== 
 * signature: undefined __stdcall _SND_fn_vStopTransitionSxdADPCM@4(uint * param_1)
 * body: 10005290-1000529f
 */

void _SND_fn_vStopTransitionSxdADPCM_4(uint *param_1)

{
                    /* 0x5290  56  _SND_fn_vStopTransitionSxdADPCM@4 */
  FUN_100031d0(param_1);
  return;
}



/* ==== _SND_fn_vPauseTransitionSxdADPCM@4 @ 100052a0 ==== 
 * signature: undefined __stdcall _SND_fn_vPauseTransitionSxdADPCM@4(uint * param_1)
 * body: 100052a0-100052af
 */

void _SND_fn_vPauseTransitionSxdADPCM_4(uint *param_1)

{
                    /* 0x52a0  40  _SND_fn_vPauseTransitionSxdADPCM@4 */
  FUN_10003210(param_1);
  return;
}



/* ==== _SND_fn_vResumeTransitionSxdADPCM@4 @ 100052b0 ==== 
 * signature: undefined __stdcall _SND_fn_vResumeTransitionSxdADPCM@4(uint * param_1)
 * body: 100052b0-100052bf
 */

void _SND_fn_vResumeTransitionSxdADPCM_4(uint *param_1)

{
                    /* 0x52b0  46  _SND_fn_vResumeTransitionSxdADPCM@4 */
  FUN_10003250(param_1);
  return;
}



/* ==== _SND_fn_vGetTargetLabelSxdADPCM@8 @ 100052c0 ==== 
 * signature: undefined __stdcall _SND_fn_vGetTargetLabelSxdADPCM@8(void)
 * body: 100052c0-100052d4
 */

void _SND_fn_vGetTargetLabelSxdADPCM_8(void)

{
                    /* 0x52c0  37  _SND_fn_vGetTargetLabelSxdADPCM@8 */
  FUN_10002bb0();
  return;
}



/* ==== _SND_fn_bCanFreeDataADPCM@0 @ 100052e0 ==== 
 * signature: undefined4 __stdcall _SND_fn_bCanFreeDataADPCM@0(void)
 * body: 100052e0-100052e4
 * thunk to: FUN_10002c40
 */

undefined4 _SND_fn_bCanFreeDataADPCM_0(void)

{
  return 0;
                    /* 0x52e0  1  _SND_fn_bCanFreeDataADPCM@0
                       0x52e0  2  _SND_fn_bCanSetupTargetSxdADPCM@0 */
}



/* ==== _SND_fn_vReleaseDriverSxdADPCM@0 @ 100052f0 ==== 
 * signature: undefined __stdcall _SND_fn_vReleaseDriverSxdADPCM@0(void)
 * body: 100052f0-100052f4
 * thunk to: FUN_10002bb0
 */

void _SND_fn_vReleaseDriverSxdADPCM_0(void)

{
  return;
                    /* 0x52f0  41  _SND_fn_vReleaseDriverSxdADPCM@0
                       0x52f0  43  _SND_fn_vRestoreDriverSxdADPCM@0
                       0x52f0  54  _SND_fn_vSetupTargetSxdADPCM@0
                       0x52f0  57  _SND_fn_vSynchroSxdADPCM@0 */
}



/* ==== _SND_fn_lCreateNewBufferExSxdADPCM@16 @ 10005300 ==== 
 * signature: undefined4 __stdcall _SND_fn_lCreateNewBufferExSxdADPCM@16(void)
 * body: 10005300-1000532d
 */

undefined4 _SND_fn_lCreateNewBufferExSxdADPCM_16(void)

{
  undefined4 uVar1;
  
                    /* 0x5300  21  _SND_fn_lCreateNewBufferExSxdADPCM@16 */
  if (DAT_100e8434 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_10002ba0();
  return uVar1;
}



/* ==== _SND_fn_lGetPosBufferExSxdADPCM@4 @ 10005330 ==== 
 * signature: undefined __stdcall _SND_fn_lGetPosBufferExSxdADPCM@4(void)
 * body: 10005330-1000533f
 */

void _SND_fn_lGetPosBufferExSxdADPCM_4(void)

{
                    /* 0x5330  24  _SND_fn_lGetPosBufferExSxdADPCM@4
                       0x5330  30  _SND_fn_rGetPosBufferSxdADPCM@4 */
  FUN_10002ba0();
  return;
}



/* ==== _SND_fn_lPushBufferExSxdADPCM@8 @ 10005340 ==== 
 * signature: undefined __stdcall _SND_fn_lPushBufferExSxdADPCM@8(void)
 * body: 10005340-10005354
 */

void _SND_fn_lPushBufferExSxdADPCM_8(void)

{
                    /* 0x5340  27  _SND_fn_lPushBufferExSxdADPCM@8 */
  FUN_10002ba0();
  return;
}



/* ==== _SND_fn_bCheckVersionResourceSxdADPCM@4 @ 10005360 ==== 
 * signature: undefined __stdcall _SND_fn_bCheckVersionResourceSxdADPCM@4(int param_1)
 * body: 10005360-1000536f
 */

void _SND_fn_bCheckVersionResourceSxdADPCM_4(int param_1)

{
                    /* 0x5360  3  _SND_fn_bCheckVersionResourceSxdADPCM@4 */
  FUN_10003400(param_1);
  return;
}



/* ==== _SND_fn_lGetNbVoiceWishedSxdADPCM@0 @ 10005370 ==== 
 * signature: undefined4 __stdcall _SND_fn_lGetNbVoiceWishedSxdADPCM@0(void)
 * body: 10005370-10005374
 * thunk to: FUN_10003470
 */

undefined4 _SND_fn_lGetNbVoiceWishedSxdADPCM_0(void)

{
  return 0x10;
                    /* 0x5370  23  _SND_fn_lGetNbVoiceWishedSxdADPCM@0 */
}



/* ==== FUN_10005380 @ 10005380 ==== 
 * signature: undefined8 __fastcall FUN_10005380(undefined4 param_1, undefined4 param_2, undefined8 * param_3, undefined8 * param_4, undefined4 * param_5)
 * body: 10005380-1000540a
 */

undefined8 __fastcall
FUN_10005380(undefined4 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4,
            undefined4 *param_5)

{
  undefined4 in_EAX;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar3;
  
  if (param_4 < param_3 || (int)param_4 - (int)param_3 == 0) goto LAB_10005403;
  puVar1 = (undefined8 *)(((int)param_4 - (int)param_3 & 0xffffffc0U) + (int)param_3);
  puVar3 = (undefined8 *)*param_5;
  if (param_3 == puVar1) {
LAB_100053eb:
    do {
      puVar2 = (undefined8 *)((int)puVar3 + 4);
      uVar4 = packssdw(*param_3,*param_3);
      param_3 = param_3 + 1;
      *(int *)puVar3 = (int)uVar4;
      puVar3 = puVar2;
    } while (param_3 < param_4);
  }
  else {
    do {
      puVar2 = puVar3 + 4;
      uVar4 = packssdw(*param_3,param_3[1]);
      uVar5 = packssdw(param_3[2],param_3[3]);
      uVar6 = packssdw(param_3[4],param_3[5]);
      uVar7 = packssdw(param_3[6],param_3[7]);
      param_3 = param_3 + 8;
      *puVar3 = uVar4;
      puVar3[1] = uVar5;
      puVar3[2] = uVar6;
      puVar3[3] = uVar7;
      puVar3 = puVar2;
    } while (param_3 < puVar1);
    if (param_3 != param_4) goto LAB_100053eb;
  }
  *param_5 = puVar2;
LAB_10005403:
  return CONCAT44(param_2,in_EAX);
}



/* ==== FUN_10005410 @ 10005410 ==== 
 * signature: undefined __stdcall FUN_10005410(void)
 * body: 10005410-10005496
 */

void FUN_10005410(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int unaff_EBP;
  undefined8 in_MM0;
  undefined2 uVar5;
  undefined8 uVar4;
  short sVar8;
  short sVar9;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 uVar10;
  short sVar13;
  short sVar14;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 *in_stack_0000001c;
  
  puVar3 = *(undefined8 **)(unaff_EBP + 0x10);
  uVar4 = *puVar3;
  puVar1 = *(undefined8 **)(unaff_EBP + 8);
  do {
    uVar4 = packssdw(uVar4,uVar4);
    uVar5 = (undefined2)((ulonglong)uVar4 >> 0x10);
    uVar6 = packssdw(*puVar1,puVar1[1]);
    uVar4 = pmulhw(CONCAT44(CONCAT22(uVar5,uVar5),CONCAT22((short)uVar4,(short)uVar4)),in_MM0);
    uVar10 = packssdw(puVar3[1],puVar3[1]);
    uVar11 = packssdw(puVar1[2],puVar1[3]);
    uVar5 = (undefined2)((ulonglong)uVar10 >> 0x10);
    puVar3 = puVar3 + 2;
    uVar4 = psllw(uVar4,1);
    uVar10 = pmulhw(CONCAT44(CONCAT22(uVar5,uVar5),CONCAT22((short)uVar10,(short)uVar10)),in_MM0);
    lVar7 = paddsw(uVar6,uVar4);
    sVar8 = (short)((ulonglong)lVar7 >> 0x10);
    sVar9 = (short)((ulonglong)lVar7 >> 0x20);
    puVar2 = puVar1 + 4;
    uVar4 = psllw(uVar10,1);
    lVar12 = paddsw(uVar11,uVar4);
    sVar13 = (short)((ulonglong)lVar12 >> 0x10);
    sVar14 = (short)((ulonglong)lVar12 >> 0x20);
    *puVar1 = CONCAT44(CONCAT22(-(ushort)(sVar8 < 0),sVar8),
                       CONCAT22(-(ushort)((short)lVar7 < 0),(short)lVar7));
    puVar1[1] = CONCAT26(-(ushort)(lVar7 < 0),
                         CONCAT24((short)((ulonglong)lVar7 >> 0x30),
                                  CONCAT22(-(ushort)(sVar9 < 0),sVar9)));
    uVar4 = *puVar3;
    puVar1[2] = CONCAT44(CONCAT22(-(ushort)(sVar13 < 0),sVar13),
                         CONCAT22(-(ushort)((short)lVar12 < 0),(short)lVar12));
    puVar1[3] = CONCAT26(-(ushort)(lVar12 < 0),
                         CONCAT24((short)((ulonglong)lVar12 >> 0x30),
                                  CONCAT22(-(ushort)(sVar14 < 0),sVar14)));
    puVar1 = puVar2;
  } while (puVar2 < in_stack_0000001c);
  *(undefined8 **)(unaff_EBP + 8) = puVar2;
  *(undefined8 **)(unaff_EBP + 0x10) = puVar3;
  return;
}



/* ==== FUN_10005498 @ 10005498 ==== 
 * signature: undefined __stdcall FUN_10005498(void)
 * body: 10005498-10005555
 */

void FUN_10005498(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int unaff_EBP;
  uint uVar6;
  uint uVar7;
  undefined8 in_MM0;
  short sVar10;
  short sVar11;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 *in_stack_0000001c;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  puVar4 = *(undefined8 **)(unaff_EBP + 8);
  do {
    uVar12 = packssdw(*puVar4,puVar4[1]);
    uVar2 = (undefined2)*(undefined8 *)(iVar1 + in_stack_00000030 * 4);
    uVar6 = in_stack_0000002c + in_stack_00000028 + in_stack_00000028;
    uVar3 = (undefined2)*(undefined8 *)(iVar1 + (in_stack_0000002c + in_stack_00000028 >> 9) * 4);
    uVar7 = uVar6 + in_stack_00000028;
    uVar8 = pmulhw(CONCAT44(CONCAT22(uVar3,uVar3),CONCAT22(uVar2,uVar2)),in_MM0);
    uVar2 = (undefined2)*(undefined8 *)(iVar1 + (uVar6 >> 9) * 4);
    uVar8 = psllw(uVar8,1);
    lVar9 = paddsw(uVar8,uVar12);
    in_stack_0000002c = uVar7 + in_stack_00000028;
    uVar12 = packssdw(puVar4[2],puVar4[3]);
    uVar3 = (undefined2)*(undefined8 *)(iVar1 + (uVar7 >> 9) * 4);
    sVar10 = (short)((ulonglong)lVar9 >> 0x10);
    sVar11 = (short)((ulonglong)lVar9 >> 0x20);
    in_stack_00000030 = in_stack_0000002c >> 9;
    uVar8 = pmulhw(CONCAT44(CONCAT22(uVar3,uVar3),CONCAT22(uVar2,uVar2)),in_MM0);
    puVar5 = puVar4 + 4;
    uVar8 = psllw(uVar8,1);
    lVar13 = paddsw(uVar8,uVar12);
    *puVar4 = CONCAT44(CONCAT22(-(ushort)(sVar10 < 0),sVar10),
                       CONCAT22(-(ushort)((short)lVar9 < 0),(short)lVar9));
    puVar4[1] = CONCAT26(-(ushort)(lVar9 < 0),
                         CONCAT24((short)((ulonglong)lVar9 >> 0x30),
                                  CONCAT22(-(ushort)(sVar11 < 0),sVar11)));
    sVar10 = (short)((ulonglong)lVar13 >> 0x10);
    sVar11 = (short)((ulonglong)lVar13 >> 0x20);
    puVar4[3] = CONCAT26(-(ushort)(lVar13 < 0),
                         CONCAT24((short)((ulonglong)lVar13 >> 0x30),
                                  CONCAT22(-(ushort)(sVar11 < 0),sVar11)));
    puVar4[2] = CONCAT44(CONCAT22(-(ushort)(sVar10 < 0),sVar10),
                         CONCAT22(-(ushort)((short)lVar13 < 0),(short)lVar13));
    puVar4 = puVar5;
  } while (puVar5 < in_stack_0000001c);
  *(undefined8 **)(unaff_EBP + 8) = puVar5;
  return;
}



/* ==== FUN_10005558 @ 10005558 ==== 
 * signature: undefined __stdcall FUN_10005558(void)
 * body: 10005558-1000559d
 */

void FUN_10005558(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int unaff_EBP;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  
  iVar2 = *(int *)(*(int *)(unaff_EBP + 0x10) + in_stack_00000030 * 4);
  piVar3 = *(int **)(unaff_EBP + 8);
  do {
    in_stack_0000002c = in_stack_0000002c + in_stack_00000028;
    piVar4 = piVar3 + 2;
    iVar1 = *(int *)(unaff_EBP + 0x10);
    piVar3[1] = piVar3[1] + (iVar2 * in_stack_00000024 >> 0xe);
    *piVar3 = (iVar2 * in_stack_00000020 >> 0xe) + *piVar3;
    iVar2 = *(int *)(iVar1 + (in_stack_0000002c >> 9) * 4);
    piVar3 = piVar4;
  } while (piVar4 < *(int **)(unaff_EBP + 0xc));
  return;
}



/* ==== FUN_100055a0 @ 100055a0 ==== 
 * signature: undefined __stdcall FUN_100055a0(void)
 * body: 100055a0-10005622
 */

void FUN_100055a0(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int unaff_EBP;
  undefined8 in_MM0;
  short sVar5;
  short sVar6;
  longlong lVar4;
  short sVar11;
  short sVar12;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 uVar13;
  undefined8 *in_stack_0000001c;
  
  puVar3 = *(undefined8 **)(unaff_EBP + 0x10);
  uVar7 = *puVar3;
  puVar1 = *(undefined8 **)(unaff_EBP + 8);
  do {
    uVar7 = packssdw(uVar7,puVar3[1]);
    uVar8 = pmulhw(uVar7,in_MM0);
    uVar7 = packssdw(*puVar1,puVar1[1]);
    uVar13 = packssdw(puVar3[2],puVar3[3]);
    uVar9 = psllw(uVar8,1);
    uVar8 = packssdw(puVar1[2],puVar1[3]);
    uVar13 = pmulhw(uVar13,in_MM0);
    lVar10 = paddsw(uVar9,uVar7);
    puVar3 = puVar3 + 4;
    puVar2 = puVar1 + 4;
    uVar7 = psllw(uVar13,1);
    sVar11 = (short)((ulonglong)lVar10 >> 0x10);
    sVar12 = (short)((ulonglong)lVar10 >> 0x20);
    lVar4 = paddsw(uVar8,uVar7);
    sVar5 = (short)((ulonglong)lVar4 >> 0x10);
    sVar6 = (short)((ulonglong)lVar4 >> 0x20);
    *puVar1 = CONCAT44(CONCAT22(-(ushort)(sVar11 < 0),sVar11),
                       CONCAT22(-(ushort)((short)lVar10 < 0),(short)lVar10));
    puVar1[1] = CONCAT26(-(ushort)(lVar10 < 0),
                         CONCAT24((short)((ulonglong)lVar10 >> 0x30),
                                  CONCAT22(-(ushort)(sVar12 < 0),sVar12)));
    puVar1[2] = CONCAT44(CONCAT22(-(ushort)(sVar5 < 0),sVar5),
                         CONCAT22(-(ushort)((short)lVar4 < 0),(short)lVar4));
    uVar7 = *puVar3;
    puVar1[3] = CONCAT26(-(ushort)(lVar4 < 0),
                         CONCAT24((short)((ulonglong)lVar4 >> 0x30),
                                  CONCAT22(-(ushort)(sVar6 < 0),sVar6)));
    puVar1 = puVar2;
  } while (puVar2 < in_stack_0000001c);
  *(undefined8 **)(unaff_EBP + 8) = puVar2;
  *(undefined8 **)(unaff_EBP + 0x10) = puVar3;
  return;
}



/* ==== FUN_10005628 @ 10005628 ==== 
 * signature: undefined __stdcall FUN_10005628(void)
 * body: 10005628-100056d3
 */

void FUN_10005628(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int unaff_EBP;
  uint uVar4;
  uint uVar5;
  undefined8 in_MM0;
  undefined8 uVar6;
  short sVar7;
  short sVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 *in_stack_0000001c;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  puVar2 = *(undefined8 **)(unaff_EBP + 8);
  do {
    uVar9 = packssdw(*puVar2,puVar2[1]);
    uVar4 = in_stack_0000002c + in_stack_00000028 + in_stack_00000028;
    uVar6 = packssdw(*(undefined8 *)(iVar1 + in_stack_00000030 * 8),
                     *(undefined8 *)(iVar1 + (in_stack_0000002c + in_stack_00000028 >> 9) * 8));
    uVar6 = pmulhw(uVar6,in_MM0);
    uVar5 = uVar4 + in_stack_00000028;
    uVar6 = psllw(uVar6,1);
    lVar10 = paddsw(uVar9,uVar6);
    uVar9 = packssdw(puVar2[2],puVar2[3]);
    sVar7 = (short)((ulonglong)lVar10 >> 0x10);
    sVar8 = (short)((ulonglong)lVar10 >> 0x20);
    uVar6 = packssdw(*(undefined8 *)(iVar1 + (uVar4 >> 9) * 8),
                     *(undefined8 *)(iVar1 + (uVar5 >> 9) * 8));
    in_stack_0000002c = uVar5 + in_stack_00000028;
    uVar6 = pmulhw(uVar6,in_MM0);
    puVar3 = puVar2 + 4;
    in_stack_00000030 = in_stack_0000002c >> 9;
    *puVar2 = CONCAT44(CONCAT22(-(ushort)(sVar7 < 0),sVar7),
                       CONCAT22(-(ushort)((short)lVar10 < 0),(short)lVar10));
    uVar6 = psllw(uVar6,1);
    puVar2[1] = CONCAT26(-(ushort)(lVar10 < 0),
                         CONCAT24((short)((ulonglong)lVar10 >> 0x30),
                                  CONCAT22(-(ushort)(sVar8 < 0),sVar8)));
    lVar10 = paddsw(uVar9,uVar6);
    sVar7 = (short)((ulonglong)lVar10 >> 0x10);
    sVar8 = (short)((ulonglong)lVar10 >> 0x20);
    puVar2[2] = CONCAT44(CONCAT22(-(ushort)(sVar7 < 0),sVar7),
                         CONCAT22(-(ushort)((short)lVar10 < 0),(short)lVar10));
    puVar2[3] = CONCAT26(-(ushort)(lVar10 < 0),
                         CONCAT24((short)((ulonglong)lVar10 >> 0x30),
                                  CONCAT22(-(ushort)(sVar8 < 0),sVar8)));
    puVar2 = puVar3;
  } while (puVar3 < in_stack_0000001c);
  *(undefined8 **)(unaff_EBP + 8) = puVar3;
  return;
}



/* ==== FUN_100056d8 @ 100056d8 ==== 
 * signature: undefined __stdcall FUN_100056d8(void)
 * body: 100056d8-1000571f
 */

void FUN_100056d8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int unaff_EBP;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  iVar4 = *(int *)(unaff_EBP + 0x10);
  iVar3 = *(int *)(iVar4 + in_stack_00000030 * 8);
  piVar5 = *(int **)(unaff_EBP + 8);
  do {
    in_stack_0000002c = in_stack_0000002c + in_stack_00000028;
    iVar1 = iVar4 + 4;
    iVar2 = in_stack_00000030 * 8;
    piVar6 = piVar5 + 2;
    in_stack_00000030 = in_stack_0000002c >> 9;
    iVar4 = *(int *)(unaff_EBP + 0x10);
    piVar5[1] = piVar5[1] + (*(int *)(iVar1 + iVar2) * in_stack_00000024 >> 0xe);
    *piVar5 = (iVar3 * in_stack_00000020 >> 0xe) + *piVar5;
    iVar3 = *(int *)(iVar4 + in_stack_00000030 * 8);
    piVar5 = piVar6;
  } while (piVar6 < *(int **)(unaff_EBP + 0xc));
  return;
}



/* ==== FUN_10005720 @ 10005720 ==== 
 * signature: undefined8 __fastcall FUN_10005720(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, undefined4 param_5, uint * param_6)
 * body: 10005720-1000582a
 */

undefined8 __fastcall
FUN_10005720(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
            uint *param_6)

{
  undefined4 in_EAX;
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (param_3 != param_4) {
    uVar1 = param_6[0x11];
    uVar2 = param_6[0x12];
    if (param_6[0xb] != 0) {
      uVar1 = (uint)((ulonglong)(param_6[0x33] * param_6[0x32]) * (ulonglong)uVar1 >> 0x20);
      uVar2 = (uint)((ulonglong)(param_6[0x33] * param_6[0x32]) * (ulonglong)uVar2 >> 0x20);
    }
    uVar3 = psllw(CONCAT44(uVar2,uVar1),1);
    packssdw(uVar3,uVar3);
    if (param_6[0x10] == 0x200) {
      if ((*param_6 & 3) == 2) {
        uVar1 = FUN_100055a0();
        if (uVar1 < param_4) {
          FUN_100056d8();
        }
      }
      else {
        uVar1 = FUN_10005410();
        if (uVar1 < param_4) {
          FUN_10005558();
        }
      }
    }
    else if ((*param_6 & 3) == 2) {
      uVar1 = FUN_10005628();
      if (uVar1 < param_4) {
        FUN_100056d8();
      }
    }
    else {
      uVar1 = FUN_10005498();
      if (uVar1 < param_4) {
        FUN_10005558();
      }
    }
  }
  return CONCAT44(param_2,in_EAX);
}



/* ==== FUN_10005830 @ 10005830 ==== 
 * signature: undefined8 __fastcall FUN_10005830(undefined4 param_1, undefined4 param_2, int param_3, undefined4 * param_4, undefined4 * param_5, int * param_6)
 * body: 10005830-100059f5
 */

undefined8 __fastcall
FUN_10005830(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
            undefined4 *param_5,int *param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 in_EAX;
  int *piVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined2 uVar10;
  int iVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *local_68;
  
  uVar5 = DAT_100129a4;
  uVar4 = DAT_1001299c;
  uVar3 = DAT_10012994;
  uVar2 = DAT_10012984;
  if (param_3 != 0) {
    puVar7 = (undefined4 *)*param_4;
    uVar1 = *(undefined4 *)(&DAT_10012820 + param_6[2] * 4);
    iVar19 = param_6[1];
    iVar17 = 0;
    uVar13 = (ulonglong)(uint)param_6[2];
    uVar8 = CONCAT44(param_6[3],param_6[3]);
    local_68 = (int *)*param_5;
    do {
      param_3 = param_3 + -1;
      uVar10 = (undefined2)uVar1;
      if (*param_6 == 0) {
        uVar12 = CONCAT44(CONCAT22(uVar10,uVar10),CONCAT22(uVar10,uVar10));
        *param_6 = 1;
        if (((uint)puVar7 & 3) == 0) {
          uVar16 = CONCAT44(*puVar7,*puVar7);
        }
        else {
          uVar16 = uVar8 >> 8;
        }
        uVar8 = uVar16 >> 4;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      else {
        uVar12 = CONCAT44(CONCAT22(uVar10,uVar10),CONCAT22(uVar10,uVar10));
        *param_6 = *param_6 + -1;
        uVar16 = uVar8;
      }
      uVar9 = packssdw(uVar8 & 0x700000007,uVar8 & 0x700000007);
      uVar14 = paddsw(uVar13,*(undefined8 *)(&DAT_100127e0 + ((uint)uVar8 & 0xf) * 4));
      uVar9 = uVar9 & uVar3;
      uVar15 = paddsw(uVar14,uVar4);
      uVar14 = pmulhw(uVar12,uVar2);
      uVar15 = psubsw(uVar15,uVar4);
      uVar15 = paddsw(uVar15,uVar5);
      uVar13 = psubsw(uVar15,uVar5);
      uVar14 = psllw(uVar14,0xd);
      uVar12 = pmaddwd(CONCAT26((short)((ulonglong)uVar14 >> 0x30) +
                                ((ushort)((short)((ulonglong)uVar12 >> 0x30) *
                                         (short)((ulonglong)uVar2 >> 0x30)) >> 3),
                                CONCAT24((short)((ulonglong)uVar14 >> 0x20) +
                                         ((ushort)((short)((ulonglong)uVar12 >> 0x20) *
                                                  (short)((ulonglong)uVar2 >> 0x20)) >> 3),
                                         CONCAT22((short)((ulonglong)uVar14 >> 0x10) +
                                                  ((ushort)((short)((ulonglong)uVar12 >> 0x10) *
                                                           (short)((ulonglong)uVar2 >> 0x10)) >> 3),
                                                  (short)uVar14 +
                                                  ((ushort)((short)uVar12 * (short)uVar2) >> 3)))),
                       CONCAT26((ushort)-(ushort)(0 < (short)(uVar9 >> 0x30)) >> 0xf,
                                CONCAT24((ushort)-(ushort)(0 < (short)(uVar9 >> 0x20)) >> 0xf,
                                         CONCAT22((ushort)-(ushort)(0 < (short)(uVar9 >> 0x10)) >>
                                                  0xf,(ushort)-(ushort)(0 < (short)uVar9) >> 0xf)))
                       | 1);
      piVar6 = local_68 + 1;
      iVar11 = (int)((ulonglong)uVar12 >> 0x20);
      iVar18 = (int)uVar12 + iVar11;
      if ((uVar8 & 8) == 0) {
        uVar12 = CONCAT44(iVar17 + iVar11,iVar19 + iVar18);
      }
      else {
        uVar12 = CONCAT44(iVar17 - iVar11,iVar19 - iVar18);
      }
      uVar1 = *(undefined4 *)(&DAT_10012820 + (int)uVar13 * 4);
      iVar19 = -(uint)((int)uVar12 < 0);
      uVar12 = packssdw(uVar12,uVar12);
      iVar17 = CONCAT22((short)((uint)iVar19 >> 0x10),(short)((ulonglong)uVar12 >> 0x10));
      iVar19 = CONCAT22((short)iVar19,(short)uVar12);
      *local_68 = iVar19;
      uVar8 = uVar16;
      local_68 = piVar6;
    } while (param_3 != 0);
    param_6[1] = iVar19;
    param_6[3] = (int)uVar16;
    param_6[2] = (int)uVar13;
    *param_4 = puVar7;
    *param_5 = piVar6;
  }
  return CONCAT44(param_2,in_EAX);
}



/* ==== FUN_100059f8 @ 100059f8 ==== 
 * signature: undefined8 __fastcall FUN_100059f8(undefined4 param_1, undefined4 param_2, int param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: 100059f8-10005c85
 */

undefined8 __fastcall
FUN_100059f8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,int *param_5,
            int *param_6)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 in_EAX;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined2 uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar21;
  ulonglong uVar19;
  ulonglong uVar20;
  int iVar22;
  short sVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 local_80;
  undefined8 *local_68;
  
  uVar7 = DAT_100129a4;
  uVar6 = DAT_1001299c;
  uVar5 = DAT_10012994;
  uVar4 = DAT_10012984;
  if (param_3 != 0) {
    puVar8 = (undefined4 *)*param_4;
    local_80 = CONCAT44(param_6[2],param_6[5]);
    uVar11 = *(undefined4 *)(&DAT_10012820 + param_6[5] * 4);
    uVar1 = *(undefined4 *)(&DAT_10012820 + param_6[2] * 4);
    uVar15 = CONCAT44(param_6[6],param_6[6]);
    uVar25 = local_80;
    local_68 = (undefined8 *)*param_5;
    do {
      uVar10 = (undefined2)uVar11;
      param_3 = param_3 + -1;
      uVar13 = (undefined2)uVar1;
      uVar18 = (uint)uVar15;
      uVar21 = (uint)(uVar15 >> 0x20);
      if (*param_6 == 0) {
        *param_6 = 1;
        uVar12 = CONCAT44(CONCAT22(uVar10,uVar10),CONCAT22(uVar10,uVar10));
        uVar14 = CONCAT44(CONCAT22(uVar13,uVar13),CONCAT22(uVar13,uVar13));
        if (((uint)puVar8 & 3) == 0) {
          uVar15 = CONCAT44(*puVar8,*puVar8);
          uVar19 = uVar15 >> 8;
        }
        else {
          uVar15 = uVar15 >> 0x10;
          uVar19 = CONCAT44(uVar21 >> 8,uVar18 >> 8) >> 0x10;
        }
        uVar16 = uVar15 >> 4;
        uVar19 = uVar19 >> 4;
        puVar8 = (undefined4 *)((int)puVar8 + 2);
      }
      else {
        *param_6 = 0;
        uVar12 = CONCAT44(CONCAT22(uVar10,uVar10),CONCAT22(uVar10,uVar10));
        uVar14 = CONCAT44(CONCAT22(uVar13,uVar13),CONCAT22(uVar13,uVar13));
        uVar19 = CONCAT44(uVar21 >> 8,uVar18 >> 8);
        uVar16 = uVar15;
      }
      uVar17 = packssdw(uVar16 & 0x700000007,uVar16 & 0x700000007);
      uVar20 = packssdw(uVar19 & 0x700000007,uVar19 & 0x700000007);
      uVar17 = uVar17 & uVar5;
      uVar20 = uVar20 & uVar5;
      uVar25 = paddsw(uVar25,CONCAT44(*(undefined4 *)(&DAT_100127e0 + ((uint)uVar19 & 0xf) * 4),
                                      *(undefined4 *)(&DAT_100127e0 + ((uint)uVar16 & 0xf) * 4)));
      sVar23 = (short)((ulonglong)uVar4 >> 0x10);
      sVar2 = (short)((ulonglong)uVar4 >> 0x20);
      sVar3 = (short)((ulonglong)uVar4 >> 0x30);
      uVar25 = paddsw(uVar25,uVar6);
      uVar25 = psubsw(uVar25,uVar6);
      uVar25 = paddsw(uVar25,uVar7);
      uVar25 = psubsw(uVar25,uVar7);
      uVar12 = pmaddwd(CONCAT26((ushort)((ulonglong)uVar12 >> 0x33) * sVar3,
                                CONCAT24(((ushort)((ulonglong)uVar12 >> 0x20) >> 3) * sVar2,
                                         CONCAT22(((ushort)((ulonglong)uVar12 >> 0x10) >> 3) *
                                                  sVar23,((ushort)uVar12 >> 3) * (short)uVar4))),
                       CONCAT26((ushort)-(ushort)(0 < (short)(uVar17 >> 0x30)) >> 0xf,
                                CONCAT24((ushort)-(ushort)(0 < (short)(uVar17 >> 0x20)) >> 0xf,
                                         CONCAT22((ushort)-(ushort)(0 < (short)(uVar17 >> 0x10)) >>
                                                  0xf,(ushort)-(ushort)(0 < (short)uVar17) >> 0xf)))
                       | 1);
      uVar14 = pmaddwd(CONCAT26((ushort)((ulonglong)uVar14 >> 0x33) * sVar3,
                                CONCAT24(((ushort)((ulonglong)uVar14 >> 0x20) >> 3) * sVar2,
                                         CONCAT22(((ushort)((ulonglong)uVar14 >> 0x10) >> 3) *
                                                  sVar23,((ushort)uVar14 >> 3) * (short)uVar4))),
                       CONCAT26((ushort)-(ushort)(0 < (short)(uVar20 >> 0x30)) >> 0xf,
                                CONCAT24((ushort)-(ushort)(0 < (short)(uVar20 >> 0x20)) >> 0xf,
                                         CONCAT22((ushort)-(ushort)(0 < (short)(uVar20 >> 0x10)) >>
                                                  0xf,(ushort)-(ushort)(0 < (short)uVar20) >> 0xf)))
                       | 1);
      iVar22 = (int)((ulonglong)uVar12 >> 0x20);
      local_80._0_4_ = (int)uVar25;
      local_80._4_4_ = (int)((ulonglong)uVar25 >> 0x20);
      if ((uVar16 & 8) == 0) {
        iVar22 = param_6[4] + (int)uVar12 + iVar22;
      }
      else {
        iVar22 = (param_6[4] - (int)uVar12) - iVar22;
      }
      iVar24 = (int)((ulonglong)uVar14 >> 0x20);
      if ((uVar19 & 8) == 0) {
        uVar11 = *(undefined4 *)(&DAT_10012820 + (int)local_80 * 4);
        iVar24 = param_6[1] + (int)uVar14 + iVar24;
      }
      else {
        uVar11 = *(undefined4 *)(&DAT_10012820 + (int)local_80 * 4);
        iVar24 = (param_6[1] - (int)uVar14) - iVar24;
      }
      uVar1 = *(undefined4 *)(&DAT_10012820 + local_80._4_4_ * 4);
      puVar9 = local_68 + 1;
      uVar12 = packssdw(CONCAT44(iVar24,iVar22),CONCAT44(iVar24,iVar22));
      sVar23 = (short)((ulonglong)uVar12 >> 0x10);
      iVar22 = CONCAT22(-(ushort)(sVar23 < 0),sVar23);
      iVar24 = CONCAT22(-(ushort)((short)uVar12 < 0),(short)uVar12);
      *local_68 = CONCAT44(iVar22,iVar24);
      param_6[4] = iVar24;
      param_6[1] = iVar22;
      local_68 = puVar9;
    } while (param_3 != 0);
    param_6[5] = (int)local_80;
    *param_5 = (int)puVar9;
    *param_4 = puVar8;
    param_6[2] = local_80._4_4_;
    param_6[6] = (uint)uVar15;
    param_6[3] = (uint)uVar15 >> 8;
  }
  return CONCAT44(param_2,in_EAX);
}



/* ==== FUN_10005c90 @ 10005c90 ==== 
 * signature: float10 __cdecl FUN_10005c90(uint param_1, uint param_2)
 * body: 10005c90-10005d88
 */

float10 __cdecl FUN_10005c90(uint param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar2 = FUN_10006eb0();
  if ((param_2._2_2_ & 0x7ff0) != 0x7ff0) {
    fVar4 = FUN_100063e0((double)CONCAT44(param_2,param_1));
    dVar1 = (double)fVar4;
    if ((dVar1 != (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))) &&
       ((uVar2 & 0x20) == 0)) {
      uStack_4 = (undefined4)((ulonglong)dVar1 >> 0x20);
      local_8 = SUB84(dVar1,0);
      fVar4 = FUN_10006450(0x10,0xb,param_1,param_2,local_8,uStack_4,uVar2);
      return fVar4;
    }
    FUN_10006eb0();
    return (float10)dVar1;
  }
  iVar3 = FUN_10006d10(param_1,param_2);
  if (0 < iVar3) {
    if (iVar3 < 3) {
      FUN_10006eb0();
      return (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
    }
    if (iVar3 == 3) {
      fVar4 = FUN_10006400(0xb,param_1,param_2);
      return fVar4;
    }
  }
  dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) - -1.0;
  fVar4 = FUN_10006450(8,0xb,param_1,param_2,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),uVar2);
  return fVar4;
}



/* ==== __fpmath @ 10005d90 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 10005d90-10005da6
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_10005db0();
  _DAT_100e843c = FUN_10006fb0();
  __setdefaultprecision();
  return;
}



/* ==== FUN_10005db0 @ 10005db0 ==== 
 * signature: undefined __stdcall FUN_10005db0(void)
 * body: 10005db0-10005de7
 */

void FUN_10005db0(void)

{
  PTR___fptrap_10012afc = FUN_10007040;
  PTR___fptrap_10012af8 = FUN_100074a0;
  PTR___fptrap_10012b00 = FUN_100070d0;
  PTR___fptrap_10012b04 = FUN_10006fe0;
  PTR___fptrap_10012b08 = FUN_100070b0;
  PTR___fptrap_10012b0c = FUN_100074a0;
  return;
}



/* ==== __ftol @ 10005df0 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 10005df0-10005e16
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



/* ==== FUN_10005e20 @ 10005e20 ==== 
 * signature: undefined4 * __cdecl FUN_10005e20(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 10005e20-10005e7a;10005e7c-10005e82;10005e90-10005eb8;10005ebc-10005ede;10005ee0-10005ef8;10005f1c-10005f65;10005f78-10005f7e;10005f80-10005f8a;10005f8c-10005f9c;10005fa0-10005fb6;10005fb8-10005fdd;10005fe0-10005fe8;10005fec-1000600a;10006018-10006034;10006038-1000605e;10006060-10006090;100060b4-100060fd;10006110-10006116;10006118-10006124;10006128-1000613a;1000613c-10006154
 */

undefined4 * __cdecl FUN_10005e20(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_10005fd7_caseD_2;
        case 3:
          goto switchD_10005fd7_caseD_3;
        }
        goto switchD_10005fd7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_10005fd7_caseD_0;
      case 1:
        goto switchD_10005fd7_caseD_1;
      case 2:
        goto switchD_10005fd7_caseD_2;
      case 3:
        goto switchD_10005fd7_caseD_3;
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
              goto switchD_10005fd7_caseD_2;
            case 3:
              goto switchD_10005fd7_caseD_3;
            }
            goto switchD_10005fd7_caseD_1;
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
              goto switchD_10005fd7_caseD_2;
            case 3:
              goto switchD_10005fd7_caseD_3;
            }
            goto switchD_10005fd7_caseD_1;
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
              goto switchD_10005fd7_caseD_2;
            case 3:
              goto switchD_10005fd7_caseD_3;
            }
            goto switchD_10005fd7_caseD_1;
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
switchD_10005fd7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_10005fd7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_10005fd7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_10005fd7_caseD_0:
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
        goto switchD_10005e55_caseD_2;
      case 3:
        goto switchD_10005e55_caseD_3;
      }
      goto switchD_10005e55_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_10005e55_caseD_0;
    case 1:
      goto switchD_10005e55_caseD_1;
    case 2:
      goto switchD_10005e55_caseD_2;
    case 3:
      goto switchD_10005e55_caseD_3;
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
            goto switchD_10005e55_caseD_2;
          case 3:
            goto switchD_10005e55_caseD_3;
          }
          goto switchD_10005e55_caseD_1;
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
            goto switchD_10005e55_caseD_2;
          case 3:
            goto switchD_10005e55_caseD_3;
          }
          goto switchD_10005e55_caseD_1;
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
            goto switchD_10005e55_caseD_2;
          case 3:
            goto switchD_10005e55_caseD_3;
          }
          goto switchD_10005e55_caseD_1;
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
switchD_10005e55_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_10005e55_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_10005e55_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_10005e55_caseD_0:
  return param_1;
}



/* ==== FUN_10006160 @ 10006160 ==== 
 * signature: int __cdecl FUN_10006160(undefined1 * param_1, char * param_2)
 * body: 10006160-100061c7
 */

int __cdecl FUN_10006160(undefined1 *param_1,char *param_2)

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
  iVar1 = FUN_10007670((int *)&local_20,param_2,(undefined4 *)&stack0x0000000c);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_10007540(0,(int *)&local_20);
  return iVar1;
}



/* ==== FUN_100061d0 @ 100061d0 ==== 
 * signature: undefined4 __stdcall FUN_100061d0(undefined4 param_1, int param_2)
 * body: 100061d0-100062ea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100061d0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        FUN_100083c0((undefined *)0x0);
      }
      return 1;
    }
    if (0 < DAT_100e8440) {
      DAT_100e8440 = DAT_100e8440 + -1;
      if (DAT_100e8490 == 0) {
        FUN_10008180();
      }
      FUN_10008680();
      FUN_100082f0();
      FUN_10009130();
      return 1;
    }
    return 0;
  }
  DAT_100e8458 = GetVersion();
  iVar1 = FUN_100090f0();
  if (iVar1 == 0) {
    return 0;
  }
  _DAT_100e8464 = DAT_100e8458 >> 8 & 0xff;
  _DAT_100e8460 = DAT_100e8458 & 0xff;
  _DAT_100e845c = _DAT_100e8460 * 0x100 + _DAT_100e8464;
  DAT_100e8458 = DAT_100e8458 >> 0x10;
  iVar1 = FUN_10008290();
  if (iVar1 == 0) {
    FUN_10009130();
    return 0;
  }
  DAT_100e9b2c = GetCommandLineA();
  DAT_100e8444 = FUN_10008f90();
  if ((DAT_100e9b2c != (LPSTR)0x0) && (DAT_100e8444 != (LPSTR)0x0)) {
    FUN_10008470();
    FUN_10008f80();
    FUN_100087d0();
    FUN_100086e0();
    FUN_10008130();
    DAT_100e8440 = DAT_100e8440 + 1;
    return 1;
  }
  FUN_100082f0();
  FUN_10009130();
  return 0;
}



/* ==== entry @ 100062f0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100062f0-1000639c
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_100e8440 == 0)) {
    return 0;
  }
  if ((param_2 != 1) && (param_2 != 2)) {
LAB_1000634e:
    iVar1 = FUN_10009170();
    if ((param_2 == 1) && (iVar1 == 0)) {
      FUN_100061d0(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar2 = FUN_100061d0(param_1,param_2);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      if ((iVar1 != 0) && (DAT_100e9b30 != (code *)0x0)) {
        iVar1 = (*DAT_100e9b30)(param_1,param_2,param_3);
      }
    }
    return iVar1;
  }
  if (DAT_100e9b30 != (code *)0x0) {
    iVar1 = (*DAT_100e9b30)(param_1,param_2,param_3);
  }
  if (iVar1 != 0) {
    iVar1 = FUN_100061d0(param_1,param_2);
    if (iVar1 != 0) goto LAB_1000634e;
  }
  return 0;
}



/* ==== __amsg_exit @ 100063a0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100063a0-100063d3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100063d4-100063d7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100e844c == 1) || ((DAT_100e844c == 0 && (DAT_100e8450 == 1)))) {
    FUN_10009180();
  }
  FUN_100091c0(param_1);
  (*(code *)PTR___exit_100129d0)(0xff);
  return;
}



/* ==== FUN_100063e0 @ 100063e0 ==== 
 * signature: float10 __cdecl FUN_100063e0(double param_1)
 * body: 100063e0-100063f4
 */

float10 __cdecl FUN_100063e0(double param_1)

{
  return (float10)ROUND(param_1);
}



/* ==== FUN_10006400 @ 10006400 ==== 
 * signature: float10 __cdecl FUN_10006400(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006400-1000644f
 */

float10 __cdecl FUN_10006400(int param_1,undefined4 param_2,undefined4 param_3)

{
  DWORD *pDVar1;
  float10 fVar2;
  
  if (DAT_10012e40 == 0) {
    fVar2 = FUN_10006b80(1,param_1);
    return fVar2;
  }
  pDVar1 = FUN_10009420();
  *pDVar1 = 0x21;
  FUN_10006eb0();
  return (float10)(double)CONCAT44(param_3,param_2);
}



/* ==== FUN_10006450 @ 10006450 ==== 
 * signature: float10 __cdecl FUN_10006450(uint param_1, uint param_2, uint param_3, undefined4 param_4, uint param_5, undefined4 param_6, uint param_7)
 * body: 10006450-1000650b
 */

float10 __cdecl
FUN_10006450(uint param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,uint param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint local_58 [14];
  uint local_20;
  
  bVar1 = FUN_10006850(param_1,(double *)&param_5,param_7);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_20 = local_20 & 0xfffffffe;
    FUN_10006510(local_58,&param_7,(byte)param_1,param_2,&param_3,&param_5);
  }
  iVar2 = FUN_10006c90(param_1);
  if ((DAT_10012e40 == 0) && (iVar2 != 0)) {
    fVar3 = FUN_10006b80(iVar2,param_2);
    return fVar3;
  }
  FUN_10006c30(iVar2);
  FUN_10006eb0();
  return (float10)(double)CONCAT44(param_6,param_5);
}



/* ==== FUN_10006510 @ 10006510 ==== 
 * signature: undefined __cdecl FUN_10006510(uint * param_1, uint * param_2, byte param_3, uint param_4, uint * param_5, uint * param_6)
 * body: 10006510-10006833
 */

void __cdecl
FUN_10006510(uint *param_1,uint *param_2,byte param_3,uint param_4,uint *param_5,uint *param_6)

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
  uVar3 = FUN_10006e80();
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
  FUN_10006e90();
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
    goto switchD_100067ab_default;
  case 2:
    uVar3 = *puVar1 & 0xfffffbff | 0x800;
    break;
  case 3:
    uVar3 = *puVar1 | 0xc00;
    break;
  default:
    goto switchD_100067ab_default;
  }
  *puVar1 = uVar3;
switchD_100067ab_default:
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



/* ==== FUN_10006850 @ 10006850 ==== 
 * signature: bool __cdecl FUN_10006850(uint param_1, double * param_2, uint param_3)
 * body: 10006850-10006b7f
 */

bool __cdecl FUN_10006850(uint param_1,double *param_2,uint param_3)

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
            fVar6 = FUN_10006d70(*(uint *)param_2,*(uint *)((int)param_2 + 4),&local_14);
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
            FUN_10006ee0();
          }
          uVar4 = param_1 & 0x1d;
        }
      }
      else {
        FUN_10006ee0();
        uVar3 = DAT_10012ac4;
        uVar2 = DAT_10012ab4;
        uVar4 = param_3 & 0xc00;
        if (uVar4 < 0x401) {
          if (uVar4 == 0x400) {
            if (*param_2 <= 0.0) {
              local_10 = -(double)CONCAT44(DAT_10012ab4,DAT_10012ab0);
              *param_2 = local_10;
              uVar4 = param_1 & 0x1e;
            }
            else {
              *(undefined4 *)param_2 = DAT_10012ac0;
              *(undefined4 *)((int)param_2 + 4) = uVar3;
              uVar4 = param_1 & 0x1e;
            }
            goto LAB_10006b5b;
          }
          if (uVar4 == 0) {
            if (*param_2 <= 0.0) {
              local_10 = -(double)CONCAT44(DAT_10012ab4,DAT_10012ab0);
              *param_2 = local_10;
              uVar4 = param_1 & 0x1e;
            }
            else {
              *(undefined4 *)param_2 = DAT_10012ab0;
              *(undefined4 *)((int)param_2 + 4) = uVar2;
              uVar4 = param_1 & 0x1e;
            }
            goto LAB_10006b5b;
          }
        }
        else if (uVar4 == 0x800) {
          if (0.0 < *param_2) {
            *(undefined4 *)param_2 = DAT_10012ab0;
            *(undefined4 *)((int)param_2 + 4) = uVar2;
            uVar4 = param_1 & 0x1e;
            goto LAB_10006b5b;
          }
          local_10 = -(double)CONCAT44(DAT_10012ac4,DAT_10012ac0);
          *param_2 = local_10;
        }
        else if (uVar4 == 0xc00) {
          if (*param_2 <= 0.0) {
            local_10 = -(double)CONCAT44(DAT_10012ac4,DAT_10012ac0);
            *param_2 = local_10;
            uVar4 = param_1 & 0x1e;
          }
          else {
            *(undefined4 *)param_2 = DAT_10012ac0;
            *(undefined4 *)((int)param_2 + 4) = uVar3;
            uVar4 = param_1 & 0x1e;
          }
          goto LAB_10006b5b;
        }
        uVar4 = param_1 & 0x1e;
      }
    }
    else {
      FUN_10006ee0();
      uVar4 = param_1 & 0x1b;
    }
  }
  else {
    FUN_10006ee0();
    uVar4 = param_1 & 0x17;
  }
LAB_10006b5b:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    FUN_10006ee0();
    uVar4 = uVar4 & 0xffffffef;
  }
  return uVar4 == 0;
}



/* ==== FUN_10006b80 @ 10006b80 ==== 
 * signature: float10 __cdecl FUN_10006b80(int param_1, int param_2)
 * body: 10006b80-10006c2c
 */

float10 __cdecl FUN_10006b80(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_10006c60(param_2);
  if (iVar1 != 0) {
    FUN_10006eb0();
    iVar1 = FUN_10002c40();
    if (iVar1 == 0) {
      FUN_10006c30(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_10006eb0();
  FUN_10006c30(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}



/* ==== FUN_10006c30 @ 10006c30 ==== 
 * signature: undefined __cdecl FUN_10006c30(int param_1)
 * body: 10006c30-10006c57
 */

void __cdecl FUN_10006c30(int param_1)

{
  DWORD *pDVar1;
  
  if (param_1 == 1) {
    pDVar1 = FUN_10009420();
    *pDVar1 = 0x21;
  }
  else if ((1 < param_1) && (param_1 < 4)) {
    pDVar1 = FUN_10009420();
    *pDVar1 = 0x22;
    return;
  }
  return;
}



/* ==== FUN_10006c60 @ 10006c60 ==== 
 * signature: undefined4 __cdecl FUN_10006c60(int param_1)
 * body: 10006c60-10006c84
 */

undefined4 __cdecl FUN_10006c60(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_100129d8;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x100129dc);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x10012ab0);
  return 0;
}



/* ==== FUN_10006c90 @ 10006c90 ==== 
 * signature: int __cdecl FUN_10006c90(uint param_1)
 * body: 10006c90-10006cc6
 */

int __cdecl FUN_10006c90(uint param_1)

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



/* ==== FUN_10006cd0 @ 10006cd0 ==== 
 * signature: float10 __cdecl FUN_10006cd0(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 10006cd0-10006d08
 */

float10 __cdecl FUN_10006cd0(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)param_2;
  return (float10)(double)CONCAT26(param_2._2_2_ & 0x800f | (param_3 + 0x3fe) * 0x10,
                                   CONCAT24(uStack_4,param_1));
}



/* ==== FUN_10006d10 @ 10006d10 ==== 
 * signature: undefined4 __cdecl FUN_10006d10(int param_1, uint param_2)
 * body: 10006d10-10006d6b
 */

undefined4 __cdecl FUN_10006d10(int param_1,uint param_2)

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



/* ==== FUN_10006d70 @ 10006d70 ==== 
 * signature: float10 __cdecl FUN_10006d70(uint param_1, uint param_2, int * param_3)
 * body: 10006d70-10006e72
 */

float10 __cdecl FUN_10006d70(uint param_1,uint param_2,int *param_3)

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
    fVar6 = FUN_10006cd0(param_1,CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(undefined2)param_2))
                         ,0);
    *param_3 = iVar5;
    return (float10)(double)fVar6;
  }
  fVar6 = FUN_10006cd0(param_1,param_2,0);
  *param_3 = (short)((ushort)(param_2 >> 0x14) & 0x7ff) + -0x3fe;
  return (float10)(double)fVar6;
}



/* ==== FUN_10006e80 @ 10006e80 ==== 
 * signature: int __stdcall FUN_10006e80(void)
 * body: 10006e80-10006e8f
 */

int FUN_10006e80(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== FUN_10006e90 @ 10006e90 ==== 
 * signature: int __stdcall FUN_10006e90(void)
 * body: 10006e90-10006ea0
 */

int FUN_10006e90(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== FUN_10006eb0 @ 10006eb0 ==== 
 * signature: int __stdcall FUN_10006eb0(void)
 * body: 10006eb0-10006ed7
 */

int FUN_10006eb0(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



/* ==== FUN_10006ee0 @ 10006ee0 ==== 
 * signature: undefined __stdcall FUN_10006ee0(void)
 * body: 10006ee0-10006f38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10006ee0(void)

{
  return;
}



/* ==== __setdefaultprecision @ 10006f40 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 10006f40-10006f52
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  FUN_10009480((void *)0x10000,0x30000);
  return;
}



/* ==== FUN_10006f60 @ 10006f60 ==== 
 * signature: undefined4 __stdcall FUN_10006f60(void)
 * body: 10006f60-10006faf
 */

/* WARNING: Removing unreachable block (ram,0x10006fa1) */

undefined4 FUN_10006f60(void)

{
  return 0;
}



/* ==== FUN_10006fb0 @ 10006fb0 ==== 
 * signature: undefined __stdcall FUN_10006fb0(void)
 * body: 10006fb0-10006fd8
 */

void FUN_10006fb0(void)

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
  FUN_10006f60();
  return;
}



/* ==== FUN_10006fe0 @ 10006fe0 ==== 
 * signature: undefined __cdecl FUN_10006fe0(char * param_1)
 * body: 10006fe0-1000703c
 */

void __cdecl FUN_10006fe0(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_10009670((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_10012e44 < 2) {
        uVar3 = (byte)PTR_DAT_10012e50[*param_1 * 2] & 4;
      }
      else {
        uVar3 = FUN_100095d0((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_10012e48;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}



/* ==== FUN_10007040 @ 10007040 ==== 
 * signature: undefined FUN_10007040(void)
 * body: 10007040-100070aa
 */

void FUN_10007040(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != DAT_10012e48))) {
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
    if (*pcVar4 == DAT_10012e48) {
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



/* ==== FUN_100070b0 @ 100070b0 ==== 
 * signature: undefined FUN_100070b0(void)
 * body: 100070b0-100070cb
 */

undefined4 FUN_100070b0(double *param_1)

{
  if (0.0 <= *param_1) {
    return 1;
  }
  return 0;
}



/* ==== FUN_100070d0 @ 100070d0 ==== 
 * signature: undefined FUN_100070d0(void)
 * body: 100070d0-10007121
 */

void FUN_100070d0(int param_1,uint *param_2,byte *param_3)

{
  uint uStack_8;
  uint uStack_4;
  
  if (param_1 != 0) {
    FUN_10009ca0(&uStack_8,param_3);
    *param_2 = uStack_8;
    param_2[1] = uStack_4;
    return;
  }
  FUN_10009ce0((uint *)&param_3,param_3);
  *param_2 = (uint)param_3;
  return;
}



/* ==== FUN_10007130 @ 10007130 ==== 
 * signature: undefined1 * __cdecl FUN_10007130(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 10007130-100071a2
 */

undefined1 * __cdecl FUN_10007130(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  int local_28 [4];
  char local_18 [24];
  
  FUN_10009dc0(*param_1,param_1[1],local_28,local_18);
  FUN_10009d20(param_2 + (uint)(local_28[0] == 0x2d) + (uint)(0 < param_3),param_3 + 1,(int)local_28
              );
  FUN_100071b0(param_2,param_3,param_4,local_28,'\0');
  return param_2;
}



/* ==== FUN_100071b0 @ 100071b0 ==== 
 * signature: undefined1 * __cdecl FUN_100071b0(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 100071b0-100072a1
 */

undefined1 * __cdecl
FUN_100071b0(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_5 != '\0') {
    FUN_10007510(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar1 = param_1;
  if (*param_4 == 0x2d) {
    *param_1 = 0x2d;
    puVar1 = param_1 + 1;
  }
  if (0 < param_2) {
    *puVar1 = puVar1[1];
    puVar1 = puVar1 + 1;
    *puVar1 = DAT_10012e48;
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



/* ==== FUN_100072b0 @ 100072b0 ==== 
 * signature: char * __cdecl FUN_100072b0(undefined4 * param_1, char * param_2, uint param_3)
 * body: 100072b0-10007315
 */

char * __cdecl FUN_100072b0(undefined4 *param_1,char *param_2,uint param_3)

{
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_10009dc0(*param_1,param_1[1],&local_28,local_18);
  FUN_10009d20(param_2 + (local_28 == 0x2d),local_24 + param_3,(int)&local_28);
  FUN_10007320(param_2,param_3,&local_28,'\0');
  return param_2;
}



/* ==== FUN_10007320 @ 10007320 ==== 
 * signature: char * __cdecl FUN_10007320(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 10007320-100073d5
 */

char * __cdecl FUN_10007320(char *param_1,uint param_2,int *param_3,char param_4)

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
    FUN_10007510(pcVar4,1);
    *pcVar4 = '0';
    pcVar4 = pcVar4 + 1;
  }
  else {
    pcVar4 = pcVar4 + param_3[1];
  }
  if (0 < (int)param_2) {
    FUN_10007510(pcVar4,1);
    *pcVar4 = DAT_10012e48;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if ((param_4 != '\0') || (-iVar1 <= (int)param_2)) {
        param_2 = -iVar1;
      }
      FUN_10007510(pcVar4 + 1,param_2);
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



/* ==== FUN_100073e0 @ 100073e0 ==== 
 * signature: undefined __cdecl FUN_100073e0(undefined4 * param_1, char * param_2, uint param_3, int param_4)
 * body: 100073e0-10007495
 */

void __cdecl FUN_100073e0(undefined4 *param_1,char *param_2,uint param_3,int param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_10009dc0(*param_1,param_1[1],&local_28,local_18);
  iVar1 = local_24 + -1;
  pcVar3 = param_2 + (local_28 == 0x2d);
  FUN_10009d20(pcVar3,param_3,(int)&local_28);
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
    FUN_10007320(param_2,param_3,&local_28,'\x01');
    return;
  }
  FUN_100071b0(param_2,param_3,param_4,&local_28,'\x01');
  return;
}



/* ==== FUN_100074a0 @ 100074a0 ==== 
 * signature: undefined FUN_100074a0(void)
 * body: 100074a0-10007504
 */

void FUN_100074a0(undefined4 *param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      FUN_100072b0(param_1,param_2,param_4);
      return;
    }
    FUN_100073e0(param_1,param_2,param_4,param_5);
    return;
  }
  FUN_10007130(param_1,param_2,param_4,param_5);
  return;
}



/* ==== FUN_10007510 @ 10007510 ==== 
 * signature: undefined __cdecl FUN_10007510(char * param_1, int param_2)
 * body: 10007510-10007538
 */

void __cdecl FUN_10007510(char *param_1,int param_2)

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
    FUN_10005e20((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,~uVar2);
  }
  return;
}



/* ==== FUN_10007540 @ 10007540 ==== 
 * signature: uint __cdecl FUN_10007540(uint param_1, int * param_2)
 * body: 10007540-1000766f
 */

uint __cdecl FUN_10007540(uint param_1,int *param_2)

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
LAB_10007663:
    param_2[3] = uVar7 | 0x20;
    return 0xffffffff;
  }
  uVar6 = 0;
  if ((uVar7 & 1) != 0) {
    param_2[1] = 0;
    if ((uVar7 & 0x10) == 0) goto LAB_10007663;
    *param_2 = param_2[2];
    param_2[3] = uVar7 & 0xfffffffe;
  }
  uVar7 = param_2[3];
  param_2[1] = 0;
  param_2[3] = uVar7 & 0xffffffef | 2;
  if ((uVar7 & 0x10c) == 0) {
    if ((param_2 == (int *)&DAT_100130b0) || (param_2 == (int *)&DAT_100130d0)) {
      bVar4 = FUN_1000a310(uVar1);
      if (CONCAT31(extraout_var,bVar4) != 0) goto LAB_100075b3;
    }
    FUN_1000a2b0(piVar3);
  }
LAB_100075b3:
  if ((piVar3[3] & 0x108U) == 0) {
    uVar7 = 1;
    uVar6 = FUN_1000a020(uVar1,(char *)&param_1,1);
  }
  else {
    pcVar2 = (char *)piVar3[2];
    uVar7 = *piVar3 - (int)pcVar2;
    *piVar3 = (int)(pcVar2 + 1);
    piVar3[1] = piVar3[6] + -1;
    if ((int)uVar7 < 1) {
      if (uVar1 == 0xffffffff) {
        puVar5 = &DAT_10012b20;
      }
      else {
        puVar5 = (undefined *)((&DAT_100e9a20)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 0x24);
      }
      if ((puVar5[4] & 0x20) != 0) {
        FUN_10009f20(uVar1,0,2);
      }
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
    else {
      uVar6 = FUN_1000a020(uVar1,pcVar2,uVar7);
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
  }
  if (uVar6 != uVar7) {
    piVar3[3] = piVar3[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_10007670 @ 10007670 ==== 
 * signature: int __cdecl FUN_10007670(int * param_1, char * param_2, undefined4 * param_3)
 * body: 10007670-10007eeb
 */

int __cdecl FUN_10007670(int *param_1,char *param_2,undefined4 *param_3)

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
    local_220 = (int)(char)(&DAT_1000f240)[uVar2 * 8 + local_220] >> 4;
    switch(local_220) {
    case 0:
switchD_100076ed_caseD_0:
      local_230 = 0;
      if ((PTR_DAT_10012e50[(local_21c & 0xff) * 2 + 1] & 0x80) != 0) {
        FUN_10008000((int)cVar8,param_1,&local_240);
        cVar8 = *param_2;
        param_2 = pcVar11 + 2;
      }
      FUN_10008000((int)cVar8,param_1,&local_240);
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
        local_234 = FUN_100080d0((int *)&param_3);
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
        local_244 = FUN_100080d0((int *)&param_3);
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
          goto switchD_100076ed_caseD_0;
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
          uVar5 = FUN_100080d0((int *)&param_3);
          local_200[0] = (char)uVar5;
          puVar10 = (undefined1 *)0x1;
        }
        else {
          uVar5 = FUN_10008110(&param_3);
          puVar10 = (undefined1 *)FUN_1000a420(local_200,(WCHAR)uVar5);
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
        (*(code *)PTR___fptrap_10012af8)(&local_210,local_200,(int)cVar8,local_244,local_218);
        if (((local_24c & 0x80) != 0) && (local_244 == 0)) {
          (*(code *)PTR___fptrap_10012b04)(local_200);
        }
        if ((cVar8 == 'g') && ((local_24c & 0x80) == 0)) {
          (*(code *)PTR___fptrap_10012afc)(local_200);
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
        local_248 = (WCHAR *)FUN_100080d0((int *)&param_3);
        if ((local_24c & 0x810) == 0) {
          pWVar6 = local_248;
          if (local_248 == (WCHAR *)0x0) {
            pWVar6 = (WCHAR *)PTR_DAT_10012b10;
            local_248 = (WCHAR *)PTR_DAT_10012b10;
          }
          for (; (iVar12 != 0 && (iVar12 = iVar12 + -1, (char)*pWVar6 != '\0'));
              pWVar6 = (WCHAR *)((int)pWVar6 + 1)) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248);
        }
        else {
          if (local_248 == (WCHAR *)0x0) {
            local_248 = (WCHAR *)PTR_DAT_10012b14;
          }
          local_230 = 1;
          for (pWVar6 = local_248; (iVar12 != 0 && (iVar12 = iVar12 + -1, *pWVar6 != L'\0'));
              pWVar6 = pWVar6 + 1) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248 >> 1);
        }
        break;
      case 'X':
        goto switchD_10007901_caseD_58;
      case 'Z':
        psVar3 = (short *)FUN_100080d0((int *)&param_3);
        if ((psVar3 == (short *)0x0) ||
           (local_248 = *(WCHAR **)(psVar3 + 2), local_248 == (WCHAR *)0x0)) {
          uVar2 = 0xffffffff;
          local_248 = (WCHAR *)PTR_DAT_10012b10;
          pcVar11 = PTR_DAT_10012b10;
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
        goto LAB_10007c37;
      case 'n':
        piVar4 = (int *)FUN_100080d0((int *)&param_3);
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
        goto LAB_10007c37;
      case 'p':
        local_244 = 8;
switchD_10007901_caseD_58:
        local_224 = 7;
LAB_10007bf2:
        local_22c = 0x10;
        if ((local_24c & 0x80) != 0) {
          local_23a = '0';
          local_239 = (char)local_224 + 'Q';
          local_238 = 2;
        }
        goto LAB_10007c37;
      case 'u':
        local_22c = 10;
LAB_10007c37:
        if ((local_24c & 0x8000) == 0) {
          if ((local_24c & 0x20) == 0) {
            if ((local_24c & 0x40) == 0) {
              uVar2 = FUN_100080d0((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
            }
            else {
              iVar12 = FUN_100080d0((int *)&param_3);
              uVar13 = (ulonglong)iVar12;
            }
          }
          else if ((local_24c & 0x40) == 0) {
            uVar2 = FUN_100080d0((int *)&param_3);
            uVar13 = (ulonglong)uVar2 & 0xffffffff0000ffff;
          }
          else {
            uVar5 = FUN_100080d0((int *)&param_3);
            uVar13 = (ulonglong)(int)(short)uVar5;
          }
        }
        else {
          uVar13 = FUN_100080f0((int *)&param_3);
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
        goto LAB_10007bf2;
      }
      if (local_228 == 0) {
        if ((local_24c & 0x40) != 0) {
          if ((local_24c & 0x100) == 0) {
            if ((local_24c & 1) == 0) {
              if ((local_24c & 2) == 0) goto LAB_10007dcf;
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
LAB_10007dcf:
        iVar12 = (local_234 - (int)puVar10) - local_238;
        if ((local_24c & 0xc) == 0) {
          FUN_10008050(0x20,iVar12,param_1,&local_240);
        }
        FUN_10008090(&local_23a,local_238,param_1,&local_240);
        if (((local_24c & 8) != 0) && ((local_24c & 4) == 0)) {
          FUN_10008050(0x30,iVar12,param_1,&local_240);
        }
        if ((local_230 == 0) || (pWVar6 = local_248, puVar9 = puVar10, (int)puVar10 < 1)) {
          FUN_10008090((char *)local_248,(int)puVar10,param_1,&local_240);
        }
        else {
          do {
            puVar9 = puVar9 + -1;
            iVar7 = FUN_1000a420(local_214,*pWVar6);
            if (iVar7 < 1) break;
            FUN_10008090(local_214,iVar7,param_1,&local_240);
            pWVar6 = pWVar6 + 1;
          } while (puVar9 != (undefined1 *)0x0);
        }
        if ((local_24c & 4) != 0) {
          FUN_10008050(0x20,iVar12,param_1,&local_240);
        }
      }
    }
    cVar8 = *param_2;
    local_21c = CONCAT31(local_21c._1_3_,cVar8);
    pcVar11 = param_2;
  } while( true );
}



/* ==== FUN_10008000 @ 10008000 ==== 
 * signature: undefined __cdecl FUN_10008000(uint param_1, int * param_2, int * param_3)
 * body: 10008000-10008041
 */

void __cdecl FUN_10008000(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_10007540(param_1,param_2);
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



/* ==== FUN_10008050 @ 10008050 ==== 
 * signature: undefined __cdecl FUN_10008050(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 10008050-10008088
 */

void __cdecl FUN_10008050(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_10008000(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_10008090 @ 10008090 ==== 
 * signature: undefined __cdecl FUN_10008090(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 10008090-100080cc
 */

void __cdecl FUN_10008090(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_10008000((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_100080d0 @ 100080d0 ==== 
 * signature: undefined4 __cdecl FUN_100080d0(int * param_1)
 * body: 100080d0-100080e0
 */

undefined4 __cdecl FUN_100080d0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_100080f0 @ 100080f0 ==== 
 * signature: undefined8 __cdecl FUN_100080f0(int * param_1)
 * body: 100080f0-10008101
 */

undefined8 __cdecl FUN_100080f0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_10008110 @ 10008110 ==== 
 * signature: undefined4 __cdecl FUN_10008110(undefined4 * param_1)
 * body: 10008110-10008121
 */

undefined4 __cdecl FUN_10008110(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}



/* ==== FUN_10008130 @ 10008130 ==== 
 * signature: undefined __stdcall FUN_10008130(void)
 * body: 10008130-1000815f
 */

void FUN_10008130(void)

{
  if (PTR___fpmath_100129c0 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_100129c0)();
  }
  FUN_10008270((undefined4 *)&DAT_10011008,(undefined4 *)&DAT_10011010);
  FUN_10008270((undefined4 *)&DAT_10011000,(undefined4 *)&DAT_10011004);
  return;
}



/* ==== __exit @ 10008160 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10008160-10008171
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_10008190(_Code,1,0);
  return;
}



/* ==== FUN_10008180 @ 10008180 ==== 
 * signature: undefined __stdcall FUN_10008180(void)
 * body: 10008180-1000818e
 */

void FUN_10008180(void)

{
  FUN_10008190(0,0,1);
  return;
}



/* ==== FUN_10008190 @ 10008190 ==== 
 * signature: undefined __cdecl FUN_10008190(UINT param_1, int param_2, int param_3)
 * body: 10008190-1000823d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000823e-10008241
 */

void __cdecl FUN_10008190(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  FUN_10008250();
  if (DAT_100e8494 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100e8490 = 1;
  DAT_100e848c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100e9b28 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_100e9b24 + -4), puVar1 = DAT_100e9b28, DAT_100e9b28 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_100e9b28;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_10008270((undefined4 *)&DAT_10011014,(undefined4 *)&DAT_1001101c);
  }
  FUN_10008270((undefined4 *)&DAT_10011020,(undefined4 *)&DAT_10011024);
  if (param_3 != 0) {
    FUN_10008260();
    return;
  }
  DAT_100e8494 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10008250 @ 10008250 ==== 
 * signature: undefined __stdcall FUN_10008250(void)
 * body: 10008250-1000825a
 */

void FUN_10008250(void)

{
  FUN_1000a6b0(0xd);
  return;
}



/* ==== FUN_10008260 @ 10008260 ==== 
 * signature: undefined __stdcall FUN_10008260(void)
 * body: 10008260-1000826a
 */

void FUN_10008260(void)

{
  FUN_1000a730(0xd);
  return;
}



/* ==== FUN_10008270 @ 10008270 ==== 
 * signature: undefined __cdecl FUN_10008270(undefined4 * param_1, undefined4 * param_2)
 * body: 10008270-1000828f
 */

void __cdecl FUN_10008270(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_10008290 @ 10008290 ==== 
 * signature: undefined4 __stdcall FUN_10008290(void)
 * body: 10008290-100082eb
 */

undefined4 FUN_10008290(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_1000a600();
  DAT_10012b18 = TlsAlloc();
  if (DAT_10012b18 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_1000a830(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_10012b18,lpTlsValue);
      if (BVar1 != 0) {
        FUN_10008320((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_100082f0 @ 100082f0 ==== 
 * signature: undefined __stdcall FUN_100082f0(void)
 * body: 100082f0-10008310
 */

void FUN_100082f0(void)

{
  FUN_1000a630();
  if (DAT_10012b18 != 0xffffffff) {
    TlsFree(DAT_10012b18);
    DAT_10012b18 = 0xffffffff;
  }
  return;
}



/* ==== FUN_10008320 @ 10008320 ==== 
 * signature: undefined __cdecl FUN_10008320(int param_1)
 * body: 10008320-10008332
 */

void __cdecl FUN_10008320(int param_1)

{
  *(undefined **)(param_1 + 0x50) = &DAT_100133d0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



/* ==== FUN_10008340 @ 10008340 ==== 
 * signature: DWORD * __stdcall FUN_10008340(void)
 * body: 10008340-100083b9
 */

DWORD * FUN_10008340(void)

{
  DWORD dwErrCode;
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  dwErrCode = GetLastError();
  lpTlsValue = TlsGetValue(DAT_10012b18);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = (DWORD *)FUN_1000a830(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_10012b18,lpTlsValue);
      if (BVar1 != 0) {
        FUN_10008320((int)lpTlsValue);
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



/* ==== FUN_100083c0 @ 100083c0 ==== 
 * signature: undefined __cdecl FUN_100083c0(undefined * param_1)
 * body: 100083c0-1000846f
 */

void __cdecl FUN_100083c0(undefined *param_1)

{
  if (DAT_10012b18 != 0xffffffff) {
    if ((param_1 != (undefined *)0x0) ||
       (param_1 = TlsGetValue(DAT_10012b18), param_1 != (undefined *)0x0)) {
      if (*(undefined **)(param_1 + 0x24) != (undefined *)0x0) {
        FUN_1000a8e0(*(undefined **)(param_1 + 0x24));
      }
      if (*(undefined **)(param_1 + 0x28) != (undefined *)0x0) {
        FUN_1000a8e0(*(undefined **)(param_1 + 0x28));
      }
      if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
        FUN_1000a8e0(*(undefined **)(param_1 + 0x30));
      }
      if (*(undefined **)(param_1 + 0x38) != (undefined *)0x0) {
        FUN_1000a8e0(*(undefined **)(param_1 + 0x38));
      }
      if (*(undefined **)(param_1 + 0x40) != (undefined *)0x0) {
        FUN_1000a8e0(*(undefined **)(param_1 + 0x40));
      }
      if (*(undefined **)(param_1 + 0x44) != (undefined *)0x0) {
        FUN_1000a8e0(*(undefined **)(param_1 + 0x44));
      }
      if (*(undefined **)(param_1 + 0x50) != &DAT_100133d0) {
        FUN_1000a8e0(*(undefined **)(param_1 + 0x50));
      }
      FUN_1000a8e0(param_1);
    }
    TlsSetValue(DAT_10012b18,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_10008470 @ 10008470 ==== 
 * signature: undefined __stdcall FUN_10008470(void)
 * body: 10008470-1000867b
 */

void FUN_10008470(void)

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
  
  puVar2 = (undefined4 *)FUN_1000a950(0x480);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_100e9b20 = 0x20;
  DAT_100e9a20 = puVar2;
  if (puVar2 < puVar2 + 0x120) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2[2] = 0;
      puVar2 = puVar2 + 9;
    } while (puVar2 < DAT_100e9a20 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar4 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_100e9b20 < (int)local_48) {
      piVar6 = &DAT_100e9a24;
      do {
        puVar2 = (undefined4 *)FUN_1000a950(0x480);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_100e9b20;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_100e9b20 = DAT_100e9b20 + 0x20;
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
      } while ((int)DAT_100e9b20 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar4 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar4), DVar3 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_100e9a20)[(int)uVar7 >> 5] + (uVar7 & 0x1f) * 0x24);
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
    puVar2 = DAT_100e9a20 + iVar5 * 9;
    if (DAT_100e9a20[iVar5 * 9] == -1) {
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
        goto LAB_1000865e;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_1000865e;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_1000865e;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_1000865e:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar5 = iVar5 + 1;
    if (2 < iVar5) {
      SetHandleCount(DAT_100e9b20);
      return;
    }
  } while( true );
}



/* ==== FUN_10008680 @ 10008680 ==== 
 * signature: undefined __stdcall FUN_10008680(void)
 * body: 10008680-100086de
 */

void FUN_10008680(void)

{
  uint *puVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar1 = &DAT_100e9a20;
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
      FUN_1000a8e0((undefined *)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x100e9b20);
  return;
}



/* ==== FUN_100086e0 @ 100086e0 ==== 
 * signature: undefined __stdcall FUN_100086e0(void)
 * body: 100086e0-100087cd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100086e0(void)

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
  cVar2 = *DAT_100e8444;
  pcVar7 = DAT_100e8444;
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
  piVar3 = (int *)FUN_1000a950(iVar8 * 4 + 4);
  _DAT_100e8474 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_100e8444;
  local_4 = piVar3;
  pcVar7 = DAT_100e8444;
  do {
    if (cVar2 == '\0') {
      FUN_1000a8e0(DAT_100e8444);
      DAT_100e8444 = (char *)0x0;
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
      iVar8 = FUN_1000a950(uVar4);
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



/* ==== FUN_100087d0 @ 100087d0 ==== 
 * signature: undefined __stdcall FUN_100087d0(void)
 * body: 100087d0-1000886d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100087d0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_100e8498,0x104);
  _DAT_100e8484 = &DAT_100e8498;
  pbVar2 = DAT_100e9b2c;
  if (*DAT_100e9b2c == 0) {
    pbVar2 = &DAT_100e8498;
  }
  FUN_10008870(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_1000a950(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10008870(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_100e846c = puVar1;
  _DAT_100e8468 = local_8 + -1;
  return;
}



/* ==== FUN_10008870 @ 10008870 ==== 
 * signature: undefined __cdecl FUN_10008870(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10008870-10008a7e
 */

void __cdecl FUN_10008870(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_100e85a0 + bVar2 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)param_5 + 0x100e85a1) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_10008949;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_10008949:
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
          if ((*(byte *)((int)&DAT_100e85a0 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_10008a45;
        }
        if ((*(byte *)((int)&DAT_100e85a0 + bVar2 + 1) & 4) != 0) {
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
LAB_10008a45:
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



/* ==== FUN_10008a80 @ 10008a80 ==== 
 * signature: undefined4 __cdecl FUN_10008a80(int param_1)
 * body: 10008a80-10008caa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10008a80(int param_1)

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
  
  FUN_1000a6b0(0x19);
  CodePage = FUN_10008cb0(param_1);
  if (CodePage == DAT_100e87a8) {
    FUN_1000a730(0x19);
    return 0;
  }
  if (CodePage == 0) {
    FUN_10008d60();
    FUN_10008da0();
    FUN_1000a730(0x19);
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_10012b50;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_100e85a0;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x10012b60);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_10012b48)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_100e85a0 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      _DAT_100e9a08 = 1;
      DAT_100e87a8 = CodePage;
      DAT_100e87ac = FUN_10008d00(CodePage);
      _DAT_100e87b0 = *(undefined4 *)(iVar10 + 0x10012b54);
      _DAT_100e87b4 = *(undefined4 *)(iVar10 + 0x10012b58);
      _DAT_100e87b8 = *(undefined4 *)(iVar10 + 0x10012b5c);
      goto LAB_10008bd2;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_10012c40);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 == 1) {
    puVar14 = &DAT_100e85a0;
    for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    *(undefined1 *)puVar14 = 0;
    DAT_100e87ac = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_100e9a08 = 0;
      DAT_100e87a8 = CodePage;
    }
    else {
      DAT_100e87a8 = CodePage;
      if (local_14.LeadByte[0] != '\0') {
        pBVar11 = local_14.LeadByte + 1;
        do {
          bVar3 = *pBVar11;
          if (bVar3 == 0) break;
          for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
            *(byte *)((int)&DAT_100e85a0 + uVar7 + 1) =
                 *(byte *)((int)&DAT_100e85a0 + uVar7 + 1) | 4;
          }
          pBVar1 = pBVar11 + 1;
          pBVar11 = pBVar11 + 2;
        } while (*pBVar1 != 0);
      }
      uVar7 = 1;
      do {
        *(byte *)((int)&DAT_100e85a0 + uVar7 + 1) = *(byte *)((int)&DAT_100e85a0 + uVar7 + 1) | 8;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0xff);
      DAT_100e87ac = FUN_10008d00(CodePage);
      _DAT_100e9a08 = 1;
    }
    _DAT_100e87b0 = 0;
    _DAT_100e87b4 = 0;
    _DAT_100e87b8 = 0;
  }
  else {
    if (DAT_100e87bc == 0) {
      FUN_1000a730(0x19);
      return 0xffffffff;
    }
    FUN_10008d60();
  }
LAB_10008bd2:
  FUN_10008da0();
  FUN_1000a730(0x19);
  return 0;
}



/* ==== FUN_10008cb0 @ 10008cb0 ==== 
 * signature: int __cdecl FUN_10008cb0(int param_1)
 * body: 10008cb0-10008cfc
 */

int __cdecl FUN_10008cb0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_100e87bc = 1;
                    /* WARNING: Could not recover jumptable at 0x10008ccd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100e87bc = 1;
                    /* WARNING: Could not recover jumptable at 0x10008ce2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_100e8848;
  }
  DAT_100e87bc = (uint)bVar2;
  return param_1;
}



/* ==== FUN_10008d00 @ 10008d00 ==== 
 * signature: undefined4 __cdecl FUN_10008d00(undefined4 param_1)
 * body: 10008d00-10008d37
 */

undefined4 __cdecl FUN_10008d00(undefined4 param_1)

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



/* ==== FUN_10008d60 @ 10008d60 ==== 
 * signature: undefined __stdcall FUN_10008d60(void)
 * body: 10008d60-10008d91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10008d60(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100e85a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100e87a8 = 0;
  _DAT_100e9a08 = 0;
  DAT_100e87ac = 0;
  _DAT_100e87b0 = 0;
  _DAT_100e87b4 = 0;
  _DAT_100e87b8 = 0;
  return;
}



/* ==== FUN_10008da0 @ 10008da0 ==== 
 * signature: undefined __stdcall FUN_10008da0(void)
 * body: 10008da0-10008f79
 */

void FUN_10008da0(void)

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
  
  BVar1 = GetCPInfo(DAT_100e87a8,&local_514);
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
    FUN_1000ae10(1,local_500,0x100,local_200,DAT_100e87a8,DAT_100e87ac,0);
    FUN_1000aa20(DAT_100e87ac,0x100,local_500,(LPCWSTR)0x100,local_400,0x100,DAT_100e87a8,0);
    FUN_1000aa20(DAT_100e87ac,0x200,local_500,(LPCWSTR)0x100,local_300,0x100,DAT_100e87a8,0);
    uVar2 = 0;
    puVar6 = local_200;
    do {
      if ((*puVar6 & 1) == 0) {
        if ((*puVar6 & 2) == 0) {
          (&DAT_100e86a8)[uVar2] = 0;
        }
        else {
          *(byte *)((int)&DAT_100e85a0 + uVar2 + 1) =
               *(byte *)((int)&DAT_100e85a0 + uVar2 + 1) | 0x20;
          (&DAT_100e86a8)[uVar2] = *(undefined1 *)((int)local_300 + uVar2);
        }
      }
      else {
        *(byte *)((int)&DAT_100e85a0 + uVar2 + 1) = *(byte *)((int)&DAT_100e85a0 + uVar2 + 1) | 0x10
        ;
        (&DAT_100e86a8)[uVar2] = *(undefined1 *)((int)local_400 + uVar2);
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
        (&DAT_100e86a8)[uVar2] = 0;
      }
      else {
        *(byte *)((int)&DAT_100e85a0 + uVar2 + 1) = *(byte *)((int)&DAT_100e85a0 + uVar2 + 1) | 0x20
        ;
        (&DAT_100e86a8)[uVar2] = (char)uVar2 + -0x20;
      }
    }
    else {
      *(byte *)((int)&DAT_100e85a0 + uVar2 + 1) = *(byte *)((int)&DAT_100e85a0 + uVar2 + 1) | 0x10;
      (&DAT_100e86a8)[uVar2] = (char)uVar2 + ' ';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}



/* ==== FUN_10008f80 @ 10008f80 ==== 
 * signature: undefined __stdcall FUN_10008f80(void)
 * body: 10008f80-10008f8a
 */

void FUN_10008f80(void)

{
  FUN_10008a80(-3);
  return;
}



/* ==== FUN_10008f90 @ 10008f90 ==== 
 * signature: LPSTR __stdcall FUN_10008f90(void)
 * body: 10008f90-100090e5
 */

LPSTR FUN_10008f90(void)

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
  if (DAT_100e87c4 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_100e87c4 = 2;
    }
    else {
      DAT_100e87c4 = 1;
    }
  }
  if (DAT_100e87c4 == 1) {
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
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_1000a950(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_1000a8e0(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_100e87c4 == 2) &&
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
    pCVar7 = (LPSTR)FUN_1000a950((uint)pCVar9);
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



/* ==== FUN_100090f0 @ 100090f0 ==== 
 * signature: undefined4 __stdcall FUN_100090f0(void)
 * body: 100090f0-10009126
 */

undefined4 FUN_100090f0(void)

{
  undefined **ppuVar1;
  
  DAT_100e9a04 = HeapCreate(0,0x1000,0);
  if (DAT_100e9a04 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_1000af50();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_100e9a04);
    return 0;
  }
  return 1;
}



/* ==== FUN_10009130 @ 10009130 ==== 
 * signature: undefined __stdcall FUN_10009130(void)
 * body: 10009130-10009166
 */

void FUN_10009130(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_10013458;
  do {
    if (ppuVar1[4] != (undefined *)0x0) {
      VirtualFree(ppuVar1[4],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_10013458);
  HeapDestroy(DAT_100e9a04);
  return;
}



/* ==== FUN_10009170 @ 10009170 ==== 
 * signature: undefined4 __stdcall FUN_10009170(void)
 * body: 10009170-10009177
 */

undefined4 FUN_10009170(void)

{
  return 1;
}



/* ==== FUN_10009180 @ 10009180 ==== 
 * signature: undefined __stdcall FUN_10009180(void)
 * body: 10009180-100091bc
 */

void FUN_10009180(void)

{
  if ((DAT_100e844c == 1) || ((DAT_100e844c == 0 && (DAT_100e8450 == 1)))) {
    FUN_100091c0(0xfc);
    if (DAT_100e87c8 != (code *)0x0) {
      (*DAT_100e87c8)();
    }
    FUN_100091c0(0xff);
  }
  return;
}



/* ==== FUN_100091c0 @ 100091c0 ==== 
 * signature: undefined __cdecl FUN_100091c0(int param_1)
 * body: 100091c0-10009395
 */

void __cdecl FUN_100091c0(int param_1)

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
  
  piVar2 = &DAT_10012c48;
  iVar8 = 0;
  do {
    if (param_1 == *piVar2) break;
    piVar2 = piVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (piVar2 < &DAT_10012cd8);
  if (param_1 == (&DAT_10012c48)[iVar8 * 2]) {
    if ((DAT_100e844c == 1) || ((DAT_100e844c == 0 && (DAT_100e8450 == 1)))) {
      if ((DAT_100e9a20 == 0) ||
         (hFile = *(HANDLE *)(DAT_100e9a20 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x10012c4c);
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
      pcVar7 = *(char **)(iVar8 * 8 + 0x10012c4c);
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
      FUN_1000b670(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_100093a0 @ 100093a0 ==== 
 * signature: undefined __cdecl FUN_100093a0(uint param_1)
 * body: 100093a0-10009412
 */

void __cdecl FUN_100093a0(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_10009430();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_10012cd8;
  do {
    if (param_1 == *puVar2) {
      pDVar1 = FUN_10009420();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x10012cdc);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_10012e40);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    pDVar1 = FUN_10009420();
    *pDVar1 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    pDVar1 = FUN_10009420();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_10009420();
  *pDVar1 = 0x16;
  return;
}



/* ==== FUN_10009420 @ 10009420 ==== 
 * signature: DWORD * __stdcall FUN_10009420(void)
 * body: 10009420-10009428
 */

DWORD * FUN_10009420(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10008340();
  return pDVar1 + 2;
}



/* ==== FUN_10009430 @ 10009430 ==== 
 * signature: DWORD * __stdcall FUN_10009430(void)
 * body: 10009430-10009438
 */

DWORD * FUN_10009430(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10008340();
  return pDVar1 + 3;
}



/* ==== FUN_10009440 @ 10009440 ==== 
 * signature: uint __thiscall FUN_10009440(void * this, uint param_1, uint param_2)
 * body: 10009440-1000947a
 */

uint __thiscall FUN_10009440(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_100094a0(local_8);
  FUN_10009540();
  return param_2 & param_1 | ~param_2 & uVar1;
}



/* ==== FUN_10009480 @ 10009480 ==== 
 * signature: undefined __cdecl FUN_10009480(void * param_1, uint param_2)
 * body: 10009480-10009497
 */

void __cdecl FUN_10009480(void *param_1,uint param_2)

{
  FUN_10009440(param_1,(uint)param_1,param_2 & 0xfff7ffff);
  return;
}



/* ==== FUN_100094a0 @ 100094a0 ==== 
 * signature: uint __cdecl FUN_100094a0(uint param_1)
 * body: 100094a0-10009535
 */

uint __cdecl FUN_100094a0(uint param_1)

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



/* ==== FUN_10009540 @ 10009540 ==== 
 * signature: undefined __stdcall FUN_10009540(void)
 * body: 10009540-100095ca
 */

void FUN_10009540(void)

{
  return;
}



/* ==== FUN_100095d0 @ 100095d0 ==== 
 * signature: uint __cdecl FUN_100095d0(int param_1, uint param_2)
 * body: 100095d0-10009664
 */

uint __cdecl FUN_100095d0(int param_1,uint param_2)

{
  int iVar1;
  BOOL BVar2;
  uint local_4;
  
  iVar1 = param_1;
  if (param_1 + 1U < 0x101) {
    return *(ushort *)(PTR_DAT_10012e50 + param_1 * 2) & param_2;
  }
  if ((PTR_DAT_10012e50[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1._0_2_ = (ushort)(byte)param_1;
    iVar1 = 1;
  }
  else {
    param_1._0_2_ = CONCAT11((byte)param_1,(char)((uint)param_1 >> 8));
    param_1._3_1_ = SUB41(iVar1,3);
    param_1._0_3_ = (uint3)(ushort)param_1;
    iVar1 = 2;
  }
  BVar2 = FUN_1000ae10(1,(LPCSTR)&param_1,iVar1,(LPWORD)&local_4,0,0,1);
  if (BVar2 == 0) {
    return 0;
  }
  return local_4 & 0xffff & param_2;
}



/* ==== FUN_10009670 @ 10009670 ==== 
 * signature: uint __cdecl FUN_10009670(uint param_1)
 * body: 10009670-100096f1
 */

uint __cdecl FUN_10009670(uint param_1)

{
  bool bVar1;
  
  if (DAT_100e8838 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_100e89e0);
    bVar1 = DAT_100e89dc != 0;
    if (bVar1) {
      InterlockedDecrement((LONG *)&DAT_100e89e0);
      FUN_1000a6b0(0x13);
    }
    param_1 = FUN_10009700(param_1);
    if (bVar1) {
      FUN_1000a730(0x13);
      return param_1;
    }
    InterlockedDecrement((LONG *)&DAT_100e89e0);
  }
  return param_1;
}



/* ==== FUN_10009700 @ 10009700 ==== 
 * signature: uint __cdecl FUN_10009700(uint param_1)
 * body: 10009700-100097fd
 */

uint __cdecl FUN_10009700(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_100e8838 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_10012e44 < 2) {
        uVar2 = (byte)PTR_DAT_10012e50[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_100095d0(param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_10012e50[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_1000aa20(DAT_100e8838,0x100,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0,1);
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



/* ==== FUN_10009800 @ 10009800 ==== 
 * signature: undefined4 __cdecl FUN_10009800(int param_1, int param_2)
 * body: 10009800-10009865
 */

undefined4 __cdecl FUN_10009800(int param_1,int param_2)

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



/* ==== FUN_10009870 @ 10009870 ==== 
 * signature: undefined __cdecl FUN_10009870(int param_1, int param_2)
 * body: 10009870-100098d8
 */

void __cdecl FUN_10009870(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  bVar1 = (byte)(param_2 >> 0x1f);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  iVar2 = FUN_1000b800(*(uint *)(param_1 + iVar3 * 4),
                       1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) &
                            0x1f),(uint *)(param_1 + iVar3 * 4));
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    puVar4 = (uint *)(param_1 + iVar3 * 4);
    do {
      if (iVar2 == 0) {
        return;
      }
      iVar2 = FUN_1000b800(*puVar4,1,puVar4);
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar3);
  }
  return;
}



/* ==== FUN_100098e0 @ 100098e0 ==== 
 * signature: undefined4 __cdecl FUN_100098e0(int param_1, int param_2)
 * body: 100098e0-1000997c
 */

undefined4 __cdecl FUN_100098e0(int param_1,int param_2)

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
     (iVar1 = FUN_10009800(param_1,param_2 + 1), iVar1 == 0)) {
    local_4 = FUN_10009870(param_1,param_2 + -1);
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



/* ==== FUN_10009980 @ 10009980 ==== 
 * signature: undefined __cdecl FUN_10009980(int param_1, undefined4 * param_2)
 * body: 10009980-1000999c
 */

void __cdecl FUN_10009980(int param_1,undefined4 *param_2)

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



/* ==== FUN_100099a0 @ 100099a0 ==== 
 * signature: undefined __cdecl FUN_100099a0(undefined4 * param_1)
 * body: 100099a0-100099ae
 */

void __cdecl FUN_100099a0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== FUN_100099b0 @ 100099b0 ==== 
 * signature: undefined4 __cdecl FUN_100099b0(int * param_1)
 * body: 100099b0-100099cc
 */

undefined4 __cdecl FUN_100099b0(int *param_1)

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



/* ==== FUN_100099d0 @ 100099d0 ==== 
 * signature: undefined __cdecl FUN_100099d0(uint * param_1, int param_2)
 * body: 100099d0-10009a80
 */

void __cdecl FUN_100099d0(uint *param_1,int param_2)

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



/* ==== FUN_10009a90 @ 10009a90 ==== 
 * signature: undefined4 __cdecl FUN_10009a90(ushort * param_1, uint * param_2, int * param_3)
 * body: 10009a90-10009c5e
 */

undefined4 __cdecl FUN_10009a90(ushort *param_1,uint *param_2,int *param_3)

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
    iVar2 = FUN_100099b0((int *)&local_18);
    if (iVar2 == 0) {
      FUN_100099a0(&local_18);
      uVar3 = 2;
      goto LAB_10009c11;
    }
  }
  else {
    FUN_10009980((int)local_c,&local_18);
    iVar2 = FUN_100098e0((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      FUN_100099a0(&local_18);
      iVar5 = 0;
      uVar3 = 2;
      goto LAB_10009c11;
    }
    if (iVar5 <= iVar2) {
      FUN_10009980((int)&local_18,local_c);
      FUN_100099d0(&local_18,iVar2 - iVar5);
      FUN_100098e0((int)&local_18,param_3[2]);
      FUN_100099d0(&local_18,param_3[3] + 1);
      iVar5 = 0;
      uVar3 = 2;
      goto LAB_10009c11;
    }
    if (*param_3 <= iVar5) {
      FUN_100099a0(&local_18);
      local_18 = local_18 | 0x80000000;
      FUN_100099d0(&local_18,param_3[3]);
      iVar5 = param_3[5] + *param_3;
      uVar3 = 1;
      goto LAB_10009c11;
    }
    iVar5 = param_3[5] + iVar5;
    local_18 = local_18 & 0x7fffffff;
    FUN_100099d0(&local_18,param_3[3]);
  }
  uVar3 = 0;
LAB_10009c11:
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



/* ==== FUN_10009c60 @ 10009c60 ==== 
 * signature: undefined __cdecl FUN_10009c60(ushort * param_1, uint * param_2)
 * body: 10009c60-10009c77
 */

void __cdecl FUN_10009c60(ushort *param_1,uint *param_2)

{
  FUN_10009a90(param_1,param_2,(int *)&DAT_10013060);
  return;
}



/* ==== FUN_10009c80 @ 10009c80 ==== 
 * signature: undefined __cdecl FUN_10009c80(ushort * param_1, uint * param_2)
 * body: 10009c80-10009c97
 */

void __cdecl FUN_10009c80(ushort *param_1,uint *param_2)

{
  FUN_10009a90(param_1,param_2,(int *)&DAT_10013078);
  return;
}



/* ==== FUN_10009ca0 @ 10009ca0 ==== 
 * signature: undefined __cdecl FUN_10009ca0(uint * param_1, byte * param_2)
 * body: 10009ca0-10009cd7
 */

void __cdecl FUN_10009ca0(uint *param_1,byte *param_2)

{
  ushort local_c [6];
  
  FUN_1000ba00(local_c,(int *)&param_2,param_2,0,0,0,0);
  FUN_10009c60(local_c,param_1);
  return;
}



/* ==== FUN_10009ce0 @ 10009ce0 ==== 
 * signature: undefined __cdecl FUN_10009ce0(uint * param_1, byte * param_2)
 * body: 10009ce0-10009d17
 */

void __cdecl FUN_10009ce0(uint *param_1,byte *param_2)

{
  ushort local_c [6];
  
  FUN_1000ba00(local_c,(int *)&param_2,param_2,0,0,0,0);
  FUN_10009c80(local_c,param_1);
  return;
}



/* ==== FUN_10009d20 @ 10009d20 ==== 
 * signature: undefined __cdecl FUN_10009d20(char * param_1, int param_2, int param_3)
 * body: 10009d20-10009db0
 */

void __cdecl FUN_10009d20(char *param_1,int param_2,int param_3)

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



/* ==== FUN_10009dc0 @ 10009dc0 ==== 
 * signature: int * __cdecl FUN_10009dc0(undefined4 param_1, undefined4 param_2, int * param_3, char * param_4)
 * body: 10009dc0-10009e4a
 */

int * __cdecl FUN_10009dc0(undefined4 param_1,undefined4 param_2,int *param_3,char *param_4)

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
  FUN_10009e50(&local_28,&param_1);
  iVar2 = FUN_1000c190(local_28,local_24,CONCAT22(uVar7,local_20),0x11,0,&local_1c);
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



/* ==== FUN_10009e50 @ 10009e50 ==== 
 * signature: undefined __cdecl FUN_10009e50(uint * param_1, uint * param_2)
 * body: 10009e50-10009f0d
 */

void __cdecl FUN_10009e50(uint *param_1,uint *param_2)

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



/* ==== __fptrap @ 10009f10 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 10009f10-10009f1a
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



/* ==== FUN_10009f20 @ 10009f20 ==== 
 * signature: DWORD __cdecl FUN_10009f20(uint param_1, LONG param_2, DWORD param_3)
 * body: 10009f20-10009f91
 */

DWORD __cdecl FUN_10009f20(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_100e9b20) &&
     ((*(byte *)((&DAT_100e9a20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_1000c610(param_1);
    DVar1 = FUN_10009fa0(param_1,param_2,param_3);
    FUN_1000c680(param_1);
    return DVar1;
  }
  pDVar2 = FUN_10009420();
  *pDVar2 = 9;
  pDVar2 = FUN_10009430();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_10009fa0 @ 10009fa0 ==== 
 * signature: DWORD __cdecl FUN_10009fa0(uint param_1, LONG param_2, DWORD param_3)
 * body: 10009fa0-1000a01f
 */

DWORD __cdecl FUN_10009fa0(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  uint uVar3;
  
  hFile = (HANDLE)FUN_1000c5c0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_10009420();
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
    FUN_100093a0(uVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_100e9a20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
       *(byte *)((&DAT_100e9a20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}



/* ==== FUN_1000a020 @ 1000a020 ==== 
 * signature: int __cdecl FUN_1000a020(uint param_1, char * param_2, uint param_3)
 * body: 1000a020-1000a091
 */

int __cdecl FUN_1000a020(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_100e9b20) &&
     ((*(byte *)((&DAT_100e9a20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_1000c610(param_1);
    iVar1 = FUN_1000a0a0(param_1,param_2,param_3);
    FUN_1000c680(param_1);
    return iVar1;
  }
  pDVar2 = FUN_10009420();
  *pDVar2 = 9;
  pDVar2 = FUN_10009430();
  *pDVar2 = 0;
  return -1;
}



/* ==== FUN_1000a0a0 @ 1000a0a0 ==== 
 * signature: int __cdecl FUN_1000a0a0(uint param_1, char * param_2, uint param_3)
 * body: 1000a0a0-1000a2a8
 */

int __cdecl FUN_1000a0a0(uint param_1,char *param_2,uint param_3)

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
  piVar1 = &DAT_100e9a20 + ((int)param_1 >> 5);
  iVar6 = (param_1 & 0x1f) * 0x24;
  local_408 = piVar1;
  if ((*(byte *)(iVar6 + 4 + *piVar1) & 0x20) != 0) {
    FUN_10009fa0(param_1,0,2);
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
    pDVar5 = FUN_10009420();
    *pDVar5 = 0x1c;
    pDVar5 = FUN_10009430();
    *pDVar5 = 0;
    return -1;
  }
  if (local_414 != 5) {
    FUN_100093a0(local_414);
    return -1;
  }
  pDVar5 = FUN_10009420();
  *pDVar5 = 9;
  pDVar5 = FUN_10009430();
  *pDVar5 = 5;
  return -1;
}



/* ==== FUN_1000a2b0 @ 1000a2b0 ==== 
 * signature: undefined __cdecl FUN_1000a2b0(int * param_1)
 * body: 1000a2b0-1000a30c
 */

void __cdecl FUN_1000a2b0(int *param_1)

{
  int iVar1;
  
  DAT_100e87cc = DAT_100e87cc + 1;
  iVar1 = FUN_1000a950(0x1000);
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



/* ==== FUN_1000a310 @ 1000a310 ==== 
 * signature: byte __cdecl FUN_1000a310(uint param_1)
 * body: 1000a310-1000a33a
 */

byte __cdecl FUN_1000a310(uint param_1)

{
  if (DAT_100e9b20 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_100e9a20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0x40;
}



/* ==== FUN_1000a420 @ 1000a420 ==== 
 * signature: int __cdecl FUN_1000a420(LPSTR param_1, WCHAR param_2)
 * body: 1000a420-1000a48b
 */

int __cdecl FUN_1000a420(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  bool bVar2;
  
  InterlockedIncrement((LONG *)&DAT_100e89e0);
  bVar2 = DAT_100e89dc != 0;
  if (bVar2) {
    InterlockedDecrement((LONG *)&DAT_100e89e0);
    FUN_1000a6b0(0x13);
  }
  iVar1 = FUN_1000a490(param_1,param_2);
  if (!bVar2) {
    InterlockedDecrement((LONG *)&DAT_100e89e0);
    return iVar1;
  }
  FUN_1000a730(0x13);
  return iVar1;
}



/* ==== FUN_1000a490 @ 1000a490 ==== 
 * signature: int __cdecl FUN_1000a490(LPSTR param_1, WCHAR param_2)
 * body: 1000a490-1000a501
 */

int __cdecl FUN_1000a490(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  DWORD *pDVar2;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_100e8838 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_100e8848,0x220,&param_2,1,lpMultiByteStr,DAT_10012e44,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  pDVar2 = FUN_10009420();
  *pDVar2 = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 1000a510 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000a510-1000a577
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



/* ==== __aullrem @ 1000a580 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000a580-1000a5f4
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



/* ==== FUN_1000a600 @ 1000a600 ==== 
 * signature: undefined __stdcall FUN_1000a600(void)
 * body: 1000a600-1000a62a
 */

void FUN_1000a600(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10013354);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10013344);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10013334);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10013314);
  return;
}



/* ==== FUN_1000a630 @ 1000a630 ==== 
 * signature: undefined __stdcall FUN_1000a630(void)
 * body: 1000a630-1000a6a1
 */

void FUN_1000a630(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_10013310;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_10013354)) && (ppuVar1 != &PTR_DAT_10013344)) &&
       ((ppuVar1 != &PTR_DAT_10013334 && (ppuVar1 != &PTR_DAT_10013314)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_1000a8e0(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x100133d0);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10013334);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10013344);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10013354);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10013314);
  return;
}



/* ==== FUN_1000a6b0 @ 1000a6b0 ==== 
 * signature: undefined __cdecl FUN_1000a6b0(int param_1)
 * body: 1000a6b0-1000a725
 */

void __cdecl FUN_1000a6b0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((&DAT_10013310)[param_1] == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_1000a950(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_1000a6b0(0x11);
    if ((&DAT_10013310)[param_1] == 0) {
      InitializeCriticalSection(lpCriticalSection);
      (&DAT_10013310)[param_1] = lpCriticalSection;
    }
    else {
      FUN_1000a8e0((undefined *)lpCriticalSection);
    }
    FUN_1000a730(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_10013310)[param_1]);
  return;
}



/* ==== FUN_1000a730 @ 1000a730 ==== 
 * signature: undefined __cdecl FUN_1000a730(int param_1)
 * body: 1000a730-1000a745
 */

void __cdecl FUN_1000a730(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10013310)[param_1]);
  return;
}



/* ==== FUN_1000a750 @ 1000a750 ==== 
 * signature: undefined __cdecl FUN_1000a750(uint param_1)
 * body: 1000a750-1000a785
 */

void __cdecl FUN_1000a750(uint param_1)

{
  if ((0x1001308f < param_1) && (param_1 < 0x100132f1)) {
    FUN_1000a6b0(((int)(param_1 + 0xeffecf70) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_1000a790 @ 1000a790 ==== 
 * signature: undefined __cdecl FUN_1000a790(int param_1, int param_2)
 * body: 1000a790-1000a7b7
 */

void __cdecl FUN_1000a790(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_1000a6b0(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_1000a7c0 @ 1000a7c0 ==== 
 * signature: undefined __cdecl FUN_1000a7c0(uint param_1)
 * body: 1000a7c0-1000a7f5
 */

void __cdecl FUN_1000a7c0(uint param_1)

{
  if ((0x1001308f < param_1) && (param_1 < 0x100132f1)) {
    FUN_1000a730(((int)(param_1 + 0xeffecf70) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_1000a800 @ 1000a800 ==== 
 * signature: undefined __cdecl FUN_1000a800(int param_1, int param_2)
 * body: 1000a800-1000a827
 */

void __cdecl FUN_1000a800(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_1000a730(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_1000a830 @ 1000a830 ==== 
 * signature: int * __cdecl FUN_1000a830(int param_1, int param_2)
 * body: 1000a830-1000a8da
 */

int * __cdecl FUN_1000a830(int param_1,int param_2)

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
      if (DAT_1001547c < dwBytes) {
LAB_1000a8a4:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        FUN_1000a6b0(9);
        piVar3 = FUN_1000b2b0(dwBytes >> 4);
        FUN_1000a730(9);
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
          goto LAB_1000a8a4;
        }
      }
      piVar3 = HeapAlloc(DAT_100e9a04,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_100e8890 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_1000c8d0(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_1000a8e0 @ 1000a8e0 ==== 
 * signature: undefined __cdecl FUN_1000a8e0(undefined * param_1)
 * body: 1000a8e0-1000a947
 */

void __cdecl FUN_1000a8e0(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    FUN_1000a6b0(9);
    pbVar1 = (byte *)FUN_1000b1f0(lpMem,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_1000b250(local_4,(int)param_1,pbVar1);
      FUN_1000a730(9);
      return;
    }
    FUN_1000a730(9);
    HeapFree(DAT_100e9a04,0,lpMem);
  }
  return;
}



/* ==== FUN_1000a950 @ 1000a950 ==== 
 * signature: undefined __cdecl FUN_1000a950(uint param_1)
 * body: 1000a950-1000a963
 */

void __cdecl FUN_1000a950(uint param_1)

{
  FUN_1000a970(param_1,DAT_100e8890);
  return;
}



/* ==== FUN_1000a970 @ 1000a970 ==== 
 * signature: int * __cdecl FUN_1000a970(uint param_1, int param_2)
 * body: 1000a970-1000a9b3
 */

int * __cdecl FUN_1000a970(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        piVar1 = FUN_1000a9c0(param_1);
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
      iVar2 = FUN_1000c8d0(param_1);
    } while (iVar2 != 0);
  }
  return (int *)0x0;
}



/* ==== FUN_1000a9c0 @ 1000a9c0 ==== 
 * signature: int * __cdecl FUN_1000a9c0(int param_1)
 * body: 1000a9c0-1000aa14
 */

int * __cdecl FUN_1000a9c0(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if (dwBytes <= DAT_1001547c) {
    FUN_1000a6b0(9);
    piVar1 = FUN_1000b2b0(param_1 + 0xfU >> 4);
    FUN_1000a730(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_100e9a04,0,dwBytes);
  return piVar1;
}



/* ==== FUN_1000aa20 @ 1000aa20 ==== 
 * signature: int __cdecl FUN_1000aa20(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 1000aa20-1000ac44
 */

int __cdecl
FUN_1000aa20(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_100e8850 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_100e8850 = 2;
    }
    else {
      DAT_100e8850 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_1000ac50(param_3,(int)param_4);
  }
  if (DAT_100e8850 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_100e8850 != 1) {
    return DAT_100e8850;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_100e8848;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,(int)cbMultiByte,
                              (LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_1000a950(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_1000a950(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_1000ac28;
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
      if (param_6 == 0) goto LAB_1000ab8f;
      if (param_6 < iVar2) goto LAB_1000ac28;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_1000ab8f:
      FUN_1000a8e0((undefined *)lpWideCharStr);
      FUN_1000a8e0((undefined *)param_4);
      return iVar2;
    }
  }
LAB_1000ac28:
  FUN_1000a8e0((undefined *)lpWideCharStr);
  FUN_1000a8e0((undefined *)param_4);
  return 0;
}



/* ==== FUN_1000ac50 @ 1000ac50 ==== 
 * signature: int __cdecl FUN_1000ac50(char * param_1, int param_2)
 * body: 1000ac50-1000ac7e
 */

int __cdecl FUN_1000ac50(char *param_1,int param_2)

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



/* ==== FUN_1000ac80 @ 1000ac80 ==== 
 * signature: BOOL __cdecl FUN_1000ac80(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 1000ac80-1000ae03
 */

BOOL __cdecl
FUN_1000ac80(DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int cbMultiByte;
  int *lpMultiByteStr;
  int iVar2;
  LPWORD lpCharType;
  BOOL local_4;
  
  lpCharType = (LPWORD)0x0;
  if (DAT_100e8854 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_100e8854 = 2;
    }
    else {
      DAT_100e8854 = 1;
    }
  }
  if (DAT_100e8854 != 1) {
    local_4 = DAT_100e8854;
    if (DAT_100e8854 == 2) {
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_100e8848;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_1000a830(1,cbMultiByte);
      if (lpMultiByteStr == (int *)0x0) {
        return 0;
      }
      iVar2 = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar2 != 0) &&
         (lpCharType = (LPWORD)FUN_1000a950(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_100e8838;
        }
        lpCharType[param_3] = 0xffff;
        lpCharType[param_3 + -1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,(LPCSTR)lpMultiByteStr,cbMultiByte,lpCharType);
        if ((lpCharType[param_3 + -1] == 0xffff) || (lpCharType[param_3] != 0xffff)) {
          local_4 = 0;
        }
        else {
          FUN_10005e20((undefined4 *)param_4,(undefined4 *)lpCharType,param_3 * 2);
        }
      }
      FUN_1000a8e0((undefined *)lpMultiByteStr);
      FUN_1000a8e0((undefined *)lpCharType);
    }
    return local_4;
  }
  BVar1 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar1;
}



/* ==== FUN_1000ae10 @ 1000ae10 ==== 
 * signature: BOOL __cdecl FUN_1000ae10(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 1000ae10-1000af47
 */

BOOL __cdecl
FUN_1000ae10(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_100e8858 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_100e8858 = 2;
    }
    else {
      DAT_100e8858 = 1;
    }
  }
  if (DAT_100e8858 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_100e8838;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_100e8858;
  if (DAT_100e8858 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_100e8848;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_1000a830(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_1000a8e0((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_1000a8e0((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== FUN_1000af50 @ 1000af50 ==== 
 * signature: undefined * * __stdcall FUN_1000af50(void)
 * body: 1000af50-1000b0b1
 */

undefined ** FUN_1000af50(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_10013468 == -1) {
    lpMem = &PTR_LOOP_10013458;
  }
  else {
    lpMem = HeapAlloc(DAT_100e9a04,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_10013458) {
        if (PTR_LOOP_10013458 == (undefined *)0x0) {
          PTR_LOOP_10013458 = (undefined *)&PTR_LOOP_10013458;
        }
        if (PTR_LOOP_1001345c == (undefined *)0x0) {
          PTR_LOOP_1001345c = (undefined *)&PTR_LOOP_10013458;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_10013458;
        lpMem[1] = PTR_LOOP_1001345c;
        PTR_LOOP_1001345c = (undefined *)lpMem;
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
  if (lpMem != &PTR_LOOP_10013458) {
    HeapFree(DAT_100e9a04,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_1000b0c0 @ 1000b0c0 ==== 
 * signature: undefined __cdecl FUN_1000b0c0(undefined * * param_1)
 * body: 1000b0c0-1000b11a
 */

void __cdecl FUN_1000b0c0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_10015478 == param_1) {
    PTR_LOOP_10015478 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_10013458) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_100e9a04,0,param_1);
    return;
  }
  DAT_10013468 = 0xffffffff;
  return;
}



/* ==== FUN_1000b120 @ 1000b120 ==== 
 * signature: undefined __cdecl FUN_1000b120(int param_1)
 * body: 1000b120-1000b1ec
 */

void __cdecl FUN_1000b120(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_1001345c;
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
            DAT_100e885c = DAT_100e885c + -1;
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
          FUN_1000b0c0(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_1001345c) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_1000b1f0 @ 1000b1f0 ==== 
 * signature: int __cdecl FUN_1000b1f0(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 1000b1f0-1000b248
 */

int __cdecl FUN_1000b1f0(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_10013458;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_10013458) {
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



/* ==== FUN_1000b250 @ 1000b250 ==== 
 * signature: undefined __cdecl FUN_1000b250(int param_1, int param_2, byte * param_3)
 * body: 1000b250-1000b2a2
 */

void __cdecl FUN_1000b250(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_100e885c = DAT_100e885c + 1, DAT_100e885c == 0x20)) {
    FUN_1000b120(0x10);
  }
  return;
}



/* ==== FUN_1000b2b0 @ 1000b2b0 ==== 
 * signature: int * __cdecl FUN_1000b2b0(uint param_1)
 * body: 1000b2b0-1000b4e2
 */

int * __cdecl FUN_1000b2b0(uint param_1)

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
  
  piVar11 = (int *)PTR_LOOP_10015478;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_1000b4f0(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_10015478 = (undefined *)piVar11;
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
          piVar5 = (int *)FUN_1000b4f0(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_10015478 = (undefined *)piVar11;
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
  } while (piVar11 != (int *)PTR_LOOP_10015478);
  ppuVar7 = &PTR_LOOP_10013458;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_10013458) {
      ppuVar7 = FUN_1000af50();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_10015478 = (undefined *)ppuVar7;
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
  PTR_LOOP_10015478 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_1000b4f0 @ 1000b4f0 ==== 
 * signature: int __cdecl FUN_1000b4f0(int * param_1, uint param_2, uint param_3)
 * body: 1000b4f0-1000b661
 */

int __cdecl FUN_1000b4f0(int *param_1,uint param_2,uint param_3)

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
            goto LAB_1000b63f;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_1000b646;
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
LAB_1000b63f:
            param_1[1] = 0;
          }
LAB_1000b646:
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



/* ==== FUN_1000b670 @ 1000b670 ==== 
 * signature: int __cdecl FUN_1000b670(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000b670-1000b6fe
 */

int __cdecl FUN_1000b670(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_100e8860 != (FARPROC)0x0) {
LAB_1000b6c0:
    if (DAT_100e8864 != (FARPROC)0x0) {
      iVar1 = (*DAT_100e8864)();
    }
    if ((iVar1 != 0) && (DAT_100e8868 != (FARPROC)0x0)) {
      iVar1 = (*DAT_100e8868)(iVar1);
    }
    iVar1 = (*DAT_100e8860)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100e8860 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100e8860 != (FARPROC)0x0) {
      DAT_100e8864 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_100e8868 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000b6c0;
    }
  }
  return 0;
}



/* ==== _strncpy @ 1000b700 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 1000b700-1000b7fd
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
        goto joined_r0x1000b73e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000b77b;
        goto LAB_1000b7e9;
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
joined_r0x1000b7e5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_1000b7e9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000b77b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x1000b7e5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x1000b7e5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x1000b7e5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000b73e:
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
LAB_1000b77b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_1000b800 @ 1000b800 ==== 
 * signature: undefined4 __cdecl FUN_1000b800(uint param_1, uint param_2, uint * param_3)
 * body: 1000b800-1000b822
 */

undefined4 __cdecl FUN_1000b800(uint param_1,uint param_2,uint *param_3)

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



/* ==== FUN_1000b830 @ 1000b830 ==== 
 * signature: undefined __cdecl FUN_1000b830(uint * param_1, uint * param_2)
 * body: 1000b830-1000b897
 */

void __cdecl FUN_1000b830(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1000b800(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_1000b800(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_1000b800(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_1000b800(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== FUN_1000b8a0 @ 1000b8a0 ==== 
 * signature: undefined __cdecl FUN_1000b8a0(uint * param_1)
 * body: 1000b8a0-1000b8cd
 */

void __cdecl FUN_1000b8a0(uint *param_1)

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



/* ==== FUN_1000b8d0 @ 1000b8d0 ==== 
 * signature: undefined __cdecl FUN_1000b8d0(uint * param_1)
 * body: 1000b8d0-1000b8fc
 */

void __cdecl FUN_1000b8d0(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}



/* ==== FUN_1000b900 @ 1000b900 ==== 
 * signature: undefined __cdecl FUN_1000b900(char * param_1, int param_2, uint * param_3)
 * body: 1000b900-1000b9f0
 */

void __cdecl FUN_1000b900(char *param_1,int param_2,uint *param_3)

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
      FUN_1000b8a0(puVar2);
      FUN_1000b8a0(puVar2);
      FUN_1000b830(puVar2,&local_c);
      FUN_1000b8a0(puVar2);
      local_c = (uint)*param_1;
      local_8 = 0;
      local_4 = 0;
      FUN_1000b830(puVar2,&local_c);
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
    FUN_1000b8a0(puVar2);
    sVar3 = sVar3 + -1;
    uVar1 = puVar2[2];
  }
  *(short *)((int)puVar2 + 10) = sVar3;
  return;
}



/* ==== FUN_1000ba00 @ 1000ba00 ==== 
 * signature: undefined4 __cdecl FUN_1000ba00(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 1000ba00-1000c05f
 */

undefined4 __cdecl
FUN_1000ba00(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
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
        goto LAB_1000bed2;
      }
      if (bVar10 == DAT_10012e48) {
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
        if (bVar10 != 0x30) goto switchD_1000bcc2_caseD_2c;
        iVar8 = 1;
      }
      break;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_1000bed2;
      }
      if (bVar10 == DAT_10012e48) {
        iVar8 = 4;
      }
      else {
        switch(bVar10) {
        case 0x2b:
        case 0x2d:
          goto switchD_1000bcc2_caseD_2b;
        default:
          goto switchD_1000bcc2_caseD_2c;
        case 0x30:
switchD_1000bb36_caseD_30:
          iVar8 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          goto switchD_1000bcc2_caseD_44;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_1000bed2;
      }
      if (bVar10 == DAT_10012e48) {
        iVar8 = 5;
      }
      else {
        if (bVar10 == 0x30) goto switchD_1000bb36_caseD_30;
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      break;
    case 3:
      while( true ) {
        bVar2 = true;
        if (DAT_10012e44 < 2) {
          uVar9 = (byte)PTR_DAT_10012e50[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar9 = FUN_100095d0((uint)param_3 & 0xff,4);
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
      if (bVar10 != DAT_10012e48) {
        switch(bVar10) {
        case 0x2b:
        case 0x2d:
          goto switchD_1000bcc2_caseD_2b;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          goto switchD_1000bcc2_caseD_44;
        }
switchD_1000bcc2_caseD_2c:
        iVar8 = 10;
        goto LAB_1000bed2;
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
        if (DAT_10012e44 < 2) {
          uVar9 = (byte)PTR_DAT_10012e50[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar9 = FUN_100095d0((uint)param_3 & 0xff,4);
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
switchD_1000bcc2_caseD_2b:
        bVar2 = true;
        pbVar12 = pbVar12 + -1;
        iVar8 = 0xb;
        break;
      default:
        goto switchD_1000bcc2_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
switchD_1000bcc2_caseD_44:
        bVar2 = true;
        iVar8 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_10012e44 < 2) {
        uVar9 = (byte)PTR_DAT_10012e50[(uint)bVar10 * 2] & 4;
      }
      else {
        uVar9 = FUN_100095d0((uint)bVar10,4);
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
        goto LAB_1000bed2;
      }
      if (bVar10 == 0x2b) {
LAB_1000bec6:
        iVar8 = 7;
        pbVar14 = pbVar11;
        local_50 = pbVar11;
      }
      else {
        if (bVar10 != 0x2d) goto LAB_1000bdb6;
LAB_1000beb7:
        iVar8 = 7;
        local_4c = -1;
        pbVar14 = pbVar11;
        local_50 = pbVar11;
      }
      break;
    case 7:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 9;
        goto LAB_1000bed2;
      }
LAB_1000bdb6:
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
      if (((char)bVar10 < '1') || ('9' < (char)bVar10)) goto switchD_1000bcc2_caseD_2c;
      iVar8 = 9;
LAB_1000bed2:
      pbVar12 = pbVar12 + -1;
      break;
    case 9:
      bVar3 = true;
      local_48 = 0;
      while( true ) {
        if (DAT_10012e44 < 2) {
          uVar13 = (byte)PTR_DAT_10012e50[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar13 = FUN_100095d0((uint)param_3 & 0xff,4);
        }
        if (uVar13 == 0) goto LAB_1000be3a;
        local_48 = (char)bVar10 + -0x30 + local_48 * 10;
        if (0x1450 < local_48) break;
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      local_48 = 0x1451;
LAB_1000be3a:
      while( true ) {
        if (DAT_10012e44 < 2) {
          uVar13 = (byte)PTR_DAT_10012e50[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar13 = FUN_100095d0((uint)param_3 & 0xff,4);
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
      if (param_7 == 0) goto switchD_1000bcc2_caseD_2c;
      if (bVar10 == 0x2b) goto LAB_1000bec6;
      if (bVar10 == 0x2d) goto LAB_1000beb7;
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
      goto LAB_1000bfa4;
    }
    cVar1 = local_5c[-1];
    while (cVar1 == '\0') {
      uVar13 = uVar13 - 1;
      local_60 = local_60 + 1;
      cVar1 = local_5c[-2];
      local_5c = local_5c + -1;
    }
    FUN_1000b900(local_1c,uVar13,(uint *)&local_2c);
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
        FUN_1000db90((int *)&local_2c,uVar13,param_4);
        pbVar11 = (byte *)CONCAT22(uStack_28,uStack_2a);
        param_3 = local_26;
        goto LAB_1000bfa4;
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
LAB_1000bfa4:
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



/* ==== FUN_1000c190 @ 1000c190 ==== 
 * signature: undefined4 __cdecl FUN_1000c190(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6)
 * body: 1000c190-1000c511
 */

undefined4 __cdecl
FUN_1000c190(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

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
LAB_1000c39f:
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
  FUN_1000db90((int *)&local_10,-(int)sVar10,1);
  if (0x3ffe < CONCAT11(cStack_5,local_6)) {
    sVar10 = sVar10 + 1;
    FUN_1000d8d0((int *)&local_10,(int *)&local_1c);
  }
  *psVar1 = sVar10;
  iVar9 = param_4;
  if (((param_5 & 1) != 0) && (iVar9 = param_4 + sVar10, param_4 + sVar10 < 1)) {
    *psVar1 = 0;
    goto LAB_1000c39f;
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
    FUN_1000b8a0((uint *)&local_10);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (iVar11 < 0) {
    for (uVar5 = -iVar11 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      FUN_1000b8d0((uint *)&local_10);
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
      FUN_1000b8a0((uint *)&local_10);
      FUN_1000b8a0((uint *)&local_10);
      FUN_1000b830((uint *)&local_10,&param_1);
      FUN_1000b8a0((uint *)&local_10);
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
      if (psVar1 <= psVar8) goto LAB_1000c4f6;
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
      goto LAB_1000c4f6;
    }
  }
  psVar8 = (short *)((int)psVar8 + 1);
  *param_6 = *param_6 + 1;
  *(char *)psVar8 = *(char *)psVar8 + '\x01';
LAB_1000c4f6:
  cVar4 = ((char)psVar8 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar4;
  *(undefined1 *)((int)param_6 + cVar4 + 4) = 0;
  return 1;
}



/* ==== FUN_1000c520 @ 1000c520 ==== 
 * signature: undefined FUN_1000c520(void)
 * body: 1000c520-1000c5b2
 */

undefined4 FUN_1000c520(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_100e9b20) {
    iVar1 = (&DAT_100e9a20)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_100e8450 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000c587;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000c587:
      *(undefined4 *)((&DAT_100e9a20)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_10009420();
  *pDVar2 = 9;
  pDVar2 = FUN_10009430();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000c5c0 @ 1000c5c0 ==== 
 * signature: undefined4 __cdecl FUN_1000c5c0(uint param_1)
 * body: 1000c5c0-1000c608
 */

undefined4 __cdecl FUN_1000c5c0(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_100e9b20) &&
     ((*(byte *)((&DAT_100e9a20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_100e9a20)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_10009420();
  *pDVar1 = 9;
  pDVar1 = FUN_10009430();
  *pDVar1 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000c610 @ 1000c610 ==== 
 * signature: undefined __cdecl FUN_1000c610(uint param_1)
 * body: 1000c610-1000c674
 */

void __cdecl FUN_1000c610(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0x1f) * 0x24;
  iVar1 = (&DAT_100e9a20)[(int)param_1 >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_1000a6b0(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_1000a730(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_100e9a20)[(int)param_1 >> 5] + 0xc + iVar2));
  return;
}



/* ==== FUN_1000c680 @ 1000c680 ==== 
 * signature: undefined __cdecl FUN_1000c680(uint param_1)
 * body: 1000c680-1000c6a1
 */

void __cdecl FUN_1000c680(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_100e9a20)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



/* ==== FUN_1000c8d0 @ 1000c8d0 ==== 
 * signature: undefined4 __cdecl FUN_1000c8d0(undefined4 param_1)
 * body: 1000c8d0-1000c8ef
 */

undefined4 __cdecl FUN_1000c8d0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_100e888c != (code *)0x0) {
    iVar1 = (*DAT_100e888c)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1000c8f0 @ 1000c8f0 ==== 
 * signature: undefined FUN_1000c8f0(void)
 * body: 1000c8f0-1000c99d
 */

undefined4 FUN_1000c8f0(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_100e8844 == 0) {
    PTR_PTR_10015e0c = (undefined *)&PTR_DAT_10015d60;
    FUN_1000cd20(DAT_100e8894);
    FUN_1000a8e0((undefined *)DAT_100e8894);
    DAT_100e8894 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_1000a830(1,0xac);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_1000c9a0((char *)piVar1);
  if (uVar2 != 0) {
    FUN_1000cd20(piVar1);
    FUN_1000a8e0((undefined *)piVar1);
    return 1;
  }
  PTR_PTR_10015e0c = (undefined *)piVar1;
  FUN_1000cd20(DAT_100e8894);
  FUN_1000a8e0((undefined *)DAT_100e8894);
  DAT_100e8894 = piVar1;
  return 0;
}



/* ==== FUN_1000c9a0 @ 1000c9a0 ==== 
 * signature: uint __cdecl FUN_1000c9a0(char * param_1)
 * body: 1000c9a0-1000cd10
 */

uint __cdecl FUN_1000c9a0(char *param_1)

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
  
  uVar40 = (uint)DAT_100e88ce;
  pcVar44 = (char *)(uint)DAT_100e88d0;
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  uVar1 = FUN_1000dd70(1,uVar40,0x31,param_1 + 4);
  uVar2 = FUN_1000dd70(1,uVar40,0x32,param_1 + 8);
  uVar3 = FUN_1000dd70(1,uVar40,0x33,param_1 + 0xc);
  uVar4 = FUN_1000dd70(1,uVar40,0x34,param_1 + 0x10);
  uVar5 = FUN_1000dd70(1,uVar40,0x35,param_1 + 0x14);
  uVar6 = FUN_1000dd70(1,uVar40,0x36,param_1 + 0x18);
  uVar7 = FUN_1000dd70(1,uVar40,0x37,param_1);
  uVar8 = FUN_1000dd70(1,uVar40,0x2a,param_1 + 0x20);
  uVar9 = FUN_1000dd70(1,uVar40,0x2b,param_1 + 0x24);
  uVar10 = FUN_1000dd70(1,uVar40,0x2c,param_1 + 0x28);
  uVar11 = FUN_1000dd70(1,uVar40,0x2d,param_1 + 0x2c);
  uVar12 = FUN_1000dd70(1,uVar40,0x2e,param_1 + 0x30);
  uVar13 = FUN_1000dd70(1,uVar40,0x2f,param_1 + 0x34);
  uVar14 = FUN_1000dd70(1,uVar40,0x30,param_1 + 0x1c);
  uVar15 = FUN_1000dd70(1,uVar40,0x44,param_1 + 0x38);
  uVar16 = FUN_1000dd70(1,uVar40,0x45,param_1 + 0x3c);
  uVar17 = FUN_1000dd70(1,uVar40,0x46,param_1 + 0x40);
  uVar18 = FUN_1000dd70(1,uVar40,0x47,param_1 + 0x44);
  uVar19 = FUN_1000dd70(1,uVar40,0x48,param_1 + 0x48);
  uVar20 = FUN_1000dd70(1,uVar40,0x49,param_1 + 0x4c);
  uVar21 = FUN_1000dd70(1,uVar40,0x4a,param_1 + 0x50);
  uVar22 = FUN_1000dd70(1,uVar40,0x4b,param_1 + 0x54);
  uVar23 = FUN_1000dd70(1,uVar40,0x4c,param_1 + 0x58);
  uVar24 = FUN_1000dd70(1,uVar40,0x4d,param_1 + 0x5c);
  uVar25 = FUN_1000dd70(1,uVar40,0x4e,param_1 + 0x60);
  uVar26 = FUN_1000dd70(1,uVar40,0x4f,param_1 + 100);
  uVar27 = FUN_1000dd70(1,uVar40,0x38,param_1 + 0x68);
  uVar28 = FUN_1000dd70(1,uVar40,0x39,param_1 + 0x6c);
  uVar29 = FUN_1000dd70(1,uVar40,0x3a,param_1 + 0x70);
  uVar30 = FUN_1000dd70(1,uVar40,0x3b,param_1 + 0x74);
  uVar31 = FUN_1000dd70(1,uVar40,0x3c,param_1 + 0x78);
  uVar32 = FUN_1000dd70(1,uVar40,0x3d,param_1 + 0x7c);
  uVar33 = FUN_1000dd70(1,uVar40,0x3e,param_1 + 0x80);
  uVar34 = FUN_1000dd70(1,uVar40,0x3f,param_1 + 0x84);
  uVar35 = FUN_1000dd70(1,uVar40,0x40,param_1 + 0x88);
  uVar36 = FUN_1000dd70(1,uVar40,0x41,param_1 + 0x8c);
  uVar37 = FUN_1000dd70(1,uVar40,0x42,param_1 + 0x90);
  uVar38 = FUN_1000dd70(1,uVar40,0x43,param_1 + 0x94);
  uVar39 = FUN_1000dd70(1,uVar40,0x28,param_1 + 0x98);
  uVar40 = FUN_1000dd70(1,uVar40,0x29,param_1 + 0x9c);
  uVar41 = FUN_1000dd70(1,(LCID)pcVar44,0x1f,param_1 + 0xa0);
  uVar42 = FUN_1000dd70(1,(LCID)pcVar44,0x20,param_1 + 0xa4);
  uVar43 = FUN_1000cf60(pcVar44,(int)param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



/* ==== FUN_1000cd20 @ 1000cd20 ==== 
 * signature: undefined __cdecl FUN_1000cd20(undefined4 * param_1)
 * body: 1000cd20-1000cf52
 */

void __cdecl FUN_1000cd20(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_1000a8e0((undefined *)param_1[1]);
    FUN_1000a8e0((undefined *)param_1[2]);
    FUN_1000a8e0((undefined *)param_1[3]);
    FUN_1000a8e0((undefined *)param_1[4]);
    FUN_1000a8e0((undefined *)param_1[5]);
    FUN_1000a8e0((undefined *)param_1[6]);
    FUN_1000a8e0((undefined *)*param_1);
    FUN_1000a8e0((undefined *)param_1[8]);
    FUN_1000a8e0((undefined *)param_1[9]);
    FUN_1000a8e0((undefined *)param_1[10]);
    FUN_1000a8e0((undefined *)param_1[0xb]);
    FUN_1000a8e0((undefined *)param_1[0xc]);
    FUN_1000a8e0((undefined *)param_1[0xd]);
    FUN_1000a8e0((undefined *)param_1[7]);
    FUN_1000a8e0((undefined *)param_1[0xe]);
    FUN_1000a8e0((undefined *)param_1[0xf]);
    FUN_1000a8e0((undefined *)param_1[0x10]);
    FUN_1000a8e0((undefined *)param_1[0x11]);
    FUN_1000a8e0((undefined *)param_1[0x12]);
    FUN_1000a8e0((undefined *)param_1[0x13]);
    FUN_1000a8e0((undefined *)param_1[0x14]);
    FUN_1000a8e0((undefined *)param_1[0x15]);
    FUN_1000a8e0((undefined *)param_1[0x16]);
    FUN_1000a8e0((undefined *)param_1[0x17]);
    FUN_1000a8e0((undefined *)param_1[0x18]);
    FUN_1000a8e0((undefined *)param_1[0x19]);
    FUN_1000a8e0((undefined *)param_1[0x1a]);
    FUN_1000a8e0((undefined *)param_1[0x1b]);
    FUN_1000a8e0((undefined *)param_1[0x1c]);
    FUN_1000a8e0((undefined *)param_1[0x1d]);
    FUN_1000a8e0((undefined *)param_1[0x1e]);
    FUN_1000a8e0((undefined *)param_1[0x1f]);
    FUN_1000a8e0((undefined *)param_1[0x20]);
    FUN_1000a8e0((undefined *)param_1[0x21]);
    FUN_1000a8e0((undefined *)param_1[0x22]);
    FUN_1000a8e0((undefined *)param_1[0x23]);
    FUN_1000a8e0((undefined *)param_1[0x24]);
    FUN_1000a8e0((undefined *)param_1[0x25]);
    FUN_1000a8e0((undefined *)param_1[0x26]);
    FUN_1000a8e0((undefined *)param_1[0x27]);
    FUN_1000a8e0((undefined *)param_1[0x28]);
    FUN_1000a8e0((undefined *)param_1[0x29]);
    FUN_1000a8e0((undefined *)param_1[0x2a]);
  }
  return;
}



/* ==== FUN_1000cf60 @ 1000cf60 ==== 
 * signature: uint __cdecl FUN_1000cf60(char * param_1, int param_2)
 * body: 1000cf60-1000d055
 */

uint __cdecl FUN_1000cf60(char *param_1,int param_2)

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
  uVar3 = FUN_1000dd70(0,(LCID)param_1,0x23,(char *)&local_4);
  uVar4 = FUN_1000dd70(0,(LCID)pcVar7,0x25,(char *)&local_8);
  uVar5 = FUN_1000dd70(1,(LCID)pcVar7,0x1e,(char *)&param_1);
  uVar5 = uVar3 | uVar4 | uVar5;
  if (uVar5 != 0) {
    return uVar5;
  }
  puVar6 = (undefined1 *)FUN_1000a950(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar6;
  if (local_4 == 0) {
    *puVar6 = 0x68;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_1000cffc;
    *pcVar7 = 'h';
  }
  else {
    *puVar6 = 0x48;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_1000cffc;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar6 + 2;
LAB_1000cffc:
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
  FUN_1000a8e0(param_1);
  return 0;
}



/* ==== FUN_1000d060 @ 1000d060 ==== 
 * signature: undefined FUN_1000d060(void)
 * body: 1000d060-1000d255
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000d060(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = (uint)DAT_100e88ca;
  if (DAT_100e8840 == 0) {
    FUN_1000a8e0(DAT_100e8898);
    FUN_1000a8e0(DAT_100e889c);
    FUN_1000a8e0(DAT_100e88a0);
    DAT_100e8898 = (undefined *)0x0;
    DAT_100e889c = (undefined *)0x0;
    DAT_100e88a0 = (char *)0x0;
    uVar4 = FUN_1000a950(2);
    *(undefined4 *)PTR_PTR_10015e48 = uVar4;
    if (*(undefined2 **)PTR_PTR_10015e48 == (undefined2 *)0x0) {
      return 0xffffffff;
    }
    **(undefined2 **)PTR_PTR_10015e48 = 0x2e;
    uVar4 = FUN_1000a950(2);
    *(undefined4 *)(PTR_PTR_10015e48 + 4) = uVar4;
    if (*(undefined1 **)(PTR_PTR_10015e48 + 4) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_10015e48 + 4) = 0;
    uVar4 = FUN_1000a950(2);
    *(undefined4 *)(PTR_PTR_10015e48 + 8) = uVar4;
    if (*(undefined1 **)(PTR_PTR_10015e48 + 8) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_10015e48 + 8) = 0;
  }
  else {
    iVar1 = FUN_1000dd70(1,uVar5,0xe,(char *)&DAT_100e8898);
    iVar2 = FUN_1000dd70(1,uVar5,0xf,(char *)&DAT_100e889c);
    iVar3 = FUN_1000dd70(1,uVar5,0x10,(char *)&DAT_100e88a0);
    FUN_1000d4a0(DAT_100e88a0);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_1000a8e0(DAT_100e8898);
      FUN_1000a8e0(DAT_100e889c);
      FUN_1000a8e0(DAT_100e88a0);
      DAT_100e8898 = (undefined *)0x0;
      DAT_100e889c = (undefined *)0x0;
      DAT_100e88a0 = (char *)0x0;
      return 0xffffffff;
    }
    if (*(undefined **)PTR_PTR_10015e48 != &DAT_10015e10) {
      FUN_1000a8e0(*(undefined **)PTR_PTR_10015e48);
      FUN_1000a8e0(*(undefined **)(PTR_PTR_10015e48 + 4));
      FUN_1000a8e0(*(undefined **)(PTR_PTR_10015e48 + 8));
    }
    *(undefined **)PTR_PTR_10015e48 = DAT_100e8898;
    *(undefined **)(PTR_PTR_10015e48 + 4) = DAT_100e889c;
    *(char **)(PTR_PTR_10015e48 + 8) = DAT_100e88a0;
  }
  _DAT_10012e4c = 1;
  DAT_10012e48 = **(undefined1 **)PTR_PTR_10015e48;
  return 0;
}



/* ==== FUN_1000d260 @ 1000d260 ==== 
 * signature: undefined FUN_1000d260(void)
 * body: 1000d260-1000d34e
 */

undefined4 FUN_1000d260(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_100e883c == 0) {
    PTR_DAT_10015e18 = *(undefined **)PTR_PTR_10015e48;
    PTR_DAT_10015e1c = *(undefined **)(PTR_PTR_10015e48 + 4);
    PTR_DAT_10015e20 = *(undefined **)(PTR_PTR_10015e48 + 8);
    PTR_PTR_10015e48 = (undefined *)&PTR_DAT_10015e18;
    FUN_1000d4e0((int)DAT_100e88a4);
    FUN_1000a8e0((undefined *)DAT_100e88a4);
    DAT_100e88a4 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_1000a830(1,0x30);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_1000d350((int)piVar1);
  if (uVar2 != 0) {
    FUN_1000d4e0((int)piVar1);
    FUN_1000a8e0((undefined *)piVar1);
    return 1;
  }
  *piVar1 = *(int *)PTR_PTR_10015e48;
  piVar1[1] = *(int *)(PTR_PTR_10015e48 + 4);
  piVar1[2] = *(int *)(PTR_PTR_10015e48 + 8);
  PTR_PTR_10015e48 = (undefined *)piVar1;
  FUN_1000d4e0((int)DAT_100e88a4);
  FUN_1000a8e0((undefined *)DAT_100e88a4);
  DAT_100e88a4 = piVar1;
  return 0;
}



/* ==== FUN_1000d350 @ 1000d350 ==== 
 * signature: uint __cdecl FUN_1000d350(int param_1)
 * body: 1000d350-1000d49a
 */

uint __cdecl FUN_1000d350(int param_1)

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
  
  uVar15 = (uint)DAT_100e88c4;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_1000dd70(1,uVar15,0x15,(char *)(param_1 + 0xc));
  uVar2 = FUN_1000dd70(1,uVar15,0x14,(char *)(param_1 + 0x10));
  uVar3 = FUN_1000dd70(1,uVar15,0x16,(char *)(param_1 + 0x14));
  uVar4 = FUN_1000dd70(1,uVar15,0x17,(char *)(param_1 + 0x18));
  uVar5 = FUN_1000dd70(1,uVar15,0x18,(char *)(param_1 + 0x1c));
  FUN_1000d4a0(*(char **)(param_1 + 0x1c));
  uVar6 = FUN_1000dd70(1,uVar15,0x50,(char *)(param_1 + 0x20));
  uVar7 = FUN_1000dd70(1,uVar15,0x51,(char *)(param_1 + 0x24));
  uVar8 = FUN_1000dd70(0,uVar15,0x1a,(char *)(param_1 + 0x28));
  uVar9 = FUN_1000dd70(0,uVar15,0x19,(char *)(param_1 + 0x29));
  uVar10 = FUN_1000dd70(0,uVar15,0x54,(char *)(param_1 + 0x2a));
  uVar11 = FUN_1000dd70(0,uVar15,0x55,(char *)(param_1 + 0x2b));
  uVar12 = FUN_1000dd70(0,uVar15,0x56,(char *)(param_1 + 0x2c));
  uVar13 = FUN_1000dd70(0,uVar15,0x57,(char *)(param_1 + 0x2d));
  uVar14 = FUN_1000dd70(0,uVar15,0x52,(char *)(param_1 + 0x2e));
  uVar15 = FUN_1000dd70(0,uVar15,0x53,(char *)(param_1 + 0x2f));
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_1000d4a0 @ 1000d4a0 ==== 
 * signature: undefined __cdecl FUN_1000d4a0(char * param_1)
 * body: 1000d4a0-1000d4d2
 */

void __cdecl FUN_1000d4a0(char *param_1)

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
      if (cVar2 != ';') goto LAB_1000d4b6;
      do {
        *pcVar3 = pcVar3[1];
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
    }
    else {
      *param_1 = cVar2 + -0x30;
LAB_1000d4b6:
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_1000d4e0 @ 1000d4e0 ==== 
 * signature: undefined __cdecl FUN_1000d4e0(int param_1)
 * body: 1000d4e0-1000d545
 */

void __cdecl FUN_1000d4e0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_100e8908)) {
    FUN_1000a8e0(*(undefined **)(param_1 + 0xc));
    FUN_1000a8e0(*(undefined **)(param_1 + 0x10));
    FUN_1000a8e0(*(undefined **)(param_1 + 0x14));
    FUN_1000a8e0(*(undefined **)(param_1 + 0x18));
    FUN_1000a8e0(*(undefined **)(param_1 + 0x1c));
    FUN_1000a8e0(*(undefined **)(param_1 + 0x20));
    FUN_1000a8e0(*(undefined **)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_1000d550 @ 1000d550 ==== 
 * signature: undefined FUN_1000d550(void)
 * body: 1000d550-1000d80a
 */

undefined4 FUN_1000d550(void)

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
  if (DAT_100e8838 == 0) {
    PTR_DAT_10012e50 = &DAT_10012e5a;
    PTR_DAT_10012e54 = &DAT_10012e5a;
    FUN_1000a8e0((undefined *)DAT_100e88a8);
    FUN_1000a8e0((undefined *)DAT_100e88ac);
    DAT_100e88a8 = (undefined2 *)0x0;
    DAT_100e88ac = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_100e8848 != 0) ||
     (iVar4 = FUN_1000dd70(0,(uint)DAT_100e88bc,0xb,(char *)&DAT_100e8848), iVar4 == 0)) {
    puStack_18 = (undefined2 *)FUN_1000a950(0x202);
    puStack_1c = (undefined2 *)FUN_1000a950(0x202);
    pCVar11 = (LPCSTR)FUN_1000a950(0x101);
    pWVar10 = (LPCWSTR)FUN_1000a950(0x202);
    if ((puStack_18 != (undefined2 *)0x0) &&
       (((puStack_1c != (undefined2 *)0x0 && (pCVar11 != (LPCSTR)0x0)) && (pWVar10 != (LPCWSTR)0x0))
       )) {
      iVar4 = 0;
      do {
        pCVar11[iVar4] = (CHAR)iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x100);
      BVar5 = GetCPInfo(DAT_100e8848,&_Stack_14);
      if ((BVar5 != 0) && (_Stack_14.MaxCharSize < 3)) {
        DAT_10012e44 = _Stack_14.MaxCharSize & 0xffff;
        if ((1 < DAT_10012e44) && (_Stack_14.LeadByte[0] != '\0')) {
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
        BVar5 = FUN_1000ae10(1,pCVar11,0x100,pWVar2,0,0,0);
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
          BVar5 = FUN_1000ac80(1,pWVar10,0x100,pWVar3,0,0);
          if (BVar5 != 0) {
            *puStack_1c = 0;
            if ((1 < (int)DAT_10012e44) && (_Stack_14.LeadByte[0] != '\0')) {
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
            PTR_DAT_10012e50 = (undefined *)pWVar2;
            PTR_DAT_10012e54 = (undefined *)pWVar3;
            if (DAT_100e88a8 != (undefined2 *)0x0) {
              FUN_1000a8e0((undefined *)DAT_100e88a8);
            }
            DAT_100e88a8 = puStack_18;
            if (DAT_100e88ac != (undefined2 *)0x0) {
              FUN_1000a8e0((undefined *)DAT_100e88ac);
            }
            DAT_100e88ac = puStack_1c;
            FUN_1000a8e0(pCVar11);
            FUN_1000a8e0((undefined *)pWVar10);
            return 0;
          }
        }
      }
    }
  }
  FUN_1000a8e0((undefined *)puStack_18);
  FUN_1000a8e0((undefined *)puStack_1c);
  FUN_1000a8e0(pCVar11);
  FUN_1000a8e0((undefined *)pWVar10);
  return 1;
}



/* ==== _strcspn @ 1000d810 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 1000d810-1000d84d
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



/* ==== _strncmp @ 1000d850 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 1000d850-1000d887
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



/* ==== _strpbrk @ 1000d890 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 1000d890-1000d8c9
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



/* ==== FUN_1000d8d0 @ 1000d8d0 ==== 
 * signature: undefined __cdecl FUN_1000d8d0(int * param_1, int * param_2)
 * body: 1000d8d0-1000db87
 */

void __cdecl FUN_1000d8d0(int *param_1,int *param_2)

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
        iVar2 = FUN_1000b800(*(uint *)(local_20 + -2),(uint)*puVar8 * (uint)*puVar7,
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
    FUN_1000b8a0((uint *)&local_c);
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
        FUN_1000b8d0((uint *)&local_c);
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



/* ==== FUN_1000db90 @ 1000db90 ==== 
 * signature: undefined __cdecl FUN_1000db90(int * param_1, uint param_2, int param_3)
 * body: 1000db90-1000dc19
 */

void __cdecl FUN_1000db90(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined2 local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined *local_4;
  
  ppuVar3 = &PTR_s_November_10015df0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      ppuVar3 = (undefined **)0x10015f50;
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
        FUN_1000d8d0(param_1,(int *)ppuVar2);
      }
    }
  }
  return;
}



/* ==== FUN_1000dd70 @ 1000dd70 ==== 
 * signature: undefined4 __cdecl FUN_1000dd70(int param_1, LCID param_2, LCTYPE param_3, char * param_4)
 * body: 1000dd70-1000df1b
 */

undefined4 __cdecl FUN_1000dd70(int param_1,LCID param_2,LCTYPE param_3,char *param_4)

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
    iVar5 = FUN_1000e240(param_2,param_3,(LPWSTR)&DAT_100e8900,4,0);
    if (iVar5 != 0) {
      pbVar6 = &DAT_100e8900;
      *param_4 = '\0';
      while( true ) {
        bVar1 = *pbVar6;
        if (DAT_10012e44 < 2) {
          uVar3 = (byte)PTR_DAT_10012e50[(uint)bVar1 * 2] & 4;
        }
        else {
          uVar3 = FUN_100095d0((uint)bVar1,4);
        }
        if (uVar3 == 0) break;
        pbVar6 = pbVar6 + 2;
        *param_4 = *param_4 * '\n' + bVar1 + -0x30;
        if (0x100e8907 < (int)pbVar6) {
          return 0;
        }
      }
      return 0;
    }
    return 0xffffffff;
  }
  _Source = local_80;
  bVar2 = false;
  uVar3 = FUN_1000e370(param_2,param_3,local_80,0x80,0);
  if (uVar3 == 0) {
    DVar4 = GetLastError();
    if (((DVar4 != 0x7a) || (uVar3 = FUN_1000e370(param_2,param_3,(LPSTR)0x0,0,0), uVar3 == 0)) ||
       (_Source = (LPSTR)FUN_1000a950(uVar3), _Source == (LPSTR)0x0)) goto LAB_1000de20;
    bVar2 = true;
    uVar3 = FUN_1000e370(param_2,param_3,_Source,uVar3,0);
    if (uVar3 == 0) goto LAB_1000de20;
  }
  _Dest = (char *)FUN_1000a950(uVar3);
  *(char **)param_4 = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,_Source,uVar3);
    if (!bVar2) {
      return 0;
    }
    FUN_1000a8e0(_Source);
    return 0;
  }
LAB_1000de20:
  if (!bVar2) {
    return 0xffffffff;
  }
  FUN_1000a8e0(_Source);
  return 0xffffffff;
}



/* ==== FUN_1000df20 @ 1000df20 ==== 
 * signature: uint __cdecl FUN_1000df20(byte * param_1, byte * param_2)
 * body: 1000df20-1000dfef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_1000df20(byte *param_1,byte *param_2)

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
  
  iVar2 = _DAT_100e89e0;
  if (DAT_100e8838 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1000df6e;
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
LAB_1000df6e:
    uVar7 = (uint)cVar6;
  }
  else {
    LOCK();
    _DAT_100e89e0 = _DAT_100e89e0 + 1;
    UNLOCK();
    bVar1 = 0 < DAT_100e89dc;
    if (bVar1) {
      LOCK();
      UNLOCK();
      _DAT_100e89e0 = iVar2;
      FUN_1000a6b0(0x13);
    }
    uVar9 = (uint)bVar1;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1000dfcf;
        bVar5 = *param_2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar5);
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar4);
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      uVar8 = FUN_10009700(uVar8);
      uVar7 = FUN_10009700(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_1000dfcf:
    if (uVar9 == 0) {
      LOCK();
      _DAT_100e89e0 = _DAT_100e89e0 + -1;
      UNLOCK();
    }
    else {
      FUN_1000a730(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_1000dff0 @ 1000dff0 ==== 
 * signature: undefined4 __cdecl FUN_1000dff0(byte * param_1, char * param_2, int param_3)
 * body: 1000dff0-1000e0f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000dff0(byte *param_1,char *param_2,int param_3)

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
  
  iVar2 = _DAT_100e89e0;
  uVar6 = 0;
  if (param_3 != 0) {
    if (DAT_100e8838 == 0) {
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
        if (bVar3 != (byte)uVar4) goto LAB_1000e04f;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      uVar6 = 0;
      bVar3 = (byte)(uVar4 >> 8);
      bVar8 = bVar3 < (byte)uVar4;
      if (bVar3 != (byte)uVar4) {
LAB_1000e04f:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
    }
    else {
      LOCK();
      _DAT_100e89e0 = _DAT_100e89e0 + 1;
      UNLOCK();
      bVar8 = 0 < DAT_100e89dc;
      if (bVar8) {
        LOCK();
        UNLOCK();
        _DAT_100e89e0 = iVar2;
        FUN_1000a6b0(0x13);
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
        uVar7 = FUN_10009700(uVar7);
        uVar5 = FUN_10009700(uVar5);
        bVar8 = uVar5 < uVar7;
        if (uVar5 != uVar7) goto LAB_1000e0c5;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      uVar6 = 0;
      bVar8 = uVar5 < uVar7;
      if (uVar5 != uVar7) {
LAB_1000e0c5:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
      if (uVar9 == 0) {
        LOCK();
        _DAT_100e89e0 = _DAT_100e89e0 + -1;
        UNLOCK();
      }
      else {
        FUN_1000a730(0x13);
      }
    }
  }
  return uVar6;
}



/* ==== FUN_1000e240 @ 1000e240 ==== 
 * signature: int __cdecl FUN_1000e240(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 1000e240-1000e36f
 */

int __cdecl FUN_1000e240(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  uint cchData;
  LPSTR lpLCData;
  
  if (DAT_100e89cc == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_100e89cc = 2;
    }
    else {
      DAT_100e89cc = 1;
    }
  }
  if (DAT_100e89cc == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_100e89cc != 2) {
    return DAT_100e89cc;
  }
  if (param_5 == 0) {
    param_5 = DAT_100e8848;
  }
  cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
  if (cchData != 0) {
    lpLCData = (LPSTR)FUN_1000a950(cchData);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,cchData);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
        if (iVar1 != 0) {
          FUN_1000a8e0(lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
        if (iVar1 != 0) {
          FUN_1000a8e0(lpLCData);
          return iVar1;
        }
      }
    }
    FUN_1000a8e0(lpLCData);
    return 0;
  }
  return 0;
}



/* ==== FUN_1000e370 @ 1000e370 ==== 
 * signature: int __cdecl FUN_1000e370(LCID param_1, LCTYPE param_2, LPSTR param_3, int param_4, UINT param_5)
 * body: 1000e370-1000e4ae
 */

int __cdecl FUN_1000e370(LCID param_1,LCTYPE param_2,LPSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  LPWSTR lpLCData;
  
  if (DAT_100e89d0 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_100e89d0 = 2;
    }
    else {
      DAT_100e89d0 = 1;
    }
  }
  if (DAT_100e89d0 == 2) {
    iVar1 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_100e89d0 != 1) {
    return DAT_100e89d0;
  }
  if (param_5 == 0) {
    param_5 = DAT_100e8848;
  }
  iVar1 = GetLocaleInfoW(param_1,param_2,(LPWSTR)0x0,0);
  if (iVar1 != 0) {
    lpLCData = (LPWSTR)FUN_1000a950(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW(param_1,param_2,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_1000a8e0((undefined *)lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,param_3,param_4,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_1000a8e0((undefined *)lpLCData);
          return iVar1;
        }
      }
    }
    FUN_1000a8e0((undefined *)lpLCData);
    return 0;
  }
  return 0;
}



/* ==== FUN_1000e4b0 @ 1000e4b0 ==== 
 * signature: undefined FUN_1000e4b0(void)
 * body: 1000e4b0-1000e4e3
 */

longlong FUN_1000e4b0(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}


