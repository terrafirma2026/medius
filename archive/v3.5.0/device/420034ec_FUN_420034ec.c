/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420034ec FUN_420034ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420034ec(void)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = 0;
  memw();
  uVar1 = DAT_600c40f0;
  if ((uVar1 & 0x1f) == 0) {
    uVar2 = 1;
    memw();
    uVar1 = DAT_600c40fc;
    if ((uVar1 & 0x1f) == 0) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
