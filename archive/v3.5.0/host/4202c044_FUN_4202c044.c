/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c044 FUN_4202c044 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202c044(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  FUN_403840cc();
  iVar3 = (&DAT_3fcb2188)[(param_1 & 0xff) * 0xd3];
  memw();
  uVar2 = *(uint *)(iVar3 + 0x440);
  if ((~uVar2 & 5) == 0) {
    memw();
    *(undefined4 *)(iVar3 + 0x14) = 0x80000000;
    memw();
    memw();
    *(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) | 0x80000000;
    memw();
    *(uint *)(iVar3 + 0x440) = uVar2 & 0xffffff11 | 0x80;
    FUN_403840e0();
    uVar1 = 0;
  }
  else {
    FUN_403840e0();
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
