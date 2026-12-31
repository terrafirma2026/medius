/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392168 FUN_40392168 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40392168(int param_1,void *param_2)

{
  uint uVar1;

  memcpy((void *)(param_1 + 0x1c),param_2,8);
  memw();
  uVar1 = DAT_600020a0;
  memw();
  memw();
  memw();
  memw();
  memw();
  DAT_600020a0 = uVar1 & 0xfffe01ff | (uint)*(byte *)((int)param_2 + 5) << 9;
  memw();
  uVar1 = DAT_600020a0;
  memw();
  memw();
  memw();
  memw();
  memw();
  DAT_600020a0 = uVar1 & 0xfffffe01 | (uint)*(byte *)((int)param_2 + 6) * 2;
  return 0;
}
