/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 10011820 FUN_10011820 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10011820(void)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (_DAT_100232e0 == 0) {
    _DAT_100232e0 = 0x200;
  }
  else if (_DAT_100232e0 < 0x14) {
    _DAT_100232e0 = 0x14;
  }
  _DAT_100222dc = FUN_100120a0(_DAT_100232e0,4);
  if (_DAT_100222dc == (int *)0x0) {
    _DAT_100232e0 = 0x14;
    _DAT_100222dc = FUN_100120a0(0x14,4);
    if (_DAT_100222dc == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar1 = &PTR_DAT_1001c840;
  do {
    *(undefined ***)((int)_DAT_100222dc + iVar3) = ppuVar1;
    ppuVar1 = ppuVar1 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar1 < 0x1001cac0);
  uVar2 = 0;
  puVar4 = (undefined4 *)0x1001c850;
  do {
    iVar3 = *(int *)((&DAT_10023300)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar2 = uVar2 + 1;
  } while ((int)puVar4 < 0x1001c8b0);
  return;
}



/* 10013ec0 FUN_10013ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10013ec0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  FUN_10011f20(2);
  iVar3 = 3;
  if (3 < _DAT_100232e0) {
    do {
      iVar1 = *(int *)(_DAT_100222dc + iVar3 * 4);
      if (iVar1 != 0) {
        if (((*(byte *)(iVar1 + 0xc) & 0x83) != 0) && (iVar1 = func_0x100156e0(iVar1), iVar1 != -1))
        {
          iVar2 = iVar2 + 1;
        }
        if (0x13 < iVar3) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(_DAT_100222dc + iVar3 * 4) + 0x20));
          FUN_10012150(*(undefined **)(_DAT_100222dc + iVar3 * 4));
          *(undefined4 *)(_DAT_100222dc + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < _DAT_100232e0);
  }
  FUN_10011fa0(2);
  return iVar2;
}



/* 10013f60 FUN_10013f60 */

int FUN_10013f60(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x10013fa0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x4000) != 0) {
    iVar1 = func_0x10015790(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* 10013fa0 FUN_10013fa0 */

undefined4 FUN_10013fa0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_10011500(param_1[4],(char *)param_1[2],uVar4);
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



/* 10014010 FUN_10014010 */

void FUN_10014010(void)

{
  func_0x10014020(1);
  return;
}



/* 10014020 FUN_10014020 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10014020(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iVar3 = 0;
  iStack_4 = 0;
  iVar2 = 0;
  FUN_10011f20(2);
  if (0 < _DAT_100232e0) {
    do {
      iVar1 = *(int *)(_DAT_100222dc + iVar3 * 4);
      if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xc) & 0x83) != 0)) {
        FUN_10012000(iVar3,iVar1);
        iVar1 = *(int *)(_DAT_100222dc + iVar3 * 4);
        if ((*(uint *)(iVar1 + 0xc) & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_10013f60(iVar1);
            if (iVar1 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((*(uint *)(iVar1 + 0xc) & 2) != 0)) &&
                  (iVar1 = FUN_10013f60(iVar1), iVar1 == -1)) {
            iVar2 = -1;
          }
        }
        FUN_10012070(iVar3,*(int *)(_DAT_100222dc + iVar3 * 4));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < _DAT_100232e0);
  }
  FUN_10011fa0(2);
  if (param_1 != 1) {
    iStack_4 = iVar2;
  }
  return iStack_4;
}



/* 100156e0 FUN_100156e0 */

undefined4 FUN_100156e0(uint param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 0xffffffff;
  }
  FUN_10011fc0(param_1);
  uVar1 = func_0x10015720(param_1);
  FUN_10012030(param_1);
  return uVar1;
}



/* 10015720 FUN_10015720 */

undefined4 FUN_10015720(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x83) != 0) {
    uVar2 = FUN_10013fa0(param_1);
    func_0x10015cc0(param_1);
    iVar1 = func_0x10015bc0(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 0xffffffff;
    }
    if (*(undefined **)(param_1 + 0x1c) != (undefined *)0x0) {
      FUN_10012150(*(undefined **)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return uVar2;
}



/* 10015790 FUN_10015790 */

undefined4 FUN_10015790(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_10023400 <= param_1) {
LAB_1001581c:
    pDVar3 = FUN_10013d10();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_10023300)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_1001581c;
  FUN_10013e20(param_1);
  if ((*(byte *)((&DAT_10023300)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_10013dd0(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_1001580d;
    pDVar3 = FUN_10013d20();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_10013d10();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_1001580d:
  FUN_10013e90(param_1);
  return uVar5;
}



/* 10015bc0 FUN_10015bc0 */

undefined4 FUN_10015bc0(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_10023400) &&
     ((*(byte *)((&DAT_10023300)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10013e20(param_1);
    uVar1 = func_0x10015c30(param_1);
    FUN_10013e90(param_1);
    return uVar1;
  }
  pDVar2 = FUN_10013d10();
  *pDVar2 = 9;
  pDVar2 = FUN_10013d20();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* 10015cc0 FUN_10015cc0 */

void FUN_10015cc0(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_10012150((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


