/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420155a8 FUN_420155a8 */

void FUN_420155a8(undefined4 *param_1,char param_2)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  memw();
  if (param_2 == '\0') {
    memw();
    *puVar2 = *puVar2 & 0xfffffffb;
    memw();
    uVar1 = DAT_60008120;
    memw();
    DAT_60008120 = uVar1 | 0x100000;
    memw();
    uVar1 = DAT_60008120;
    memw();
    DAT_60008120 = uVar1 | 0x80000;
    memw();
    memw();
    *puVar2 = *puVar2 | 0x40000;
  }
  else {
    memw();
    *puVar2 = *puVar2 | 4;
    memw();
    uVar1 = DAT_60008120;
    memw();
    DAT_60008120 = uVar1 | 0x100000;
    memw();
    uVar1 = DAT_60008120;
    memw();
    DAT_60008120 = uVar1 & 0xfff7ffff;
  }
  return;
}
