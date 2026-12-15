/* Ghidra 12.1.4 generated C-like pseudocode for SetupUbi.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 004b21f3 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 004b21f3-004b21f7
 * thunk to: FUN_004b21f8
 */

void entry(void)

{
  return;
}



/* ==== FUN_004b21f8 @ 004b21f8 ==== 
 * signature: undefined __stdcall FUN_004b21f8(void)
 * body: 004b21f8-004b21ff
 */

void FUN_004b21f8(void)

{
  return;
}



/* ==== FUN_004b3000 @ 004b3000 ==== 
 * signature: undefined FUN_004b3000(void)
 * body: 004b3000-004b3016
 */

void __fastcall FUN_004b3000(undefined4 param_1,int param_2)

{
  undefined4 in_EAX;
  undefined1 unaff_BP;
  char *unaff_EDI;
  
  *(byte *)(param_2 + 0x31) = *(byte *)(param_2 + 0x31) ^ (byte)((uint)in_EAX >> 8);
  out((short)CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + *unaff_EDI),unaff_BP);
  return;
}


