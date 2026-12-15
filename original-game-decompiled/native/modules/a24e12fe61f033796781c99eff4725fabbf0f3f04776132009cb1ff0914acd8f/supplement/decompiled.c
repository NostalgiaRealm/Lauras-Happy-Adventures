/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 004017c0 FUN_004017c0 */

int FUN_004017c0(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = func_0x00401890(0);
    return iVar1;
  }
  iVar1 = FUN_00401810(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_00404160(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* 00401880 FUN_00401880 */

void FUN_00401880(void)

{
  func_0x00401890(1);
  return;
}



/* 00401890 FUN_00401890 */

int FUN_00401890(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0;
  iVar3 = 0;
  if (0 < DAT_0040ab40) {
    do {
      iVar1 = *(int *)(DAT_00409b34 + iVar3 * 4);
      if ((iVar1 != 0) && ((*(uint *)(iVar1 + 0xc) & 0x83) != 0)) {
        if (param_1 == 1) {
          iVar1 = FUN_004017c0(iVar1);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        else if ((param_1 == 0) && ((*(uint *)(iVar1 + 0xc) & 2) != 0)) {
          iVar1 = FUN_004017c0(iVar1);
          if (iVar1 == -1) {
            iVar4 = -1;
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0040ab40);
  }
  if (param_1 != 1) {
    iVar2 = iVar4;
  }
  return iVar2;
}



/* 004041c0 FUN_004041c0 */

void FUN_004041c0(void)

{
  uint uVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_0040ab40 == 0) {
    DAT_0040ab40 = 0x200;
  }
  else if (DAT_0040ab40 < 0x14) {
    DAT_0040ab40 = 0x14;
  }
  DAT_00409b34 = FUN_00404cd0(DAT_0040ab40,4);
  if (DAT_00409b34 == (int *)0x0) {
    DAT_0040ab40 = 0x14;
    DAT_00409b34 = FUN_00404cd0(0x14,4);
    if (DAT_00409b34 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_004094d0;
  do {
    *(undefined ***)((int)DAT_00409b34 + iVar3) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar2 < 0x409750);
  uVar1 = 0;
  puVar4 = (undefined4 *)0x4094e0;
  do {
    iVar3 = *(int *)((&DAT_0040ab60)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar1 = uVar1 + 1;
  } while ((int)puVar4 < 0x409540);
  return;
}



/* 00404d70 FUN_00404d70 */

int FUN_00404d70(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 3;
  iVar4 = 0;
  if (3 < DAT_0040ab40) {
    do {
      piVar1 = *(int **)(DAT_00409b34 + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_004010d0(piVar1), iVar2 != -1)) {
          iVar4 = iVar4 + 1;
        }
        if (0x13 < iVar3) {
          FUN_00401650(*(undefined **)(DAT_00409b34 + iVar3 * 4));
          *(undefined4 *)(DAT_00409b34 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0040ab40);
  }
  return iVar4;
}


