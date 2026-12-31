/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403885b4 FUN_403885b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403885b4(uint param_1,uint param_2)

{
  uint *puVar1;

  puVar1 = (uint *)((&DAT_3fcd7bd0)[(param_1 & 0xff) * 2] + 0x800);
  memw();
  memw();
  *puVar1 = *puVar1 & 0xfffff80f;
  memw();
  memw();
  *puVar1 = (param_2 & 0x7f) << 4 | *puVar1;
  return 0;
}
