/* Ghidra 12.1.4 generated C-like pseudocode for SetupUbi.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00466000 @ 00466000 ==== 
 * signature: undefined FUN_00466000(void)
 * body: 00466000-00466006
 */

void FUN_00466000(void)

{
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
                    /* WARNING: Could not recover jumptable at 0x00466004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_EBX + -0x2b))();
  return;
}



/* ==== entry @ 004b9000 ==== 
 * signature: undefined4 __stdcall entry(void)
 * body: 004b9000-004b9006;004b9008-004b9034;004b9036-004b9055;004b9057-004b9088;004b90a2-004b90fc;004b9115-004b9130
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x004b9051) overlaps instruction at (ram,0x004b9050)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x004b9006) */
/* WARNING: Removing unreachable block (ram,0x004b901d) */
/* WARNING: Removing unreachable block (ram,0x004b901a) */
/* WARNING: Removing unreachable block (ram,0x004b901c) */
/* WARNING: Removing unreachable block (ram,0x004b9034) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry(void)

{
  int *piVar1;
  uint *puVar2;
  bool bVar3;
  short sVar4;
  bool bVar5;
  char cVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char cVar10;
  byte bVar12;
  undefined4 uVar11;
  char *pcVar13;
  undefined4 extraout_ECX;
  char *extraout_ECX_00;
  char *extraout_ECX_01;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  ushort *puVar14;
  byte bVar16;
  int unaff_EBX;
  int iVar15;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  undefined4 *puVar22;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  byte *pbVar23;
  int unaff_EDI;
  uint uVar24;
  byte in_AF;
  
                    /* WARNING: Call to offcut address within same function */
  func_0x004b9007(0xaa4bfdbc,0x42c8);
  uVar24 = unaff_EDI + 1;
  pcVar13 = (char *)CONCAT22((short)((uint)extraout_ECX >> 0x10),
                             CONCAT11((char)((uint)extraout_ECX >> 8) - *(char *)(unaff_EBX + -100),
                                      (byte)extraout_ECX));
  iVar15 = unaff_EBX + -1;
  bVar12 = (byte)extraout_ECX & 7;
  DAT_68001423 = DAT_68001423 << bVar12 | DAT_68001423 >> 8 - bVar12;
  bVar12 = (byte)((uint)(extraout_EDX + 0x56616cc3) >> 8);
  *pcVar13 = *pcVar13 + bVar12;
  out(*unaff_ESI,(short)extraout_EDX);
  pbVar23 = unaff_ESI + 2;
  cVar10 = unaff_ESI[1];
  piVar20 = (int *)(unaff_EBP + 4);
  puVar2 = (uint *)(CONCAT31((int3)((uint)(extraout_EDX + 0x56616cc3) >> 8),cVar10) + 0x1f905109);
  *puVar2 = *puVar2 | unaff_EBP + 4U;
  bVar16 = (byte)((uint)iVar15 >> 8);
  if (*puVar2 == 0) {
    while (piVar20 != (int *)0xffffffff) {
      puVar8 = *(undefined4 **)((int)piVar20 + 1);
      iVar17 = (int)((int)piVar20 + 5) << ((byte)pcVar13 & 0x1f);
      puVar18 = (undefined4 *)(iVar17 + -4);
      *(undefined4 *)(iVar17 + -4) = 0x4b90cf;
      cVar10 = func_0xc96a68fe();
      puVar14 = (ushort *)*puVar18;
      piVar19 = puVar18 + 1;
      piVar20 = puVar18 + 1;
      pcVar13 = extraout_ECX_00;
      if (cVar10 < -0x20) {
        while( true ) {
          sVar4 = ((ushort)pcVar13 & 3) - (*puVar14 & 3);
          *puVar14 = *puVar14 + (ushort)(0 < sVar4) * sVar4;
          pbVar23[(int)puVar8 * 2] = pbVar23[(int)puVar8 * 2] ^ bVar16;
          pcVar7 = (code *)swi(0x21);
          (*pcVar7)();
          uVar11 = in(0xd5);
          piVar20 = (int *)((uint)piVar19 & uVar24);
          bVar12 = (byte)uVar11;
          in_AF = 9 < (bVar12 & 0xf) | in_AF;
          bVar5 = 0x99 < bVar12;
          cVar10 = bVar12 + in_AF * -6 + bVar5 * -0x60;
          if (cVar10 >= '\0') {
            out(0x60,cVar10);
            bVar12 = (byte)extraout_ECX_01 & 0x1f;
            uVar21 = (uint)piVar20 >> bVar12 | (int)piVar20 << 0x20 - bVar12;
            bVar3 = ((uint)extraout_ECX_01 & 0x1f) == 0;
            puVar22 = (undefined4 *)(uVar21 - 4);
            *(undefined4 **)(uVar21 - 4) = puVar8;
            cVar6 = '\x02';
            do {
              puVar8 = puVar8 + -1;
              puVar22 = puVar22 + -1;
              *puVar22 = *puVar8;
              cVar6 = cVar6 + -1;
            } while ('\0' < cVar6);
            *(uint *)(uVar21 - 0x10) = uVar21 - 4;
            uVar9 = *(undefined4 *)(uVar21 - 0x5704);
            piVar1 = (int *)(CONCAT22((short)((uint)uVar11 >> 0x10),
                                      CONCAT11((cVar10 < '\0') << 7 | (cVar10 == '\0') << 6 |
                                               in_AF << 4 | ((POPCOUNT(cVar10) & 1U) == 0) << 2 | 2
                                               | bVar3 * bVar5 | !bVar3 * ((int)uVar21 < 0),cVar10))
                            + -0x6f);
            *piVar1 = *piVar1 + 1;
            *(undefined4 *)(uVar21 - 0x5704) = uVar9;
            pcVar7 = (code *)swi(1);
            uVar11 = (*pcVar7)();
            return uVar11;
          }
          bVar12 = (byte)extraout_EDX_00 + bVar16;
          if (CARRY1((byte)extraout_EDX_00,bVar16) || CARRY1(bVar12,bVar5)) break;
          piVar1 = (int *)(CONCAT31((int3)((uint)uVar11 >> 8),cVar10) + -0x3c);
          *piVar1 = *piVar1 + uVar24;
          piVar19 = piVar20 + 1;
          uVar24 = uVar24 + 1;
          pbVar23 = (byte *)(*piVar20 + 1);
          puVar14 = (ushort *)
                    CONCAT22((short)((uint)extraout_EDX_00 >> 0x10),CONCAT11(0x4c,bVar12 + bVar5));
          pcVar13 = extraout_ECX_01;
        }
        uVar24 = _DAT_4866cc05 * 0x2763e047;
        extraout_ECX_01[0x55eea6df] = extraout_ECX_01[0x55eea6df] << 1;
        pcVar13 = extraout_ECX_01;
      }
    }
  }
  else {
    while( true ) {
      bVar12 = bVar12 + bVar16;
      pbVar23 = pbVar23 + 1;
      pcVar13 = pcVar13 + -1;
      if (pcVar13 == (char *)0x0) break;
      *pbVar23 = *pbVar23 - cVar10;
      cVar10 = cVar10 + (char)iVar15;
      *pbVar23 = *pbVar23 ^ bVar12;
    }
    iVar15 = *(int *)(unaff_EBP + 8);
  }
  if (iVar15 == _DAT_5e5b9cf8) {
    return uRam5e5b9d04;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


