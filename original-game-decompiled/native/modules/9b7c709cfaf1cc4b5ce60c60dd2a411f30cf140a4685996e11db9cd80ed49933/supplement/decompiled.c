/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 00403240 FUN_00403240 */

void * __thiscall FUN_00403240(int *param_1,void *param_2)

{
  FUN_0044a13f(param_2,param_1);
  return param_2;
}



/* 00405710 FUN_00405710 */

undefined4 FUN_00405710(void)

{
  return 1;
}



/* 00405720 FUN_00405720 */

undefined4 FUN_00405720(void)

{
  return 1;
}



/* 0040ca90 FUN_0040ca90 */

void __fastcall FUN_0040ca90(void *param_1)

{
  FUN_0044cd55(param_1,0x3e9);
  return;
}



/* 0040caa0 FUN_0040caa0 */

void __fastcall FUN_0040caa0(void *param_1)

{
  FUN_0044cd55(param_1,1);
  return;
}



/* 0040ce70 FUN_0040ce70 */

void __fastcall FUN_0040ce70(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00466d7c;
  return;
}



/* 0040f030 FUN_0040f030 */

undefined4 __thiscall FUN_0040f030(void *param_1,undefined *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0041e4a0(param_1,(int)param_2);
  if (param_2 != (undefined *)0x0) {
    FUN_0040ef10((int)param_2);
    FUN_0044a980(param_2);
  }
  return uVar1;
}



/* 00418460 FUN_00418460 */

undefined4 __fastcall FUN_00418460(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}



/* 00418470 FUN_00418470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00418470(byte *param_1)

{
  bool bVar1;
  SHORT SVar2;
  int iVar3;
  undefined3 extraout_var;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined3 extraout_var_00;
  int iVar7;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  int *piVar8;
  undefined3 extraout_var_06;
  LPCSTR pCVar9;
  LPCSTR pCVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  int extraout_ECX_09;
  int extraout_ECX_10;
  int extraout_ECX_11;
  int extraout_ECX_12;
  LPCSTR extraout_ECX_13;
  BYTE *extraout_ECX_14;
  BYTE *extraout_ECX_15;
  int extraout_ECX_16;
  int extraout_ECX_17;
  int extraout_ECX_18;
  int extraout_ECX_19;
  int extraout_ECX_20;
  undefined4 extraout_ECX_21;
  int extraout_ECX_22;
  undefined4 extraout_ECX_23;
  int extraout_ECX_24;
  undefined4 extraout_ECX_25;
  int extraout_ECX_26;
  undefined4 extraout_ECX_27;
  int extraout_ECX_28;
  byte *extraout_ECX_29;
  byte *pbVar11;
  int iVar12;
  undefined4 *unaff_FS_OFFSET;
  bool bVar13;
  bool bVar14;
  HWND hWnd;
  BYTE *pBVar15;
  BYTE *pBVar16;
  undefined4 uVar17;
  byte *pbVar18;
  int iVar19;
  UINT UVar20;
  undefined4 uVar21;
  undefined1 *puStack_9c;
  int *piStack_98;
  undefined1 *puStack_94;
  undefined1 *puStack_90;
  undefined1 *puStack_8c;
  undefined1 *puStack_88;
  undefined1 *puStack_84;
  undefined1 *puStack_80;
  undefined1 *puStack_7c;
  undefined1 *puStack_78;
  CDialog aCStack_74 [92];
  int iStack_18;
  int aiStack_14 [2];
  undefined4 uStack_c;
  undefined *puStack_8;
  int iStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  puStack_8 = &UNK_00460782;
  *unaff_FS_OFFSET = &uStack_c;
  bVar1 = false;
  ReleaseCapture();
  *(byte **)(param_1 + 0x2dc) = param_1 + 0x2e0;
  param_1[800] = 1;
  param_1[0x321] = 0;
  param_1[0x322] = 0;
  param_1[0x323] = 0;
  FUN_0041ba00((int)param_1);
  param_1[0x204] = 0;
  param_1[0x205] = 0;
  param_1[0x206] = 0;
  param_1[0x207] = 0;
  param_1[0x208] = 0;
  param_1[0x209] = 0;
  param_1[0x20a] = 0;
  param_1[0x20b] = 0;
  param_1[0x20c] = 0;
  param_1[0x20d] = 0;
  param_1[0x20e] = 0;
  param_1[0x20f] = 0;
  param_1[0x210] = 0;
  param_1[0x211] = 0;
  param_1[0x212] = 0;
  param_1[0x213] = 0;
  FUN_0041b940(param_1);
  iVar3 = FUN_004326f0(*(byte **)(param_1 + 0x68),(byte *)s_CD_ROM_004768cc);
  if (iVar3 == 0) {
    bVar1 = FUN_004200c0((int)param_1);
    bVar1 = CONCAT31(extraout_var,bVar1) == 0;
  }
  else {
    FUN_0044a3c1(param_1 + 0x1ec,(int *)(param_1 + 0x68));
  }
  pbVar11 = (byte *)0x0;
  if (*(int *)(param_1 + 0x148) == 0) {
    FUN_0044a410(&DAT_0047b890,s_INVALID_00475e7c);
    uVar5 = extraout_ECX_00;
  }
  else {
    FUN_0044a51f();
    iStack_4 = 0;
    piVar4 = (int *)FUN_0044a4b9();
    iStack_4._0_1_ = 1;
    FUN_0044a3c1(&DAT_0047b890,piVar4);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    FUN_0044a27a((int *)&puStack_94);
    iStack_4 = 0xffffffff;
    FUN_0044a27a((int *)&piStack_98);
    uVar5 = extraout_ECX;
  }
  param_1[0x1f0] = 0;
  param_1[0x1f1] = 0;
  param_1[0x1f2] = 0;
  param_1[499] = 0;
  if (*(int *)(param_1 + 500) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x1fc) + 0x78) == 0) {
      pbVar11 = param_1 + 0x6c;
    }
    pbVar18 = param_1 + 0x1f0;
    puStack_9c = &stack0xffffff4c;
    FUN_0044a13f(&stack0xffffff4c,(int *)(param_1 + 0x60));
    uVar5 = FUN_00403b50(*(int **)(param_1 + 0x1e8),(int *)(param_1 + 0xb4),(int *)(param_1 + 0xa4),
                         (int *)pbVar11,(int *)(*(int *)(param_1 + 0x1fc) + 0x48),uVar5,
                         (int *)pbVar18);
    *(undefined4 *)(param_1 + 0x1f8) = uVar5;
  }
  FUN_004039c0(*(int **)(param_1 + 0x1e8));
  FUN_0040b8a0((int)param_1);
  if (bVar1) {
    UVar20 = 0x30;
    puStack_9c = &stack0xffffff4c;
    iVar3 = extraout_ECX_01;
    FUN_0044a2e8(&stack0xffffff4c,&DAT_0047b708);
    piVar4 = FUN_0042c2c0(&DAT_0047b990,200,iVar3);
    pCVar10 = (LPCSTR)FUN_00407f90(piVar4);
    puStack_9c = &stack0xffffff48;
    iVar3 = extraout_ECX_17;
    FUN_0044a2e8(&stack0xffffff48,&DAT_0047b708);
    piVar4 = FUN_0042c2c0(&DAT_0047b990,0xc9,iVar3);
    pCVar9 = (LPCSTR)FUN_00407f90(piVar4);
    FUN_00457a60(param_1,pCVar9,pCVar10,UVar20);
    bVar1 = true;
    bVar13 = true;
    iVar3 = extraout_ECX_18;
  }
  else {
    uVar6 = FUN_00423650(param_1);
    bVar13 = uVar6 == 0;
    iVar3 = extraout_ECX_02;
    if (!bVar13) {
      bVar1 = FUN_004203f0((int)param_1);
      bVar13 = CONCAT31(extraout_var_00,bVar1) == 0;
      iVar3 = extraout_ECX_03;
    }
    bVar1 = true;
    if (!bVar13) {
      if (*(int *)(*(int *)(param_1 + 0x24c) + 0x78) == 0) {
        iVar3 = thunk_FUN_0041e500((int)(param_1 + 0x6c));
      }
      else {
        iVar3 = 0;
      }
      if (*(int *)(*(int *)(param_1 + 0x24c) + 0x78) == 0) {
        iVar12 = *(int *)(param_1 + 0x7c);
      }
      else {
        iVar12 = 0;
      }
      iVar19 = *(int *)(param_1 + 0x1f0);
      iVar7 = thunk_FUN_0041e500(*(int *)(param_1 + 0x24c) + 0x48);
      iVar7 = iVar7 + iVar3;
      iVar3 = FUN_00407600();
      iVar3 = FUN_00403a40(*(int **)(param_1 + 0x1e8),
                           iVar3 + *(int *)(*(int *)(param_1 + 0x24c) + 0x58) + iVar12,iVar7,iVar19)
      ;
      bVar1 = iVar3 == 0;
      iVar3 = extraout_ECX_04;
      if (!bVar1) {
        piVar4 = (int *)(*(int *)(param_1 + 0x24c) + 0x48);
        piStack_98 = piVar4;
        if (*(int *)(*(int *)(param_1 + 0x24c) + 0x78) == 0) {
          piVar4 = FUN_0041de60(param_1 + 0x6c,piVar4);
        }
        iVar3 = thunk_FUN_0041e500((int)piVar4);
        if (iVar3 == 0) {
          bVar14 = false;
          iVar3 = extraout_ECX_05;
          if (*(int *)(param_1 + 500) != 0) {
            bVar1 = FUN_00420520((int)param_1);
            bVar14 = CONCAT31(extraout_var_03,bVar1) == 0;
            param_1[0x204] = 0;
            param_1[0x205] = 0;
            param_1[0x206] = 0;
            param_1[0x207] = 0;
            param_1[0x208] = 0;
            param_1[0x209] = 0;
            param_1[0x20a] = 0;
            param_1[0x20b] = 0;
            param_1[0x20c] = 0;
            param_1[0x20d] = 0;
            param_1[0x20e] = 0;
            param_1[0x20f] = 0;
            param_1[0x210] = 0;
            param_1[0x211] = 0;
            param_1[0x212] = 0;
            param_1[0x213] = 0;
            FUN_0041b940(param_1);
            iVar3 = extraout_ECX_09;
            bVar1 = bVar14;
          }
        }
        else {
          FUN_0044a3c1(param_1 + 100,(int *)(param_1 + 0x60));
          iVar3 = FUN_0041e500((int)piVar4);
          bVar1 = FUN_00420680(param_1,piVar4[4],iVar3);
          bVar1 = CONCAT31(extraout_var_01,bVar1) == 0;
          iVar3 = extraout_ECX_06;
          if ((!bVar1) && (*(int *)(param_1 + 500) != 0)) {
            bVar1 = FUN_00420520((int)param_1);
            bVar1 = CONCAT31(extraout_var_02,bVar1) == 0;
            param_1[0x204] = 0;
            param_1[0x205] = 0;
            param_1[0x206] = 0;
            param_1[0x207] = 0;
            param_1[0x208] = 0;
            param_1[0x209] = 0;
            param_1[0x20a] = 0;
            param_1[0x20b] = 0;
            param_1[0x20c] = 0;
            param_1[0x20d] = 0;
            param_1[0x20e] = 0;
            param_1[0x20f] = 0;
            param_1[0x210] = 0;
            param_1[0x211] = 0;
            param_1[0x212] = 0;
            param_1[0x213] = 0;
            FUN_0041b940(param_1);
            iVar3 = extraout_ECX_07;
          }
          bVar14 = bVar1;
          if (!bVar1) {
            iVar3 = FUN_00420a80(param_1,piVar4);
            bVar14 = iVar3 == 0;
            iVar3 = extraout_ECX_08;
          }
        }
        if ((piVar4 != piStack_98) &&
           (thunk_FUN_0041e3f0(piVar4), iVar3 = extraout_ECX_10, piVar4 != (int *)0x0)) {
          FUN_0041dd20(piVar4);
          FUN_0044a980((undefined *)piVar4);
          iVar3 = extraout_ECX_11;
        }
        bVar13 = true;
        if (!bVar14) {
          FUN_00421270();
          bVar13 = FUN_00421830((int)param_1);
          if (CONCAT31(extraout_var_04,bVar13) == 0) {
            bVar13 = true;
          }
          else {
            bVar13 = false;
            if (*(int *)(param_1 + 0x148) != 0) {
              iVar3 = FUN_0040ee10((undefined4 *)&DAT_0047b870);
              if (iVar3 == 0) {
                if (*(int *)(param_1 + 0x148) == 0) {
                  FUN_0044a410(&DAT_0047b890,s_INVALID_00475e7c);
                }
                else {
                  FUN_0044a51f();
                  iStack_4 = 2;
                  piVar4 = (int *)FUN_0044a4b9();
                  iStack_4._0_1_ = 3;
                  FUN_0044a3c1(&DAT_0047b890,piVar4);
                  iStack_4 = CONCAT31(iStack_4._1_3_,2);
                  FUN_0044a27a((int *)&puStack_94);
                  iStack_4 = 0xffffffff;
                  FUN_0044a27a((int *)&puStack_90);
                }
                if (*(int *)(param_1 + 0x148) != 0) {
                  if (*(int *)(param_1 + 500) == 0) {
                    iVar3 = FUN_0040ee40(0x47b870);
                    bVar13 = iVar3 == 0;
                  }
                  if (*(int *)(param_1 + 0x148) != 0) {
                    pbVar11 = param_1 + 0x198;
                    iVar3 = thunk_FUN_0041e500((int)pbVar11);
                    if (iVar3 != 0) {
                      iVar3 = thunk_FUN_0041e500((int)pbVar11);
                      if (iVar3 == 1) {
                        uVar5 = thunk_FUN_0041e370((int *)pbVar11);
                        *(undefined4 *)(param_1 + 0x200) = uVar5;
                      }
                      else {
                        FUN_0040e840(aCStack_74,(int)param_1);
                        iStack_4 = 4;
                        FUN_0044cbf0();
                        iStack_4 = 0xffffffff;
                        *(int *)(param_1 + 0x200) = iStack_18;
                        CDialog::~CDialog(aCStack_74);
                      }
                    }
                  }
                }
              }
              else {
                param_1[0x148] = 0;
                param_1[0x149] = 0;
                param_1[0x14a] = 0;
                param_1[0x14b] = 0;
              }
            }
          }
          if ((bVar13) ||
             (bVar13 = FUN_004217e0((int)param_1), CONCAT31(extraout_var_05,bVar13) == 0)) {
            bVar13 = true;
          }
          else {
            bVar13 = false;
          }
          FUN_0044a12f(&piStack_98);
          iStack_4 = 5;
          if ((!bVar13) && (*(int *)(*(int *)(param_1 + 0x24c) + 0x74) == 0)) {
            piVar4 = (int *)FUN_00421940(param_1,&puStack_90);
            iStack_4._0_1_ = 6;
            FUN_0044a3c1(&piStack_98,piVar4);
            iStack_4 = CONCAT31(iStack_4._1_3_,5);
            FUN_0044a27a((int *)&puStack_90);
          }
          FUN_00450cbd();
          puStack_9c = (undefined1 *)FUN_0044a944(0x5c);
          iStack_4._0_1_ = 7;
          if (puStack_9c == (undefined1 *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_0042fc30(puStack_9c,0);
          }
          puStack_94 = (undefined1 *)*piVar4;
          iStack_4 = CONCAT31(iStack_4._1_3_,5);
          (**(code **)(puStack_94 + 0xd8))();
          iVar3 = extraout_ECX_12;
          FUN_0044a2e8(&stack0xffffff4c,&DAT_0047b708);
          piVar8 = FUN_0042c2c0(&DAT_0047b990,0x137,iVar3);
          pCVar10 = extraout_ECX_13;
          FUN_0044a13f(&stack0xffffff4c,piVar8);
          FUN_0042fcb0(piVar4,pCVar10);
          SendMessageA(*(HWND *)(param_1 + 0x1c),0xf,0,0);
          iVar3 = FUN_0045043e(param_1,1000);
          SendMessageA(*(HWND *)(iVar3 + 0x1c),0xf,0,0);
          iVar3 = FUN_0045043e(param_1,0x3eb);
          SendMessageA(*(HWND *)(iVar3 + 0x1c),0xf,0,0);
          iVar3 = FUN_0045043e(param_1,0x3ea);
          SendMessageA(*(HWND *)(iVar3 + 0x1c),0xf,0,0);
          iVar3 = FUN_0045043e(param_1,2);
          SendMessageA(*(HWND *)(iVar3 + 0x1c),0xf,0,0);
          if (DAT_0047b9a8 != 0) {
            iVar3 = FUN_0045043e(param_1,0x3ef);
            SendMessageA(*(HWND *)(iVar3 + 0x1c),0xf,0,0);
          }
          if (!bVar13) {
            FUN_0044a13f(&stack0xffffff4c,(int *)&puStack_9c);
            bVar13 = FUN_00422b70(param_1);
            bVar13 = CONCAT31(extraout_var_06,bVar13) == 0;
            if ((!bVar13) && (DAT_0047b710 == 0)) {
              pBVar16 = extraout_ECX_14;
              FUN_0044a13f(&stack0xffffff4c,(int *)(param_1 + 0x184));
              puStack_94 = &stack0xffffff48;
              puStack_8._0_1_ = 8;
              pBVar15 = extraout_ECX_15;
              FUN_0044a13f(&stack0xffffff48,(int *)(param_1 + 0xdc));
              puStack_8 = (undefined *)CONCAT31(puStack_8._1_3_,5);
              FUN_00414220(pBVar15,pBVar16);
            }
          }
          (*(code *)piStack_98[0x18])();
          if (piVar4 != (int *)0x0) {
            (**(code **)(puStack_94 + 4))();
          }
          FUN_00450cd2();
          if (!bVar13) {
            FUN_00423ac0(param_1);
          }
          iStack_4 = 0xffffffff;
          FUN_0044a27a((int *)&piStack_98);
          iVar3 = extraout_ECX_16;
        }
      }
    }
  }
  if (bVar13) {
    if (!bVar1) {
      param_1[500] = 0;
      param_1[0x1f5] = 0;
      param_1[0x1f6] = 0;
      param_1[0x1f7] = 0;
      if (_DAT_0047b9b8 == 0) {
        UVar20 = 0x30;
        puStack_9c = &stack0xffffff4c;
        FUN_0044a2e8(&stack0xffffff4c,&DAT_0047b708);
        piVar4 = FUN_0042c2c0(&DAT_0047b990,0xf0,iVar3);
        pCVar10 = (LPCSTR)FUN_00407f90(piVar4);
        puStack_9c = &stack0xffffff48;
        iVar3 = extraout_ECX_19;
        FUN_0044a2e8(&stack0xffffff48,&DAT_0047b708);
        piVar4 = FUN_0042c2c0(&DAT_0047b990,0xf1,iVar3);
        pCVar9 = (LPCSTR)FUN_00407f90(piVar4);
        FUN_00457a60(param_1,pCVar9,pCVar10,UVar20);
      }
      param_1[0x23c] = 1;
      param_1[0x23d] = 0;
      param_1[0x23e] = 0;
      param_1[0x23f] = 0;
      *(undefined4 *)(param_1 + 0x1fc) = *(undefined4 *)(param_1 + 0x24c);
      SendMessageA(*(HWND *)(param_1 + 0x1c),0x111,0x3eb,0);
      param_1[0x1fc] = 0;
      param_1[0x1fd] = 0;
      param_1[0x1fe] = 0;
      param_1[0x1ff] = 0;
    }
  }
  else {
    param_1[500] = 1;
    param_1[0x1f5] = 0;
    param_1[0x1f6] = 0;
    param_1[0x1f7] = 0;
    *(int *)(param_1 + 0x1fc) = *(int *)(param_1 + 0x24c);
    param_1[0x23c] = 0;
    param_1[0x23d] = 0;
    param_1[0x23e] = 0;
    param_1[0x23f] = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x24c) + 0x14) = 1;
    param_1[0x234] = 0;
    param_1[0x235] = 0;
    param_1[0x236] = 0;
    param_1[0x237] = 0;
    FUN_00423270(param_1);
  }
  if (*(int *)(param_1 + 500) == 0) {
    param_1[0x208] = 0;
    param_1[0x209] = 0;
    param_1[0x20a] = 0;
    param_1[0x20b] = 0;
    param_1[0x204] = 1;
    param_1[0x205] = 0;
    param_1[0x206] = 0;
    param_1[0x207] = 0;
    param_1[0x210] = 1;
    param_1[0x211] = 0;
    param_1[0x212] = 0;
    param_1[0x213] = 0;
    *(uint *)(param_1 + 0x20c) = (uint)(*(int *)(param_1 + 0x250) != 0);
  }
  else {
    param_1[0x204] = 1;
    param_1[0x205] = 0;
    param_1[0x206] = 0;
    param_1[0x207] = 0;
    param_1[0x208] = 1;
    param_1[0x209] = 0;
    param_1[0x20a] = 0;
    param_1[0x20b] = 0;
    param_1[0x210] = 1;
    param_1[0x211] = 0;
    param_1[0x212] = 0;
    param_1[0x213] = 0;
    *(uint *)(param_1 + 0x20c) = (uint)(*(int *)(*(int *)(param_1 + 0x1fc) + 0x14) != 0);
  }
  FUN_0041b940(param_1);
  if (bVar13) {
    _DAT_00476878 = 0;
    iVar3 = FUN_0045043e(param_1,1000);
    FUN_0045088f(iVar3);
    iVar3 = FUN_0045043e(param_1,1000);
    hWnd = *(HWND *)(iVar3 + 0x1c);
  }
  else {
    iVar3 = FUN_0045043e(param_1,0x3ea);
    FUN_0045088f(iVar3);
    iVar3 = FUN_0045043e(param_1,0x3ea);
    hWnd = *(HWND *)(iVar3 + 0x1c);
  }
  SendMessageA(hWnd,7,0,0);
  if (DAT_0047b9a4 != 0) {
    uVar21 = 1;
    puStack_9c = &stack0xffffff4c;
    iVar3 = extraout_ECX_20;
    FUN_0044a2e8(&stack0xffffff4c,&DAT_0047b708);
    piVar4 = FUN_0042c2c0(&DAT_0047b990,0xf0,iVar3);
    puStack_9c = &stack0xffffff4c;
    uVar17 = extraout_ECX_21;
    FUN_0044a13f(&stack0xffffff4c,piVar4);
    puStack_90 = &stack0xffffff48;
    iStack_4 = 9;
    iVar3 = extraout_ECX_22;
    FUN_0041bbc0(param_1,&stack0xffffff48);
    piVar4 = FUN_0042c2c0(&DAT_0047b990,400,iVar3);
    puStack_90 = &stack0xffffff48;
    uVar5 = extraout_ECX_23;
    FUN_0044a13f(&stack0xffffff48,piVar4);
    iStack_4 = 0xffffffff;
    FUN_0040c490(aCStack_74,0,uVar5,uVar17,uVar21);
    iStack_4 = 10;
    iVar3 = FUN_0044cbf0();
    if (iVar3 == 6) {
      SVar2 = GetAsyncKeyState(0xd);
      if (SVar2 != 0) {
        _DAT_00476878 = 0;
      }
      FUN_00413c50(&puStack_9c);
      iStack_4._0_1_ = 0xb;
      FUN_0044a51f();
      iStack_4._0_1_ = 0xc;
      FUN_004182e0();
      FUN_0044a51f();
      puStack_78 = &stack0xffffff50;
      iStack_4._0_1_ = 0xd;
      iVar19 = extraout_ECX_24;
      FUN_0044a51f();
      puStack_8c = &stack0xffffff4c;
      iStack_4._0_1_ = 0xe;
      uVar17 = extraout_ECX_25;
      FUN_00412090(&stack0xffffff4c);
      puStack_80 = &stack0xffffff48;
      iStack_4._0_1_ = 0xf;
      iVar12 = extraout_ECX_26;
      FUN_0044a593();
      puStack_88 = &stack0xffffff44;
      iStack_4._0_1_ = 0x10;
      uVar5 = extraout_ECX_27;
      FUN_0044a593();
      iStack_4._0_1_ = 0x11;
      FUN_00413c50(&puStack_90);
      puStack_84 = &stack0xffffff40;
      iStack_4._0_1_ = 0x12;
      iVar3 = extraout_ECX_28;
      FUN_0044a51f();
      iStack_4._0_1_ = 0x13;
      pCVar10 = (LPCSTR)FUN_004182e0();
      puStack_7c = &stack0xffffff3c;
      pbVar11 = extraout_ECX_29;
      FUN_0044a2e8(&stack0xffffff3c,pCVar10);
      iStack_4._0_1_ = 0x14;
      FUN_00412180(pbVar11,iVar3,uVar5,iVar12,uVar17,iVar19);
      iStack_4._0_1_ = 0xd;
      FUN_0044a27a((int *)&puStack_90);
      iStack_4._0_1_ = 0xc;
      FUN_0044a27a((int *)&puStack_94);
      iStack_4._0_1_ = 0xb;
      FUN_0044a27a((int *)&piStack_98);
      iStack_4 = CONCAT31(iStack_4._1_3_,10);
      FUN_0044a27a((int *)&puStack_9c);
      ExitWindowsEx(3,0);
    }
    else {
      SVar2 = GetAsyncKeyState(0xd);
      if (SVar2 != 0) {
        _DAT_00476878 = 0;
      }
    }
    iStack_4 = 0x16;
    FUN_0044a27a(aiStack_14);
    iStack_4 = CONCAT31(iStack_4._1_3_,0x15);
    FUN_0044a27a(&iStack_18);
    iStack_4 = 0xffffffff;
    CDialog::~CDialog(aCStack_74);
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}



/* 0041bb80 FUN_0041bb80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041bb80(int *param_1,int param_2)

{
  if (param_2 == 0xd) {
    _DAT_00476878 = 0;
  }
  FUN_0044d3ab(param_1);
  return;
}



/* 0041bba0 FUN_0041bba0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041bba0(int *param_1,int param_2)

{
  if (param_2 == 0xd) {
    _DAT_00476878 = 0;
  }
  FUN_0044d3ab(param_1);
  return;
}



/* 0041e2c0 FUN_0041e2c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041e2c0(int *param_1,int param_2)

{
  if (param_2 == 0xd) {
    _DAT_00476878 = 0;
  }
  FUN_0044d3ab(param_1);
  return;
}



/* 0041e2e0 FUN_0041e2e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041e2e0(int *param_1,int param_2)

{
  if (param_2 == 0xd) {
    _DAT_00476878 = 0;
  }
  FUN_0044d3ab(param_1);
  return;
}



/* 0041e3b0 FUN_0041e3b0 */

void __fastcall FUN_0041e3b0(undefined4 *param_1)

{
  param_1[1] = *param_1;
  return;
}



/* 0041e3c0 FUN_0041e3c0 */

void __fastcall FUN_0041e3c0(int param_1)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
  return;
}



/* 0041e510 FUN_0041e510 */

undefined4 __thiscall FUN_0041e510(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  param_1 = (undefined4 *)*param_1;
  for (iVar1 = 0; (param_1 != (undefined4 *)0x0 && (iVar1 < param_2)); iVar1 = iVar1 + 1) {
    param_1 = (undefined4 *)param_1[1];
  }
  return *param_1;
}



/* 0041f270 FUN_0041f270 */

void __fastcall FUN_0041f270(int *param_1)

{
  param_1[0x38] = 0;
  FUN_0044d3ab(param_1);
  return;
}



/* 0041f460 FUN_0041f460 */

void __fastcall FUN_0041f460(int *param_1)

{
  param_1[0x17] = (int)(param_1 + 0x20);
  (**(code **)(*param_1 + 0xc0))(0);
  return;
}



/* 0041f480 FUN_0041f480 */

void __fastcall FUN_0041f480(int *param_1)

{
  if (param_1[0x37] != 0) {
    param_1[0x17] = (int)(param_1 + 0x18);
    (**(code **)(*param_1 + 0xc0))(0);
    return;
  }
  param_1[0x17] = (int)(param_1 + 0x24);
  (**(code **)(*param_1 + 0xc0))(0);
  return;
}



/* 0041f4c0 FUN_0041f4c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041f4c0(int *param_1,int param_2)

{
  if (param_2 == 0xd) {
    if (_DAT_00476878 != 0) {
      PostMessageA(*(HWND *)(param_1[0x2b] + 0x1c),0x111,param_1[0x35],0);
      goto LAB_0041f4f3;
    }
  }
  else {
LAB_0041f4f3:
    if (_DAT_00476878 != 0) goto LAB_0041f506;
  }
  _DAT_00476878 = 1;
LAB_0041f506:
  FUN_0044d3ab(param_1);
  return;
}



/* 0041f520 FUN_0041f520 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041f520(int *param_1,int param_2)

{
  if (param_2 == 0xd) {
    if (_DAT_00476878 != 0) {
      PostMessageA(*(HWND *)(param_1[0x2b] + 0x1c),0x111,param_1[0x35],0);
      goto LAB_0041f553;
    }
  }
  else {
LAB_0041f553:
    if (_DAT_00476878 != 0) goto LAB_0041f566;
  }
  _DAT_00476878 = 1;
LAB_0041f566:
  FUN_0044d3ab(param_1);
  return;
}



/* 004250f0 FUN_004250f0 */

void __fastcall FUN_004250f0(int param_1)

{
  *(undefined4 *)(param_1 + 0x60) = 1;
  return;
}



/* 00425110 FUN_00425110 */

bool FUN_00425110(int param_1,int param_2)

{
  return param_1 == param_2;
}



/* 00425440 FUN_00425440 */

undefined4 __thiscall FUN_00425440(void *param_1,undefined *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0041e4a0(param_1,(int)param_2);
  if (param_2 != (undefined *)0x0) {
    FUN_00425340((int)param_2);
    FUN_0044a980(param_2);
  }
  return uVar1;
}



/* 00430020 FUN_00430020 */

undefined4 __thiscall FUN_00430020(void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0041e4a0(param_1,(int)param_2);
  if (param_2 != (int *)0x0) {
    thunk_FUN_0044a27a(param_2);
    FUN_0044a980((undefined *)param_2);
  }
  return uVar1;
}



/* 00432c20 FUN_00432c20 */

int __fastcall FUN_00432c20(int param_1)

{
  return param_1 + 8;
}



/* 00432c30 FUN_00432c30 */

void __fastcall FUN_00432c30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0046a1b4;
  return;
}



/* 00432c40 FUN_00432c40 */

undefined4 __fastcall FUN_00432c40(undefined4 param_1)

{
  return param_1;
}



/* 00432ea0 FUN_00432ea0 */

longlong FUN_00432ea0(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  longlong lVar7;
  
  while( true ) {
    if (DAT_0047a47c < 2) {
      uVar1 = (byte)PTR_DAT_0047a270[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar1 = FUN_0043ac30((uint)*param_1,8);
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
    if (DAT_0047a47c < 2) {
      uVar2 = (byte)PTR_DAT_0047a270[uVar3 * 2] & 4;
    }
    else {
      uVar2 = FUN_0043ac30(uVar3,4);
    }
    if (uVar2 == 0) break;
    lVar7 = FUN_0043acd0(uVar4,iVar5,10,0);
    lVar7 = lVar7 + (int)(uVar3 - 0x30);
    uVar3 = (uint)*pbVar6;
    pbVar6 = pbVar6 + 1;
  }
  if (uVar1 == 0x2d) {
    return CONCAT44(-(iVar5 + (uint)(uVar4 != 0)),-uVar4);
  }
  return lVar7;
}



/* 00433000 FUN_00433000 */

void FUN_00433000(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* 004355b0 FUN_004355b0 */

void FUN_004355b0(void)

{
  FUN_004355c0(1);
  return;
}



/* 004357f0 FUN_004357f0 */

void FUN_004357f0(void)

{
  FUN_00435810(0,0,1);
  return;
}



/* 00435800 FUN_00435800 */

void FUN_00435800(void)

{
  FUN_00435810(0,1,1);
  return;
}



/* 00435c80 FUN_00435c80 */

undefined4 FUN_00435c80(void)

{
  return DAT_0047db04;
}



/* 00437d20 FUN_00437d20 */

undefined4 FUN_00437d20(int *param_1)

{
  param_1 = (int *)*param_1;
  if ((((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) && (param_1[5] == 0x19930520)) &&
     (param_1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* 004380c0 FUN_004380c0 */

void FUN_004380c0(void)

{
  FUN_004383c0();
  if (DAT_00478140 != 0xffffffff) {
    TlsFree(DAT_00478140);
    DAT_00478140 = 0xffffffff;
  }
  return;
}



/* 004382e0 FUN_004382e0 */

void FUN_004382e0(void)

{
  DWORD *pDVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  pDVar1 = FUN_00438110();
  if (pDVar1[0x19] != 0) {
    pDVar1 = FUN_00438110();
    (*(code *)pDVar1[0x19])();
  }
  puStack_c = &DAT_0046a3a0;
  pcStack_10 = FUN_0043ad0c;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  pDVar1 = FUN_00438110();
  if (pDVar1[0x18] != 0) {
    uStack_8 = 1;
    pDVar1 = FUN_00438110();
    (*(code *)pDVar1[0x18])();
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* 00438bd0 FUN_00438bd0 */

undefined4 FUN_00438bd0(void)

{
  return DAT_0047a23c;
}



/* 00438be0 FUN_00438be0 */

undefined4 FUN_00438be0(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0xfU & 0xfffffff0;
  if (uVar1 < 0x781) {
    DAT_0047a23c = uVar1;
    return 1;
  }
  return 0;
}



/* 004395c0 FUN_004395c0 */

undefined4 FUN_004395c0(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_00438440(9);
  uVar1 = DAT_0047dbd8;
  DAT_0047dbd8 = param_1;
  FUN_004384c0(9);
  return uVar1;
}



/* 004395f0 FUN_004395f0 */

undefined4 FUN_004395f0(void)

{
  return DAT_0047dbd8;
}



/* 0043adf0 FUN_0043adf0 */

LONG FUN_0043adf0(undefined4 param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  
  pDVar4 = FUN_00438110();
  piVar5 = (int *)func_0x0043b000(param_1,pDVar4[0x14]);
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
  if (DAT_0047a508 < DAT_0047a50c + DAT_0047a508) {
    iVar8 = DAT_0047a508 * 0xc;
    iVar7 = DAT_0047a508;
    do {
      iVar7 = iVar7 + 1;
      *(undefined4 *)(pDVar4[0x14] + 8 + iVar8) = 0;
      iVar8 = iVar8 + 0xc;
    } while (iVar7 < DAT_0047a50c + DAT_0047a508);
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



/* 0043b000 FUN_0043b000 */

int * FUN_0043b000(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  if (*param_2 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (param_2 + DAT_0047a514 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((param_2 + DAT_0047a514 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* 0043b040 FUN_0043b040 */

void FUN_0043b040(uint param_1)

{
  FUN_0043b1b0(param_1,0,1);
  return;
}



/* 0043b060 FUN_0043b060 */

void FUN_0043b060(uint param_1)

{
  FUN_0043b1b0(param_1,0,3);
  return;
}



/* 0043b080 FUN_0043b080 */

void FUN_0043b080(uint param_1)

{
  FUN_0043b1b0(param_1,0,2);
  return;
}



/* 0043b0a0 FUN_0043b0a0 */

void FUN_0043b0a0(uint param_1)

{
  FUN_0043b1b0(param_1,0x107,1);
  return;
}



/* 0043b0c0 FUN_0043b0c0 */

void FUN_0043b0c0(uint param_1)

{
  FUN_0043b1b0(param_1,0x103,1);
  return;
}



/* 0043b0e0 FUN_0043b0e0 */

void FUN_0043b0e0(uint param_1)

{
  FUN_0043b1b0(param_1,0x117,3);
  return;
}



/* 0043b100 FUN_0043b100 */

void FUN_0043b100(uint param_1)

{
  FUN_0043b1b0(param_1,0x157,3);
  return;
}



/* 0043b120 FUN_0043b120 */

void FUN_0043b120(uint param_1)

{
  FUN_0043b1b0(param_1,0x10,2);
  return;
}



/* 0043b180 FUN_0043b180 */

undefined4 FUN_0043b180(uint param_1)

{
  int iVar1;
  
  if (DAT_0047db04 == 0x3a4) {
    iVar1 = FUN_0043b1b0(param_1,0,3);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* 0043bb00 FUN_0043bb00 */

void FUN_0043bb00(void)

{
  uint *puVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar1 = &DAT_0047eec0;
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
      FUN_004327f0((undefined *)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x47efc0);
  return;
}



/* 0043bd80 FUN_0043bd80 */

undefined4 FUN_0043bd80(undefined *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  
  iVar2 = 0;
  ppuVar1 = (undefined **)&DAT_0047a540;
  do {
    if (param_1 == *ppuVar1) break;
    ppuVar1 = ppuVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (ppuVar1 < &PTR_DAT_0047a5d0);
  if (param_1 == (undefined *)(&DAT_0047a540)[iVar2 * 2]) {
    return *(undefined4 *)(iVar2 * 8 + 0x47a544);
  }
  return 0;
}



/* 0043c410 FUN_0043c410 */

void FUN_0043c410(void)

{
  SetUnhandledExceptionFilter(DAT_0047dcf8);
  return;
}



/* 0043c420 FUN_0043c420 */

int FUN_0043c420(int param_1)

{
  return param_1 + -0x20;
}



/* 0043d1b0 FUN_0043d1b0 */

void FUN_0043d1b0(void)

{
  FUN_00438440(0xb);
  FUN_0043d1d0();
  FUN_004384c0(0xb);
  return;
}



/* 0043eed0 FUN_0043eed0 */

void FUN_0043eed0(void)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  piVar3 = (int *)func_0x00441680();
  iVar1 = *piVar3;
  __setdefaultprecision();
  if ((iVar1 != 0) && (puVar2 = *(uint **)(iVar1 + 4), (*puVar2 & 0x10008) != 0)) {
    puVar2[8] = 0;
    puVar2[9] = 0xffff;
  }
  return;
}



/* 0043f8e0 FUN_0043f8e0 */

int FUN_0043f8e0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  FUN_00438440(2);
  iVar4 = 3;
  if (3 < DAT_0047eea0) {
    do {
      piVar1 = *(int **)(DAT_0047de8c + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_00435680(piVar1), iVar2 != -1)) {
          iVar3 = iVar3 + 1;
        }
        if (0x13 < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_0047de8c + iVar4 * 4) + 0x20));
          FUN_004327f0(*(undefined **)(DAT_0047de8c + iVar4 * 4));
          *(undefined4 *)(DAT_0047de8c + iVar4 * 4) = 0;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_0047eea0);
  }
  FUN_004384c0(2);
  return iVar3;
}



/* 0043fc30 FUN_0043fc30 */

int FUN_0043fc30(byte *param_1)

{
  int iVar1;
  
  FUN_00438440(0xc);
  iVar1 = FUN_0043fc60(param_1);
  FUN_004384c0(0xc);
  return iVar1;
}



/* 00441670 FUN_00441670 */

DWORD * FUN_00441670(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_00438110();
  return pDVar1 + 0x16;
}



/* 00441680 FUN_00441680 */

DWORD * FUN_00441680(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_00438110();
  return pDVar1 + 0x15;
}



/* 00442670 FUN_00442670 */

undefined * FUN_00442670(void)

{
  return PTR_PTR_0047b350;
}



/* 00443080 FUN_00443080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00443080(LCID param_1,DWORD param_2,PCNZWCH param_3,LPSTR param_4,LPCWSTR param_5,
                int param_6,UINT param_7)

{
  int iVar1;
  uint cbMultiByte;
  PCNZCH lpMultiByteStr;
  uint cbMultiByte_00;
  
  if (_DAT_0047de6c == 0) {
    iVar1 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar1 == 0) {
      iVar1 = CompareStringA(0,0,"",1,"",1);
      if (iVar1 == 0) {
        return 0;
      }
      _DAT_0047de6c = 2;
    }
    else {
      _DAT_0047de6c = 1;
    }
  }
  iVar1 = (int)param_4;
  if (0 < (int)param_4) {
    iVar1 = func_0x00443290(param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = func_0x00443290(param_5,param_6);
  }
  if ((iVar1 == 0) || (param_6 == 0)) {
    if (iVar1 == param_6) {
      return 2;
    }
    param_6 = ((-1 < iVar1 - param_6) - 1 & 0xfffffffe) + 3;
  }
  else {
    if (_DAT_0047de6c == 1) {
      iVar1 = CompareStringW(param_1,param_2,param_3,iVar1,param_5,param_6);
      return iVar1;
    }
    if (_DAT_0047de6c == 2) {
      param_4 = (LPSTR)0x0;
      if (param_7 == 0) {
        param_7 = DAT_0047dd28;
      }
      cbMultiByte = WideCharToMultiByte(param_7,0x220,param_3,iVar1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = (PCNZCH)FUN_00432860(cbMultiByte);
      if (lpMultiByteStr == (PCNZCH)0x0) {
        return 0;
      }
      iVar1 = WideCharToMultiByte(param_7,0x220,param_3,iVar1,lpMultiByteStr,cbMultiByte,(LPCSTR)0x0
                                  ,(LPBOOL)0x0);
      if ((((iVar1 != 0) &&
           (cbMultiByte_00 =
                 WideCharToMultiByte(param_7,0x220,param_5,param_6,(LPSTR)0x0,0,(LPCSTR)0x0,
                                     (LPBOOL)0x0), cbMultiByte_00 != 0)) &&
          (param_4 = (LPSTR)FUN_00432860(cbMultiByte_00), param_4 != (LPSTR)0x0)) &&
         (iVar1 = WideCharToMultiByte(param_7,0x220,param_5,param_6,param_4,cbMultiByte_00,
                                      (LPCSTR)0x0,(LPBOOL)0x0), iVar1 != 0)) {
        iVar1 = CompareStringA(param_1,param_2,lpMultiByteStr,cbMultiByte,param_4,cbMultiByte_00);
        FUN_004327f0(lpMultiByteStr);
        FUN_004327f0(param_4);
        return iVar1;
      }
      FUN_004327f0(lpMultiByteStr);
      FUN_004327f0(param_4);
      return 0;
    }
  }
  return param_6;
}



/* 00443290 FUN_00443290 */

int FUN_00443290(short *param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  
  iVar2 = param_2;
  psVar1 = param_1;
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    if (*psVar1 == 0) goto LAB_004432b9;
    psVar1 = psVar1 + 1;
  }
  if (*psVar1 != 0) {
    return param_2;
  }
LAB_004432b9:
  return (int)psVar1 - (int)param_1 >> 1;
}



/* 00444dd0 FUN_00444dd0 */

undefined2 FUN_00444dd0(void)

{
  return 0;
}



/* 00444de0 FUN_00444de0 */

undefined2 FUN_00444de0(void)

{
  return 0x231;
}



/* 00444df0 FUN_00444df0 */

undefined4 FUN_00444df0(void)

{
  return DAT_0047f000;
}



/* 00444fd0 FUN_00444fd0 */

undefined4 FUN_00444fd0(HWND param_1,ushort param_2)

{
  HWND hWnd;
  
  if (DAT_0047f000 == 0) {
    return 0;
  }
  for (hWnd = GetWindow(param_1,5); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
    FUN_004461c0(hWnd,param_2,0,0);
  }
  return 1;
}



/* 004451d0 FUN_004451d0 */

undefined4 FUN_004451d0(void)

{
  return 0;
}



/* 00446060 FUN_00446060 */

undefined4 FUN_00446060(void)

{
  uint uVar1;
  short in_stack_00000010;
  HWND in_stack_00000014;
  
  if (0x35e < DAT_0047f020) {
    return 0;
  }
  if (in_stack_00000010 == 1) {
    uVar1 = GetWindowLongA(in_stack_00000014,-0x10);
    if (((uVar1 & 3) != 2) && ((uVar1 & 3) != 3)) {
      return 1;
    }
    return 0;
  }
  return 1;
}



/* 004460a0 FUN_004460a0 */

undefined4 FUN_004460a0(HWND param_1,uint param_2,undefined4 param_3,short param_4)

{
  HWND pHVar1;
  
  if (0x35e < DAT_0047f020) {
    return 0;
  }
  if ((param_2 & 3) == 2) {
    if (param_4 == 1) {
      return 0;
    }
    pHVar1 = GetWindow(param_1,5);
    if (pHVar1 != (HWND)0x0) {
      FUN_004461c0(pHVar1,4,param_4,param_1);
    }
    return 1;
  }
  if ((param_2 & 3) == 3) {
    return 1;
  }
  if (param_4 == 1) {
    return 1;
  }
  pHVar1 = GetWindow(param_1,5);
  if (pHVar1 != (HWND)0x0) {
    FUN_004461c0(pHVar1,2,param_4,param_1);
    pHVar1 = GetWindow(pHVar1,2);
    if (pHVar1 != (HWND)0x0) {
      FUN_004461c0(pHVar1,4,param_4,param_1);
    }
    return 1;
  }
  return 0;
}



/* 00446170 FUN_00446170 */

undefined4 FUN_00446170(undefined4 param_1,uint param_2,ushort param_3)

{
  param_2 = param_2 & 0x1f;
  if ((param_2 != 3) &&
     ((((param_3 & 0x10) != 0 && ((param_2 < 3 || (param_2 == 0xc)))) ||
      (((param_3 & 0x20) != 0 &&
       (((3 < param_2 && (param_2 < 10)) ||
        ((DAT_0047f020 < 0x35f && ((0xf < param_2 && (param_2 < 0x13)))))))))))) {
    return 1;
  }
  return 0;
}



/* 004503e0 FUN_004503e0 */

void __thiscall FUN_004503e0(int param_1,int param_2,UINT param_3)

{
  if (*(int **)(param_1 + 0x34) == (int *)0x0) {
    CheckDlgButton(*(HWND *)(param_1 + 0x1c),param_2,param_3);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x6c))(param_2,param_3);
  }
  return;
}



/* 00453060 FUN_00453060 */

void __fastcall FUN_00453060(int *param_1)

{
  HDC hdc;
  
  hdc = (HDC)FUN_00453026(param_1);
  DeleteDC(hdc);
  return;
}



/* 00456780 FUN_00456780 */

undefined4 * FUN_00456780(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_004509e5(extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0044a12f(extraout_ECX + 7);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0044a12f(extraout_ECX + 8);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_004497d8(extraout_ECX + 10,10);
  extraout_ECX[9] = 0;
  extraout_ECX[0x11] = 0;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[0x13] = 0;
  *extraout_ECX = &PTR_FUN_0046a03c;
  extraout_ECX[0x12] = 1;
  *unaff_FS_OFFSET = uVar1;
  return extraout_ECX;
}



/* 0045bb60 FUN_0045bb60 */

undefined4 * FUN_0045bb60(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0044a944(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004680f4;
    puVar1[1] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



/* 0045da20 FUN_0045da20 */

void FUN_0045da20(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x158) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x158) + -0xc));
    }
  }
  return;
}



/* 0045da80 FUN_0045da80 */

void FUN_0045da80(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x158) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x158) + -0xc));
    }
  }
  return;
}



/* 0045dab0 FUN_0045dab0 */

void FUN_0045dab0(void)

{
  int *piVar1;
  LONG *lpAddend;
  LONG LVar2;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x10);
  lpAddend = (LONG *)(*piVar1 + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar2 = InterlockedDecrement(lpAddend);
    if (LVar2 < 1) {
      FUN_0044a980((undefined *)(*piVar1 + -0xc));
    }
  }
  return;
}



/* 0045dad0 FUN_0045dad0 */

void FUN_0045dad0(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + -0x10);
  puVar3 = (undefined *)*puVar2;
  while (puVar3 != (undefined *)0x0) {
    puVar1 = *(undefined **)(puVar3 + 4);
    FUN_0044a980(puVar3);
    puVar3 = puVar1;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  return;
}



/* 0045daf0 FUN_0045daf0 */

void FUN_0045daf0(void)

{
  int unaff_EBP;
  
  FUN_0044a980(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* 0045db10 FUN_0045db10 */

void FUN_0045db10(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045db80 FUN_0045db80 */

void FUN_0045db80(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045dba0 FUN_0045dba0 */

void FUN_0045dba0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045dc30 FUN_0045dc30 */

void FUN_0045dc30(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 0045dc50 FUN_0045dc50 */

void FUN_0045dc50(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0x18) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0x18) + -0xc));
    }
  }
  return;
}



/* 0045dd60 FUN_0045dd60 */

void FUN_0045dd60(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045dd80 FUN_0045dd80 */

void FUN_0045dd80(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0xc) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0xc) + -0xc));
    }
  }
  return;
}



/* 0045de10 FUN_0045de10 */

void FUN_0045de10(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x1b0) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x1b0) + -0xc));
    }
  }
  return;
}



/* 0045ded0 FUN_0045ded0 */

void FUN_0045ded0(void)

{
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x10) = &PTR_FUN_00466d7c;
  return;
}



/* 0045def0 FUN_0045def0 */

void FUN_0045def0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x34) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x34) + -0xc));
    }
  }
  return;
}



/* 0045df20 FUN_0045df20 */

void FUN_0045df20(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x34) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x34) + -0xc));
    }
  }
  return;
}



/* 0045df50 FUN_0045df50 */

void FUN_0045df50(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045df70 FUN_0045df70 */

void FUN_0045df70(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045df90 FUN_0045df90 */

void FUN_0045df90(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0x10) + -0xc));
    }
  }
  return;
}



/* 0045dfe0 FUN_0045dfe0 */

void FUN_0045dfe0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045e010 FUN_0045e010 */

void FUN_0045e010(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045e050 FUN_0045e050 */

void FUN_0045e050(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x28) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x28) + -0xc));
    }
  }
  return;
}



/* 0045e0d0 FUN_0045e0d0 */

void FUN_0045e0d0(void)

{
  int unaff_EBP;
  
  FUN_0044a980(*(undefined **)(unaff_EBP + -0x14));
  return;
}



/* 0045e120 FUN_0045e120 */

void FUN_0045e120(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x48) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x48) + -0xc));
    }
  }
  return;
}



/* 0045e190 FUN_0045e190 */

void FUN_0045e190(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x2a0) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x2a0) + -0xc));
    }
  }
  return;
}



/* 0045e410 FUN_0045e410 */

void FUN_0045e410(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x150) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x150) + -0xc));
    }
  }
  return;
}



/* 0045e430 FUN_0045e430 */

void FUN_0045e430(void)

{
  int unaff_EBP;
  
  FUN_0044a980(*(undefined **)(unaff_EBP + -0x160));
  return;
}



/* 0045e470 FUN_0045e470 */

void FUN_0045e470(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x10) + -0xc));
    }
  }
  return;
}



/* 0045e490 FUN_0045e490 */

void FUN_0045e490(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x10) + -0xc));
    }
  }
  return;
}



/* 0045e4c0 FUN_0045e4c0 */

void FUN_0045e4c0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_00462d58;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  uStack_4 = 0;
  FUN_0042c160((int *)(unaff_EBP + -0x828));
  uStack_4 = 0xffffffff;
  thunk_FUN_0041e3f0((int *)(unaff_EBP + -0x828));
  *unaff_FS_OFFSET = uStack_c;
  return;
}



/* 0045e510 FUN_0045e510 */

void FUN_0045e510(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 0045e540 FUN_0045e540 */

void FUN_0045e540(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x24) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x24) + -0xc));
    }
  }
  return;
}



/* 0045e580 FUN_0045e580 */

void FUN_0045e580(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0xc) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0xc) + -0xc));
    }
  }
  return;
}



/* 0045e5b0 FUN_0045e5b0 */

void FUN_0045e5b0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045e610 FUN_0045e610 */

void FUN_0045e610(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045e670 FUN_0045e670 */

void FUN_0045e670(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045e6d0 FUN_0045e6d0 */

void FUN_0045e6d0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x38) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x38) + -0xc));
    }
  }
  return;
}



/* 0045e850 FUN_0045e850 */

void FUN_0045e850(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x24) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x24) + -0xc));
    }
  }
  return;
}



/* 0045e890 FUN_0045e890 */

void FUN_0045e890(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x38) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x38) + -0xc));
    }
  }
  return;
}



/* 0045eaa0 FUN_0045eaa0 */

void FUN_0045eaa0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045eae0 FUN_0045eae0 */

void FUN_0045eae0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0x10) + -0xc));
    }
  }
  return;
}



/* 0045ebd0 FUN_0045ebd0 */

void FUN_0045ebd0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x94) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x94) + -0xc));
    }
  }
  return;
}



/* 0045ec60 FUN_0045ec60 */

void FUN_0045ec60(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  pcStack_8 = FUN_0045f49c;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iStack_4 = 0x12;
  FUN_0042c0f0((int *)(unaff_EBP + -0x24));
  iStack_4._0_1_ = 0x11;
  FUN_0042c0f0((int *)(unaff_EBP + -0x34));
  iStack_4._0_1_ = 0x10;
  FUN_0042c0f0((int *)(unaff_EBP + -0x44));
  iStack_4._0_1_ = 0xf;
  FUN_0042c0f0((int *)(unaff_EBP + -0x54));
  iStack_4._0_1_ = 0xe;
  FUN_0042c0f0((int *)(unaff_EBP + -100));
  iStack_4._0_1_ = 0xd;
  FUN_0042c0f0((int *)(unaff_EBP + -0x74));
  iStack_4._0_1_ = 0xc;
  FUN_0042c0f0((int *)(unaff_EBP + -0x84));
  iStack_4._0_1_ = 0xb;
  FUN_0044a27a((int *)(unaff_EBP + -0x8c));
  iStack_4._0_1_ = 10;
  FUN_0044a27a((int *)(unaff_EBP + -0x94));
  iStack_4._0_1_ = 9;
  FUN_0044a27a((int *)(unaff_EBP + -0x98));
  iStack_4._0_1_ = 8;
  FUN_0044a27a((int *)(unaff_EBP + -0x9c));
  iStack_4._0_1_ = 7;
  FUN_0041dd20((int *)(unaff_EBP + -0xc0));
  iStack_4._0_1_ = 6;
  FUN_0041dd20((int *)(unaff_EBP + -0xd4));
  iStack_4._0_1_ = 5;
  FUN_00425290((int *)(unaff_EBP + -0xe4));
  iStack_4._0_1_ = 4;
  FUN_00425290((int *)(unaff_EBP + -0xf4));
  iStack_4._0_1_ = 3;
  FUN_00425290((int *)(unaff_EBP + -0x104));
  iStack_4._0_1_ = 2;
  FUN_0044a27a((int *)(unaff_EBP + -0x110));
  iStack_4._0_1_ = 1;
  FUN_0044a27a((int *)(unaff_EBP + -0x114));
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_0044a27a((int *)(unaff_EBP + -0x118));
  iStack_4 = 0xffffffff;
  FUN_0044a27a((int *)(unaff_EBP + -0x11c));
  *unaff_FS_OFFSET = uStack_c;
  return;
}



/* 0045ec80 FUN_0045ec80 */

void FUN_0045ec80(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x7c) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x7c) + -0xc));
    }
  }
  return;
}



/* 0045ed30 FUN_0045ed30 */

void FUN_0045ed30(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0xc) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0xc) + -0xc));
    }
  }
  return;
}



/* 0045edc0 FUN_0045edc0 */

void FUN_0045edc0(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0046703c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this + 0x1c) != 0) {
    FUN_0044dd41((int)this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 0045ef80 FUN_0045ef80 */

void FUN_0045ef80(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0x14) + -0xc));
    }
  }
  return;
}



/* 0045efb0 FUN_0045efb0 */

void FUN_0045efb0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 0045efe0 FUN_0045efe0 */

void FUN_0045efe0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045f000 FUN_0045f000 */

void FUN_0045f000(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045f040 FUN_0045f040 */

void FUN_0045f040(void)

{
  HDC hDC;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_00467f44;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hDC = (HDC)FUN_00453026(extraout_ECX);
  ReleaseDC((HWND)extraout_ECX[4],hDC);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0045306d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 0045f080 FUN_0045f080 */

void FUN_0045f080(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0046703c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this + 0x1c) != 0) {
    FUN_0044dd41((int)this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 0045f0a0 FUN_0045f0a0 */

void FUN_0045f0a0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x18) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x18) + -0xc));
    }
  }
  return;
}



/* 0045f0f0 FUN_0045f0f0 */

void FUN_0045f0f0(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0046703c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this + 0x1c) != 0) {
    FUN_0044dd41((int)this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 0045f110 FUN_0045f110 */

void FUN_0045f110(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x2c) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x2c) + -0xc));
    }
  }
  return;
}



/* 0045f180 FUN_0045f180 */

void FUN_0045f180(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 0045f1c0 FUN_0045f1c0 */

void FUN_0045f1c0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045f1f0 FUN_0045f1f0 */

void FUN_0045f1f0(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + -0x10);
  puVar3 = (undefined *)*puVar2;
  while (puVar3 != (undefined *)0x0) {
    puVar1 = *(undefined **)(puVar3 + 4);
    FUN_0044a980(puVar3);
    puVar3 = puVar1;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  return;
}



/* 0045f210 FUN_0045f210 */

void FUN_0045f210(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int *piVar2;
  int unaff_EBP;
  
  piVar2 = (int *)(*(int *)(unaff_EBP + -0x10) + 0xc);
  lpAddend = (LONG *)(*piVar2 + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*piVar2 + -0xc));
    }
  }
  return;
}



/* 0045f230 FUN_0045f230 */

void FUN_0045f230(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045f260 FUN_0045f260 */

void FUN_0045f260(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045f280 FUN_0045f280 */

void FUN_0045f280(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + -0x10);
  puVar3 = (undefined *)*puVar2;
  while (puVar3 != (undefined *)0x0) {
    puVar1 = *(undefined **)(puVar3 + 4);
    FUN_0044a980(puVar3);
    puVar3 = puVar1;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  return;
}



/* 0045f4b0 FUN_0045f4b0 */

void FUN_0045f4b0(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + -0x10);
  puVar3 = (undefined *)*puVar2;
  while (puVar3 != (undefined *)0x0) {
    puVar1 = *(undefined **)(puVar3 + 4);
    FUN_0044a980(puVar3);
    puVar3 = puVar1;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  return;
}



/* 0045f4d0 FUN_0045f4d0 */

void FUN_0045f4d0(void)

{
  int unaff_EBP;
  
  FUN_0044a980(*(undefined **)(unaff_EBP + -0x14));
  return;
}



/* 0045f4f0 FUN_0045f4f0 */

void FUN_0045f4f0(void)

{
  CStdioFile *this;
  int unaff_EBP;
  
  this = *(CStdioFile **)(unaff_EBP + -0x10);
  *(undefined ***)this = &PTR_FUN_00465b20;
  CStdioFile::~CStdioFile(this);
  return;
}



/* 0045f530 FUN_0045f530 */

void FUN_0045f530(void)

{
  CStdioFile *this;
  int unaff_EBP;
  
  this = *(CStdioFile **)(unaff_EBP + -0x10);
  *(undefined ***)this = &PTR_FUN_00465b20;
  CStdioFile::~CStdioFile(this);
  return;
}



/* 0045f550 FUN_0045f550 */

void FUN_0045f550(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045f660 FUN_0045f660 */

void FUN_0045f660(void)

{
  HDC hDC;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_00467f44;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hDC = (HDC)FUN_00453026(extraout_ECX);
  ReleaseDC((HWND)extraout_ECX[4],hDC);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0045306d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 0045f680 FUN_0045f680 */

void FUN_0045f680(void)

{
  HDC hDC;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_00467f44;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hDC = (HDC)FUN_00453026(extraout_ECX);
  ReleaseDC((HWND)extraout_ECX[4],hDC);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0045306d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 0045f6a0 FUN_0045f6a0 */

void FUN_0045f6a0(void)

{
  int unaff_EBP;
  
  FUN_004081e0(*(undefined **)(unaff_EBP + -0x30));
  return;
}



/* 0045f6c0 FUN_0045f6c0 */

void FUN_0045f6c0(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)(unaff_EBP + -0x34);
  pcStack_8 = FUN_0045f6e8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar1 = &PTR_FUN_004680f4;
  uStack_4 = 0;
  FUN_00454346((int)puVar1);
  *puVar1 = &PTR_FUN_00466d7c;
  *unaff_FS_OFFSET = uStack_c;
  return;
}



/* 0045f720 FUN_0045f720 */

void FUN_0045f720(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x40) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x40) + -0xc));
    }
  }
  return;
}



/* 0045f750 FUN_0045f750 */

void FUN_0045f750(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x48) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x48) + -0xc));
    }
  }
  return;
}



/* 0045f780 FUN_0045f780 */

void FUN_0045f780(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x44) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x44) + -0xc));
    }
  }
  return;
}



/* 0045f7b0 FUN_0045f7b0 */

void FUN_0045f7b0(void)

{
  HDC hDC;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_00467f44;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hDC = (HDC)FUN_00453026(extraout_ECX);
  ReleaseDC((HWND)extraout_ECX[4],hDC);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0045306d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 0045f7f0 FUN_0045f7f0 */

void FUN_0045f7f0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045f830 FUN_0045f830 */

void FUN_0045f830(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045f850 FUN_0045f850 */

void FUN_0045f850(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045f8c0 FUN_0045f8c0 */

void FUN_0045f8c0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 0045f8f0 FUN_0045f8f0 */

void FUN_0045f8f0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0x18) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0x18) + -0xc));
    }
  }
  return;
}



/* 0045f9b0 FUN_0045f9b0 */

void FUN_0045f9b0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045fac0 FUN_0045fac0 */

void FUN_0045fac0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045fae0 FUN_0045fae0 */

void FUN_0045fae0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045fb20 FUN_0045fb20 */

void FUN_0045fb20(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045fba0 FUN_0045fba0 */

void FUN_0045fba0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045fc40 FUN_0045fc40 */

void FUN_0045fc40(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045fc70 FUN_0045fc70 */

void FUN_0045fc70(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045fca0 FUN_0045fca0 */

void FUN_0045fca0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045fcc0 FUN_0045fcc0 */

void FUN_0045fcc0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045fd10 FUN_0045fd10 */

void FUN_0045fd10(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0xc) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0xc) + -0xc));
    }
  }
  return;
}



/* 0045fd50 FUN_0045fd50 */

void FUN_0045fd50(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0xc) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0xc) + -0xc));
    }
  }
  return;
}



/* 0045fdc0 FUN_0045fdc0 */

void FUN_0045fdc0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x11c) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x11c) + -0xc));
    }
  }
  return;
}



/* 0045fe00 FUN_0045fe00 */

void FUN_0045fe00(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  pcStack_8 = FUN_004630c4;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iStack_4 = 4;
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    FUN_0042f2d0((int *)(unaff_EBP + -0x38));
  }
  iStack_4._0_1_ = 3;
  FUN_0042c0f0((int *)(unaff_EBP + -0x1c));
  iStack_4._0_1_ = 2;
  FUN_0044a27a((int *)(unaff_EBP + -0x28));
  iStack_4._0_1_ = 1;
  FUN_0044a27a((int *)(unaff_EBP + -0x30));
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_0044a27a((int *)(unaff_EBP + -0x34));
  iStack_4 = 0xffffffff;
  FUN_0044a27a((int *)(unaff_EBP + -0x38));
  *unaff_FS_OFFSET = uStack_c;
  return;
}



/* 0045fe50 FUN_0045fe50 */

void FUN_0045fe50(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045fe70 FUN_0045fe70 */

void FUN_0045fe70(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045fea0 FUN_0045fea0 */

void FUN_0045fea0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0x10) + -0xc));
    }
  }
  return;
}



/* 0045fed0 FUN_0045fed0 */

void FUN_0045fed0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 0045ff40 FUN_0045ff40 */

void FUN_0045ff40(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045ffa0 FUN_0045ffa0 */

void FUN_0045ffa0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 0045ffe0 FUN_0045ffe0 */

void FUN_0045ffe0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00460010 FUN_00460010 */

void FUN_00460010(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00460040 FUN_00460040 */

void FUN_00460040(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00460080 FUN_00460080 */

void FUN_00460080(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 004600c0 FUN_004600c0 */

void FUN_004600c0(void)

{
  int *piVar1;
  LONG *lpAddend;
  LONG LVar2;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  lpAddend = (LONG *)(*piVar1 + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar2 = InterlockedDecrement(lpAddend);
    if (LVar2 < 1) {
      FUN_0044a980((undefined *)(*piVar1 + -0xc));
    }
  }
  return;
}



/* 004600e0 FUN_004600e0 */

void FUN_004600e0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x348) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x348) + -0xc));
    }
  }
  return;
}



/* 00460110 FUN_00460110 */

void FUN_00460110(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x338) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x338) + -0xc));
    }
  }
  return;
}



/* 00460160 FUN_00460160 */

void FUN_00460160(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0046703c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this + 0x1c) != 0) {
    FUN_0044dd41((int)this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00460180 FUN_00460180 */

void FUN_00460180(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004601b8;
  *unaff_FS_OFFSET = &uStack_c;
  uStack_4 = 0;
  FUN_0044a27a((int *)(unaff_EBP + -0x14));
  uStack_4 = 0xffffffff;
  CDialog::~CDialog((CDialog *)(unaff_EBP + -0x70));
  *unaff_FS_OFFSET = uStack_c;
  return;
}



/* 004601b0 FUN_004601b0 */

void FUN_004601b0(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0046703c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this + 0x1c) != 0) {
    FUN_0044dd41((int)this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 004601d0 FUN_004601d0 */

void FUN_004601d0(void)

{
  HDC hDC;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_00467f44;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hDC = (HDC)FUN_00453026(extraout_ECX);
  ReleaseDC((HWND)extraout_ECX[4],hDC);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0045306d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 004601f0 FUN_004601f0 */

void FUN_004601f0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x80) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x80) + -0xc));
    }
  }
  return;
}



/* 00460270 FUN_00460270 */

void FUN_00460270(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  pcStack_8 = FUN_004604f5;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *(undefined ***)(unaff_EBP + -0x61c) = &PTR_FUN_00465ef0;
  iStack_4 = 0x10;
  if ((*(int *)(unaff_EBP + -0x3e4) != 0) && (*(int **)(unaff_EBP + -0x3a0) != (int *)0x0)) {
    (**(code **)(**(int **)(unaff_EBP + -0x3a0) + 4))(1);
  }
  piVar2 = *(int **)(unaff_EBP + -0x434);
  if (piVar2 != (int *)0x0) {
    FUN_00403270(piVar2);
    FUN_0044a980((undefined *)piVar2);
  }
  iStack_4._0_1_ = 0xf;
  FUN_0041e740((undefined4 *)(unaff_EBP + -0xf0));
  iStack_4._0_1_ = 0xe;
  FUN_0041e740((undefined4 *)(unaff_EBP + -0x1d4));
  iStack_4._0_1_ = 0xd;
  FUN_0041e740((undefined4 *)(unaff_EBP + -0x2b8));
  iStack_4._0_1_ = 0xc;
  FUN_0041e740((undefined4 *)(unaff_EBP + -0x39c));
  puVar1 = (undefined4 *)(unaff_EBP + -0x3a8);
  *puVar1 = &PTR_FUN_004680f4;
  iStack_4._0_1_ = 0x11;
  FUN_00454346((int)puVar1);
  *puVar1 = &PTR_FUN_00466d7c;
  iStack_4._0_1_ = 10;
  FUN_0045306d();
  iStack_4._0_1_ = 9;
  FUN_0044a27a((int *)(unaff_EBP + -0x3bc));
  iStack_4._0_1_ = 8;
  FUN_0044a27a((int *)(unaff_EBP + -0x3c0));
  iStack_4._0_1_ = 7;
  FUN_0044a27a((int *)(unaff_EBP + -0x3c4));
  iStack_4._0_1_ = 6;
  FUN_0044a27a((int *)(unaff_EBP + -0x3c8));
  iStack_4._0_1_ = 5;
  FUN_0044a27a((int *)(unaff_EBP + -0x430));
  iStack_4._0_1_ = 4;
  FUN_0040f140((undefined4 *)(unaff_EBP + -0x444));
  iStack_4._0_1_ = 3;
  FUN_0040f140((undefined4 *)(unaff_EBP + -0x454));
  iStack_4._0_1_ = 2;
  FUN_0040f140((undefined4 *)(unaff_EBP + -0x464));
  puVar1 = (undefined4 *)(unaff_EBP + -0x46c);
  *puVar1 = &PTR_FUN_004680f4;
  iStack_4._0_1_ = 0x12;
  FUN_00454346((int)puVar1);
  *puVar1 = &PTR_FUN_00466d7c;
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_00425cc0((int *)(unaff_EBP + -0x5bc));
  iStack_4 = 0xffffffff;
  CDialog::~CDialog((CDialog *)(unaff_EBP + -0x61c));
  *unaff_FS_OFFSET = uStack_c;
  return;
}



/* 00460290 FUN_00460290 */

void FUN_00460290(void)

{
  int *piVar1;
  LONG *lpAddend;
  LONG LVar2;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  lpAddend = (LONG *)(*piVar1 + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar2 = InterlockedDecrement(lpAddend);
    if (LVar2 < 1) {
      FUN_0044a980((undefined *)(*piVar1 + -0xc));
    }
  }
  return;
}



/* 004602b0 FUN_004602b0 */

void FUN_004602b0(void)

{
  int *piVar1;
  LONG *lpAddend;
  LONG LVar2;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  lpAddend = (LONG *)(*piVar1 + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar2 = InterlockedDecrement(lpAddend);
    if (LVar2 < 1) {
      FUN_0044a980((undefined *)(*piVar1 + -0xc));
    }
  }
  return;
}



/* 00460500 FUN_00460500 */

void FUN_00460500(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 00460520 FUN_00460520 */

void FUN_00460520(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0xf8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0xf8) + -0xc));
    }
  }
  return;
}



/* 00460680 FUN_00460680 */

void FUN_00460680(void)

{
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_00468044;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EndPaint((HWND)extraout_ECX[4],(PAINTSTRUCT *)(extraout_ECX + 5));
  FUN_00453026(extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0045306d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 004606a0 FUN_004606a0 */

void FUN_004606a0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x98) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x98) + -0xc));
    }
  }
  return;
}



/* 00460790 FUN_00460790 */

void FUN_00460790(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0xc0) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0xc0) + -0xc));
    }
  }
  return;
}



/* 00460900 FUN_00460900 */

void FUN_00460900(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0xd0) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0xd0) + -0xc));
    }
  }
  return;
}



/* 00460be0 FUN_00460be0 */

void FUN_00460be0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 00460c10 FUN_00460c10 */

void FUN_00460c10(void)

{
  int unaff_EBP;
  
  FUN_004081e0(*(undefined **)(unaff_EBP + -0x14));
  return;
}



/* 00460c90 FUN_00460c90 */

void FUN_00460c90(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0xc) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0xc) + -0xc));
    }
  }
  return;
}



/* 00460d10 FUN_00460d10 */

void FUN_00460d10(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x1c) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x1c) + -0xc));
    }
  }
  return;
}



/* 00460d60 FUN_00460d60 */

void FUN_00460d60(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x40) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x40) + -0xc));
    }
  }
  return;
}



/* 00460e20 FUN_00460e20 */

void FUN_00460e20(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x18) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x18) + -0xc));
    }
  }
  return;
}



/* 00460f50 FUN_00460f50 */

void FUN_00460f50(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x1c) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x1c) + -0xc));
    }
  }
  return;
}



/* 00461020 FUN_00461020 */

void FUN_00461020(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x18) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x18) + -0xc));
    }
  }
  return;
}



/* 00461070 FUN_00461070 */

void FUN_00461070(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x18) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x18) + -0xc));
    }
  }
  return;
}



/* 004610d0 FUN_004610d0 */

void FUN_004610d0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x10) + -0xc));
    }
  }
  return;
}



/* 004610f0 FUN_004610f0 */

void FUN_004610f0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x10) + -0xc));
    }
  }
  return;
}



/* 00461110 FUN_00461110 */

void FUN_00461110(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 00461140 FUN_00461140 */

void FUN_00461140(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + -0x10);
  puVar3 = (undefined *)*puVar2;
  while (puVar3 != (undefined *)0x0) {
    puVar1 = *(undefined **)(puVar3 + 4);
    FUN_0044a980(puVar3);
    puVar3 = puVar1;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  return;
}



/* 00461160 FUN_00461160 */

void FUN_00461160(void)

{
  int unaff_EBP;
  
  FUN_0044a980(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* 00461180 FUN_00461180 */

void FUN_00461180(void)

{
  int unaff_EBP;
  
  FUN_0044a980(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* 004611a0 FUN_004611a0 */

void FUN_004611a0(void)

{
  int unaff_EBP;
  
  FUN_0044a980(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* 004611e0 FUN_004611e0 */

void FUN_004611e0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x7c) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x7c) + -0xc));
    }
  }
  return;
}



/* 00461210 FUN_00461210 */

void FUN_00461210(void)

{
  int unaff_EBP;
  
  FUN_0044a980(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* 00461230 FUN_00461230 */

void FUN_00461230(void)

{
  int unaff_EBP;
  
  FUN_0044a980(*(undefined **)(unaff_EBP + 4));
  return;
}



/* 00461390 FUN_00461390 */

void FUN_00461390(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0x14) + -0xc));
    }
  }
  return;
}



/* 004613c0 FUN_004613c0 */

void FUN_004613c0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 004613f0 FUN_004613f0 */

void FUN_004613f0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00461410 FUN_00461410 */

void FUN_00461410(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00461430 FUN_00461430 */

void FUN_00461430(void)

{
  HDC hDC;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_00467f44;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hDC = (HDC)FUN_00453026(extraout_ECX);
  ReleaseDC((HWND)extraout_ECX[4],hDC);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0045306d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00461450 FUN_00461450 */

void FUN_00461450(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0046703c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this + 0x1c) != 0) {
    FUN_0044dd41((int)this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00461470 FUN_00461470 */

void FUN_00461470(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 00461490 FUN_00461490 */

void FUN_00461490(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x84) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x84) + -0xc));
    }
  }
  return;
}



/* 004614d0 FUN_004614d0 */

void FUN_004614d0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x34) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x34) + -0xc));
    }
  }
  return;
}



/* 00461530 FUN_00461530 */

void FUN_00461530(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_0045edc8;
  *unaff_FS_OFFSET = &uStack_c;
  uStack_4 = 0;
  FUN_0044a27a((int *)(unaff_EBP + -0x84));
  uStack_4 = 0xffffffff;
  CDialog::~CDialog((CDialog *)(unaff_EBP + -0xe0));
  *unaff_FS_OFFSET = uStack_c;
  return;
}



/* 00461560 FUN_00461560 */

void FUN_00461560(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x10) + -0xc));
    }
  }
  return;
}



/* 00461590 FUN_00461590 */

void FUN_00461590(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x78) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x78) + -0xc));
    }
  }
  return;
}



/* 00461600 FUN_00461600 */

void FUN_00461600(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0046703c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this + 0x1c) != 0) {
    FUN_0044dd41((int)this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00461710 FUN_00461710 */

void FUN_00461710(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x44) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x44) + -0xc));
    }
  }
  return;
}



/* 004617c0 FUN_004617c0 */

void FUN_004617c0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00461810 FUN_00461810 */

void FUN_00461810(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 00461830 FUN_00461830 */

void FUN_00461830(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x11c) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x11c) + -0xc));
    }
  }
  return;
}



/* 00461b70 FUN_00461b70 */

void FUN_00461b70(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0046703c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this + 0x1c) != 0) {
    FUN_0044dd41((int)this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00461c80 FUN_00461c80 */

void FUN_00461c80(void)

{
  int unaff_EBP;
  
  FUN_0044a980(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* 00461ca0 FUN_00461ca0 */

void FUN_00461ca0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x90) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x90) + -0xc));
    }
  }
  return;
}



/* 00461d40 FUN_00461d40 */

void FUN_00461d40(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0xd0) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0xd0) + -0xc));
    }
  }
  return;
}



/* 00461e20 FUN_00461e20 */

void FUN_00461e20(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x18) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x18) + -0xc));
    }
  }
  return;
}



/* 00461e50 FUN_00461e50 */

void FUN_00461e50(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0046703c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this + 0x1c) != 0) {
    FUN_0044dd41((int)this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00461e70 FUN_00461e70 */

void FUN_00461e70(void)

{
  HDC hDC;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_00467f44;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hDC = (HDC)FUN_00453026(extraout_ECX);
  ReleaseDC((HWND)extraout_ECX[4],hDC);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0045306d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00461ed0 FUN_00461ed0 */

void FUN_00461ed0(void)

{
  HDC hDC;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_00467f44;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hDC = (HDC)FUN_00453026(extraout_ECX);
  ReleaseDC((HWND)extraout_ECX[4],hDC);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0045306d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00461ff0 FUN_00461ff0 */

void FUN_00461ff0(void)

{
  HDC hDC;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_00467f44;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hDC = (HDC)FUN_00453026(extraout_ECX);
  ReleaseDC((HWND)extraout_ECX[4],hDC);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0045306d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00462050 FUN_00462050 */

void FUN_00462050(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + -0x10);
  puVar3 = (undefined *)*puVar2;
  while (puVar3 != (undefined *)0x0) {
    puVar1 = *(undefined **)(puVar3 + 4);
    FUN_0044a980(puVar3);
    puVar3 = puVar1;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  return;
}



/* 00462070 FUN_00462070 */

void FUN_00462070(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int *piVar2;
  int unaff_EBP;
  
  piVar2 = (int *)(*(int *)(unaff_EBP + -0x10) + 0x10);
  lpAddend = (LONG *)(*piVar2 + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*piVar2 + -0xc));
    }
  }
  return;
}



/* 00462380 FUN_00462380 */

void FUN_00462380(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 004623d0 FUN_004623d0 */

void FUN_004623d0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x104) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x104) + -0xc));
    }
  }
  return;
}



/* 004625b0 FUN_004625b0 */

void FUN_004625b0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 004625e0 FUN_004625e0 */

void FUN_004625e0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00462620 FUN_00462620 */

void FUN_00462620(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00462750 FUN_00462750 */

void FUN_00462750(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 004627c0 FUN_004627c0 */

void FUN_004627c0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00462830 FUN_00462830 */

void FUN_00462830(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 004628b0 FUN_004628b0 */

void FUN_004628b0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00462900 FUN_00462900 */

void FUN_00462900(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00462930 FUN_00462930 */

void FUN_00462930(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00462970 FUN_00462970 */

void FUN_00462970(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 004629a0 FUN_004629a0 */

void FUN_004629a0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00462a00 FUN_00462a00 */

void FUN_00462a00(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00462a30 FUN_00462a30 */

void FUN_00462a30(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00462a70 FUN_00462a70 */

void FUN_00462a70(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00462aa0 FUN_00462aa0 */

void FUN_00462aa0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00462ad0 FUN_00462ad0 */

void FUN_00462ad0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x1c) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x1c) + -0xc));
    }
  }
  return;
}



/* 00462b00 FUN_00462b00 */

void FUN_00462b00(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00462ba0 FUN_00462ba0 */

void FUN_00462ba0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x130) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x130) + -0xc));
    }
  }
  return;
}



/* 00462bd0 FUN_00462bd0 */

void FUN_00462bd0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -300) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -300) + -0xc));
    }
  }
  return;
}



/* 00462c20 FUN_00462c20 */

void FUN_00462c20(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0xe8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0xe8) + -0xc));
    }
  }
  return;
}



/* 00462ca0 FUN_00462ca0 */

void FUN_00462ca0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x80) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x80) + -0xc));
    }
  }
  return;
}



/* 00462cd0 FUN_00462cd0 */

void FUN_00462cd0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x1c) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x1c) + -0xc));
    }
  }
  return;
}



/* 00462d50 FUN_00462d50 */

void FUN_00462d50(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + -0x10);
  puVar3 = (undefined *)*puVar2;
  while (puVar3 != (undefined *)0x0) {
    puVar1 = *(undefined **)(puVar3 + 4);
    FUN_0044a980(puVar3);
    puVar3 = puVar1;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  return;
}



/* 00462d90 FUN_00462d90 */

void FUN_00462d90(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00462dc0 FUN_00462dc0 */

void FUN_00462dc0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00462eb0 FUN_00462eb0 */

void FUN_00462eb0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00462ed0 FUN_00462ed0 */

void FUN_00462ed0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00462f60 FUN_00462f60 */

void FUN_00462f60(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00462fb0 FUN_00462fb0 */

void FUN_00462fb0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00462fd0 FUN_00462fd0 */

void FUN_00462fd0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00462ff0 FUN_00462ff0 */

void FUN_00462ff0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00463010 FUN_00463010 */

void FUN_00463010(void)

{
  int unaff_EBP;
  
  FUN_004081e0(*(undefined **)(unaff_EBP + -0x50));
  return;
}



/* 004630d0 FUN_004630d0 */

void FUN_004630d0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 004630f0 FUN_004630f0 */

void FUN_004630f0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00463120 FUN_00463120 */

void FUN_00463120(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00463150 FUN_00463150 */

void FUN_00463150(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00463180 FUN_00463180 */

void FUN_00463180(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 004631b0 FUN_004631b0 */

void FUN_004631b0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0xc) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0xc) + -0xc));
    }
  }
  return;
}



/* 00463250 FUN_00463250 */

void FUN_00463250(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00463280 FUN_00463280 */

void FUN_00463280(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 0xc) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 0xc) + -0xc));
    }
  }
  return;
}



/* 004632b0 FUN_004632b0 */

void FUN_004632b0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 004632d0 FUN_004632d0 */

void FUN_004632d0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00463300 FUN_00463300 */

void FUN_00463300(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00463330 FUN_00463330 */

void FUN_00463330(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00463370 FUN_00463370 */

void FUN_00463370(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 004633b0 FUN_004633b0 */

void FUN_004633b0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x28) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x28) + -0xc));
    }
  }
  return;
}



/* 00463430 FUN_00463430 */

void FUN_00463430(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_004681ac;
  iVar1 = extraout_ECX[4];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((iVar1 != 0) && (extraout_ECX[2] != 0)) {
    FUN_00451421((int)extraout_ECX);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0044b4dd();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00463470 FUN_00463470 */

void FUN_00463470(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 00463490 FUN_00463490 */

void FUN_00463490(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 004634b0 FUN_004634b0 */

void FUN_004634b0(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0046703c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this + 0x1c) != 0) {
    FUN_0044dd41((int)this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 004634d0 FUN_004634d0 */

void FUN_004634d0(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0046703c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this + 0x1c) != 0) {
    FUN_0044dd41((int)this);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 004634f0 FUN_004634f0 */

void FUN_004634f0(void)

{
  int unaff_EBP;
  
  FUN_0044a980(*(undefined **)(unaff_EBP + -0x98));
  return;
}



/* 00463570 FUN_00463570 */

void FUN_00463570(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 4) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 4) + -0xc));
    }
  }
  return;
}



/* 004635b0 FUN_004635b0 */

void FUN_004635b0(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + -0x10);
  puVar3 = (undefined *)*puVar2;
  while (puVar3 != (undefined *)0x0) {
    puVar1 = *(undefined **)(puVar3 + 4);
    FUN_0044a980(puVar3);
    puVar3 = puVar1;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  return;
}



/* 004635d0 FUN_004635d0 */

void FUN_004635d0(void)

{
  int unaff_EBP;
  
  FUN_0044a980(*(undefined **)(unaff_EBP + -0x14));
  return;
}



/* 00463740 FUN_00463740 */

void FUN_00463740(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 00463790 FUN_00463790 */

void FUN_00463790(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00467694;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[4] != 0) {
    (**(code **)(extraout_ECX[4] + 0x1c))();
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00466d7c;
  *unaff_FS_OFFSET = uVar1;
  return;
}



/* 004638c0 FUN_004638c0 */

void FUN_004638c0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x10) + -0xc));
    }
  }
  return;
}



/* 00463910 FUN_00463910 */

void FUN_00463910(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x10) + -0xc));
    }
  }
  return;
}



/* 004639a0 FUN_004639a0 */

void FUN_004639a0(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00467694;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[4] != 0) {
    (**(code **)(extraout_ECX[4] + 0x1c))();
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00466d7c;
  *unaff_FS_OFFSET = uVar1;
  return;
}



/* 00463a90 FUN_00463a90 */

void FUN_00463a90(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0046748c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((extraout_ECX[7] != 0) && (extraout_ECX != (undefined4 *)&DAT_0047d470)) &&
      (extraout_ECX != (undefined4 *)&DAT_0047d530)) &&
     ((extraout_ECX != (undefined4 *)&DAT_0047d4b0 && (extraout_ECX != (undefined4 *)&DAT_0047d4f0))
     )) {
    FUN_0044dd41((int)extraout_ECX);
  }
  if ((int *)extraout_ECX[0xd] != (int *)0x0) {
    (**(code **)(*(int *)extraout_ECX[0xd] + 4))(1);
  }
  iVar1 = extraout_ECX[0xe];
  if ((iVar1 != 0) && (*(undefined4 **)(iVar1 + 0x24) == extraout_ECX)) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00450a21();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00463ae0 FUN_00463ae0 */

void FUN_00463ae0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00463b80 FUN_00463b80 */

void FUN_00463b80(void)

{
  undefined4 uVar1;
  HDC hdc;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_00467ec4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[1] != 0) {
    hdc = (HDC)FUN_00453026(extraout_ECX);
    DeleteDC(hdc);
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *extraout_ECX = (int)&PTR_FUN_00466d7c;
  *unaff_FS_OFFSET = uVar1;
  return;
}



/* 00463bd0 FUN_00463bd0 */

void FUN_00463bd0(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_0045f028;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar1 = &PTR_FUN_004680f4;
  uStack_4 = 0;
  FUN_00454346((int)puVar1);
  *puVar1 = &PTR_FUN_00466d7c;
  *unaff_FS_OFFSET = uStack_c;
  return;
}



/* 00463c20 FUN_00463c20 */

void FUN_00463c20(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_0045f028;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar1 = &PTR_FUN_004680f4;
  uStack_4 = 0;
  FUN_00454346((int)puVar1);
  *puVar1 = &PTR_FUN_00466d7c;
  *unaff_FS_OFFSET = uStack_c;
  return;
}



/* 00463c90 FUN_00463c90 */

void FUN_00463c90(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00466d1c;
  iVar1 = extraout_ECX[1];
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if ((iVar1 != -1) && (extraout_ECX[2] != 0)) {
    FUN_0044b7e2((int)extraout_ECX);
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0044a27a(extraout_ECX + 3);
  uVar2 = *(undefined4 *)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00466d7c;
  *unaff_FS_OFFSET = uVar2;
  return;
}



/* 00463e70 FUN_00463e70 */

void FUN_00463e70(void)

{
  HANDLE hObject;
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00466c24;
  hObject = (HANDLE)extraout_ECX[10];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
  }
  pAVar1 = AfxGetModuleThreadState();
  if (*(undefined4 **)(pAVar1 + 4) == extraout_ECX) {
    *(undefined4 *)(pAVar1 + 4) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00450a21();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00463f00 FUN_00463f00 */

void FUN_00463f00(void)

{
  HANDLE hObject;
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00466c24;
  hObject = (HANDLE)extraout_ECX[10];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
  }
  pAVar1 = AfxGetModuleThreadState();
  if (*(undefined4 **)(pAVar1 + 4) == extraout_ECX) {
    *(undefined4 *)(pAVar1 + 4) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00450a21();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00464000 FUN_00464000 */

void FUN_00464000(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0046748c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((extraout_ECX[7] != 0) && (extraout_ECX != (undefined4 *)&DAT_0047d470)) &&
      (extraout_ECX != (undefined4 *)&DAT_0047d530)) &&
     ((extraout_ECX != (undefined4 *)&DAT_0047d4b0 && (extraout_ECX != (undefined4 *)&DAT_0047d4f0))
     )) {
    FUN_0044dd41((int)extraout_ECX);
  }
  if ((int *)extraout_ECX[0xd] != (int *)0x0) {
    (**(code **)(*(int *)extraout_ECX[0xd] + 4))(1);
  }
  iVar1 = extraout_ECX[0xe];
  if ((iVar1 != 0) && (*(undefined4 **)(iVar1 + 0x24) == extraout_ECX)) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00450a21();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00464090 FUN_00464090 */

void FUN_00464090(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0046748c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((extraout_ECX[7] != 0) && (extraout_ECX != (undefined4 *)&DAT_0047d470)) &&
      (extraout_ECX != (undefined4 *)&DAT_0047d530)) &&
     ((extraout_ECX != (undefined4 *)&DAT_0047d4b0 && (extraout_ECX != (undefined4 *)&DAT_0047d4f0))
     )) {
    FUN_0044dd41((int)extraout_ECX);
  }
  if ((int *)extraout_ECX[0xd] != (int *)0x0) {
    (**(code **)(*(int *)extraout_ECX[0xd] + 4))(1);
  }
  iVar1 = extraout_ECX[0xe];
  if ((iVar1 != 0) && (*(undefined4 **)(iVar1 + 0x24) == extraout_ECX)) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00450a21();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 004640e0 FUN_004640e0 */

void FUN_004640e0(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0046748c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((extraout_ECX[7] != 0) && (extraout_ECX != (undefined4 *)&DAT_0047d470)) &&
      (extraout_ECX != (undefined4 *)&DAT_0047d530)) &&
     ((extraout_ECX != (undefined4 *)&DAT_0047d4b0 && (extraout_ECX != (undefined4 *)&DAT_0047d4f0))
     )) {
    FUN_0044dd41((int)extraout_ECX);
  }
  if ((int *)extraout_ECX[0xd] != (int *)0x0) {
    (**(code **)(*(int *)extraout_ECX[0xd] + 4))(1);
  }
  iVar1 = extraout_ECX[0xe];
  if ((iVar1 != 0) && (*(undefined4 **)(iVar1 + 0x24) == extraout_ECX)) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00450a21();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00464190 FUN_00464190 */

void FUN_00464190(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x10) + -0xc));
    }
  }
  return;
}



/* 004641e0 FUN_004641e0 */

void FUN_004641e0(void)

{
  HDC hDC;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_00467fc4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  hDC = (HDC)FUN_00453026(extraout_ECX);
  ReleaseDC((HWND)extraout_ECX[4],hDC);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0045306d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 00464360 FUN_00464360 */

void FUN_00464360(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x18) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x18) + -0xc));
    }
  }
  return;
}



/* 004643f0 FUN_004643f0 */

void FUN_004643f0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00464440 FUN_00464440 */

void FUN_00464440(void)

{
  int unaff_EBP;
  
  FUN_004081e0(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* 004644b0 FUN_004644b0 */

void FUN_004644b0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int *piVar2;
  int unaff_EBP;
  
  piVar2 = (int *)(*(int *)(unaff_EBP + -0x10) + 0x10);
  lpAddend = (LONG *)(*piVar2 + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*piVar2 + -0xc));
    }
  }
  return;
}



/* 004645b0 FUN_004645b0 */

void FUN_004645b0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_004774a0) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_0044a980((undefined *)(*(int *)(unaff_EBP + -0x10) + -0xc));
    }
  }
  return;
}



/* 004645e0 FUN_004645e0 */

void FUN_004645e0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_004335f0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00466d1c;
  iVar1 = extraout_ECX[1];
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if ((iVar1 != -1) && (extraout_ECX[2] != 0)) {
    FUN_0044b7e2((int)extraout_ECX);
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0044a27a(extraout_ECX + 3);
  uVar2 = *(undefined4 *)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00466d7c;
  *unaff_FS_OFFSET = uVar2;
  return;
}



/* 00464640 FUN_00464640 */

void FUN_00464640(void)

{
  int unaff_EBP;
  
  *(undefined ***)(unaff_EBP + -0x30) = &PTR_FUN_00466d7c;
  return;
}



/* 004646d0 FUN_004646d0 */

void FUN_004646d0(void)

{
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x10) = &PTR_FUN_00466d7c;
  return;
}


