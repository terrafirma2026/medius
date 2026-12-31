/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d690 FUN_4038d690 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038d690(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  memw();
  uVar1 = DAT_60008090;
  memw();
  DAT_60008090 = (param_1 & 1) << 4 | uVar1 & 0xffffffef;
  memw();
  uVar1 = DAT_60008088;
  uVar2 = param_1 >> 1 & 1;
  memw();
  DAT_60008088 = uVar1 & 0xfffffeff | uVar2 << 8;
  memw();
  uVar1 = DAT_60008088;
  memw();
  DAT_60008088 = uVar1 & 0xfffff7ff | uVar2 << 0xb;
  memw();
  uVar1 = DAT_6002609c;
  uVar2 = param_1 >> 6 & 1;
  memw();
  DAT_6002609c = uVar1 & 0xffffffef | uVar2 << 4;
  memw();
  uVar1 = DAT_6002609c;
  memw();
  DAT_6002609c = uVar1 & 0xfffffffb | uVar2 << 2;
  memw();
  uVar1 = DAT_6002609c;
  memw();
  DAT_6002609c = uVar1 & 0xfffffffe | uVar2;
  memw();
  uVar1 = DAT_6001d054;
  uVar3 = param_1 >> 4 & 1;
  memw();
  DAT_6001d054 = uVar1 & 0xfffffff7 | uVar3 << 3;
  memw();
  uVar1 = DAT_6001d054;
  memw();
  DAT_6001d054 = uVar1 & 0xfffffffd | uVar3 * 2;
  memw();
  uVar1 = DAT_6001ccd4;
  uVar3 = param_1 >> 5 & 1;
  memw();
  DAT_6001ccd4 = uVar1 & 0xffffffdf | uVar3 << 5;
  memw();
  uVar1 = DAT_6001ccd4;
  memw();
  DAT_6001ccd4 = uVar1 & 0xfffffff7 | uVar3 << 3;
  memw();
  uVar1 = DAT_6001ccd4;
  memw();
  DAT_6001ccd4 = uVar1 & 0xfffffffd | uVar3 * 2;
  memw();
  uVar1 = DAT_60006090;
  memw();
  DAT_60006090 = uVar1 & 0xffffffdf | uVar2 << 5;
  memw();
  uVar1 = DAT_600050f0;
  memw();
  DAT_600050f0 = uVar1 & 0xfffffbff | uVar2 << 10;
  memw();
  uVar1 = DAT_600260b0;
  if ((param_1 & 0x80) == 0) {
    memw();
    DAT_600260b0 = uVar1 & 0xffffc007;
  }
  else {
    memw();
    DAT_600260b0 = uVar1 | 0x3ff8;
  }
  if ((param_1 & 0x100) == 0) {
    memw();
    uVar1 = DAT_600260b0;
    memw();
    DAT_600260b0 = uVar1 & 0xfffffff8;
  }
  else {
    memw();
    uVar1 = DAT_600260b0;
    memw();
    DAT_600260b0 = uVar1 | 7;
  }
  return;
}
