/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037765c FUN_4037765c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4037765c(undefined4 param_1,uint param_2,undefined *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((((param_2 & 0x7f) == 0) && (memw(), DAT_3fcc4385 != '\0')) &&
     (iVar1 = FUN_40384498(), iVar1 != 0)) {
    return 0;
  }
  if (param_3 != (undefined *)0x0) {
    if (((uint)param_3 & 3) == 0) goto LAB_403776e2;
    memw();
    DAT_3fcc4c9a = (undefined1)param_2;
    memw();
    memw();
    memw();
    DAT_3fcc4ca4 = DAT_3fcc4ca4 + 1;
    memw();
    DAT_3fcc4c9c = param_4;
    DAT_3fcc4ca0 = param_3;
    if (param_4 != 0) {
      if (0x800 < param_4) {
        return 0xffffffff;
      }
      memcpy(&DAT_3fcb4668,param_3,param_4);
      param_3 = &DAT_3fcb4668;
      goto LAB_403776e2;
    }
  }
  param_3 = (undefined *)0x0;
LAB_403776e2:
  if (param_2 == 0x80) {
    memw();
    DAT_3fcc99fe = 1;
  }
  uVar2 = FUN_403894e4(param_1,param_2,param_3,param_4);
  return uVar2;
}
