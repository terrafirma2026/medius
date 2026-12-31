/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038dbdc FUN_4038dbdc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 FUN_4038dbdc(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  memw();
  uVar1 = DAT_6000800c;
  memw();
  DAT_6000800c = uVar1 | 0x80000000;
  memw();
  uVar2 = DAT_60008010;
  memw();
  uVar3 = DAT_60008014;
  return CONCAT44(uVar3,uVar2);
}
