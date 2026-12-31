/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ebf8 FUN_4038ebf8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038ebf8(uint param_1,char param_2,uint param_3,char param_4)

{
  int iVar1;

  memw();
  iVar1 = (&DAT_3fcbbf7c)[param_1 & 0xff];
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  if (param_4 != '\0') {
    DAT_3fcbb740 = DAT_3fcbb740 + 1;
  }
  if (((iVar1 != 0) && (*(char *)(iVar1 + 0x21) == param_2)) &&
     (((uint)*(byte *)(iVar1 + 0x48) - (param_3 & 0xff) & 0xff) < 8)) {
    iVar1 = ((param_3 & 7) + 4) * 8 + iVar1;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
  }
  FUN_40386c40(&DAT_3fca50e0);
  return;
}
