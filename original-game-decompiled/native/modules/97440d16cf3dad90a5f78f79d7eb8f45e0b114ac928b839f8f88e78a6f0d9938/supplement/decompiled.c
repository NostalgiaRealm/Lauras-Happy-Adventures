/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 1000d050 FUN_1000d050 */

void FUN_1000d050(void)

{
  FUN_1000d060(0,1,1);
  return;
}



/* 1000d160 FUN_1000d160 */

LONG FUN_1000d160(undefined4 param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  
  pDVar4 = FUN_1000cdd0();
  piVar5 = (int *)func_0x1000d370(param_1,pDVar4[0x14]);
  if ((piVar5 == (int *)0x0) || (pcVar1 = (code *)piVar5[2], pcVar1 == (code *)0x0)) {
    LVar6 = UnhandledExceptionFilter(param_2);
    return LVar6;
  }
  if (pcVar1 == (code *)0x5) {
    piVar5[2] = 0;
    return 1;
  }
  if (pcVar1 == (code *)0x1) {
    return -1;
  }
  DVar2 = pDVar4[0x15];
  pDVar4[0x15] = (DWORD)param_2;
  if (piVar5[1] != 8) {
    piVar5[2] = 0;
    (*pcVar1)(piVar5[1]);
    pDVar4[0x15] = DVar2;
    return -1;
  }
  if (DAT_10021c68 < DAT_10021c6c + DAT_10021c68) {
    iVar8 = DAT_10021c68 * 0xc;
    iVar7 = DAT_10021c68;
    do {
      iVar7 = iVar7 + 1;
      *(undefined4 *)(pDVar4[0x14] + 8 + iVar8) = 0;
      iVar8 = iVar8 + 0xc;
    } while (iVar7 < DAT_10021c6c + DAT_10021c68);
  }
  iVar7 = *piVar5;
  DVar3 = pDVar4[0x16];
  if (iVar7 == -0x3fffff72) {
    pDVar4[0x16] = 0x83;
    (*pcVar1)(8,pDVar4[0x16]);
    pDVar4[0x16] = DVar3;
    pDVar4[0x15] = DVar2;
    return -1;
  }
  if (iVar7 == -0x3fffff70) {
    pDVar4[0x16] = 0x81;
    (*pcVar1)(8,pDVar4[0x16]);
    pDVar4[0x16] = DVar3;
    pDVar4[0x15] = DVar2;
    return -1;
  }
  if (iVar7 != -0x3fffff6f) {
    if (iVar7 == -0x3fffff6d) {
      pDVar4[0x16] = 0x85;
      (*pcVar1)(8,pDVar4[0x16]);
      pDVar4[0x16] = DVar3;
      pDVar4[0x15] = DVar2;
      return -1;
    }
    if (iVar7 != -0x3fffff73) {
      if (iVar7 != -0x3fffff71) {
        if (iVar7 == -0x3fffff6e) {
          pDVar4[0x16] = 0x8a;
        }
        (*pcVar1)(8,pDVar4[0x16]);
        pDVar4[0x16] = DVar3;
        pDVar4[0x15] = DVar2;
        return -1;
      }
      pDVar4[0x16] = 0x86;
      (*pcVar1)(8,pDVar4[0x16]);
      pDVar4[0x16] = DVar3;
      pDVar4[0x15] = DVar2;
      return -1;
    }
    pDVar4[0x16] = 0x82;
    (*pcVar1)(8,pDVar4[0x16]);
    pDVar4[0x16] = DVar3;
    pDVar4[0x15] = DVar2;
    return -1;
  }
  pDVar4[0x16] = 0x84;
  (*pcVar1)(8,pDVar4[0x16]);
  pDVar4[0x16] = DVar3;
  pDVar4[0x15] = DVar2;
  return -1;
}



/* 1000d370 FUN_1000d370 */

int * FUN_1000d370(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  if (*param_2 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (param_2 + DAT_10021c74 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((param_2 + DAT_10021c74 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* 1000e090 FUN_1000e090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000e090(void)

{
  return -(uint)(_DAT_10028a48 != 0) & DAT_10026230;
}



/* 1000e6d0 FUN_1000e6d0 */

undefined4 FUN_1000e6d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_10021db0;
  do {
    if (param_1 == *piVar1) break;
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar1 < &DAT_10021e40);
  if (param_1 == (&DAT_10021db0)[iVar2 * 2]) {
    return *(undefined4 *)(iVar2 * 8 + 0x10021db4);
  }
  return 0;
}



/* 1000e700 FUN_1000e700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000e700(double param_1,double param_2,double *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1._4_4_;
  iVar5 = param_1._0_4_;
  if (param_1 < _DAT_1001c5f0) {
    param_1 = -param_1;
  }
  if ((param_2._4_4_ == 0x7ff00000) && (param_2._0_4_ == 0)) {
    if (_DAT_1001c5f8 < param_1) {
      *(undefined4 *)param_3 = DAT_10024560;
      *(undefined4 *)((int)param_3 + 4) = DAT_10024564;
      return 0;
    }
    if (param_1 < _DAT_1001c5f8) {
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)((int)param_3 + 4) = 0;
      return 0;
    }
  }
  else {
    if ((param_2._4_4_ != -0x100000) || (param_2._0_4_ != 0)) {
      if ((iVar4 == 0x7ff00000) && (iVar5 == 0)) {
        if (_DAT_1001c5f0 < param_2) {
          *(undefined4 *)param_3 = DAT_10024560;
          *(undefined4 *)((int)param_3 + 4) = DAT_10024564;
          return 0;
        }
        bVar1 = param_2 < _DAT_1001c5f0;
        *(undefined4 *)param_3 = 0;
        if (bVar1) {
          *(undefined4 *)((int)param_3 + 4) = 0;
          return 0;
        }
      }
      else {
        if (iVar4 != -0x100000) {
          return 0;
        }
        if (iVar5 != 0) {
          return 0;
        }
        iVar5 = func_0x1000e930(param_2._0_4_,param_2._4_4_);
        uVar3 = _DAT_10024584;
        uVar2 = DAT_10024564;
        if (_DAT_1001c5f0 < param_2) {
          if (iVar5 == 1) {
            *param_3 = -(double)CONCAT44(DAT_10024564,DAT_10024560);
            return 0;
          }
          *(undefined4 *)param_3 = DAT_10024560;
          *(undefined4 *)((int)param_3 + 4) = uVar2;
          return 0;
        }
        if (param_2 < _DAT_1001c5f0) {
          if (iVar5 == 1) {
            *(undefined4 *)param_3 = _DAT_10024580;
            *(undefined4 *)((int)param_3 + 4) = uVar3;
            return 0;
          }
          *(undefined4 *)param_3 = 0;
          *(undefined4 *)((int)param_3 + 4) = 0;
          return 0;
        }
        *(undefined4 *)param_3 = 0;
      }
      *(undefined4 *)((int)param_3 + 4) = 0x3ff00000;
      return 0;
    }
    if (_DAT_1001c5f8 < param_1) {
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)((int)param_3 + 4) = 0;
      return 0;
    }
    if (param_1 < _DAT_1001c5f8) {
      *(undefined4 *)param_3 = DAT_10024560;
      *(undefined4 *)((int)param_3 + 4) = DAT_10024564;
      return 0;
    }
  }
  *(undefined4 *)param_3 = _DAT_10024568;
  *(undefined4 *)((int)param_3 + 4) = _DAT_1002456c;
  return 1;
}



/* 1000e930 FUN_1000e930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000e930(double param_1)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = func_0x10012ce0(param_1._0_4_,param_1._4_4_);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = FUN_100127d0(param_1);
    if ((double)fVar2 == param_1) {
      param_1 = param_1 / _DAT_1001c600;
      fVar2 = FUN_100127d0(param_1);
      if (fVar2 == (float10)param_1) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}



/* 1000f910 FUN_1000f910 */

void FUN_1000f910(void)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  piVar3 = (int *)func_0x10013db0();
  iVar1 = *piVar3;
  __setdefaultprecision();
  if ((iVar1 != 0) && (puVar2 = *(uint **)(iVar1 + 4), (*puVar2 & 0x10008) != 0)) {
    puVar2[8] = 0;
    puVar2[9] = 0xffff;
  }
  return;
}



/* 10010c30 FUN_10010c30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10010c30(void)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (_DAT_10028a40 == 0) {
    _DAT_10028a40 = 0x200;
  }
  else if (_DAT_10028a40 < 0x14) {
    _DAT_10028a40 = 0x14;
  }
  _DAT_10027a28 = FUN_1000cf20(_DAT_10028a40,4);
  if (_DAT_10027a28 == (int *)0x0) {
    _DAT_10028a40 = 0x14;
    _DAT_10027a28 = FUN_1000cf20(0x14,4);
    if (_DAT_10027a28 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar1 = &PTR_DAT_100221f0;
  do {
    *(undefined ***)((int)_DAT_10027a28 + iVar3) = ppuVar1;
    ppuVar1 = ppuVar1 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar1 < 0x10022470);
  uVar2 = 0;
  puVar4 = (undefined4 *)0x10022200;
  do {
    iVar3 = *(int *)((&DAT_10028a60)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar2 = uVar2 + 1;
  } while ((int)puVar4 < 0x10022260);
  return;
}



/* 10011140 FUN_10011140 */

undefined4 FUN_10011140(void)

{
  return DAT_10024554;
}



/* 10011150 FUN_10011150 */

undefined4 FUN_10011150(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0xfU & 0xfffffff0;
  if (uVar1 < 0x781) {
    DAT_10024554 = uVar1;
    return 1;
  }
  return 0;
}



/* 10011b30 FUN_10011b30 */

undefined4 FUN_10011b30(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_10010fa0(9);
  uVar1 = DAT_100262bc;
  DAT_100262bc = param_1;
  FUN_10011020(9);
  return uVar1;
}



/* 10011b60 FUN_10011b60 */

undefined4 FUN_10011b60(void)

{
  return DAT_100262bc;
}



/* 10011c60 FUN_10011c60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_10011c60(LCID param_1,uint param_2,LPCWSTR param_3,char *param_4,LPWSTR param_5,
                 size_t param_6,UINT param_7)

{
  int iVar1;
  uint uVar2;
  LPCSTR lpMultiByteStr;
  uint cchDest;
  
  if (_DAT_100262e4 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      _DAT_100262e4 = 2;
    }
    else {
      _DAT_100262e4 = 1;
    }
  }
  iVar1 = (int)param_4;
  if (0 < (int)param_4) {
    iVar1 = func_0x10011e70(param_3,param_4);
  }
  if (_DAT_100262e4 == 1) {
    uVar2 = LCMapStringW(param_1,param_2,param_3,iVar1,param_5,param_6);
    return uVar2;
  }
  if (_DAT_100262e4 != 2) {
    return _DAT_100262e4;
  }
  param_4 = (char *)0x0;
  if (param_7 == 0) {
    param_7 = DAT_100262e0;
  }
  uVar2 = WideCharToMultiByte(param_7,0x220,param_3,iVar1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if (uVar2 == 0) {
    return 0;
  }
  lpMultiByteStr = (LPCSTR)FUN_10011b90(uVar2);
  if (lpMultiByteStr == (LPCSTR)0x0) {
    return 0;
  }
  iVar1 = WideCharToMultiByte(param_7,0x220,param_3,iVar1,lpMultiByteStr,uVar2,(LPCSTR)0x0,
                              (LPBOOL)0x0);
  if ((((iVar1 != 0) &&
       (cchDest = LCMapStringA(param_1,param_2,lpMultiByteStr,uVar2,(LPSTR)0x0,0), cchDest != 0)) &&
      (param_4 = (char *)FUN_10011b90(cchDest), param_4 != (char *)0x0)) &&
     (iVar1 = LCMapStringA(param_1,param_2,lpMultiByteStr,uVar2,param_4,cchDest), iVar1 != 0)) {
    if ((param_2 & 0x400) == 0) {
      if (param_6 == 0) {
        cchDest = MultiByteToWideChar(param_7,1,param_4,cchDest,(LPWSTR)0x0,0);
      }
      else {
        cchDest = MultiByteToWideChar(param_7,1,param_4,cchDest,param_5,param_6);
      }
      if (cchDest == 0) goto LAB_10011e4a;
    }
    else if (param_6 != 0) {
      if ((int)cchDest <= (int)param_6) {
        param_6 = cchDest;
      }
      _strncpy((char *)param_5,param_4,param_6);
    }
    FUN_1000ccb0(lpMultiByteStr);
    FUN_1000ccb0(param_4);
    return cchDest;
  }
LAB_10011e4a:
  FUN_1000ccb0(lpMultiByteStr);
  FUN_1000ccb0(param_4);
  return 0;
}



/* 10011e70 FUN_10011e70 */

int FUN_10011e70(short *param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  
  iVar2 = param_2;
  psVar1 = param_1;
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    if (*psVar1 == 0) goto LAB_10011e99;
    psVar1 = psVar1 + 1;
  }
  if (*psVar1 != 0) {
    return param_2;
  }
LAB_10011e99:
  return (int)psVar1 - (int)param_1 >> 1;
}



/* 10012870 FUN_10012870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_10012870(uint param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  int iStack_4;
  
  uVar2 = FUN_10013800();
  if ((param_2._2_2_ & 0x7ff0) != 0x7ff0) {
    if ((double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) == _DAT_1001c660) {
      fVar4 = FUN_10012e50(4,0x25,param_1,param_2,SUB84(-_DAT_10024560,0),
                           (int)((ulonglong)-_DAT_10024560 >> 0x20),uVar2);
      return fVar4;
    }
    FUN_100126c0(param_1,param_2,&iStack_4);
    FUN_10013800();
    return (float10)(iStack_4 + -1);
  }
  iVar3 = FUN_10012660(param_1,param_2);
  if (0 < iVar3) {
    if (iVar3 < 3) {
      FUN_10013800();
      return (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
    }
    if (iVar3 == 3) {
      fVar4 = (float10)func_0x10012d80(0x25,param_1,param_2,uVar2);
      return fVar4;
    }
  }
  dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) - _DAT_1001c658;
  fVar4 = FUN_10012e50(8,0x25,param_1,param_2,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),uVar2);
  return fVar4;
}



/* 10012990 FUN_10012990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_10012990(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined2 param_5)

{
  double dVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  undefined4 uStack_14;
  uint uStack_c;
  undefined2 uStack_8;
  ushort uStack_6;
  
  uVar5 = FUN_10013800();
  uVar4 = param_1;
  uVar2 = CONCAT22(param_2._2_2_,(undefined2)param_2);
  uVar3 = CONCAT22(param_4._2_2_,(undefined2)param_4);
  if (((param_2._2_2_ & 0x7ff0) == 0x7ff0) || ((param_4._2_2_ & 0x7ff0) == 0x7ff0)) {
    if ((((param_2._2_2_ & 0x7ff8) == 0x7ff0) && (((uVar2 & 0x7ffff) != 0 || (param_1 != 0)))) ||
       (((param_4._2_2_ & 0x7ff8) == 0x7ff0 &&
        (((uVar3 & 0x7ffff) != 0 || (CONCAT22(param_3._2_2_,(undefined2)param_3) != 0)))))) {
      dVar1 = (double)CONCAT26(param_4._2_2_,
                               CONCAT24((undefined2)param_4,
                                        CONCAT22(param_3._2_2_,(undefined2)param_3))) +
              (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
      fVar7 = FUN_10012f10(8,0x26,param_1,uVar2,CONCAT22(param_3._2_2_,(undefined2)param_3),uVar3,
                           SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),uVar5);
      return fVar7;
    }
    if (((param_2._2_2_ & 0x7ff8) == 0x7ff8) || ((param_4._2_2_ & 0x7ff8) == 0x7ff8)) {
      fVar7 = FUN_10012dd0(0x26,param_1,uVar2,CONCAT22(param_3._2_2_,(undefined2)param_3),uVar3);
      return fVar7;
    }
  }
  if ((double)CONCAT26(param_4._2_2_,
                       CONCAT24((undefined2)param_4,CONCAT22(param_3._2_2_,(undefined2)param_3))) ==
      (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))) {
    FUN_10013800();
    return (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  if ((double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) == _DAT_1001c660) {
    uStack_c = 1;
    if ((double)CONCAT26(param_4._2_2_,
                         CONCAT24((undefined2)param_4,CONCAT22(param_3._2_2_,(undefined2)param_3)))
        <= (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))) {
      uVar6 = 0x80000000;
      uStack_8 = 0;
      uStack_6 = 0x8000;
    }
    else {
      uVar6 = 0;
      uStack_8 = 0;
      uStack_6 = 0;
    }
  }
  else {
    uVar6 = CONCAT22(uStack_6,uStack_8);
  }
  if (((_DAT_1001c660 < (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))) &&
      ((double)CONCAT26(param_4._2_2_,
                        CONCAT24((undefined2)param_4,CONCAT22(param_3._2_2_,(undefined2)param_3))) <
       (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)))) ||
     (((double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) < _DAT_1001c660 &&
      ((double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) <
       (double)CONCAT26(param_4._2_2_,
                        CONCAT24((undefined2)param_4,CONCAT22(param_3._2_2_,(undefined2)param_3)))))
     )) {
    uStack_c = param_1 - 1;
    uStack_8 = (undefined2)param_2;
    uStack_6 = param_2._2_2_;
    uVar6 = uVar2;
    if (param_1 != 0) goto LAB_10012b6e;
    uVar6 = uVar2 - 1;
  }
  else {
    if ((((double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) <= _DAT_1001c660) ||
        ((double)CONCAT26(param_4._2_2_,
                          CONCAT24((undefined2)param_4,CONCAT22(param_3._2_2_,(undefined2)param_3)))
         <= (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)))) &&
       ((_DAT_1001c660 <= (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) ||
        ((double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) <=
         (double)CONCAT26(param_4._2_2_,
                          CONCAT24((undefined2)param_4,CONCAT22(param_3._2_2_,(undefined2)param_3)))
        )))) goto LAB_10012b6e;
    uStack_c = param_1 + 1;
    uStack_8 = (undefined2)param_2;
    uStack_6 = param_2._2_2_;
    uVar6 = uVar2;
    if (uStack_c != 0) goto LAB_10012b6e;
    uVar6 = uVar2 + 1;
  }
  uStack_8 = (undefined2)uVar6;
  uStack_6 = (ushort)(uVar6 >> 0x10);
LAB_10012b6e:
  if (((uStack_6 & 0x7ff0) == 0) && (((uVar6 & 0xfffff) != 0 || (uStack_c != 0)))) {
    fVar7 = FUN_100126c0(uStack_c,uVar6,(int *)&param_1);
    uStack_14 = SUB84((double)fVar7,0);
    fVar7 = FUN_10012590(uStack_14,(int)((ulonglong)(double)fVar7 >> 0x20),(short)param_1 + 0x600);
    uStack_c = SUB84((double)fVar7,0);
    fVar7 = FUN_10012f10(0x12,0x26,uVar4,uVar2,CONCAT22(param_3._2_2_,(undefined2)param_3),uVar3,
                         uStack_c,(int)((ulonglong)(double)fVar7 >> 0x20),uVar5);
    return fVar7;
  }
  if (((uVar6 != 0x7ff00000) || (uStack_c != 0)) && ((uVar6 != 0xfff00000 || (uStack_c != 0)))) {
    FUN_10013800();
    return (float10)(double)CONCAT26(uStack_6,CONCAT24(uStack_8,uStack_c));
  }
  fVar7 = FUN_100126c0(uStack_c,uVar6,(int *)&param_1);
  uStack_14 = SUB84((double)fVar7,0);
  fVar7 = FUN_10012590(uStack_14,(int)((ulonglong)(double)fVar7 >> 0x20),(short)param_1 + -0x600);
  uStack_c = SUB84((double)fVar7,0);
  fVar7 = FUN_10012f10(0x11,0x26,uVar4,uVar2,CONCAT22(param_3._2_2_,(undefined2)param_3),uVar3,
                       uStack_c,(int)((ulonglong)(double)fVar7 >> 0x20),uVar5);
  return fVar7;
}



/* 10012c90 FUN_10012c90 */

bool FUN_10012c90(undefined4 param_1,undefined8 param_2)

{
  return (param_2._2_4_ & 0x7ff0) != 0x7ff0;
}



/* 10012ce0 FUN_10012ce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10012ce0(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2._2_2_ & 0x7ff0) != 0x7ff0) {
    if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
      return (-(uint)((param_2 & 0x80000000) != 0) & 0xffffff90) + 0x80;
    }
    if ((double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) == _DAT_1001c660) {
      return (-(uint)((param_2 & 0x80000000) != 0) & 0xffffffe0) + 0x40;
    }
    return (-(uint)((param_2 & 0x80000000) != 0) & 0xffffff08) + 0x100;
  }
  iVar1 = FUN_10012660(param_1,param_2);
  if (iVar1 == 1) {
    return 0x200;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 1;
    }
    return 2;
  }
  return 4;
}



/* 10012d80 FUN_10012d80 */

float10 FUN_10012d80(int param_1,undefined4 param_2,undefined4 param_3)

{
  DWORD *pDVar1;
  float10 fVar2;
  
  if (DAT_10024660 == 0) {
    fVar2 = FUN_10013670(1,param_1);
    return fVar2;
  }
  pDVar1 = FUN_1000cc90();
  *pDVar1 = 0x21;
  FUN_10013800();
  return (float10)(double)CONCAT44(param_3,param_2);
}



/* 10013da0 FUN_10013da0 */

DWORD * FUN_10013da0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_1000cdd0();
  return pDVar1 + 0x16;
}



/* 10013db0 FUN_10013db0 */

DWORD * FUN_10013db0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_1000cdd0();
  return pDVar1 + 0x15;
}



/* 10013dc0 FUN_10013dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10013dc0(int param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  undefined **ppuVar10;
  byte *pbVar11;
  size_t sVar12;
  char *pcVar13;
  undefined4 *puVar14;
  bool bVar15;
  int iStack_90;
  int iStack_88;
  byte abStack_84 [132];
  
  iVar9 = 0;
  if ((param_1 < 0) || (5 < param_1)) {
    return 0;
  }
  FUN_10010fa0(0x13);
  DAT_10027a20 = DAT_10027a20 + 1;
  while (_DAT_10027a24 != 0) {
    Sleep(1);
  }
  if (param_1 != 0) {
    if (param_2 == (char *)0x0) {
      uVar4 = *(undefined4 *)(&DAT_10024694 + param_1 * 0xc);
    }
    else {
      uVar4 = func_0x10014090(param_1,param_2);
    }
    goto LAB_10014059;
  }
  bVar3 = true;
  iStack_90 = 0;
  if (param_2 != (char *)0x0) {
    if (((*param_2 == 'L') && (param_2[1] == 'C')) && (param_2[2] == '_')) {
      pcVar5 = _strpbrk(param_2,"=;");
      while (((pcVar5 != (char *)0x0 && (sVar12 = (int)pcVar5 - (int)param_2, sVar12 != 0)) &&
             (*pcVar5 != ';'))) {
        iStack_88 = 1;
        ppuVar10 = &PTR_s_LC_COLLATE_1002469c;
        do {
          iVar9 = _strncmp(*ppuVar10,param_2,sVar12);
          if (iVar9 == 0) {
            uVar8 = 0xffffffff;
            pcVar13 = *ppuVar10;
            do {
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar13 + 1;
            } while (cVar1 != '\0');
            if (sVar12 == ~uVar8 - 1) break;
          }
          ppuVar10 = ppuVar10 + 3;
          iStack_88 = iStack_88 + 1;
        } while ((int)ppuVar10 < 0x100246cd);
        pcVar5 = pcVar5 + 1;
        sVar12 = _strcspn(pcVar5,";");
        if ((sVar12 == 0) && (*pcVar5 != ';')) break;
        if (iStack_88 < 6) {
          _strncpy((char *)abStack_84,pcVar5,sVar12);
          abStack_84[sVar12] = 0;
          iVar9 = func_0x10014090(iStack_88,abStack_84);
          if (iVar9 != 0) {
            iStack_90 = iStack_90 + 1;
          }
        }
        if ((pcVar5[sVar12] == '\0') || (param_2 = pcVar5 + sVar12 + 1, pcVar5[sVar12 + 1] == '\0'))
        goto LAB_10014046;
        pcVar5 = _strpbrk(param_2,"=;");
      }
      FUN_10011020(0x13);
      DAT_10027a20 = DAT_10027a20 + -1;
      return 0;
    }
    iVar6 = func_0x10014310(param_2,abStack_84,0,0,0);
    uVar4 = 0;
    if (iVar6 == 0) goto LAB_10014059;
    puVar14 = (undefined4 *)&DAT_10024694;
    do {
      if (puVar14 != (undefined4 *)&DAT_10024694) {
        pbVar11 = (byte *)*puVar14;
        pbVar7 = abStack_84;
        do {
          bVar2 = *pbVar7;
          bVar15 = bVar2 < *pbVar11;
          if (bVar2 != *pbVar11) {
LAB_10013feb:
            iVar6 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
            goto LAB_10013ff0;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar7[1];
          bVar15 = bVar2 < pbVar11[1];
          if (bVar2 != pbVar11[1]) goto LAB_10013feb;
          pbVar7 = pbVar7 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar2 != 0);
        iVar6 = 0;
LAB_10013ff0:
        if ((iVar6 == 0) || (iVar6 = func_0x10014090(iVar9,abStack_84), iVar6 != 0)) {
          iStack_90 = iStack_90 + 1;
        }
        else {
          bVar3 = false;
        }
      }
      puVar14 = puVar14 + 3;
      iVar9 = iVar9 + 1;
    } while ((int)puVar14 < 0x100246d1);
    if (bVar3) {
      uVar4 = func_0x100141f0();
      FUN_1000ccb0(_DAT_10024694);
      _DAT_10024694 = (undefined *)0x0;
      goto LAB_10014059;
    }
LAB_10014046:
    if (iStack_90 == 0) {
      uVar4 = 0;
      goto LAB_10014059;
    }
  }
  uVar4 = func_0x100141f0();
LAB_10014059:
  FUN_10011020(0x13);
  DAT_10027a20 = DAT_10027a20 + -1;
  return uVar4;
}



/* 10014090 FUN_10014090 */

undefined4 FUN_10014090(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  uint uStack_90;
  undefined2 uStack_8c;
  undefined4 uStack_88;
  char acStack_84 [132];
  
  iVar5 = func_0x10014310(param_2,acStack_84,&uStack_90,&uStack_88,param_1);
  if (iVar5 == 0) {
    return 0;
  }
  uVar8 = 0xffffffff;
  pcVar6 = acStack_84;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar6 = (char *)FUN_10011b90(~uVar8);
  uVar4 = DAT_100262e0;
  if (pcVar6 == (char *)0x0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(&DAT_100262c8 + param_1 * 4);
  iVar5 = param_1 * 0xc;
  puVar3 = *(undefined **)(&DAT_10024694 + iVar5);
  uVar8 = 0xffffffff;
  pcVar10 = acStack_84;
  do {
    pcVar11 = pcVar10;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar10 = pcVar11 + -uVar8;
  pcVar11 = pcVar6;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar11 = pcVar11 + 1;
  }
  *(char **)(&DAT_10024694 + iVar5) = pcVar6;
  *(uint *)(&DAT_100262c8 + param_1 * 4) = uStack_90 & 0xffff;
  *(uint *)(param_1 * 6 + 0x10026340) = uStack_90;
  *(undefined2 *)(param_1 * 6 + 0x10026344) = uStack_8c;
  if (param_1 == 2) {
    DAT_100262e0 = uStack_88;
  }
  iVar7 = (*(code *)(&PTR_FUN_10024698)[param_1 * 3])();
  if (iVar7 != 0) {
    *(undefined **)(&DAT_10024694 + iVar5) = puVar3;
    FUN_1000ccb0(pcVar6);
    *(undefined4 *)(&DAT_100262c8 + param_1 * 4) = uVar2;
    DAT_100262e0 = uVar4;
    return 0;
  }
  if (puVar3 != &DAT_10024688) {
    FUN_1000ccb0(puVar3);
  }
  return *(undefined4 *)(&DAT_10024694 + iVar5);
}



/* 100141f0 FUN_100141f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_100141f0(void)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined **ppuVar11;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  bool bVar15;
  
  bVar5 = true;
  if (_DAT_10024694 == (char *)0x0) {
    _DAT_10024694 = (char *)FUN_10011b90(0x351);
  }
  *_DAT_10024694 = '\0';
  func_0x10014520(_DAT_10024694,3,PTR_s_LC_COLLATE_1002469c,&UNK_1001c770,PTR_DAT_100246a0);
  ppuVar11 = &PTR_DAT_100246a0;
  do {
    uVar8 = 0xffffffff;
    pcVar7 = ";";
    do {
      pcVar14 = pcVar7;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar7 + 1;
      cVar3 = *pcVar7;
      pcVar7 = pcVar14;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    iVar9 = -1;
    pcVar7 = _DAT_10024694;
    do {
      pcVar13 = pcVar7;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar13 = pcVar7 + 1;
      cVar3 = *pcVar7;
      pcVar7 = pcVar13;
    } while (cVar3 != '\0');
    pcVar7 = pcVar14 + -uVar8;
    pcVar14 = pcVar13 + -1;
    for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar14 = pcVar14 + 1;
    }
    pbVar12 = ppuVar11[3];
    pbVar6 = *ppuVar11;
    do {
      bVar4 = *pbVar6;
      bVar15 = bVar4 < *pbVar12;
      if (bVar4 != *pbVar12) {
LAB_100142a0:
        iVar9 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
        goto LAB_100142a5;
      }
      if (bVar4 == 0) break;
      bVar4 = pbVar6[1];
      bVar15 = bVar4 < pbVar12[1];
      if (bVar4 != pbVar12[1]) goto LAB_100142a0;
      pbVar6 = pbVar6 + 2;
      pbVar12 = pbVar12 + 2;
    } while (bVar4 != 0);
    iVar9 = 0;
LAB_100142a5:
    if (iVar9 != 0) {
      bVar5 = false;
    }
    ppuVar1 = ppuVar11 + 3;
    ppuVar2 = ppuVar11 + 2;
    ppuVar11 = ppuVar11 + 3;
    func_0x10014520(_DAT_10024694,3,*ppuVar2,&UNK_1001c770,*ppuVar1);
    if (0x100246cf < (int)ppuVar11) {
      pcVar7 = _DAT_10024694;
      if (bVar5) {
        FUN_1000ccb0(_DAT_10024694);
        _DAT_10024694 = (char *)0x0;
        pcVar7 = PTR_DAT_100246ac;
      }
      return pcVar7;
    }
  } while( true );
}



/* 10014310 FUN_10014310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_10014310(byte *param_1,char *param_2,undefined4 *param_3,uint *param_4)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  bool bVar10;
  undefined1 auStack_88 [136];
  
  if (param_1 == (byte *)0x0) {
    return (char *)0x0;
  }
  if ((*param_1 == 0x43) && (param_1[1] == 0)) {
    *param_2 = 'C';
    param_2[1] = '\0';
    if (param_3 != (undefined4 *)0x0) {
      *(undefined2 *)param_3 = 0;
      *(undefined2 *)((int)param_3 + 2) = 0;
      *(undefined2 *)(param_3 + 1) = 0;
    }
    pcVar5 = param_2;
    if (param_4 != (uint *)0x0) {
      *param_4 = 0;
      return param_2;
    }
  }
  else {
    pbVar3 = (byte *)0x10024760;
    pbVar8 = param_1;
    do {
      bVar2 = *pbVar3;
      bVar10 = bVar2 < *pbVar8;
      if (bVar2 != *pbVar8) {
LAB_100143ad:
        iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_100143b2;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar3[1];
      bVar10 = bVar2 < pbVar8[1];
      if (bVar2 != pbVar8[1]) goto LAB_100143ad;
      pbVar3 = pbVar3 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar2 != 0);
    iVar4 = 0;
LAB_100143b2:
    if (iVar4 != 0) {
      pbVar3 = (byte *)0x100246d8;
      pbVar8 = param_1;
      do {
        bVar2 = *pbVar3;
        bVar10 = bVar2 < *pbVar8;
        if (bVar2 != *pbVar8) {
LAB_100143e5:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_100143ea;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar3[1];
        bVar10 = bVar2 < pbVar8[1];
        if (bVar2 != pbVar8[1]) goto LAB_100143e5;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar2 != 0);
      iVar4 = 0;
LAB_100143ea:
      if (iVar4 != 0) {
        iVar4 = func_0x10014570(auStack_88,param_1);
        if (iVar4 != 0) {
          return (char *)0x0;
        }
        iVar4 = func_0x10016db0(auStack_88,&DAT_10026314,auStack_88);
        if (iVar4 == 0) {
          return (char *)0x0;
        }
        _DAT_1002631c = _DAT_10026318 & 0xffff;
        func_0x10014680(0x10024760,auStack_88);
        if (*param_1 == 0) {
          uVar6 = 0xffffffff;
          pcVar5 = (char *)0x10024760;
          do {
            pcVar9 = pcVar5;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar9 = pcVar5 + 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar9;
          } while (cVar1 != '\0');
          uVar6 = ~uVar6;
          pbVar8 = (byte *)(pcVar9 + -uVar6);
          pbVar3 = (byte *)0x100246d8;
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pbVar3 = *(undefined4 *)pbVar8;
            pbVar8 = pbVar8 + 4;
            pbVar3 = pbVar3 + 4;
          }
        }
        else {
          uVar6 = 0xffffffff;
          do {
            pbVar8 = param_1;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pbVar8 = param_1 + 1;
            bVar2 = *param_1;
            param_1 = pbVar8;
          } while (bVar2 != 0);
          uVar6 = ~uVar6;
          pbVar8 = pbVar8 + -uVar6;
          pbVar3 = (byte *)0x100246d8;
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pbVar3 = *(undefined4 *)pbVar8;
            pbVar8 = pbVar8 + 4;
            pbVar3 = pbVar3 + 4;
          }
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar3 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          pbVar3 = pbVar3 + 1;
        }
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = _DAT_10026314;
      *(undefined2 *)(param_3 + 1) = _DAT_10026318;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = _DAT_1002631c;
    }
    uVar6 = 0xffffffff;
    pcVar5 = (char *)0x10024760;
    do {
      pcVar9 = pcVar5;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar5 = (char *)0x10024760;
    pcVar9 = pcVar9 + -uVar6;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *param_2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      param_2 = param_2 + 1;
    }
  }
  return pcVar5;
}



/* 10014520 FUN_10014520 */

void FUN_10014520(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  puVar5 = (undefined4 *)&stack0x0000000c;
  if (0 < param_2) {
    do {
      pcVar6 = (char *)*puVar5;
      puVar5 = puVar5 + 1;
      uVar2 = 0xffffffff;
      do {
        pcVar8 = pcVar6;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar8 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar8;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar3 = -1;
      pcVar6 = param_1;
      do {
        pcVar7 = pcVar6;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      pcVar6 = pcVar8 + -uVar2;
      pcVar8 = pcVar7 + -1;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar8 = pcVar8 + 4;
      }
      param_2 = param_2 + -1;
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar8 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar8 = pcVar8 + 1;
      }
    } while (param_2 != 0);
  }
  return;
}



/* 10014570 FUN_10014570 */

undefined4 FUN_10014570(char *param_1,char *param_2)

{
  char cVar1;
  size_t _Count;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = param_1;
  for (iVar2 = 0x22; iVar2 != 0; iVar2 = iVar2 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  if (*param_2 == '\0') {
    return 0;
  }
  if ((*param_2 != '.') || (param_2[1] == '\0')) {
    iVar2 = 0;
    _Count = _strcspn(param_2,"_.,");
    if (_Count == 0) {
      return 0xffffffff;
    }
    do {
      cVar1 = param_2[_Count];
      if (((iVar2 != 0) || (0x3f < (int)_Count)) || (pcVar5 = param_1, cVar1 == '.')) {
        if (((iVar2 == 1) && ((int)_Count < 0x40)) && (cVar1 != '_')) {
          pcVar5 = param_1 + 0x40;
        }
        else {
          if (iVar2 != 2) {
            return 0xffffffff;
          }
          if ((cVar1 != '\0') && (cVar1 != ',')) {
            return 0xffffffff;
          }
          pcVar5 = param_1 + 0x80;
        }
      }
      _strncpy(pcVar5,param_2,_Count);
      if ((cVar1 == ',') || (cVar1 == '\0')) {
        return 0;
      }
      param_2 = param_2 + _Count + 1;
      iVar2 = iVar2 + 1;
      _Count = _strcspn(param_2,"_.,");
      if (_Count == 0) {
        return 0xffffffff;
      }
    } while( true );
  }
  uVar3 = 0xffffffff;
  pcVar5 = param_2 + 1;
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
  pcVar6 = param_1 + 0x80;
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
  return 0;
}



/* 10014680 FUN_10014680 */

void FUN_10014680(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = param_2;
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
  pcVar5 = param_1;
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
  if (param_2[0x40] != '\0') {
    FUN_10014520(param_1,2,&UNK_1001c77c,param_2 + 0x40);
  }
  if (param_2[0x80] != '\0') {
    FUN_10014520(param_1,2,&DAT_1001c778,param_2 + 0x80);
  }
  return;
}



/* 100158c0 FUN_100158c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_100158c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  FUN_10010fa0(2);
  iVar3 = 3;
  if (3 < _DAT_10028a40) {
    do {
      iVar1 = *(int *)(_DAT_10027a28 + iVar3 * 4);
      if (iVar1 != 0) {
        if (((*(byte *)(iVar1 + 0xc) & 0x83) != 0) && (iVar1 = func_0x10017c40(iVar1), iVar1 != -1))
        {
          iVar2 = iVar2 + 1;
        }
        if (0x13 < iVar3) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(_DAT_10027a28 + iVar3 * 4) + 0x20));
          FUN_1000ccb0(*(undefined **)(_DAT_10027a28 + iVar3 * 4));
          *(undefined4 *)(_DAT_10027a28 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < _DAT_10028a40);
  }
  FUN_10011020(2);
  return iVar2;
}



/* 10015960 FUN_10015960 */

undefined4 FUN_10015960(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = func_0x10015a60(0);
    return uVar1;
  }
  FUN_10011040(param_1);
  uVar1 = func_0x100159a0(param_1);
  FUN_100110b0(param_1);
  return uVar1;
}



/* 100159a0 FUN_100159a0 */

int FUN_100159a0(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x100159e0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x4000) != 0) {
    iVar1 = func_0x10017cf0(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* 100159e0 FUN_100159e0 */

undefined4 FUN_100159e0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_10010910(param_1[4],(char *)param_1[2],uVar4);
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



/* 10015a50 FUN_10015a50 */

void FUN_10015a50(void)

{
  func_0x10015a60(1);
  return;
}



/* 10015a60 FUN_10015a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10015a60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iVar3 = 0;
  iStack_4 = 0;
  iVar2 = 0;
  FUN_10010fa0(2);
  if (0 < _DAT_10028a40) {
    do {
      iVar1 = *(int *)(_DAT_10027a28 + iVar3 * 4);
      if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xc) & 0x83) != 0)) {
        FUN_10011080(iVar3,iVar1);
        iVar1 = *(int *)(_DAT_10027a28 + iVar3 * 4);
        if ((*(uint *)(iVar1 + 0xc) & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_100159a0(iVar1);
            if (iVar1 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((*(uint *)(iVar1 + 0xc) & 2) != 0)) &&
                  (iVar1 = FUN_100159a0(iVar1), iVar1 == -1)) {
            iVar2 = -1;
          }
        }
        FUN_100110f0(iVar3,*(int *)(_DAT_10027a28 + iVar3 * 4));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < _DAT_10028a40);
  }
  FUN_10011020(2);
  if (param_1 != 1) {
    iStack_4 = iVar2;
  }
  return iStack_4;
}



/* 10016db0 FUN_10016db0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10016db0(char *param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  
  if (_DAT_10026384 == (code *)0x0) {
    iVar1 = func_0x10017710();
    if (iVar1 == 0) {
      _DAT_10026384 = (code *)&UNK_10017750;
    }
    else {
      _DAT_10026384 = GetLocaleInfoA_exref;
    }
  }
  if (param_1 != (char *)0x0) {
    _DAT_10026374 = param_1;
    if (*param_1 != '\0') {
      func_0x10016f50(0x100247f0,0x40,&DAT_10026374);
    }
    _DAT_10026378 = param_1 + 0x40;
    if ((_DAT_10026378 != (char *)0x0) && (*_DAT_10026378 != '\0')) {
      func_0x10016f50(0x100249f8,0x16,&DAT_10026378);
    }
    _DAT_1002637c = 0;
    if ((_DAT_10026374 != (char *)0x0) && (*_DAT_10026374 != '\0')) {
      if ((_DAT_10026378 == (char *)0x0) || (*_DAT_10026378 == '\0')) {
        func_0x10017320();
      }
      else {
        func_0x10016fb0();
      }
      goto LAB_10016e75;
    }
    if ((_DAT_10026378 != (char *)0x0) && (*_DAT_10026378 != '\0')) {
      func_0x10017460();
      goto LAB_10016e75;
    }
  }
  func_0x10017540();
LAB_10016e75:
  if ((((_DAT_1002637c != 0) && (uVar2 = func_0x10017560(param_1 + 0x80), uVar2 != 0)) &&
      (BVar3 = IsValidCodePage(uVar2 & 0xffff), BVar3 != 0)) &&
     (BVar3 = IsValidLocale(_DAT_10026364,1), BVar3 != 0)) {
    if (param_2 != (undefined2 *)0x0) {
      *param_2 = _DAT_10026364;
      param_2[1] = _DAT_10026380;
      param_2[2] = (short)uVar2;
    }
    if (param_3 == 0) {
      return 1;
    }
    iVar1 = (*_DAT_10026384)(_DAT_10026364,0x1001,param_3,0x40);
    if ((iVar1 != 0) &&
       (iVar1 = (*_DAT_10026384)(_DAT_10026380,0x1002,param_3 + 0x40,0x40), iVar1 != 0)) {
      func_0x10019040(uVar2,param_3 + 0x80,10);
      return 1;
    }
  }
  return 0;
}



/* 10016f50 FUN_10016f50 */

void FUN_10016f50(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar1 = 1;
  if (-1 < param_2) {
    do {
      if (uVar1 == 0) {
        return;
      }
      iVar2 = (iVar3 + param_2) / 2;
      uVar1 = FUN_10019260((byte *)*param_3,*(byte **)(param_1 + iVar2 * 8));
      if (uVar1 == 0) {
        *param_3 = param_1 + 4 + iVar2 * 8;
      }
      else if ((int)uVar1 < 0) {
        param_2 = iVar2 + -1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
    } while (iVar3 <= param_2);
  }
  return;
}



/* 10016fb0 FUN_10016fb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10016fb0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = -1;
  pcVar3 = _DAT_10026374;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _DAT_10026370 = (uint)(iVar2 == -5);
  iVar2 = -1;
  pcVar3 = _DAT_10026378;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _DAT_10026368 = (uint)(iVar2 == -5);
  _DAT_10026364 = 0;
  if (_DAT_10026370 == 0) {
    _DAT_1002636c = func_0x100178c0(_DAT_10026374);
  }
  else {
    _DAT_1002636c = 2;
  }
  EnumSystemLocalesA((LOCALE_ENUMPROCA)&UNK_10017040,1);
  if ((((_DAT_1002637c & 0x100) == 0) || ((_DAT_1002637c & 0x200) == 0)) ||
     ((_DAT_1002637c & 7) == 0)) {
    _DAT_1002637c = 0;
  }
  return;
}



/* 10017040 FUN_10017040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_10017040(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_78 [120];
  
  uStack_84 = param_1;
  puStack_88 = (undefined1 *)0x1001704f;
  iVar2 = func_0x10017880();
  puStack_88 = auStack_78;
  uStack_84 = 0x78;
  iVar3 = (*_DAT_10026384)();
  if (iVar3 == 0) {
    _DAT_1002637c = iVar3;
    return 1;
  }
  uVar4 = FUN_10019260(_DAT_10026378,(byte *)&puStack_88);
  if (uVar4 == 0) {
    iVar3 = (*_DAT_10026384)(iVar2,(-(uint)(_DAT_10026370 != 0) & 0xfffff002) + 0x1001);
    if (iVar3 == 0) {
      _DAT_1002637c = iVar3;
      return 1;
    }
    uVar4 = FUN_10019260(_DAT_10026374,(byte *)&puStack_88);
    if (uVar4 == 0) {
      _DAT_1002637c = _DAT_1002637c | 0x304;
      _DAT_10026364 = iVar2;
      _DAT_10026380 = iVar2;
    }
    else if ((_DAT_1002637c & 2) == 0) {
      if ((_DAT_1002636c == 0) ||
         (iVar3 = FUN_10019330(_DAT_10026374,(char *)&puStack_88,_DAT_1002636c), iVar3 != 0)) {
        if (((_DAT_1002637c & 1) == 0) && (iVar3 = func_0x10017650(), iVar3 != 0)) {
          _DAT_1002637c = _DAT_1002637c | 1;
          _DAT_10026380 = iVar2;
        }
      }
      else {
        _DAT_1002637c = _DAT_1002637c | 2;
        uVar4 = 0xffffffff;
        pbVar5 = _DAT_10026374;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          bVar1 = *pbVar5;
          pbVar5 = pbVar5 + 1;
        } while (bVar1 != 0);
        _DAT_10026380 = iVar2;
        if (~uVar4 - 1 == _DAT_1002636c) {
          _DAT_10026364 = iVar2;
        }
      }
    }
  }
  if ((_DAT_1002637c & 0x300) == 0x300) goto LAB_100172fe;
  iVar3 = (*_DAT_10026384)(iVar2,(-(uint)(_DAT_10026370 != 0) & 0xfffff002) + 0x1001);
  if (iVar3 == 0) {
    _DAT_1002637c = iVar3;
    return 1;
  }
  uVar4 = FUN_10019260(_DAT_10026374,&stack0xffffff68);
  if (uVar4 == 0) {
    if (_DAT_10026370 == 0) {
      if (_DAT_1002636c != 0) {
        uVar4 = 0xffffffff;
        pbVar5 = _DAT_10026374;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          bVar1 = *pbVar5;
          pbVar5 = pbVar5 + 1;
        } while (bVar1 != 0);
        if (~uVar4 - 1 == _DAT_1002636c) {
          _DAT_1002637c = _DAT_1002637c | 0x200;
          iVar3 = func_0x10017680(iVar2,1);
          if (iVar3 == 0) goto LAB_100172fe;
          goto joined_r0x10017289;
        }
      }
      _DAT_1002637c = _DAT_1002637c | 0x300;
    }
    else {
      _DAT_1002637c =
           CONCAT22((short)(_DAT_1002637c >> 0x10),
                    CONCAT11((char)((_DAT_1002637c | 0x200) >> 8),(char)_DAT_1002637c));
joined_r0x10017289:
      _DAT_1002637c = _DAT_1002637c | 0x100;
    }
  }
  else {
    if ((((_DAT_10026370 != 0) || (_DAT_1002636c == 0)) ||
        (iVar3 = FUN_10019330(_DAT_10026374,&stack0xffffff68,_DAT_1002636c), iVar3 != 0)) ||
       (iVar3 = func_0x10017680(iVar2,0), iVar3 == 0)) goto LAB_100172fe;
    _DAT_1002637c = _DAT_1002637c | 0x100;
  }
  if (_DAT_10026364 == 0) {
    _DAT_10026364 = iVar2;
  }
LAB_100172fe:
  return ~_DAT_1002637c >> 2 & 1;
}



/* 10017320 FUN_10017320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10017320(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = -1;
  pcVar3 = _DAT_10026374;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _DAT_10026370 = (uint)(iVar2 == -5);
  if (_DAT_10026370 == 0) {
    _DAT_1002636c = func_0x100178c0(_DAT_10026374);
  }
  else {
    _DAT_1002636c = 2;
  }
  EnumSystemLocalesA((LOCALE_ENUMPROCA)&UNK_10017380,1);
  if ((_DAT_1002637c & 4) == 0) {
    _DAT_1002637c = 0;
  }
  return;
}



/* 10017380 FUN_10017380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_10017380(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  undefined1 auStack_78 [120];
  
  uStack_80 = param_1;
  puStack_84 = (undefined1 *)0x1001738e;
  uVar1 = func_0x10017880();
  puStack_84 = auStack_78;
  uStack_80 = 0x78;
  iStack_88 = (-(uint)(_DAT_10026370 != 0) & 0xfffff002) + 0x1001;
  iVar2 = (*_DAT_10026384)(uVar1);
  if (iVar2 == 0) {
    _DAT_1002637c = iVar2;
    return 1;
  }
  uVar3 = FUN_10019260(_DAT_10026374,(byte *)&iStack_88);
  if (uVar3 == 0) {
    if (_DAT_10026370 == 0) {
      iVar2 = func_0x10017680(uVar1,1);
      goto joined_r0x10017430;
    }
  }
  else {
    if (((_DAT_10026370 != 0) || (_DAT_1002636c == 0)) ||
       (iVar2 = FUN_10019330(_DAT_10026374,(char *)&iStack_88,_DAT_1002636c), iVar2 != 0))
    goto LAB_1001744a;
    iVar2 = func_0x10017680(uVar1,0);
joined_r0x10017430:
    if (iVar2 == 0) goto LAB_1001744a;
  }
  _DAT_1002637c = _DAT_1002637c | 4;
  _DAT_10026364 = uVar1;
  _DAT_10026380 = uVar1;
LAB_1001744a:
  return ~_DAT_1002637c >> 2 & 1;
}



/* 10017460 FUN_10017460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10017460(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = -1;
  pcVar3 = _DAT_10026378;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _DAT_10026368 = (uint)(iVar2 == -5);
  EnumSystemLocalesA((LOCALE_ENUMPROCA)&UNK_100174a0,1);
  if ((_DAT_1002637c & 4) == 0) {
    _DAT_1002637c = 0;
  }
  return;
}



/* 100174a0 FUN_100174a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_100174a0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  undefined1 auStack_78 [120];
  
  uStack_80 = param_1;
  puStack_84 = (undefined1 *)0x100174ae;
  uVar1 = func_0x10017880();
  puStack_84 = auStack_78;
  uStack_80 = 0x78;
  iStack_88 = (-(uint)(_DAT_10026368 != 0) & 0xfffff005) + 0x1002;
  iVar2 = (*_DAT_10026384)(uVar1);
  if (iVar2 == 0) {
    _DAT_1002637c = iVar2;
    return 1;
  }
  uVar3 = FUN_10019260(_DAT_10026378,(byte *)&iStack_88);
  if (uVar3 == 0) {
    iVar2 = func_0x10017650(uVar1);
    if (iVar2 != 0) {
      _DAT_1002637c = _DAT_1002637c | 4;
      _DAT_10026364 = uVar1;
      _DAT_10026380 = uVar1;
    }
  }
  return ~_DAT_1002637c >> 2 & 1;
}



/* 10017540 FUN_10017540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10017540(void)

{
  _DAT_1002637c = _DAT_1002637c | 0x104;
  _DAT_10026380 = GetUserDefaultLCID();
  _DAT_10026364 = _DAT_10026380;
  return;
}



/* 10017560 FUN_10017560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10017560(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  byte abStack_8 [8];
  
  if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
LAB_1001760c:
    iVar3 = (*_DAT_10026384)(_DAT_10026380,0x1004,abStack_8,8);
    if (iVar3 == 0) {
      return;
    }
  }
  else {
    pbVar4 = &UNK_1001ce34;
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_100175aa:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_100175af;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_100175aa;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_100175af:
    if (iVar3 == 0) goto LAB_1001760c;
    pbVar4 = &UNK_1001ce30;
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_100175e2:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_100175e7;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_100175e2;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_100175e7:
    if (iVar3 != 0) goto LAB_10017633;
    iVar3 = (*_DAT_10026384)(_DAT_10026380,0xb,abStack_8,8);
    if (iVar3 == 0) {
      return;
    }
  }
  param_1 = abStack_8;
LAB_10017633:
  FUN_10019440(param_1);
  return;
}



/* 10017650 FUN_10017650 */

undefined4 FUN_10017650(short param_1)

{
  short *psVar1;
  
  psVar1 = (short *)0x10024ab0;
  do {
    if (param_1 == *psVar1) {
      return 0;
    }
    psVar1 = psVar1 + 1;
  } while (psVar1 < (short *)0x10024ac4);
  return 1;
}



/* 10017680 FUN_10017680 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10017680(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_78 [112];
  int iStack_8;
  
  puStack_88 = auStack_78;
  uStack_84 = 0x78;
  iVar2 = (*_DAT_10026384)((ushort)param_1 & 0x3ff | 0x400,1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = func_0x10017880(&puStack_88);
  if ((param_1 != iVar2) && (iStack_8 != 0)) {
    iVar2 = func_0x100178c0(_DAT_10026374);
    uVar3 = 0xffffffff;
    pcVar4 = _DAT_10026374;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (iVar2 == ~uVar3 - 1) {
      return 0;
    }
  }
  return 1;
}



/* 10017710 FUN_10017710 */

undefined4 FUN_10017710(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA _Stack_94;
  
  _Stack_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&_Stack_94);
  if ((BVar1 != 0) && (_Stack_94.dwPlatformId == 2)) {
    return 1;
  }
  return 0;
}



/* 10017750 FUN_10017750 */

int FUN_10017750(uint param_1,uint param_2,char *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  char *_Source;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0x1a;
  _Source = (char *)0x0;
  do {
    iVar2 = (iVar4 + iVar3) / 2;
    uVar1 = *(uint *)(iVar2 * 0x2c + 0x10024ac8);
    if (param_1 == uVar1) {
      if (param_2 < 8) {
        if (param_2 == 7) {
          _Source = (char *)(iVar2 * 0x2c + 0x10024ae0);
        }
        else if (param_2 == 1) {
          _Source = (char *)(iVar2 * 0x2c + 0x10024acc);
        }
        else if (param_2 == 3) {
          _Source = (char *)(iVar2 * 0x2c + 0x10024ad8);
        }
      }
      else if (param_2 < 0x1002) {
        if (param_2 == 0x1001) {
          _Source = *(char **)(iVar2 * 0x2c + 0x10024ad4);
        }
        else if (param_2 == 0xb) {
          _Source = (char *)(iVar2 * 0x2c + 0x10024ae4);
        }
      }
      else if (param_2 == 0x1002) {
        _Source = *(char **)(iVar2 * 0x2c + 0x10024adc);
      }
      else if (param_2 == 0x1004) {
        _Source = (char *)(iVar2 * 0x2c + 0x10024aec);
      }
      if ((_Source != (char *)0x0) && (0 < param_4)) {
        _strncpy(param_3,_Source,param_4 - 1);
        param_3[param_4 + -1] = '\0';
        return 1;
      }
      break;
    }
    if (param_1 < uVar1) {
      iVar4 = iVar2 + -1;
    }
    else {
      iVar3 = iVar2 + 1;
    }
  } while (iVar3 <= iVar4);
  iVar4 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
  return iVar4;
}



/* 10017880 FUN_10017880 */

int FUN_10017880(char *param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = 0;
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    param_1 = param_1 + 1;
    if ((cVar2 < 'a') || ('f' < cVar2)) {
      if (('@' < cVar2) && (cVar2 < 'G')) {
        cVar2 = cVar2 + -7;
      }
    }
    else {
      cVar2 = cVar2 + -0x27;
    }
    iVar1 = (iVar1 + 0xffffffd) * 0x10 + (int)cVar2;
    cVar2 = *param_1;
  }
  return iVar1;
}



/* 100178c0 FUN_100178c0 */

int FUN_100178c0(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    if (((cVar1 < 'A') || ('Z' < cVar1)) && ((cVar1 < 'a' || ('z' < cVar1)))) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



/* 10017c40 FUN_10017c40 */

undefined4 FUN_10017c40(uint param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 0xffffffff;
  }
  FUN_10011040(param_1);
  uVar1 = func_0x10017c80(param_1);
  FUN_100110b0(param_1);
  return uVar1;
}



/* 10017c80 FUN_10017c80 */

undefined4 FUN_10017c80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x83) != 0) {
    uVar2 = FUN_100159e0(param_1);
    func_0x100196c0(param_1);
    iVar1 = func_0x100195c0(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 0xffffffff;
    }
    if (*(undefined **)(param_1 + 0x1c) != (undefined *)0x0) {
      FUN_1000ccb0(*(undefined **)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return uVar2;
}



/* 10017cf0 FUN_10017cf0 */

undefined4 FUN_10017cf0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_10028b60 <= param_1) {
LAB_10017d7c:
    pDVar3 = FUN_1000cc90();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_10028a60)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_10017d7c;
  FUN_10015820(param_1);
  if ((*(byte *)((&DAT_10028a60)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_10015720(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_10017d6d;
    pDVar3 = FUN_1000cca0();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_1000cc90();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_10017d6d:
  FUN_10015890(param_1);
  return uVar5;
}



/* 10017d90 FUN_10017d90 */

char * FUN_10017d90(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  int iStack_8;
  
  puVar7 = (undefined4 *)PTR_PTR_1002501c;
  iVar9 = 0;
  iVar8 = 7;
  puVar5 = (undefined4 *)PTR_PTR_1002501c;
  do {
    uVar3 = 0xffffffff;
    pcVar2 = (char *)puVar5[7];
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uVar4 = 0xffffffff;
    pcVar2 = (char *)*puVar5;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar8 = iVar8 + -1;
    iVar9 = ~uVar4 + iVar9 + ~uVar3;
    puVar5 = puVar5 + 1;
  } while (iVar8 != 0);
  pcVar2 = (char *)FUN_10011b90(iVar9 + 1);
  if (pcVar2 != (char *)0x0) {
    iStack_8 = 7;
    pcVar6 = pcVar2;
    do {
      *pcVar6 = ':';
      uVar3 = 0xffffffff;
      pcVar6 = pcVar6 + 1;
      pcVar10 = (char *)*puVar7;
      do {
        pcVar11 = pcVar10;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar10 = pcVar11 + -uVar3;
      pcVar11 = pcVar6;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar3 = 0xffffffff;
      pcVar10 = pcVar6;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar4 = 0xffffffff;
      pcVar6[~uVar3 - 1] = ':';
      pcVar6 = pcVar6 + (~uVar3 - 1) + 1;
      pcVar10 = (char *)puVar7[7];
      do {
        pcVar11 = pcVar10;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar10 = pcVar11 + -uVar4;
      pcVar11 = pcVar6;
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar3 = 0xffffffff;
      pcVar10 = pcVar6;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      pcVar6 = pcVar6 + (~uVar3 - 1);
      iStack_8 = iStack_8 + -1;
      puVar7 = puVar7 + 1;
    } while (iStack_8 != 0);
    *pcVar6 = '\0';
  }
  return pcVar2;
}



/* 10017e80 FUN_10017e80 */

char * FUN_10017e80(void)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  int iStack_8;
  
  puVar2 = PTR_PTR_1002501c;
  iVar9 = 0;
  iVar8 = 0xc;
  puVar6 = (undefined4 *)(PTR_PTR_1002501c + 0x38);
  do {
    uVar4 = 0xffffffff;
    pcVar3 = (char *)*puVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar5 = 0xffffffff;
    pcVar3 = (char *)puVar6[0xc];
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar8 = iVar8 + -1;
    iVar9 = ~uVar5 + iVar9 + ~uVar4;
    puVar6 = puVar6 + 1;
  } while (iVar8 != 0);
  pcVar3 = (char *)FUN_10011b90(iVar9 + 1);
  if (pcVar3 != (char *)0x0) {
    iStack_8 = 0xc;
    pcVar7 = pcVar3;
    puVar6 = (undefined4 *)(puVar2 + 0x68);
    do {
      *pcVar7 = ':';
      uVar4 = 0xffffffff;
      pcVar7 = pcVar7 + 1;
      pcVar10 = (char *)puVar6[-0xc];
      do {
        pcVar11 = pcVar10;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar10 = pcVar11 + -uVar4;
      pcVar11 = pcVar7;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar4 = 0xffffffff;
      pcVar10 = pcVar7;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar5 = 0xffffffff;
      pcVar7[~uVar4 - 1] = ':';
      pcVar7 = pcVar7 + (~uVar4 - 1) + 1;
      pcVar10 = (char *)*puVar6;
      do {
        pcVar11 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = pcVar11 + -uVar5;
      pcVar11 = pcVar7;
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar4 = 0xffffffff;
      pcVar10 = pcVar7;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      pcVar7 = pcVar7 + (~uVar4 - 1);
      iStack_8 = iStack_8 + -1;
      puVar6 = puVar6 + 1;
    } while (iStack_8 != 0);
    *pcVar7 = '\0';
  }
  return pcVar3;
}



/* 10017f70 FUN_10017f70 */

undefined4 * FUN_10017f70(void)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char *pcVar13;
  char *pcVar14;
  int *piStack_10;
  int iStack_c;
  
  puVar2 = PTR_PTR_1002501c;
  iVar9 = 0;
  piStack_10 = (int *)0x7;
  puVar3 = (undefined4 *)PTR_PTR_1002501c;
  do {
    uVar4 = 0xffffffff;
    pcVar10 = (char *)*puVar3;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar5 = 0xffffffff;
    pcVar10 = (char *)puVar3[7];
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    piStack_10 = (int *)((int)piStack_10 + -1);
    iVar9 = ~uVar5 + iVar9 + ~uVar4;
    puVar3 = puVar3 + 1;
  } while (piStack_10 != (int *)0x0);
  piStack_10 = (int *)0xc;
  puVar3 = (undefined4 *)(PTR_PTR_1002501c + 0x38);
  do {
    uVar4 = 0xffffffff;
    pcVar10 = (char *)puVar3[0xc];
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar5 = 0xffffffff;
    pcVar10 = (char *)*puVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    piStack_10 = (int *)((int)piStack_10 + -1);
    iVar9 = ~uVar5 + iVar9 + ~uVar4;
    puVar3 = puVar3 + 1;
  } while (piStack_10 != (int *)0x0);
  uVar4 = 0xffffffff;
  pcVar10 = *(char **)(PTR_PTR_1002501c + 0x9c);
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar5 = 0xffffffff;
  pcVar10 = *(char **)(PTR_PTR_1002501c + 0x98);
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar6 = 0xffffffff;
  pcVar10 = *(char **)(PTR_PTR_1002501c + 0xa0);
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar7 = 0xffffffff;
  pcVar10 = *(char **)(PTR_PTR_1002501c + 0xa4);
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar8 = 0xffffffff;
  pcVar10 = *(char **)(PTR_PTR_1002501c + 0xa8);
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  puVar3 = (undefined4 *)FUN_10011b90(~uVar5 + iVar9 + ~uVar4 + ~uVar6 + ~uVar7 + ~uVar8 + 0xac);
  if (puVar3 != (undefined4 *)0x0) {
    puVar11 = (undefined4 *)PTR_PTR_1002501c;
    puVar12 = puVar3;
    for (iVar9 = 0x2b; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
    pcVar10 = (char *)(puVar3 + 0x2b);
    iStack_c = 7;
    puVar11 = (undefined4 *)(puVar2 + 0x1c);
    puVar12 = puVar3;
    do {
      *puVar12 = pcVar10;
      uVar4 = 0xffffffff;
      pcVar13 = (char *)puVar11[-7];
      do {
        pcVar14 = pcVar13;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar14 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar14;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar13 = pcVar14 + -uVar4;
      pcVar14 = pcVar10;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar14 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar14 = pcVar14 + 1;
      }
      uVar4 = 0xffffffff;
      pcVar13 = pcVar10;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      pcVar10 = pcVar10 + ~uVar4;
      *(char **)(((int)puVar3 - (int)puVar2) + -4 + (int)(puVar11 + 1)) = pcVar10;
      uVar4 = 0xffffffff;
      pcVar13 = (char *)*puVar11;
      do {
        pcVar14 = pcVar13;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar14 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar14;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar13 = pcVar14 + -uVar4;
      pcVar14 = pcVar10;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar14 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar14 = pcVar14 + 1;
      }
      uVar4 = 0xffffffff;
      pcVar13 = pcVar10;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      puVar12 = puVar12 + 1;
      iStack_c = iStack_c + -1;
      pcVar10 = pcVar10 + ~uVar4;
      puVar11 = puVar11 + 1;
    } while (iStack_c != 0);
    piStack_10 = puVar3 + 0x1a;
    iStack_c = 0xc;
    puVar11 = (undefined4 *)(puVar2 + 0x38);
    do {
      *(char **)((int)puVar11 + ((int)puVar3 - (int)puVar2)) = pcVar10;
      uVar4 = 0xffffffff;
      pcVar13 = (char *)*puVar11;
      do {
        pcVar14 = pcVar13;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar14 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar14;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar13 = pcVar14 + -uVar4;
      pcVar14 = pcVar10;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar14 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar14 = pcVar14 + 1;
      }
      uVar4 = 0xffffffff;
      pcVar13 = pcVar10;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      pcVar10 = pcVar10 + ~uVar4;
      *piStack_10 = (int)pcVar10;
      uVar4 = 0xffffffff;
      pcVar13 = (char *)puVar11[0xc];
      do {
        pcVar14 = pcVar13;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar14 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar14;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar13 = pcVar14 + -uVar4;
      pcVar14 = pcVar10;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar14 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar14 = pcVar14 + 1;
      }
      uVar4 = 0xffffffff;
      pcVar13 = pcVar10;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      pcVar10 = pcVar10 + ~uVar4;
      piStack_10 = piStack_10 + 1;
      iStack_c = iStack_c + -1;
      puVar11 = puVar11 + 1;
    } while (iStack_c != 0);
    puVar3[0x26] = pcVar10;
    uVar4 = 0xffffffff;
    pcVar13 = *(char **)(puVar2 + 0x98);
    do {
      pcVar14 = pcVar13;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar14 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar14;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar13 = pcVar14 + -uVar4;
    pcVar14 = pcVar10;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar14 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar14 = pcVar14 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar13 = pcVar10;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    pcVar10 = pcVar10 + ~uVar4;
    puVar3[0x27] = pcVar10;
    uVar4 = 0xffffffff;
    pcVar13 = *(char **)(puVar2 + 0x9c);
    do {
      pcVar14 = pcVar13;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar14 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar14;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar13 = pcVar14 + -uVar4;
    pcVar14 = pcVar10;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar14 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar14 = pcVar14 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar13 = pcVar10;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    pcVar10 = pcVar10 + ~uVar4;
    puVar3[0x28] = pcVar10;
    uVar4 = 0xffffffff;
    pcVar13 = *(char **)(puVar2 + 0xa0);
    do {
      pcVar14 = pcVar13;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar14 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar14;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar13 = pcVar14 + -uVar4;
    pcVar14 = pcVar10;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar14 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar14 = pcVar14 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar13 = pcVar10;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    pcVar10 = pcVar10 + ~uVar4;
    puVar3[0x29] = pcVar10;
    uVar4 = 0xffffffff;
    pcVar13 = *(char **)(puVar2 + 0xa4);
    do {
      pcVar14 = pcVar13;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar14 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar14;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar13 = pcVar14 + -uVar4;
    pcVar14 = pcVar10;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar14 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar14 = pcVar14 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar13 = pcVar10;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    puVar3[0x2a] = pcVar10 + ~uVar4;
  }
  return puVar3;
}



/* 100182e0 FUN_100182e0 */

void FUN_100182e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x10018300(param_1,param_2,param_3,param_4,0);
  return;
}



/* 10018300 FUN_10018300 */

int FUN_10018300(byte *param_1,uint param_2,byte *param_3,int *param_4,undefined *param_5)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  puVar4 = PTR_PTR_1002501c;
  if (param_5 != (undefined *)0x0) {
    puVar4 = param_5;
  }
  param_5 = (undefined *)param_2;
  InterlockedIncrement((LONG *)&DAT_10027a24);
  bVar7 = DAT_10027a20 == 0;
  pbVar5 = param_3;
  piVar2 = param_4;
  if (!bVar7) {
    InterlockedDecrement((LONG *)&DAT_10027a24);
    FUN_10010fa0(0x13);
    pbVar5 = param_3;
    piVar2 = param_4;
  }
  while ((piVar3 = param_4, param_4 = piVar2, param_5 != (undefined *)0x0 &&
         (bVar1 = *pbVar5, bVar1 != 0))) {
    if (bVar1 == 0x25) {
      pbVar6 = pbVar5 + 1;
      bVar1 = *pbVar6;
      if (bVar1 == 0x23) {
        pbVar6 = pbVar5 + 2;
      }
      DAT_10026388 = (uint)(bVar1 == 0x23);
      FUN_10018450(*pbVar6,piVar3,(byte *)&param_1,(uint *)&param_5,(int)puVar4);
    }
    else {
      if (((PTR_DAT_10021fb0[(uint)bVar1 * 2 + 1] & 0x80) != 0) && (1 < param_5)) {
        *param_1 = bVar1;
        param_1 = param_1 + 1;
        pbVar5 = pbVar5 + 1;
        param_5 = (undefined *)((int)param_5 - 1);
      }
      *param_1 = *pbVar5;
      param_1 = param_1 + 1;
      param_5 = (undefined *)((int)param_5 - 1);
      pbVar6 = pbVar5;
    }
    piVar2 = param_4;
    param_4 = piVar3;
    pbVar5 = pbVar6 + 1;
  }
  if (bVar7) {
    InterlockedDecrement((LONG *)&DAT_10027a24);
  }
  else {
    FUN_10011020(0x13);
  }
  if (param_5 == (undefined *)0x0) {
    return 0;
  }
  *param_1 = 0;
  return param_2 - (int)param_5;
}



/* 10019030 FUN_10019030 */

undefined * FUN_10019030(void)

{
  return PTR_PTR_10025058;
}



/* 10019040 FUN_10019040 */

undefined4 FUN_10019040(int param_1,undefined4 param_2,int param_3)

{
  if ((param_3 == 10) && (param_1 < 0)) {
    func_0x10019080(param_1,param_2,10,1);
    return param_2;
  }
  func_0x10019080(param_1,param_2,param_3,0);
  return param_2;
}



/* 10019080 FUN_10019080 */

void FUN_10019080(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar2 = param_2;
  }
  do {
    pcVar4 = pcVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_3;
    cVar3 = (char)(uVar1 % (ulonglong)param_3);
    if ((uint)(uVar1 % (ulonglong)param_3) < 10) {
      cVar3 = cVar3 + '0';
    }
    else {
      cVar3 = cVar3 + 'W';
    }
    *pcVar4 = cVar3;
    pcVar2 = pcVar4 + 1;
  } while (param_1 != 0);
  pcVar4[1] = '\0';
  do {
    cVar3 = *pcVar4;
    *pcVar4 = *param_2;
    *param_2 = cVar3;
    pcVar4 = pcVar4 + -1;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar4);
  return;
}



/* 100190f0 FUN_100190f0 */

undefined4 FUN_100190f0(int param_1,undefined4 param_2,int param_3)

{
  if ((param_3 == 10) && (param_1 < 0)) {
    FUN_10019080(param_1,param_2,10,1);
    return param_2;
  }
  FUN_10019080(param_1,param_2,param_3,0);
  return param_2;
}



/* 10019140 FUN_10019140 */

undefined4 FUN_10019140(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10019080(param_1,param_2,param_3,0);
  return param_2;
}



/* 10019160 FUN_10019160 */

undefined4 FUN_10019160(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  if (((param_4 == 10) && (param_2 < 1)) && (param_2 < 0)) {
    func_0x100191b0(param_1,param_2,param_3,10,1);
    return param_3;
  }
  func_0x100191b0(param_1,param_2,param_3,param_4,0);
  return param_3;
}



/* 100191b0 FUN_100191b0 */

void FUN_100191b0(longlong param_1,char *param_2,uint param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  
  pcVar1 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    pcVar1 = param_2;
  }
  do {
    pcVar3 = pcVar1;
    uVar6 = (uint)((ulonglong)param_1 >> 0x20);
    uVar5 = __aullrem((uint)param_1,uVar6,param_3,0);
    param_1 = __aulldiv((uint)param_1,uVar6,param_3,0);
    if ((uint)uVar5 < 10) {
      cVar2 = (char)uVar5 + '0';
    }
    else {
      cVar2 = (char)uVar5 + 'W';
    }
    *pcVar3 = cVar2;
    pcVar1 = pcVar3 + 1;
  } while (param_1 != 0);
  pcVar3[1] = '\0';
  do {
    cVar2 = *pcVar3;
    pcVar4 = pcVar3 + -1;
    pcVar1 = param_2 + 1;
    *pcVar3 = *param_2;
    *param_2 = cVar2;
    pcVar3 = pcVar4;
    param_2 = pcVar1;
  } while (pcVar1 < pcVar4);
  return;
}



/* 10019240 FUN_10019240 */

undefined4 FUN_10019240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100191b0(param_1,param_2,param_3,param_4,0);
  return param_3;
}



/* 100194f0 FUN_100194f0 */

longlong FUN_100194f0(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  longlong lVar7;
  
  while( true ) {
    if (DAT_10021fa0 < 2) {
      uVar1 = (byte)PTR_DAT_10021fb0[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar1 = FUN_1000fab0((uint)*param_1,8);
    }
    if (uVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar1 = (uint)*param_1;
  pbVar6 = param_1 + 1;
  if ((uVar1 == 0x2d) || (uVar3 = uVar1, uVar1 == 0x2b)) {
    uVar3 = (uint)*pbVar6;
    pbVar6 = param_1 + 2;
  }
  lVar7 = 0;
  while( true ) {
    iVar5 = (int)((ulonglong)lVar7 >> 0x20);
    uVar4 = (uint)lVar7;
    if (DAT_10021fa0 < 2) {
      uVar2 = (byte)PTR_DAT_10021fb0[uVar3 * 2] & 4;
    }
    else {
      uVar2 = FUN_1000fab0(uVar3,4);
    }
    if (uVar2 == 0) break;
    lVar7 = FUN_1001a0f0(uVar4,iVar5,10,0);
    lVar7 = lVar7 + (int)(uVar3 - 0x30);
    uVar3 = (uint)*pbVar6;
    pbVar6 = pbVar6 + 1;
  }
  if (uVar1 == 0x2d) {
    return CONCAT44(-(iVar5 + (uint)(uVar4 != 0)),-uVar4);
  }
  return lVar7;
}



/* 100195c0 FUN_100195c0 */

undefined4 FUN_100195c0(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_10028b60) &&
     ((*(byte *)((&DAT_10028a60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10015820(param_1);
    uVar1 = func_0x10019630(param_1);
    FUN_10015890(param_1);
    return uVar1;
  }
  pDVar2 = FUN_1000cc90();
  *pDVar2 = 9;
  pDVar2 = FUN_1000cca0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* 100196c0 FUN_100196c0 */

void FUN_100196c0(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_1000ccb0((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* 10019740 FUN_10019740 */

void FUN_10019740(void)

{
  FUN_10010fa0(0xb);
  FUN_10019760();
  FUN_10011020(0xb);
  return;
}



/* 10019a40 FUN_10019a40 */

undefined4 FUN_10019a40(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_10010fa0(0xb);
  uVar1 = func_0x10019a70(param_1);
  FUN_10011020(0xb);
  return uVar1;
}



/* 10019a70 FUN_10019a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_10019a70(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  
  if (_DAT_10025324 == 0) {
    return false;
  }
  iVar6 = param_1[5];
  if ((iVar6 == _DAT_100253b8) && (iVar6 == _DAT_100253c8)) goto LAB_10019c44;
  if (_DAT_100263a0 == 0) {
    func_0x10019ce0(1,1,iVar6,4,1,0,0,2,0,0,0);
    iVar6 = param_1[5];
    uVar8 = 0;
    uVar3 = 0;
    uVar10 = 0;
    uVar4 = 2;
    uVar1 = 0;
    uVar9 = 5;
    uVar7 = 10;
LAB_10019c38:
    uVar5 = 1;
    uVar11 = 0;
  }
  else {
    if (_DAT_10026440 != 0) {
      uVar3 = 0;
      uVar8 = 0;
      uVar10 = _DAT_10026446;
    }
    else {
      uVar3 = _DAT_10026444 & 0xffff;
      uVar8 = _DAT_10026446;
      uVar10 = 0;
    }
    func_0x10019ce0(1,_DAT_10026440 == 0,iVar6,DAT_10026442,uVar8,uVar3,uVar10,
                    _DAT_10026448 & 0xffff,_DAT_10026448 >> 0x10,_DAT_1002644c & 0xffff,
                    _DAT_1002644c >> 0x10);
    uVar8 = _DAT_100263fa;
    uVar10 = _DAT_100263f6;
    uVar7 = DAT_100263ee;
    if (_DAT_100263ec == 0) {
      uVar3 = _DAT_100263f8 & 0xffff;
      uVar4 = _DAT_100263f4 & 0xffff;
      uVar1 = _DAT_100263f0 & 0xffff;
      iVar6 = param_1[5];
      uVar9 = _DAT_100263f2;
      goto LAB_10019c38;
    }
    uVar3 = _DAT_100263f8 & 0xffff;
    uVar4 = _DAT_100263f4 & 0xffff;
    iVar6 = param_1[5];
    uVar1 = 0;
    uVar9 = 0;
    uVar5 = 0;
    uVar11 = _DAT_100263f2;
  }
  func_0x10019ce0(0,uVar5,iVar6,uVar7,uVar9,uVar1,uVar11,uVar4,uVar10,uVar3,uVar8);
LAB_10019c44:
  iVar6 = param_1[7];
  if (_DAT_100253bc < _DAT_100253cc) {
    if ((iVar6 < _DAT_100253bc) || (_DAT_100253cc < iVar6)) {
      return false;
    }
    if ((_DAT_100253bc < iVar6) && (iVar6 < _DAT_100253cc)) {
      return true;
    }
  }
  else {
    if ((iVar6 < _DAT_100253cc) || (_DAT_100253bc < iVar6)) {
      return true;
    }
    if ((_DAT_100253cc < iVar6) && (iVar6 < _DAT_100253bc)) {
      return false;
    }
  }
  iVar2 = (*param_1 + (param_1[1] + param_1[2] * 0x3c) * 0x3c) * 1000;
  if (iVar6 != _DAT_100253bc) {
    return iVar2 < _DAT_100253d0;
  }
  return _DAT_100253c0 <= iVar2;
}



/* 10019ce0 FUN_10019ce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10019ce0(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar1 = *(int *)(param_4 * 4 + 0x100253dc);
    }
    else {
      iVar1 = *(int *)(param_4 * 4 + 0x10025414);
    }
    iVar2 = (int)(((int)(param_3 - 1) >> 2) + -0x63db + param_3 * 0x16d + iVar1 + 1) % 7;
    if (iVar2 < param_6) {
      iVar1 = iVar1 + -6 + (param_5 * 7 - iVar2) + param_6;
    }
    else {
      iVar1 = iVar1 + 1 + (param_5 * 7 - iVar2) + param_6;
    }
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar2 = *(int *)(param_4 * 4 + 0x100253e0);
      }
      else {
        iVar2 = *(int *)(param_4 * 4 + 0x10025418);
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar1 = *(int *)(param_4 * 4 + 0x100253dc);
    }
    else {
      iVar1 = *(int *)(param_4 * 4 + 0x10025414);
    }
    iVar1 = iVar1 + param_7;
  }
  if (param_1 == 1) {
    _DAT_100253bc = iVar1;
    _DAT_100253b8 = param_3;
    _DAT_100253c0 = param_11 + (param_10 + (param_9 + param_8 * 0x3c) * 0x3c) * 1000;
    return;
  }
  _DAT_100253cc = iVar1;
  _DAT_100253d0 = param_11 + (param_10 + (param_9 + param_8 * 0x3c) * 0x3c + _DAT_10025328) * 1000;
  if (_DAT_100253d0 < 0) {
    _DAT_100253c8 = param_3;
    _DAT_100253d0 = _DAT_100253d0 + 86399999;
    return;
  }
  if (86399999 < _DAT_100253d0) {
    _DAT_100253d0 = _DAT_100253d0 + -86399999;
  }
  _DAT_100253c8 = param_3;
  return;
}



/* 1001a3e0 FUN_1001a3e0 */

int FUN_1001a3e0(byte *param_1)

{
  int iVar1;
  
  FUN_10010fa0(0xc);
  iVar1 = FUN_1001a410(param_1);
  FUN_10011020(0xc);
  return iVar1;
}



/* 1001a560 FUN_1001a560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1001a560(LCID param_1,DWORD param_2,PCNZWCH param_3,LPSTR param_4,LPCWSTR param_5,
                int param_6,UINT param_7)

{
  int iVar1;
  uint cbMultiByte;
  PCNZCH lpMultiByteStr;
  uint cbMultiByte_00;
  
  if (_DAT_10026464 == 0) {
    iVar1 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar1 == 0) {
      iVar1 = CompareStringA(0,0,"",1,"",1);
      if (iVar1 == 0) {
        return 0;
      }
      _DAT_10026464 = 2;
    }
    else {
      _DAT_10026464 = 1;
    }
  }
  iVar1 = (int)param_4;
  if (0 < (int)param_4) {
    iVar1 = func_0x1001a770(param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = func_0x1001a770(param_5,param_6);
  }
  if ((iVar1 == 0) || (param_6 == 0)) {
    if (iVar1 == param_6) {
      return 2;
    }
    param_6 = ((-1 < iVar1 - param_6) - 1 & 0xfffffffe) + 3;
  }
  else {
    if (_DAT_10026464 == 1) {
      iVar1 = CompareStringW(param_1,param_2,param_3,iVar1,param_5,param_6);
      return iVar1;
    }
    if (_DAT_10026464 == 2) {
      param_4 = (LPSTR)0x0;
      if (param_7 == 0) {
        param_7 = DAT_100262e0;
      }
      cbMultiByte = WideCharToMultiByte(param_7,0x220,param_3,iVar1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = (PCNZCH)FUN_10011b90(cbMultiByte);
      if (lpMultiByteStr == (PCNZCH)0x0) {
        return 0;
      }
      iVar1 = WideCharToMultiByte(param_7,0x220,param_3,iVar1,lpMultiByteStr,cbMultiByte,(LPCSTR)0x0
                                  ,(LPBOOL)0x0);
      if ((((iVar1 != 0) &&
           (cbMultiByte_00 =
                 WideCharToMultiByte(param_7,0x220,param_5,param_6,(LPSTR)0x0,0,(LPCSTR)0x0,
                                     (LPBOOL)0x0), cbMultiByte_00 != 0)) &&
          (param_4 = (LPSTR)FUN_10011b90(cbMultiByte_00), param_4 != (LPSTR)0x0)) &&
         (iVar1 = WideCharToMultiByte(param_7,0x220,param_5,param_6,param_4,cbMultiByte_00,
                                      (LPCSTR)0x0,(LPBOOL)0x0), iVar1 != 0)) {
        iVar1 = CompareStringA(param_1,param_2,lpMultiByteStr,cbMultiByte,param_4,cbMultiByte_00);
        FUN_1000ccb0(lpMultiByteStr);
        FUN_1000ccb0(param_4);
        return iVar1;
      }
      FUN_1000ccb0(lpMultiByteStr);
      FUN_1000ccb0(param_4);
      return 0;
    }
  }
  return param_6;
}



/* 1001a770 FUN_1001a770 */

int FUN_1001a770(short *param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  
  iVar2 = param_2;
  psVar1 = param_1;
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    if (*psVar1 == 0) goto LAB_1001a799;
    psVar1 = psVar1 + 1;
  }
  if (*psVar1 != 0) {
    return param_2;
  }
LAB_1001a799:
  return (int)psVar1 - (int)param_1 >> 1;
}


