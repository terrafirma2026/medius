/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026b14 FUN_42026b14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42026b14(uint param_1,int param_2)

{
  byte bVar1;

  bVar1 = (&DAT_3fcc0e90)[(param_1 & 0xff) * 0xaf4];
  *(byte *)(param_2 + 0x18) = bVar1;
  (&DAT_3fcc0d50)[(param_1 & 0xff) * 0x2bd + (uint)bVar1] = param_2;
  (&DAT_3fcc0e90)[(param_1 & 0xff) * 0xaf4] = bVar1 + 1;
  return;
}
