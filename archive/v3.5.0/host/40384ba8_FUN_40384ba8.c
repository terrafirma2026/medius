/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384ba8 FUN_40384ba8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40384ba8(char param_1,char param_2)

{
  uint uVar1;

  memw();
  uVar1 = DAT_60008074;
  if (param_1 == '\0') {
    memw();
    DAT_60008074 = uVar1 | 0x40;
    memw();
    uVar1 = DAT_6000801c;
    memw();
    DAT_6000801c = uVar1 & 0xffffc03f | 0x500;
  }
  else {
    memw();
    DAT_60008074 = uVar1 & 0xffffffbf;
    memw();
    uVar1 = DAT_6000801c;
    memw();
    DAT_6000801c = uVar1 & 0xffffc03f | 0x140;
    FUN_40000600(0x32);
  }
  memw();
  uVar1 = DAT_60008074;
  if (param_2 == '\0') {
    memw();
    DAT_60008074 = uVar1 | 0x80;
  }
  else {
    memw();
    DAT_60008074 = uVar1 & 0xffffff7f;
  }
  return;
}
