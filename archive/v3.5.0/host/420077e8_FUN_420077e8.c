/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420077e8 FUN_420077e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_420077e8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  memw();
  uVar3 = DAT_60008074;
  if ((uVar3 & 0x20000000) == 0) {
    iVar2 = FUN_4201f254();
    uVar3 = (uint)(iVar2 * 1000000) >> 1;
  }
  else {
    uVar3 = 17500000;
    if (param_1 != 1) {
      iVar2 = FUN_420076ac(param_1);
      uVar3 = iVar2 << 8;
    }
    memw();
    uVar1 = DAT_60008074;
    uVar3 = uVar3 / ((uVar1 >> 0xc & 7) + 1);
  }
  return uVar3;
}
