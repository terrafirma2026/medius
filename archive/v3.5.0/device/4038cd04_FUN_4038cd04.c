/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cd04 FUN_4038cd04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038cd04(char param_1)

{
  uint uVar1;

  if (param_1 == '\0') {
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 | 0x80;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 & 0xfffeffff;
  }
  else {
    memw();
    uVar1 = DAT_600084c0;
    memw();
    DAT_600084c0 = uVar1 | 0x80000;
    memw();
    uVar1 = DAT_600084c4;
    memw();
    DAT_600084c4 = uVar1 | 0x80000;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 & 0xff7fffff;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 & 0xfff1ffff | 0x60000;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 & 0xffff1fff | 0x6000;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 & 0xffffe3ff | 0xc00;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 | 0x200;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 | 0x10000;
  }
  return;
}
