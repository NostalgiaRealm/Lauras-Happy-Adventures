/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 1000a340 FUN_1000a340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000a340(void)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (_DAT_100e9a00 == 0) {
    _DAT_100e9a00 = 0x200;
  }
  else if (_DAT_100e9a00 < 0x14) {
    _DAT_100e9a00 = 0x14;
  }
  _DAT_100e89e4 = FUN_1000a830(_DAT_100e9a00,4);
  if (_DAT_100e89e4 == (int *)0x0) {
    _DAT_100e9a00 = 0x14;
    _DAT_100e89e4 = FUN_1000a830(0x14,4);
    if (_DAT_100e89e4 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar1 = &PTR_DAT_10013090;
  do {
    *(undefined ***)((int)_DAT_100e89e4 + iVar3) = ppuVar1;
    ppuVar1 = ppuVar1 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar1 < 0x10013310);
  uVar2 = 0;
  puVar4 = (undefined4 *)0x100130a0;
  do {
    iVar3 = *(int *)((&DAT_100e9a20)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar2 = uVar2 + 1;
  } while ((int)puVar4 < 0x10013100);
  return;
}



/* 1000c6b0 FUN_1000c6b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1000c6b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  FUN_1000a6b0(2);
  iVar3 = 3;
  if (3 < _DAT_100e9a00) {
    do {
      iVar1 = *(int *)(_DAT_100e89e4 + iVar3 * 4);
      if (iVar1 != 0) {
        if (((*(byte *)(iVar1 + 0xc) & 0x83) != 0) && (iVar1 = func_0x1000dc20(iVar1), iVar1 != -1))
        {
          iVar2 = iVar2 + 1;
        }
        if (0x13 < iVar3) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(_DAT_100e89e4 + iVar3 * 4) + 0x20));
          FUN_1000a8e0(*(undefined **)(_DAT_100e89e4 + iVar3 * 4));
          *(undefined4 *)(_DAT_100e89e4 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < _DAT_100e9a00);
  }
  FUN_1000a730(2);
  return iVar2;
}



/* 1000c750 FUN_1000c750 */

int FUN_1000c750(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x1000c790(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x4000) != 0) {
    iVar1 = func_0x1000dcd0(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* 1000c790 FUN_1000c790 */

undefined4 FUN_1000c790(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_1000a020(param_1[4],(char *)param_1[2],uVar4);
      uVar1 = param_1[3];
      if (uVar2 == uVar4) {
        if ((uVar1 & 0x80) != 0) {
          param_1[1] = 0;
          param_1[3] = uVar1 & 0xfffffffd;
          *param_1 = param_1[2];
          return 0;
        }
      }
      else {
        uVar3 = 0xffffffff;
        param_1[3] = uVar1 | 0x20;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar3;
}



/* 1000c800 FUN_1000c800 */

void FUN_1000c800(void)

{
  func_0x1000c810(1);
  return;
}



/* 1000c810 FUN_1000c810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1000c810(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iVar3 = 0;
  iStack_4 = 0;
  iVar2 = 0;
  FUN_1000a6b0(2);
  if (0 < _DAT_100e9a00) {
    do {
      iVar1 = *(int *)(_DAT_100e89e4 + iVar3 * 4);
      if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xc) & 0x83) != 0)) {
        FUN_1000a790(iVar3,iVar1);
        iVar1 = *(int *)(_DAT_100e89e4 + iVar3 * 4);
        if ((*(uint *)(iVar1 + 0xc) & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_1000c750(iVar1);
            if (iVar1 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((*(uint *)(iVar1 + 0xc) & 2) != 0)) &&
                  (iVar1 = FUN_1000c750(iVar1), iVar1 == -1)) {
            iVar2 = -1;
          }
        }
        FUN_1000a800(iVar3,*(int *)(_DAT_100e89e4 + iVar3 * 4));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < _DAT_100e9a00);
  }
  FUN_1000a730(2);
  if (param_1 != 1) {
    iStack_4 = iVar2;
  }
  return iStack_4;
}



/* 1000dc20 FUN_1000dc20 */

undefined4 FUN_1000dc20(uint param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 0xffffffff;
  }
  FUN_1000a750(param_1);
  uVar1 = func_0x1000dc60(param_1);
  FUN_1000a7c0(param_1);
  return uVar1;
}



/* 1000dc60 FUN_1000dc60 */

undefined4 FUN_1000dc60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x83) != 0) {
    uVar2 = FUN_1000c790(param_1);
    func_0x1000e200(param_1);
    iVar1 = func_0x1000e100(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 0xffffffff;
    }
    if (*(undefined **)(param_1 + 0x1c) != (undefined *)0x0) {
      FUN_1000a8e0(*(undefined **)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return uVar2;
}



/* 1000dcd0 FUN_1000dcd0 */

undefined4 FUN_1000dcd0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_100e9b20 <= param_1) {
LAB_1000dd5c:
    pDVar3 = FUN_10009420();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_100e9a20)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_1000dd5c;
  FUN_1000c610(param_1);
  if ((*(byte *)((&DAT_100e9a20)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_1000c5c0(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_1000dd4d;
    pDVar3 = FUN_10009430();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_10009420();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_1000dd4d:
  FUN_1000c680(param_1);
  return uVar5;
}



/* 1000e100 FUN_1000e100 */

undefined4 FUN_1000e100(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_100e9b20) &&
     ((*(byte *)((&DAT_100e9a20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_1000c610(param_1);
    uVar1 = func_0x1000e170(param_1);
    FUN_1000c680(param_1);
    return uVar1;
  }
  pDVar2 = FUN_10009420();
  *pDVar2 = 9;
  pDVar2 = FUN_10009430();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* 1000e200 FUN_1000e200 */

void FUN_1000e200(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_1000a8e0((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


