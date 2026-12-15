/* Ghidra 12.1.4 generated C-like pseudocode for fixroseeuro2.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined __stdcall FUN_00401000(void)
 * body: 00401000-004010cf
 */

void FUN_00401000(void)

{
  int *piVar1;
  int local_8 [2];
  
  piVar1 = (int *)FUN_004014b0(s_Laura_exe_004070f4,&DAT_00407100);
  if (piVar1 == (int *)0x0) {
    MessageBoxA((HWND)0x0,s_Executable_not_found__Place_this_00407030,s_Error_00407080,0x10);
    return;
  }
  FUN_004013e0(piVar1,0x8da22,0);
  FUN_004012a0((char *)local_8,8,1,piVar1);
  if (local_8[0] == 0x7800f981) {
    local_8[1] = 0x90909090;
    local_8[0] = -0x6f6f6f70;
    FUN_004013e0(piVar1,0x8da22,0);
    FUN_00401150((char *)local_8,8,1,piVar1);
    FUN_004010d0(piVar1);
    MessageBoxA((HWND)0x0,s_Laura_exe_has_been_modified_succ_004070c0,s_Success_004070ec,0x30);
    return;
  }
  MessageBoxA((HWND)0x0,s_This_version_of_Laura_exe_does_n_00407088,s_Success_004070ec,0x30);
  return;
}



/* ==== FUN_004010d0 @ 004010d0 ==== 
 * signature: undefined4 __cdecl FUN_004010d0(int * param_1)
 * body: 004010d0-00401146
 */

undefined4 __cdecl FUN_004010d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1[3] & 0x40U) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  if ((param_1[3] & 0x83U) != 0) {
    uVar2 = FUN_00401810(param_1);
    FUN_00401780(param_1);
    iVar1 = FUN_004016a0(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_00401650((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_00401150 @ 00401150 ==== 
 * signature: uint __cdecl FUN_00401150(char * param_1, uint param_2, uint param_3, int * param_4)
 * body: 00401150-00401295
 */

uint __cdecl FUN_00401150(char *param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  
  piVar1 = param_4;
  piVar6 = (int *)(param_3 * param_2);
  if (piVar6 == (int *)0x0) {
    return 0;
  }
  piVar7 = piVar6;
  if ((param_4[3] & 0x10cU) == 0) {
    param_4 = (int *)0x1000;
  }
  else {
    param_4 = (int *)param_4[6];
  }
  do {
    if (((piVar1[3] & 0x108U) == 0) || (piVar2 = (int *)piVar1[1], piVar2 == (int *)0x0)) {
      if (piVar7 < param_4) {
        uVar5 = FUN_00401910((int)*param_1,piVar1);
        if (uVar5 == 0xffffffff) goto LAB_00401284;
        param_4 = (int *)piVar1[6];
        param_1 = param_1 + 1;
        piVar7 = (int *)((int)piVar7 - 1);
        if ((int)param_4 < 1) {
          param_4 = (int *)0x1;
        }
      }
      else {
        if (((piVar1[3] & 0x108U) != 0) && (iVar3 = FUN_00401810(piVar1), iVar3 != 0)) {
LAB_00401284:
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        piVar2 = piVar7;
        if (param_4 != (int *)0x0) {
          piVar2 = (int *)((int)piVar7 - (uint)piVar7 % (uint)param_4);
        }
        piVar4 = (int *)FUN_00401a40(piVar1[4],param_1,(uint)piVar2);
        if (piVar4 == (int *)0xffffffff) {
LAB_00401269:
          piVar1[3] = piVar1[3] | 0x20;
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        piVar7 = (int *)((int)piVar7 - (int)piVar4);
        param_1 = param_1 + (int)piVar4;
        if (piVar4 < piVar2) goto LAB_00401269;
      }
    }
    else {
      if (piVar7 < piVar2) {
        piVar2 = piVar7;
      }
      piVar7 = (int *)((int)piVar7 - (int)piVar2);
      pcVar8 = param_1;
      pcVar9 = (char *)*piVar1;
      for (uVar5 = (uint)piVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = (uint)piVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      param_1 = param_1 + (int)piVar2;
      piVar1[1] = piVar1[1] - (int)piVar2;
      *piVar1 = *piVar1 + (int)piVar2;
    }
    if (piVar7 == (int *)0x0) {
      return param_3;
    }
  } while( true );
}



/* ==== FUN_004012a0 @ 004012a0 ==== 
 * signature: uint __cdecl FUN_004012a0(char * param_1, uint param_2, uint param_3, int * param_4)
 * body: 004012a0-004013db
 */

uint __cdecl FUN_004012a0(char *param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  
  piVar2 = param_4;
  piVar6 = (int *)(param_3 * param_2);
  if (piVar6 == (int *)0x0) {
    return 0;
  }
  piVar7 = piVar6;
  if ((param_4[3] & 0x10cU) == 0) {
    param_4 = (int *)0x1000;
    piVar9 = (int *)0x1000;
  }
  else {
    piVar9 = (int *)param_4[6];
    param_4 = piVar9;
  }
  do {
    if (((piVar2[3] & 0x10cU) == 0) || (piVar3 = (int *)piVar2[1], piVar3 == (int *)0x0)) {
      if (piVar7 < piVar9) {
        uVar5 = FUN_00401c60(piVar2);
        if (uVar5 == 0xffffffff) {
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        *param_1 = (char)uVar5;
        piVar9 = (int *)piVar2[6];
        param_1 = param_1 + 1;
        iVar1 = -1;
        param_4 = piVar9;
      }
      else {
        piVar3 = piVar7;
        if (piVar9 != (int *)0x0) {
          piVar3 = (int *)((int)piVar7 - (uint)piVar7 % (uint)piVar9);
        }
        iVar4 = FUN_00401d50(piVar2[4],param_1,(DWORD)piVar3);
        if (iVar4 == 0) {
          piVar2[3] = piVar2[3] | 0x10;
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        if (iVar4 == -1) {
          piVar2[3] = piVar2[3] | 0x20;
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        iVar1 = -iVar4;
        param_1 = param_1 + iVar4;
      }
    }
    else {
      if (piVar7 < piVar3) {
        piVar3 = piVar7;
      }
      iVar1 = -(int)piVar3;
      pcVar8 = (char *)*piVar2;
      pcVar10 = param_1;
      for (uVar5 = (uint)piVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = (uint)piVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
      param_1 = param_1 + (int)piVar3;
      piVar2[1] = piVar2[1] - (int)piVar3;
      *piVar2 = *piVar2 + (int)piVar3;
      piVar9 = param_4;
    }
    piVar7 = (int *)((int)piVar7 + iVar1);
    if (piVar7 == (int *)0x0) {
      return param_3;
    }
  } while( true );
}



/* ==== FUN_004013e0 @ 004013e0 ==== 
 * signature: int __cdecl FUN_004013e0(int * param_1, int param_2, DWORD param_3)
 * body: 004013e0-00401475
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_004013e0(int *param_1,int param_2,DWORD param_3)

{
  uint uVar1;
  DWORD DVar2;
  
  if (((param_1[3] & 0x83U) != 0) && (((param_3 == 0 || (param_3 == 1)) || (param_3 == 2)))) {
    param_1[3] = param_1[3] & 0xffffffef;
    if (param_3 == 1) {
      DVar2 = FUN_004021b0(param_1);
      param_2 = param_2 + DVar2;
      param_3 = 0;
    }
    FUN_00401810(param_1);
    uVar1 = param_1[3];
    if ((uVar1 & 0x80) == 0) {
      if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
        param_1[6] = 0x200;
      }
    }
    else {
      param_1[3] = uVar1 & 0xfffffffc;
    }
    DVar2 = FUN_004020f0(param_1[4],param_2,param_3);
    return (DVar2 != 0xffffffff) - 1;
  }
  _DAT_0040975c = 0x16;
  return -1;
}



/* ==== FUN_00401480 @ 00401480 ==== 
 * signature: undefined __cdecl FUN_00401480(LPCSTR param_1, char * param_2, uint param_3)
 * body: 00401480-004014a2
 */

void __cdecl FUN_00401480(LPCSTR param_1,char *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00402530();
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00402360(param_1,param_2,param_3,puVar1);
  return;
}



/* ==== FUN_004014b0 @ 004014b0 ==== 
 * signature: undefined __cdecl FUN_004014b0(LPCSTR param_1, char * param_2)
 * body: 004014b0-004014c4
 */

void __cdecl FUN_004014b0(LPCSTR param_1,char *param_2)

{
  FUN_00401480(param_1,param_2,0x40);
  return;
}



/* ==== entry @ 004014d0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 004014d0-004015b0;004015d2-004015ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  UINT UVar3;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004060b8;
  pcStack_10 = FUN_00403478;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  DVar1 = GetVersion();
  _DAT_00409774 = DVar1 >> 8 & 0xff;
  _DAT_00409770 = DVar1 & 0xff;
  _DAT_0040976c = _DAT_00409770 * 0x100 + _DAT_00409774;
  _DAT_00409768 = DVar1 >> 0x10;
  iVar2 = FUN_00403340();
  if (iVar2 == 0) {
    FUN_00401620((undefined *)0x1c);
  }
  local_8 = 0;
  FUN_00403140();
  FUN_00403130();
  DAT_0040ac74 = GetCommandLineA();
  DAT_00409750 = FUN_00402af0();
  if ((DAT_00409750 == (LPSTR)0x0) || (DAT_0040ac74 == (LPSTR)0x0)) {
    FUN_00401fe0(0xffffffff);
  }
  FUN_00402840();
  FUN_00402750();
  FUN_00401fb0();
  _DAT_00409788 = DAT_00409784;
  UVar3 = FUN_00401000();
  FUN_00401fe0(UVar3);
  ExceptionList = local_14;
  return;
}



/* ==== FUN_004015b1 @ 004015b1 ==== 
 * signature: undefined FUN_004015b1(void)
 * body: 004015b1-004015c5
 */

void FUN_004015b1(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x20) = DVar1;
  FUN_004025c0(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== __amsg_exit @ 004015f0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004015f0-00401615
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401616-00401619
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00409758 != 2) {
    FUN_00403550();
  }
  FUN_00403590((undefined *)param_1);
  (*(code *)PTR___exit_00407104)(0xff);
  return;
}



/* ==== FUN_00401620 @ 00401620 ==== 
 * signature: undefined __cdecl FUN_00401620(undefined * param_1)
 * body: 00401620-00401645
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401646-00401646
 */

void __cdecl FUN_00401620(undefined *param_1)

{
  if (DAT_00409758 != 2) {
    FUN_00403550();
  }
  FUN_00403590(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_00401650 @ 00401650 ==== 
 * signature: undefined __cdecl FUN_00401650(undefined * param_1)
 * body: 00401650-00401699
 */

void __cdecl FUN_00401650(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_00403a10(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_00403a70(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_0040ab44,0,lpMem);
  }
  return;
}



/* ==== FUN_004016a0 @ 004016a0 ==== 
 * signature: undefined4 __cdecl FUN_004016a0(uint param_1)
 * body: 004016a0-00401771
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004016a0(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  undefined *puVar4;
  int iVar5;
  
  if (DAT_0040ac60 <= param_1) {
    _DAT_0040975c = 9;
    DAT_00409760 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0040ab60)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0040975c = 9;
    DAT_00409760 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00404110(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00404110(2);
      iVar2 = FUN_00404110(1);
      if (iVar2 == iVar1) goto LAB_00401727;
    }
    hObject = (HANDLE)FUN_00404110(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      puVar4 = (undefined *)GetLastError();
      goto LAB_00401729;
    }
  }
LAB_00401727:
  puVar4 = (undefined *)0x0;
LAB_00401729:
  FUN_00404070(param_1);
  *(undefined1 *)((&DAT_0040ab60)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (puVar4 == (undefined *)0x0) {
    return 0;
  }
  FUN_00403e90(puVar4);
  return 0xffffffff;
}



/* ==== FUN_00401780 @ 00401780 ==== 
 * signature: undefined __cdecl FUN_00401780(undefined4 * param_1)
 * body: 00401780-004017b2
 */

void __cdecl FUN_00401780(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_00401650((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== FUN_00401810 @ 00401810 ==== 
 * signature: undefined4 __cdecl FUN_00401810(int * param_1)
 * body: 00401810-0040187d
 */

undefined4 __cdecl FUN_00401810(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_00401a40(param_1[4],(char *)param_1[2],uVar4);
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



/* ==== FUN_00401910 @ 00401910 ==== 
 * signature: uint __cdecl FUN_00401910(uint param_1, int * param_2)
 * body: 00401910-00401a3c
 */

uint __cdecl FUN_00401910(uint param_1,int *param_2)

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
LAB_00401a30:
    param_2[3] = uVar7 | 0x20;
    return 0xffffffff;
  }
  uVar6 = 0;
  if ((uVar7 & 1) != 0) {
    param_2[1] = 0;
    if ((uVar7 & 0x10) == 0) goto LAB_00401a30;
    *param_2 = param_2[2];
    param_2[3] = uVar7 & 0xfffffffe;
  }
  uVar7 = param_2[3];
  param_2[1] = 0;
  param_2[3] = uVar7 & 0xffffffef | 2;
  if ((uVar7 & 0x10c) == 0) {
    if ((param_2 == (int *)&DAT_004094f0) || (param_2 == (int *)&DAT_00409510)) {
      bVar4 = FUN_00404300(uVar1);
      if (CONCAT31(extraout_var,bVar4) != 0) goto LAB_00401983;
    }
    FUN_004042a0(piVar3);
  }
LAB_00401983:
  if ((piVar3[3] & 0x108U) == 0) {
    uVar7 = 1;
    uVar6 = FUN_00401a40(uVar1,(char *)&param_1,1);
  }
  else {
    pcVar2 = (char *)piVar3[2];
    uVar7 = *piVar3 - (int)pcVar2;
    *piVar3 = (int)(pcVar2 + 1);
    piVar3[1] = piVar3[6] + -1;
    if ((int)uVar7 < 1) {
      if (uVar1 == 0xffffffff) {
        puVar5 = &DAT_00407290;
      }
      else {
        puVar5 = (undefined *)((&DAT_0040ab60)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
      }
      if ((puVar5[4] & 0x20) != 0) {
        FUN_004020f0(uVar1,0,2);
      }
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
    else {
      uVar6 = FUN_00401a40(uVar1,pcVar2,uVar7);
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
  }
  if (uVar6 != uVar7) {
    piVar3[3] = piVar3[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_00401a40 @ 00401a40 ==== 
 * signature: int __cdecl FUN_00401a40(uint param_1, char * param_2, uint param_3)
 * body: 00401a40-00401c5d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00401a40(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  BOOL BVar5;
  int iVar6;
  char *pcVar7;
  DWORD local_41c;
  undefined *local_414;
  DWORD local_410;
  int local_40c;
  int *local_408;
  char local_404 [1028];
  
  if (param_1 < DAT_0040ac60) {
    piVar1 = &DAT_0040ab60 + ((int)param_1 >> 5);
    iVar6 = (param_1 & 0x1f) * 8;
    bVar2 = *(byte *)(iVar6 + 4 + (&DAT_0040ab60)[(int)param_1 >> 5]);
    if ((bVar2 & 1) != 0) {
      local_41c = 0;
      local_40c = 0;
      if (param_3 == 0) {
        return 0;
      }
      local_408 = piVar1;
      if ((bVar2 & 0x20) != 0) {
        FUN_004020f0(param_1,0,2);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar6) + 1) & 0x80) == 0) {
        BVar5 = WriteFile(*(HANDLE *)(*piVar1 + iVar6),param_2,param_3,&local_410,(LPOVERLAPPED)0x0)
        ;
        if (BVar5 == 0) {
          local_414 = (undefined *)GetLastError();
        }
        else {
          local_41c = local_410;
          local_414 = (undefined *)0x0;
        }
      }
      else {
        local_414 = (undefined *)0x0;
        pcVar7 = param_2;
        if (param_3 != 0) {
          do {
            pcVar4 = local_404;
            do {
              if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
              cVar3 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              if (cVar3 == '\n') {
                *pcVar4 = '\r';
                local_40c = local_40c + 1;
                pcVar4 = pcVar4 + 1;
              }
              *pcVar4 = cVar3;
              pcVar4 = pcVar4 + 1;
            } while ((int)pcVar4 - (int)local_404 < 0x400);
            BVar5 = WriteFile(*(HANDLE *)(iVar6 + *local_408),local_404,(int)pcVar4 - (int)local_404
                              ,&local_410,(LPOVERLAPPED)0x0);
            if (BVar5 == 0) {
              local_414 = (undefined *)GetLastError();
              break;
            }
            local_41c = local_41c + local_410;
            if (((int)local_410 < (int)pcVar4 - (int)local_404) ||
               (param_3 <= (uint)((int)pcVar7 - (int)param_2))) break;
          } while( true );
        }
      }
      if (local_41c != 0) {
        return local_41c - local_40c;
      }
      if (local_414 == (undefined *)0x0) {
        if (((*(byte *)(iVar6 + 4 + *local_408) & 0x40) != 0) && (*param_2 == '\x1a')) {
          return 0;
        }
        _DAT_0040975c = 0x1c;
        DAT_00409760 = (undefined *)0x0;
        return -1;
      }
      if (local_414 == (undefined *)0x5) {
        DAT_00409760 = local_414;
        _DAT_0040975c = 9;
        return -1;
      }
      FUN_00403e90(local_414);
      return -1;
    }
  }
  _DAT_0040975c = 9;
  DAT_00409760 = (undefined *)0x0;
  return -1;
}



/* ==== FUN_00401c60 @ 00401c60 ==== 
 * signature: uint __cdecl FUN_00401c60(int * param_1)
 * body: 00401c60-00401d4b
 */

uint __cdecl FUN_00401c60(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  
  uVar2 = param_1[3];
  if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0)) {
    if ((uVar2 & 2) != 0) {
      param_1[3] = uVar2 | 0x20;
      return 0xffffffff;
    }
    param_1[3] = uVar2 | 1;
    if ((uVar2 & 0x10c) == 0) {
      FUN_004042a0(param_1);
    }
    else {
      *param_1 = param_1[2];
    }
    iVar3 = FUN_00401d50(param_1[4],(char *)param_1[2],param_1[6]);
    param_1[1] = iVar3;
    if ((iVar3 != 0) && (iVar3 != -1)) {
      if ((param_1[3] & 0x82U) == 0) {
        uVar2 = param_1[4];
        if (uVar2 == 0xffffffff) {
          puVar4 = &DAT_00407290;
        }
        else {
          puVar4 = (undefined *)((&DAT_0040ab60)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
        }
        if ((puVar4[4] & 0x82) == 0x82) {
          param_1[3] = param_1[3] | 0x2000;
        }
      }
      if (((param_1[6] == 0x200) && ((param_1[3] & 8U) != 0)) && ((param_1[3] & 0x400U) == 0)) {
        param_1[6] = 0x1000;
      }
      param_1[1] = iVar3 + -1;
      bVar1 = *(byte *)*param_1;
      *param_1 = (int)((byte *)*param_1 + 1);
      return (uint)bVar1;
    }
    param_1[1] = 0;
    param_1[3] = param_1[3] | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
  }
  return 0xffffffff;
}



/* ==== FUN_00401d50 @ 00401d50 ==== 
 * signature: int __cdecl FUN_00401d50(uint param_1, char * param_2, DWORD param_3)
 * body: 00401d50-00401fa3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00401d50(uint param_1,char *param_2,DWORD param_3)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  BOOL BVar4;
  undefined *puVar5;
  DWORD DVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  DWORD local_c;
  int *local_8;
  char *local_4;
  
  if (param_1 < DAT_0040ac60) {
    iVar7 = (param_1 & 0x1f) * 8;
    piVar1 = &DAT_0040ab60 + ((int)param_1 >> 5);
    local_c = iVar7 + (&DAT_0040ab60)[(int)param_1 >> 5];
    bVar3 = *(byte *)(local_c + 4);
    if ((bVar3 & 1) != 0) {
      iVar8 = 0;
      if ((param_3 == 0) || ((bVar3 & 2) != 0)) {
        return 0;
      }
      pcVar9 = param_2;
      DVar6 = param_3;
      if (((bVar3 & 0x48) != 0) && (*(char *)(local_c + 5) != '\n')) {
        *param_2 = *(char *)(local_c + 5);
        pcVar9 = param_2 + 1;
        iVar8 = 1;
        DVar6 = param_3 - 1;
        *(undefined1 *)(iVar7 + 5 + *piVar1) = 10;
      }
      local_8 = piVar1;
      BVar4 = ReadFile(*(HANDLE *)(iVar7 + *piVar1),pcVar9,DVar6,&local_c,(LPOVERLAPPED)0x0);
      if (BVar4 == 0) {
        puVar5 = (undefined *)GetLastError();
        if (puVar5 == (undefined *)0x5) {
          DAT_00409760 = puVar5;
          _DAT_0040975c = 9;
          return -1;
        }
        if (puVar5 == (undefined *)0x6d) {
          return 0;
        }
        FUN_00403e90(puVar5);
        return -1;
      }
      iVar8 = iVar8 + local_c;
      bVar3 = *(byte *)(iVar7 + 4 + *piVar1);
      if ((bVar3 & 0x80) != 0) {
        if ((local_c == 0) || (*param_2 != '\n')) {
          bVar3 = bVar3 & 0xfb;
        }
        else {
          bVar3 = bVar3 | 4;
        }
        *(byte *)(iVar7 + 4 + *piVar1) = bVar3;
        local_4 = param_2 + iVar8;
        pcVar9 = param_2;
        pcVar10 = param_2;
        if (param_2 < local_4) {
          while (cVar2 = *pcVar10, cVar2 != '\x1a') {
            if (cVar2 == '\r') {
              if (pcVar10 < local_4 + -1) {
                if (pcVar10[1] == '\n') {
                  pcVar10 = pcVar10 + 2;
                  *pcVar9 = '\n';
                  goto LAB_00401f38;
                }
                *pcVar9 = '\r';
                pcVar9 = pcVar9 + 1;
                pcVar10 = pcVar10 + 1;
              }
              else {
                DVar6 = 0;
                pcVar10 = pcVar10 + 1;
                BVar4 = ReadFile(*(HANDLE *)(iVar7 + *local_8),&param_3,1,&local_c,(LPOVERLAPPED)0x0
                                );
                if (BVar4 == 0) {
                  DVar6 = GetLastError();
                }
                if ((DVar6 == 0) && (local_c != 0)) {
                  if ((*(byte *)(iVar7 + 4 + *local_8) & 0x48) == 0) {
                    if ((pcVar9 == param_2) && ((char)param_3 == '\n')) {
                      *pcVar9 = '\n';
                      goto LAB_00401f38;
                    }
                    FUN_004020f0(param_1,-1,1);
                    if ((char)param_3 != '\n') goto LAB_00401f35;
                  }
                  else {
                    if ((char)param_3 == '\n') {
                      *pcVar9 = '\n';
                      goto LAB_00401f38;
                    }
                    *pcVar9 = '\r';
                    pcVar9 = pcVar9 + 1;
                    *(char *)(iVar7 + 5 + *local_8) = (char)param_3;
                  }
                }
                else {
LAB_00401f35:
                  *pcVar9 = '\r';
LAB_00401f38:
                  pcVar9 = pcVar9 + 1;
                }
              }
            }
            else {
              *pcVar9 = cVar2;
              pcVar9 = pcVar9 + 1;
              pcVar10 = pcVar10 + 1;
            }
            if (local_4 <= pcVar10) {
              return (int)pcVar9 - (int)param_2;
            }
          }
          bVar3 = *(byte *)(iVar7 + 4 + *local_8);
          if ((bVar3 & 0x40) == 0) {
            *(byte *)(iVar7 + 4 + *local_8) = bVar3 | 2;
          }
        }
        iVar8 = (int)pcVar9 - (int)param_2;
      }
      return iVar8;
    }
  }
  _DAT_0040975c = 9;
  DAT_00409760 = (undefined *)0x0;
  return -1;
}



/* ==== FUN_00401fb0 @ 00401fb0 ==== 
 * signature: undefined __stdcall FUN_00401fb0(void)
 * body: 00401fb0-00401fdf
 */

void FUN_00401fb0(void)

{
  if (DAT_0040ac70 != (code *)0x0) {
    (*DAT_0040ac70)();
  }
  FUN_004020d0((undefined4 *)&DAT_00407008,(undefined4 *)&DAT_00407010);
  FUN_004020d0((undefined4 *)&DAT_00407000,(undefined4 *)&DAT_00407004);
  return;
}



/* ==== FUN_00401fe0 @ 00401fe0 ==== 
 * signature: undefined __cdecl FUN_00401fe0(UINT param_1)
 * body: 00401fe0-00401ff1
 */

void __cdecl FUN_00401fe0(UINT param_1)

{
  FUN_00402020(param_1,0,0);
  return;
}



/* ==== __exit @ 00402000 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00402000-00402011
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_00402020(_Code,1,0);
  return;
}



/* ==== FUN_00402020 @ 00402020 ==== 
 * signature: undefined __cdecl FUN_00402020(UINT param_1, int param_2, int param_3)
 * body: 00402020-004020c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402020(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_004097a4 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_004097a0 = 1;
  DAT_0040979c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0040ac6c != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_0040ac68 + -4), puVar1 = DAT_0040ac6c, DAT_0040ac6c <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_0040ac6c;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_004020d0((undefined4 *)&DAT_00407014,(undefined4 *)&DAT_0040701c);
  }
  FUN_004020d0((undefined4 *)&DAT_00407020,(undefined4 *)&DAT_00407024);
  if (param_3 == 0) {
    DAT_004097a4 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== FUN_004020d0 @ 004020d0 ==== 
 * signature: undefined __cdecl FUN_004020d0(undefined4 * param_1, undefined4 * param_2)
 * body: 004020d0-004020ef
 */

void __cdecl FUN_004020d0(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_004020f0 @ 004020f0 ==== 
 * signature: DWORD __cdecl FUN_004020f0(uint param_1, LONG param_2, DWORD param_3)
 * body: 004020f0-004021ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_004020f0(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  undefined *puVar2;
  int iVar3;
  
  if (param_1 < DAT_0040ac60) {
    iVar3 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_0040ab60)[(int)param_1 >> 5] + 4 + iVar3) & 1) != 0) {
      hFile = (HANDLE)FUN_00404110(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_0040975c = 9;
        return 0xffffffff;
      }
      DVar1 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar1 == 0xffffffff) {
        puVar2 = (undefined *)GetLastError();
      }
      else {
        puVar2 = (undefined *)0x0;
      }
      if (puVar2 != (undefined *)0x0) {
        FUN_00403e90(puVar2);
        return 0xffffffff;
      }
      *(byte *)((&DAT_0040ab60)[(int)param_1 >> 5] + 4 + iVar3) =
           *(byte *)((&DAT_0040ab60)[(int)param_1 >> 5] + 4 + iVar3) & 0xfd;
      return DVar1;
    }
  }
  _DAT_0040975c = 9;
  DAT_00409760 = 0;
  return 0xffffffff;
}



/* ==== FUN_004021b0 @ 004021b0 ==== 
 * signature: DWORD __cdecl FUN_004021b0(undefined4 * param_1)
 * body: 004021b0-00402350
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_004021b0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  DWORD DVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  DWORD local_8;
  DWORD local_4;
  
  uVar1 = param_1[4];
  if ((int)param_1[1] < 0) {
    param_1[1] = 0;
  }
  local_4 = FUN_004020f0(uVar1,0,1);
  if ((int)local_4 < 0) {
    return 0xffffffff;
  }
  uVar2 = param_1[3];
  if ((uVar2 & 0x108) == 0) {
    return local_4 - param_1[1];
  }
  pcVar8 = (char *)*param_1;
  pcVar3 = (char *)param_1[2];
  local_8 = (int)pcVar8 - (int)pcVar3;
  iVar4 = (int)uVar1 >> 5;
  if ((uVar2 & 3) == 0) {
    if ((uVar2 & 0x80) == 0) {
      _DAT_0040975c = 0x16;
      return 0xffffffff;
    }
  }
  else {
    pcVar6 = pcVar3;
    if ((*(byte *)((&DAT_0040ab60)[iVar4] + 4 + (uVar1 & 0x1f) * 8) & 0x80) != 0) {
      for (; pcVar6 < pcVar8; pcVar6 = pcVar6 + 1) {
        if (*pcVar6 == '\n') {
          local_8 = local_8 + 1;
        }
      }
    }
  }
  if (local_4 == 0) {
    return local_8;
  }
  if ((*(byte *)(param_1 + 3) & 1) == 0) goto LAB_00402325;
  if (param_1[1] == 0) {
    return local_4;
  }
  pcVar8 = pcVar8 + (param_1[1] - (int)pcVar3);
  iVar7 = (uVar1 & 0x1f) * 8;
  if ((*(byte *)(iVar7 + 4 + (&DAT_0040ab60)[iVar4]) & 0x80) != 0) {
    DVar5 = FUN_004020f0(uVar1,0,2);
    if (DVar5 == local_4) {
      pcVar6 = (char *)param_1[2];
      pcVar3 = pcVar6 + (int)pcVar8;
      for (; pcVar6 < pcVar3; pcVar6 = pcVar6 + 1) {
        if (*pcVar6 == '\n') {
          pcVar8 = pcVar8 + 1;
        }
      }
      if ((param_1[3] & 0x2000) != 0) {
LAB_0040231c:
        pcVar8 = pcVar8 + 1;
      }
    }
    else {
      FUN_004020f0(uVar1,local_4,0);
      if (((pcVar8 < (char *)0x201) && ((param_1[3] & 8) != 0)) && ((param_1[3] & 0x400) == 0)) {
        pcVar8 = (char *)0x200;
      }
      else {
        pcVar8 = (char *)param_1[6];
      }
      if ((*(byte *)(iVar7 + 4 + (&DAT_0040ab60)[iVar4]) & 4) != 0) goto LAB_0040231c;
    }
  }
  local_4 = local_4 - (int)pcVar8;
LAB_00402325:
  return local_4 + local_8;
}



/* ==== FUN_00402360 @ 00402360 ==== 
 * signature: undefined4 * __cdecl FUN_00402360(LPCSTR param_1, char * param_2, uint param_3, undefined4 * param_4)
 * body: 00402360-004024ba
 */

undefined4 * __cdecl FUN_00402360(LPCSTR param_1,char *param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  
  cVar1 = *param_2;
  bVar3 = false;
  bVar4 = false;
  if (cVar1 == 'a') {
    uVar5 = 0x109;
  }
  else {
    if (cVar1 == 'r') {
      uVar5 = 0;
      uVar7 = DAT_00409aec | 1;
      goto LAB_0040239d;
    }
    if (cVar1 != 'w') {
      return (undefined4 *)0x0;
    }
    uVar5 = 0x301;
  }
  uVar7 = DAT_00409aec | 2;
LAB_0040239d:
  pcVar6 = param_2 + 1;
  bVar2 = true;
  cVar1 = *pcVar6;
  do {
    if ((cVar1 == '\0') || (!bVar2)) {
      uVar5 = FUN_00404330(param_1,uVar5,param_3,0x1a4);
      if (-1 < (int)uVar5) {
        DAT_00409ae8 = DAT_00409ae8 + 1;
        param_4[3] = uVar7;
        param_4[1] = 0;
        *param_4 = 0;
        param_4[2] = 0;
        param_4[7] = 0;
        param_4[4] = uVar5;
        return param_4;
      }
      return (undefined4 *)0x0;
    }
    switch(cVar1) {
    case '+':
      if ((uVar5 & 2) != 0) break;
      uVar5 = uVar5 & 0xfffffffe | 2;
      uVar7 = uVar7 & 0xfffffffc | 0x80;
      goto LAB_0040244e;
    case 'D':
      if ((uVar5 & 0x40) == 0) {
        uVar5 = uVar5 | 0x40;
        goto LAB_0040244e;
      }
      break;
    case 'R':
      if (!bVar4) {
        bVar4 = true;
        uVar5 = uVar5 | 0x10;
        goto LAB_0040244e;
      }
      break;
    case 'S':
      if (!bVar4) {
        bVar4 = true;
        uVar5 = uVar5 | 0x20;
        goto LAB_0040244e;
      }
      break;
    case 'T':
      if ((uVar5 & 0x1000) == 0) {
        uVar5 = uVar5 | 0x1000;
        goto LAB_0040244e;
      }
      break;
    case 'b':
      if ((uVar5 & 0xc000) == 0) {
        uVar5 = uVar5 | 0x8000;
        goto LAB_0040244e;
      }
      break;
    case 'c':
      if (!bVar3) {
        bVar3 = true;
        uVar7 = uVar7 | 0x4000;
        goto LAB_0040244e;
      }
      break;
    case 'n':
      if (!bVar3) {
        bVar3 = true;
        uVar7 = uVar7 & 0xffffbfff;
        goto LAB_0040244e;
      }
      break;
    case 't':
      if ((uVar5 & 0xc000) == 0) {
        uVar5 = uVar5 | 0x4000;
        goto LAB_0040244e;
      }
    }
    bVar2 = false;
LAB_0040244e:
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== FUN_00402530 @ 00402530 ==== 
 * signature: undefined4 * __stdcall FUN_00402530(void)
 * body: 00402530-004025b3
 */

undefined4 * FUN_00402530(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  iVar2 = 0;
  piVar3 = DAT_00409b34;
  if (0 < DAT_0040ab40) {
    do {
      if (*piVar3 == 0) {
        iVar1 = FUN_004046f0(0x20);
        DAT_00409b34[iVar2] = iVar1;
        if ((undefined4 *)DAT_00409b34[iVar2] != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)DAT_00409b34[iVar2];
        }
        break;
      }
      if ((*(byte *)(*piVar3 + 0xc) & 0x83) == 0) {
        puVar4 = (undefined4 *)DAT_00409b34[iVar2];
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < DAT_0040ab40);
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    puVar4[7] = 0;
    puVar4[4] = 0xffffffff;
  }
  return puVar4;
}



/* ==== FUN_004025c0 @ 004025c0 ==== 
 * signature: LONG __cdecl FUN_004025c0(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 004025c0-004026fd
 */

LONG __cdecl FUN_004025c0(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar4 = FUN_00402700(param_1);
  uVar3 = DAT_004097a8;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
    return LVar5;
  }
  if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    return 1;
  }
  if (pcVar1 != (code *)0x1) {
    DAT_004097a8 = param_2;
    if (piVar4[1] == 8) {
      if (DAT_00407188 < DAT_0040718c + DAT_00407188) {
        iVar7 = (DAT_0040718c + DAT_00407188) - DAT_00407188;
        puVar6 = (undefined4 *)(DAT_00407188 * 0xc + 0x407118);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar2 = DAT_00407194;
      iVar7 = *piVar4;
      if (iVar7 == -0x3fffff72) {
        DAT_00407194 = 0x83;
      }
      else if (iVar7 == -0x3fffff70) {
        DAT_00407194 = 0x81;
      }
      else if (iVar7 == -0x3fffff6f) {
        DAT_00407194 = 0x84;
      }
      else if (iVar7 == -0x3fffff6d) {
        DAT_00407194 = 0x85;
      }
      else if (iVar7 == -0x3fffff73) {
        DAT_00407194 = 0x82;
      }
      else if (iVar7 == -0x3fffff71) {
        DAT_00407194 = 0x86;
      }
      else if (iVar7 == -0x3fffff6e) {
        DAT_00407194 = 0x8a;
      }
      (*pcVar1)(8,DAT_00407194);
      DAT_00407194 = uVar2;
      DAT_004097a8 = (_EXCEPTION_POINTERS *)uVar3;
      return -1;
    }
    piVar4[2] = 0;
    (*pcVar1)(piVar4[1]);
    DAT_004097a8 = (_EXCEPTION_POINTERS *)uVar3;
    return -1;
  }
  return -1;
}



/* ==== FUN_00402700 @ 00402700 ==== 
 * signature: int * __cdecl FUN_00402700(int param_1)
 * body: 00402700-00402744
 */

int * __cdecl FUN_00402700(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00407110;
  if (DAT_00407110 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00407110 + DAT_00407190 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00407110 + DAT_00407190 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_00402750 @ 00402750 ==== 
 * signature: undefined __stdcall FUN_00402750(void)
 * body: 00402750-0040283d
 */

void FUN_00402750(void)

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
  cVar2 = *DAT_00409750;
  pcVar7 = DAT_00409750;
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
  piVar3 = (int *)FUN_004046f0(iVar8 * 4 + 4);
  DAT_00409784 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_00409750;
  local_4 = piVar3;
  pcVar7 = DAT_00409750;
  do {
    if (cVar2 == '\0') {
      FUN_00401650(DAT_00409750);
      DAT_00409750 = (char *)0x0;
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
      iVar8 = FUN_004046f0(uVar4);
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



/* ==== FUN_00402840 @ 00402840 ==== 
 * signature: undefined __stdcall FUN_00402840(void)
 * body: 00402840-004028dd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402840(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_004097b0,0x104);
  _DAT_00409794 = &DAT_004097b0;
  pbVar2 = DAT_0040ac74;
  if (*DAT_0040ac74 == 0) {
    pbVar2 = &DAT_004097b0;
  }
  FUN_004028e0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_004046f0(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_004028e0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  DAT_0040977c = puVar1;
  DAT_00409778 = local_8 + -1;
  return;
}



/* ==== FUN_004028e0 @ 004028e0 ==== 
 * signature: undefined __cdecl FUN_004028e0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 004028e0-00402aee
 */

void __cdecl FUN_004028e0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_004098c0 + bVar2 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)param_5 + 0x4098c1) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_004029b9;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_004029b9:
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
          if ((*(byte *)((int)&DAT_004098c0 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_00402ab5;
        }
        if ((*(byte *)((int)&DAT_004098c0 + bVar2 + 1) & 4) != 0) {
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
LAB_00402ab5:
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



/* ==== FUN_00402af0 @ 00402af0 ==== 
 * signature: LPSTR __stdcall FUN_00402af0(void)
 * body: 00402af0-00402c45
 */

LPSTR FUN_00402af0(void)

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
  if (DAT_004098b8 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_004098b8 = 2;
    }
    else {
      DAT_004098b8 = 1;
    }
  }
  if (DAT_004098b8 == 1) {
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
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_004046f0(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_00401650(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_004098b8 == 2) &&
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
    pCVar7 = (LPSTR)FUN_004046f0((uint)pCVar9);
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



/* ==== FUN_00402c50 @ 00402c50 ==== 
 * signature: undefined4 __cdecl FUN_00402c50(int param_1)
 * body: 00402c50-00402e5f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00402c50(int param_1)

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
  
  CodePage = FUN_00402e60(param_1);
  if (CodePage == DAT_00409ac8) {
    return 0;
  }
  if (CodePage == 0) {
    FUN_00402f10();
    FUN_00402f50();
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_004071a0;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_004098c0;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x4071b0);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_00407198)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_004098c0 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      _DAT_0040ac64 = 1;
      DAT_00409ac8 = CodePage;
      DAT_00409acc = FUN_00402eb0(CodePage);
      _DAT_00409ad0 = *(undefined4 *)(iVar10 + 0x4071a4);
      _DAT_00409ad4 = *(undefined4 *)(iVar10 + 0x4071a8);
      _DAT_00409ad8 = *(undefined4 *)(iVar10 + 0x4071ac);
      FUN_00402f50();
      return 0;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_00407290);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 != 1) {
    if (DAT_00409adc == 0) {
      return 0xffffffff;
    }
    FUN_00402f10();
    FUN_00402f50();
    return 0;
  }
  puVar14 = &DAT_004098c0;
  for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined1 *)puVar14 = 0;
  DAT_00409acc = 0;
  if (local_14.MaxCharSize < 2) {
    _DAT_0040ac64 = 0;
    DAT_00409ac8 = CodePage;
  }
  else {
    DAT_00409ac8 = CodePage;
    if (local_14.LeadByte[0] != '\0') {
      pBVar11 = local_14.LeadByte + 1;
      do {
        bVar3 = *pBVar11;
        if (bVar3 == 0) break;
        for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
          *(byte *)((int)&DAT_004098c0 + uVar7 + 1) = *(byte *)((int)&DAT_004098c0 + uVar7 + 1) | 4;
        }
        pBVar1 = pBVar11 + 1;
        pBVar11 = pBVar11 + 2;
      } while (*pBVar1 != 0);
    }
    uVar7 = 1;
    do {
      *(byte *)((int)&DAT_004098c0 + uVar7 + 1) = *(byte *)((int)&DAT_004098c0 + uVar7 + 1) | 8;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xff);
    DAT_00409acc = FUN_00402eb0(CodePage);
    _DAT_0040ac64 = 1;
  }
  _DAT_00409ad0 = 0;
  _DAT_00409ad4 = 0;
  _DAT_00409ad8 = 0;
  FUN_00402f50();
  return 0;
}



/* ==== FUN_00402e60 @ 00402e60 ==== 
 * signature: int __cdecl FUN_00402e60(int param_1)
 * body: 00402e60-00402eac
 */

int __cdecl FUN_00402e60(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00409adc = 1;
                    /* WARNING: Could not recover jumptable at 0x00402e7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00409adc = 1;
                    /* WARNING: Could not recover jumptable at 0x00402e92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00409b08;
  }
  DAT_00409adc = (uint)bVar2;
  return param_1;
}



/* ==== FUN_00402eb0 @ 00402eb0 ==== 
 * signature: undefined4 __cdecl FUN_00402eb0(undefined4 param_1)
 * body: 00402eb0-00402ee7
 */

undefined4 __cdecl FUN_00402eb0(undefined4 param_1)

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



/* ==== FUN_00402f10 @ 00402f10 ==== 
 * signature: undefined __stdcall FUN_00402f10(void)
 * body: 00402f10-00402f41
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402f10(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_004098c0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00409ac8 = 0;
  _DAT_0040ac64 = 0;
  DAT_00409acc = 0;
  _DAT_00409ad0 = 0;
  _DAT_00409ad4 = 0;
  _DAT_00409ad8 = 0;
  return;
}



/* ==== FUN_00402f50 @ 00402f50 ==== 
 * signature: undefined __stdcall FUN_00402f50(void)
 * body: 00402f50-00403129
 */

void FUN_00402f50(void)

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
  
  BVar1 = GetCPInfo(DAT_00409ac8,&local_514);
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
    FUN_00404a00(1,local_500,0x100,local_200,DAT_00409ac8,DAT_00409acc,0);
    FUN_004047a0(DAT_00409acc,0x100,local_500,(LPCWSTR)0x100,local_400,0x100,DAT_00409ac8,0);
    FUN_004047a0(DAT_00409acc,0x200,local_500,(LPCWSTR)0x100,local_300,0x100,DAT_00409ac8,0);
    uVar2 = 0;
    puVar6 = local_200;
    do {
      if ((*puVar6 & 1) == 0) {
        if ((*puVar6 & 2) == 0) {
          (&DAT_004099c8)[uVar2] = 0;
        }
        else {
          *(byte *)((int)&DAT_004098c0 + uVar2 + 1) =
               *(byte *)((int)&DAT_004098c0 + uVar2 + 1) | 0x20;
          (&DAT_004099c8)[uVar2] = *(undefined1 *)((int)local_300 + uVar2);
        }
      }
      else {
        *(byte *)((int)&DAT_004098c0 + uVar2 + 1) = *(byte *)((int)&DAT_004098c0 + uVar2 + 1) | 0x10
        ;
        (&DAT_004099c8)[uVar2] = *(undefined1 *)((int)local_400 + uVar2);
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
        (&DAT_004099c8)[uVar2] = 0;
      }
      else {
        *(byte *)((int)&DAT_004098c0 + uVar2 + 1) = *(byte *)((int)&DAT_004098c0 + uVar2 + 1) | 0x20
        ;
        (&DAT_004099c8)[uVar2] = (char)uVar2 + -0x20;
      }
    }
    else {
      *(byte *)((int)&DAT_004098c0 + uVar2 + 1) = *(byte *)((int)&DAT_004098c0 + uVar2 + 1) | 0x10;
      (&DAT_004099c8)[uVar2] = (char)uVar2 + ' ';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}



/* ==== FUN_00403130 @ 00403130 ==== 
 * signature: undefined __stdcall FUN_00403130(void)
 * body: 00403130-0040313a
 */

void FUN_00403130(void)

{
  FUN_00402c50(-3);
  return;
}



/* ==== FUN_00403140 @ 00403140 ==== 
 * signature: undefined __stdcall FUN_00403140(void)
 * body: 00403140-00403337
 */

void FUN_00403140(void)

{
  byte bVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  UINT *pUVar8;
  UINT local_48;
  _STARTUPINFOA local_44;
  
  puVar2 = (undefined4 *)FUN_004046f0(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_0040ac60 = 0x20;
  DAT_0040ab60 = puVar2;
  if (puVar2 < puVar2 + 0x40) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2 = puVar2 + 2;
    } while (puVar2 < DAT_0040ab60 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_0040ac60 < (int)local_48) {
      piVar6 = &DAT_0040ab64;
      do {
        puVar2 = (undefined4 *)FUN_004046f0(0x100);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_0040ac60;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_0040ac60 = DAT_0040ac60 + 0x20;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x100));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_0040ac60 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar5), DVar3 != 0)))) {
          iVar4 = (int)(&DAT_0040ab60)[(int)uVar7 >> 5];
          *(undefined4 *)(iVar4 + (uVar7 & 0x1f) * 8) = *(undefined4 *)pbVar5;
          *(byte *)(iVar4 + (uVar7 & 0x1f) * 8 + 4) = (byte)*pUVar8;
        }
        uVar7 = uVar7 + 1;
        pUVar8 = (UINT *)((int)pUVar8 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar7 < (int)local_48);
    }
  }
  iVar4 = 0;
  do {
    puVar2 = DAT_0040ab60 + iVar4 * 2;
    if (DAT_0040ab60[iVar4 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar4 == 0) {
        DVar3 = 0xfffffff6;
      }
      else {
        DVar3 = 0xfffffff5 - (iVar4 != 1);
      }
      hFile = GetStdHandle(DVar3);
      if ((hFile == (HANDLE)0xffffffff) || (DVar3 = GetFileType(hFile), DVar3 == 0)) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_0040331b;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_0040331b;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_0040331b;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_0040331b:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar4 = iVar4 + 1;
    if (2 < iVar4) {
      SetHandleCount(DAT_0040ac60);
      return;
    }
  } while( true );
}



/* ==== FUN_00403340 @ 00403340 ==== 
 * signature: undefined4 __stdcall FUN_00403340(void)
 * body: 00403340-00403376
 */

undefined4 FUN_00403340(void)

{
  undefined **ppuVar1;
  
  DAT_0040ab44 = HeapCreate(1,0x1000,0);
  if (DAT_0040ab44 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_00403770();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_0040ab44);
    return 0;
  }
  return 1;
}



/* ==== __global_unwind2 @ 00403380 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00403380-0040339f
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x403398,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_004033a0 @ 004033a0 ==== 
 * signature: undefined FUN_004033a0(void)
 * body: 004033a0-004033c1
 */

undefined4 FUN_004033a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 004033c2 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 004033c2-00403429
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
  pcStack_18 = FUN_004033a0;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00403456();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_00403456 @ 00403456 ==== 
 * signature: undefined __stdcall FUN_00403456(void)
 * body: 00403456-0040346d
 */

void FUN_00403456(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_004072a4 = *(undefined4 *)(unaff_EBP + 8);
  DAT_004072a0 = in_EAX;
  DAT_004072a8 = unaff_EBP;
  return;
}



/* ==== FUN_00403478 @ 00403478 ==== 
 * signature: undefined FUN_00403478(void)
 * body: 00403478-00403534
 */

undefined4 FUN_00403478(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_00403456();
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



/* ==== FUN_00403535 @ 00403535 ==== 
 * signature: undefined __stdcall FUN_00403535(int param_1)
 * body: 00403535-0040354f
 */

void FUN_00403535(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_00403550 @ 00403550 ==== 
 * signature: undefined __stdcall FUN_00403550(void)
 * body: 00403550-0040358c
 */

void FUN_00403550(void)

{
  if ((DAT_00409758 == 1) || ((DAT_00409758 == 0 && (DAT_00407108 == 1)))) {
    FUN_00403590((undefined *)0xfc);
    if (DAT_00409ae0 != (code *)0x0) {
      (*DAT_00409ae0)();
    }
    FUN_00403590((undefined *)0xff);
  }
  return;
}



/* ==== FUN_00403590 @ 00403590 ==== 
 * signature: undefined __cdecl FUN_00403590(undefined * param_1)
 * body: 00403590-00403765
 */

void __cdecl FUN_00403590(undefined *param_1)

{
  char cVar1;
  undefined **ppuVar2;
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
  
  ppuVar2 = (undefined **)&DAT_004072b0;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_LOOP_00407340);
  if (param_1 == (undefined *)(&DAT_004072b0)[iVar8 * 2]) {
    if ((DAT_00409758 == 1) || ((DAT_00409758 == 0 && (DAT_00407108 == 1)))) {
      if ((DAT_0040ab60 == 0) ||
         (hFile = *(HANDLE *)(DAT_0040ab60 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x4072b4);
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
    else if (param_1 != (undefined *)0xfc) {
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
      pcVar7 = *(char **)(iVar8 * 8 + 0x4072b4);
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
      FUN_00404b40(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_00403770 @ 00403770 ==== 
 * signature: undefined * * __stdcall FUN_00403770(void)
 * body: 00403770-004038d1
 */

undefined ** FUN_00403770(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_00407350 == -1) {
    lpMem = &PTR_LOOP_00407340;
  }
  else {
    lpMem = HeapAlloc(DAT_0040ab44,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_00407340) {
        if (PTR_LOOP_00407340 == (undefined *)0x0) {
          PTR_LOOP_00407340 = (undefined *)&PTR_LOOP_00407340;
        }
        if (PTR_LOOP_00407344 == (undefined *)0x0) {
          PTR_LOOP_00407344 = (undefined *)&PTR_LOOP_00407340;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_00407340;
        lpMem[1] = PTR_LOOP_00407344;
        PTR_LOOP_00407344 = (undefined *)lpMem;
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
  if (lpMem != &PTR_LOOP_00407340) {
    HeapFree(DAT_0040ab44,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_004038e0 @ 004038e0 ==== 
 * signature: undefined __cdecl FUN_004038e0(undefined * * param_1)
 * body: 004038e0-0040393a
 */

void __cdecl FUN_004038e0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_00409360 == param_1) {
    PTR_LOOP_00409360 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_00407340) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_0040ab44,0,param_1);
    return;
  }
  DAT_00407350 = 0xffffffff;
  return;
}



/* ==== FUN_00403940 @ 00403940 ==== 
 * signature: undefined __cdecl FUN_00403940(int param_1)
 * body: 00403940-00403a0c
 */

void __cdecl FUN_00403940(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_00407344;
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
            DAT_00409ae4 = DAT_00409ae4 + -1;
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
          FUN_004038e0(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_00407344) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_00403a10 @ 00403a10 ==== 
 * signature: int __cdecl FUN_00403a10(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 00403a10-00403a68
 */

int __cdecl FUN_00403a10(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_00407340;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_00407340) {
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



/* ==== FUN_00403a70 @ 00403a70 ==== 
 * signature: undefined __cdecl FUN_00403a70(int param_1, int param_2, byte * param_3)
 * body: 00403a70-00403ac2
 */

void __cdecl FUN_00403a70(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_00409ae4 = DAT_00409ae4 + 1, DAT_00409ae4 == 0x20)) {
    FUN_00403940(0x10);
  }
  return;
}



/* ==== FUN_00403ad0 @ 00403ad0 ==== 
 * signature: int * __cdecl FUN_00403ad0(uint param_1)
 * body: 00403ad0-00403d02
 */

int * __cdecl FUN_00403ad0(uint param_1)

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
  
  piVar11 = (int *)PTR_LOOP_00409360;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00403d10(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_00409360 = (undefined *)piVar11;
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
          piVar5 = (int *)FUN_00403d10(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_00409360 = (undefined *)piVar11;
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
  } while (piVar11 != (int *)PTR_LOOP_00409360);
  ppuVar7 = &PTR_LOOP_00407340;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_00407340) {
      ppuVar7 = FUN_00403770();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_00409360 = (undefined *)ppuVar7;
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
  PTR_LOOP_00409360 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_00403d10 @ 00403d10 ==== 
 * signature: int __cdecl FUN_00403d10(int * param_1, uint param_2, uint param_3)
 * body: 00403d10-00403e81
 */

int __cdecl FUN_00403d10(int *param_1,uint param_2,uint param_3)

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
            goto LAB_00403e5f;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_00403e66;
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
LAB_00403e5f:
            param_1[1] = 0;
          }
LAB_00403e66:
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



/* ==== FUN_00403e90 @ 00403e90 ==== 
 * signature: undefined __cdecl FUN_00403e90(undefined * param_1)
 * body: 00403e90-00403ef6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403e90(undefined *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  
  DAT_00409760 = param_1;
  iVar2 = 0;
  ppuVar1 = (undefined **)&DAT_00409368;
  do {
    if (param_1 == *ppuVar1) {
      _DAT_0040975c = *(undefined4 *)(iVar2 * 8 + 0x40936c);
      return;
    }
    ppuVar1 = ppuVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (ppuVar1 < &PTR_DAT_004094d0);
  if (((undefined *)0x12 < param_1) && (param_1 < (undefined *)0x25)) {
    _DAT_0040975c = 0xd;
    return;
  }
  if ((param_1 < (undefined *)0xbc) || (_DAT_0040975c = 8, (undefined *)0xca < param_1)) {
    _DAT_0040975c = 0x16;
  }
  return;
}



/* ==== FUN_00403f00 @ 00403f00 ==== 
 * signature: int __stdcall FUN_00403f00(void)
 * body: 00403f00-00403fbb
 */

int FUN_00403f00(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = -1;
  iVar5 = 0;
  iVar6 = 0;
  piVar3 = &DAT_0040ab60;
  do {
    puVar2 = (undefined4 *)*piVar3;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_004046f0(0x100);
      if (puVar2 != (undefined4 *)0x0) {
        DAT_0040ac60 = DAT_0040ac60 + 0x20;
        (&DAT_0040ab60)[iVar5] = puVar2;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)((&DAT_0040ab60)[iVar5] + 0x100));
        }
        iVar4 = iVar5 << 5;
      }
      return iVar4;
    }
    puVar1 = puVar2 + 0x40;
    for (; puVar2 < puVar1; puVar2 = puVar2 + 2) {
      if ((*(byte *)(puVar2 + 1) & 1) == 0) {
        *puVar2 = 0xffffffff;
        iVar4 = ((int)puVar2 - *piVar3 >> 3) + iVar6;
        break;
      }
    }
    if (iVar4 != -1) {
      return iVar4;
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x20;
    if (0x40ac5f < (int)piVar3) {
      return -1;
    }
  } while( true );
}



/* ==== FUN_00403fc0 @ 00403fc0 ==== 
 * signature: undefined4 __cdecl FUN_00403fc0(uint param_1, HANDLE param_2)
 * body: 00403fc0-00404062
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00403fc0(uint param_1,HANDLE param_2)

{
  int iVar1;
  
  if (param_1 < DAT_0040ac60) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_0040ab60)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_00407108 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else {
          if (param_1 == 1) {
            SetStdHandle(0xfffffff5,param_2);
            *(HANDLE *)(DAT_0040ab60 + 8) = param_2;
            return 0;
          }
          if (param_1 == 2) {
            SetStdHandle(0xfffffff4,param_2);
            *(HANDLE *)(DAT_0040ab60 + 0x10) = param_2;
            return 0;
          }
        }
      }
      *(HANDLE *)((&DAT_0040ab60)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  _DAT_0040975c = 9;
  DAT_00409760 = 0;
  return 0xffffffff;
}



/* ==== FUN_00404070 @ 00404070 ==== 
 * signature: undefined4 __cdecl FUN_00404070(uint param_1)
 * body: 00404070-00404103
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404070(uint param_1)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0040ac60) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (((*(byte *)((&DAT_0040ab60)[(int)param_1 >> 5] + 4 + iVar1) & 1) != 0) &&
       (*(int *)((&DAT_0040ab60)[(int)param_1 >> 5] + iVar1) != -1)) {
      if (DAT_00407108 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_004040da;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_004040da:
      *(undefined4 *)((&DAT_0040ab60)[(int)param_1 >> 5] + iVar1) = 0xffffffff;
      return 0;
    }
  }
  _DAT_0040975c = 9;
  DAT_00409760 = 0;
  return 0xffffffff;
}



/* ==== FUN_00404110 @ 00404110 ==== 
 * signature: undefined4 __cdecl FUN_00404110(uint param_1)
 * body: 00404110-00404153
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404110(uint param_1)

{
  if ((param_1 < DAT_0040ac60) &&
     ((*(byte *)((&DAT_0040ab60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0040ab60)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_0040975c = 9;
  DAT_00409760 = 0;
  return 0xffffffff;
}



/* ==== FUN_00404160 @ 00404160 ==== 
 * signature: undefined FUN_00404160(void)
 * body: 00404160-004041ba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00404160(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_00409760;
  if ((param_1 < DAT_0040ac60) &&
     ((*(byte *)((&DAT_0040ab60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00404110(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  DAT_00409760 = DVar2;
  _DAT_0040975c = 9;
  return 0xffffffff;
}



/* ==== FUN_004042a0 @ 004042a0 ==== 
 * signature: undefined __cdecl FUN_004042a0(int * param_1)
 * body: 004042a0-004042fc
 */

void __cdecl FUN_004042a0(int *param_1)

{
  int iVar1;
  
  DAT_00409ae8 = DAT_00409ae8 + 1;
  iVar1 = FUN_004046f0(0x1000);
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



/* ==== FUN_00404300 @ 00404300 ==== 
 * signature: byte __cdecl FUN_00404300(uint param_1)
 * body: 00404300-00404327
 */

byte __cdecl FUN_00404300(uint param_1)

{
  if (DAT_0040ac60 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0040ab60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}



/* ==== FUN_00404330 @ 00404330 ==== 
 * signature: uint __cdecl FUN_00404330(LPCSTR param_1, uint param_2, uint param_3, undefined4 param_4)
 * body: 00404330-0040469b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00404330(LPCSTR param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  HANDLE hFile;
  undefined *puVar2;
  int iVar3;
  DWORD DVar4;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  int iVar5;
  bool bVar6;
  byte local_11;
  uint local_10;
  _SECURITY_ATTRIBUTES local_c;
  
  bVar6 = (param_2 & 0x80) == 0;
  local_c.nLength = 0xc;
  local_c.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar6) {
    local_11 = 0;
  }
  else {
    local_11 = 0x10;
  }
  local_c.bInheritHandle = (BOOL)bVar6;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || (DAT_00409b28 != 0x8000)))) {
    local_11 = local_11 | 0x80;
  }
  uVar1 = param_2 & 3;
  if (uVar1 == 0) {
    local_10 = 0x80000000;
  }
  else if (uVar1 == 1) {
    local_10 = 0x40000000;
  }
  else {
    if (uVar1 != 2) {
      _DAT_0040975c = 0x16;
      DAT_00409760 = 0;
      return 0xffffffff;
    }
    local_10 = 0xc0000000;
  }
  switch(param_3) {
  case 0x10:
    DVar4 = 0;
    break;
  default:
    goto switchD_004043c8_caseD_11;
  case 0x20:
    DVar4 = 1;
    break;
  case 0x30:
    DVar4 = 2;
    break;
  case 0x40:
    DVar4 = 3;
  }
  uVar1 = param_2 & 0x700;
  if (uVar1 < 0x101) {
    if (uVar1 == 0x100) {
      dwCreationDisposition = 4;
      goto LAB_0040445b;
    }
    if (uVar1 != 0) {
      _DAT_0040975c = 0x16;
      DAT_00409760 = 0;
      return 0xffffffff;
    }
LAB_00404436:
    dwCreationDisposition = 3;
    goto LAB_0040445b;
  }
  if (uVar1 < 0x301) {
    if (uVar1 == 0x300) {
      dwCreationDisposition = 2;
      goto LAB_0040445b;
    }
    if (uVar1 != 0x200) {
      _DAT_0040975c = 0x16;
      DAT_00409760 = 0;
      return 0xffffffff;
    }
LAB_00404456:
    dwCreationDisposition = 5;
  }
  else {
    if (uVar1 < 0x501) {
      if (uVar1 != 0x500) {
        if (uVar1 != 0x400) {
switchD_004043c8_caseD_11:
          DAT_00409760 = 0;
          _DAT_0040975c = 0x16;
          return 0xffffffff;
        }
        goto LAB_00404436;
      }
    }
    else {
      if (uVar1 == 0x600) goto LAB_00404456;
      if (uVar1 != 0x700) {
        _DAT_0040975c = 0x16;
        DAT_00409760 = 0;
        return 0xffffffff;
      }
    }
    dwCreationDisposition = 1;
  }
LAB_0040445b:
  dwFlagsAndAttributes = 0x80;
  if (((param_2 & 0x100) != 0) && (((byte)param_4 & ~(byte)DAT_00409764 & 0x80) == 0)) {
    dwFlagsAndAttributes = 1;
  }
  if ((param_2 & 0x40) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x4000000;
    local_10 = local_10 | 0x10000;
  }
  if ((param_2 & 0x1000) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x100;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      dwFlagsAndAttributes = dwFlagsAndAttributes | 0x10000000;
    }
  }
  else {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x8000000;
  }
  uVar1 = FUN_00403f00();
  if (uVar1 == 0xffffffff) {
    _DAT_0040975c = 0x18;
    DAT_00409760 = 0;
    return 0xffffffff;
  }
  hFile = CreateFileA(param_1,local_10,DVar4,&local_c,dwCreationDisposition,dwFlagsAndAttributes,
                      (HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    puVar2 = (undefined *)GetLastError();
    FUN_00403e90(puVar2);
    return 0xffffffff;
  }
  DVar4 = GetFileType(hFile);
  if (DVar4 != 0) {
    if (DVar4 == 2) {
      local_11 = local_11 | 0x40;
    }
    else if (DVar4 == 3) {
      local_11 = local_11 | 8;
    }
    FUN_00403fc0(uVar1,hFile);
    iVar5 = (uVar1 & 0x1f) * 8;
    *(byte *)(iVar5 + 4 + (&DAT_0040ab60)[(int)uVar1 >> 5]) = local_11 | 1;
    if ((((local_11 & 0x48) == 0) && ((local_11 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
      DVar4 = FUN_004020f0(uVar1,-1,2);
      if (DVar4 == 0xffffffff) {
        if (DAT_00409760 != 0x83) {
          FUN_004016a0(uVar1);
          return 0xffffffff;
        }
      }
      else {
        param_3 = param_3 & 0xffffff00;
        iVar3 = FUN_00401d50(uVar1,(char *)&param_3,1);
        if (((iVar3 == 0) && ((char)param_3 == '\x1a')) && (iVar3 = FUN_00404de0(), iVar3 == -1)) {
          FUN_004016a0(uVar1);
          return 0xffffffff;
        }
        DVar4 = FUN_004020f0(uVar1,0,0);
        if (DVar4 == 0xffffffff) {
          FUN_004016a0(uVar1);
          return 0xffffffff;
        }
      }
    }
    if (((local_11 & 0x48) == 0) && ((param_2 & 8) != 0)) {
      *(byte *)(iVar5 + 4 + (&DAT_0040ab60)[(int)uVar1 >> 5]) =
           *(byte *)(iVar5 + 4 + (&DAT_0040ab60)[(int)uVar1 >> 5]) | 0x20;
    }
    return uVar1;
  }
  CloseHandle(hFile);
  puVar2 = (undefined *)GetLastError();
  FUN_00403e90(puVar2);
  return 0xffffffff;
}



/* ==== FUN_004046f0 @ 004046f0 ==== 
 * signature: undefined __cdecl FUN_004046f0(uint param_1)
 * body: 004046f0-00404703
 */

void __cdecl FUN_004046f0(uint param_1)

{
  FUN_00404710(param_1,DAT_00409b2c);
  return;
}



/* ==== FUN_00404710 @ 00404710 ==== 
 * signature: int __cdecl FUN_00404710(uint param_1, int param_2)
 * body: 00404710-00404753
 */

int __cdecl FUN_00404710(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        iVar1 = FUN_00404760(param_1);
      }
      else {
        iVar1 = 0;
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      if (param_2 == 0) {
        return 0;
      }
      iVar1 = FUN_00404f60(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00404760 @ 00404760 ==== 
 * signature: undefined __cdecl FUN_00404760(int param_1)
 * body: 00404760-00404797
 */

void __cdecl FUN_00404760(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_00409364) &&
     (piVar1 = FUN_00403ad0(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_0040ab44,0,dwBytes);
  return;
}



/* ==== FUN_004047a0 @ 004047a0 ==== 
 * signature: int __cdecl FUN_004047a0(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 004047a0-004049c4
 */

int __cdecl
FUN_004047a0(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_00409b10 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00409b10 = 2;
    }
    else {
      DAT_00409b10 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_004049d0(param_3,(int)param_4);
  }
  if (DAT_00409b10 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_00409b10 != 1) {
    return DAT_00409b10;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_00409b08;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,(int)cbMultiByte,
                              (LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_004046f0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_004046f0(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_004049a8;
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
      if (param_6 == 0) goto LAB_0040490f;
      if (param_6 < iVar2) goto LAB_004049a8;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_0040490f:
      FUN_00401650((undefined *)lpWideCharStr);
      FUN_00401650((undefined *)param_4);
      return iVar2;
    }
  }
LAB_004049a8:
  FUN_00401650((undefined *)lpWideCharStr);
  FUN_00401650((undefined *)param_4);
  return 0;
}



/* ==== FUN_004049d0 @ 004049d0 ==== 
 * signature: int __cdecl FUN_004049d0(char * param_1, int param_2)
 * body: 004049d0-004049fe
 */

int __cdecl FUN_004049d0(char *param_1,int param_2)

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



/* ==== FUN_00404a00 @ 00404a00 ==== 
 * signature: BOOL __cdecl FUN_00404a00(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 00404a00-00404b37
 */

BOOL __cdecl
FUN_00404a00(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_00409b18 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_00409b18 = 2;
    }
    else {
      DAT_00409b18 = 1;
    }
  }
  if (DAT_00409b18 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_00409af8;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_00409b18;
  if (DAT_00409b18 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_00409b08;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_00404cd0(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_00401650((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_00401650((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== FUN_00404b40 @ 00404b40 ==== 
 * signature: int __cdecl FUN_00404b40(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00404b40-00404bce
 */

int __cdecl FUN_00404b40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00409b1c != (FARPROC)0x0) {
LAB_00404b90:
    if (DAT_00409b20 != (FARPROC)0x0) {
      iVar1 = (*DAT_00409b20)();
    }
    if ((iVar1 != 0) && (DAT_00409b24 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00409b24)(iVar1);
    }
    iVar1 = (*DAT_00409b1c)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00409b1c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00409b1c != (FARPROC)0x0) {
      DAT_00409b20 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_00409b24 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00404b90;
    }
  }
  return 0;
}



/* ==== _strncpy @ 00404bd0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00404bd0-00404ccd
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
        goto joined_r0x00404c0e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_00404c4b;
        goto LAB_00404cb9;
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
joined_r0x00404cb5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00404cb9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_00404c4b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00404cb5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00404cb5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00404cb5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x00404c0e:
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
LAB_00404c4b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_00404cd0 @ 00404cd0 ==== 
 * signature: int * __cdecl FUN_00404cd0(int param_1, int param_2)
 * body: 00404cd0-00404d67
 */

int * __cdecl FUN_00404cd0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint dwBytes;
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
      if (DAT_00409364 < dwBytes) {
LAB_00404d30:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        piVar3 = FUN_00403ad0(dwBytes >> 4);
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
          goto LAB_00404d30;
        }
      }
      piVar3 = HeapAlloc(DAT_0040ab44,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_00409b2c == 0)) {
      return piVar3;
    }
    iVar1 = FUN_00404f60(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_00404de0 @ 00404de0 ==== 
 * signature: int __stdcall FUN_00404de0(void)
 * body: 00404de0-00404f59
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00404de0(void)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  HANDLE hFile;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint in_stack_00001008;
  int in_stack_0000100c;
  
  FUN_00405340();
  iVar7 = 0;
  if ((in_stack_00001008 < DAT_0040ac60) &&
     ((*(byte *)((&DAT_0040ab60)[(int)in_stack_00001008 >> 5] + 4 + (in_stack_00001008 & 0x1f) * 8)
      & 1) != 0)) {
    DVar1 = FUN_004020f0(in_stack_00001008,0,1);
    if ((DVar1 != 0xffffffff) && (DVar2 = FUN_004020f0(in_stack_00001008,0,2), DVar2 != 0xffffffff))
    {
      uVar8 = in_stack_0000100c - DVar2;
      if ((int)uVar8 < 1) {
        if ((int)uVar8 < 0) {
          FUN_004020f0(in_stack_00001008,in_stack_0000100c,0);
          hFile = (HANDLE)FUN_00404110(in_stack_00001008);
          BVar5 = SetEndOfFile(hFile);
          iVar7 = (BVar5 != 0) - 1;
          if (iVar7 == -1) {
            _DAT_0040975c = 0xd;
            DAT_00409760 = GetLastError();
          }
        }
        FUN_004020f0(in_stack_00001008,DVar1,0);
        return iVar7;
      }
      puVar9 = (undefined4 *)register0x00000010;
      for (iVar6 = 0x400; puVar9 = puVar9 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = 0;
      }
      iVar6 = FUN_004052c0(in_stack_00001008,0x8000);
      while( true ) {
        uVar3 = 0x1000;
        if ((int)uVar8 < 0x1000) {
          uVar3 = uVar8;
        }
        iVar4 = FUN_00401a40(in_stack_00001008,&stack0x00000004,uVar3);
        if (iVar4 == -1) break;
        uVar8 = uVar8 - iVar4;
        if ((int)uVar8 < 1) {
LAB_00404ec1:
          FUN_004052c0(in_stack_00001008,iVar6);
          FUN_004020f0(in_stack_00001008,DVar1,0);
          return iVar7;
        }
      }
      if (DAT_00409760 == 5) {
        _DAT_0040975c = 0xd;
      }
      iVar7 = -1;
      goto LAB_00404ec1;
    }
  }
  else {
    _DAT_0040975c = 9;
  }
  return -1;
}



/* ==== FUN_00404f60 @ 00404f60 ==== 
 * signature: undefined4 __cdecl FUN_00404f60(undefined4 param_1)
 * body: 00404f60-00404f7f
 */

undefined4 __cdecl FUN_00404f60(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00409b30 != (code *)0x0) {
    iVar1 = (*DAT_00409b30)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_00404f80 @ 00404f80 ==== 
 * signature: undefined4 * __cdecl FUN_00404f80(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00404f80-00404fda;00404fdc-00404fe2;00404ff0-00405018;0040501c-0040503e;00405040-00405058;0040507c-004050c5;004050d8-004050de;004050e0-004050ea;004050ec-004050fc;00405100-00405116;00405118-0040513d;00405140-00405148;0040514c-0040516a;00405178-00405194;00405198-004051be;004051c0-004051f0;00405214-0040525d;00405270-00405276;00405278-00405284;00405288-0040529a;0040529c-004052b4
 */

undefined4 * __cdecl FUN_00404f80(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00405137_caseD_2;
        case 3:
          goto switchD_00405137_caseD_3;
        }
        goto switchD_00405137_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00405137_caseD_0;
      case 1:
        goto switchD_00405137_caseD_1;
      case 2:
        goto switchD_00405137_caseD_2;
      case 3:
        goto switchD_00405137_caseD_3;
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
              goto switchD_00405137_caseD_2;
            case 3:
              goto switchD_00405137_caseD_3;
            }
            goto switchD_00405137_caseD_1;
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
              goto switchD_00405137_caseD_2;
            case 3:
              goto switchD_00405137_caseD_3;
            }
            goto switchD_00405137_caseD_1;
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
              goto switchD_00405137_caseD_2;
            case 3:
              goto switchD_00405137_caseD_3;
            }
            goto switchD_00405137_caseD_1;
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
switchD_00405137_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00405137_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00405137_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00405137_caseD_0:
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
        goto switchD_00404fb5_caseD_2;
      case 3:
        goto switchD_00404fb5_caseD_3;
      }
      goto switchD_00404fb5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00404fb5_caseD_0;
    case 1:
      goto switchD_00404fb5_caseD_1;
    case 2:
      goto switchD_00404fb5_caseD_2;
    case 3:
      goto switchD_00404fb5_caseD_3;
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
            goto switchD_00404fb5_caseD_2;
          case 3:
            goto switchD_00404fb5_caseD_3;
          }
          goto switchD_00404fb5_caseD_1;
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
            goto switchD_00404fb5_caseD_2;
          case 3:
            goto switchD_00404fb5_caseD_3;
          }
          goto switchD_00404fb5_caseD_1;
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
            goto switchD_00404fb5_caseD_2;
          case 3:
            goto switchD_00404fb5_caseD_3;
          }
          goto switchD_00404fb5_caseD_1;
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
switchD_00404fb5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00404fb5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00404fb5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00404fb5_caseD_0:
  return param_1;
}



/* ==== FUN_004052c0 @ 004052c0 ==== 
 * signature: int __cdecl FUN_004052c0(uint param_1, int param_2)
 * body: 004052c0-0040533d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_004052c0(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1 < DAT_0040ac60) {
    bVar1 = *(byte *)((&DAT_0040ab60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8);
    if ((bVar1 & 1) != 0) {
      if (param_2 == 0x8000) {
        bVar2 = bVar1 & 0x7f;
      }
      else {
        if (param_2 != 0x4000) {
          _DAT_0040975c = 0x16;
          return -1;
        }
        bVar2 = bVar1 | 0x80;
      }
      *(byte *)((&DAT_0040ab60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) = bVar2;
      return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  _DAT_0040975c = 9;
  return -1;
}



/* ==== FUN_00405340 @ 00405340 ==== 
 * signature: undefined __stdcall FUN_00405340(void)
 * body: 00405340-0040536e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00405340(void)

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



/* ==== KERNEL32.DLL::RtlUnwind @ 00405370 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 00405370-00405375
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00405370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


