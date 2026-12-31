/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039289c FUN_4039289c */

void FUN_4039289c(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;

  memw();
  memw();
  uVar1 = DAT_3fcc2c8c + 1 & 0xff;
  if (DAT_3fcc2c88 != uVar1) {
    *(undefined4 *)(&DAT_3fcc2c90 + DAT_3fcc2c8c * 8) = param_1;
    *(uint *)(&DAT_3fcc2c94 + DAT_3fcc2c8c * 8) = CONCAT22(param_3,param_2);
    memw();
    memw();
    DAT_3fcc2c8c = uVar1;
    if (DAT_3fcc34dc != 0) {
      FUN_40388ad4(DAT_3fcc34dc,0,0,2);
    }
  }
  return;
}
