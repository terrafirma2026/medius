/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f644 FUN_4203f644 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203f644(undefined1 param_1,undefined1 param_2,undefined1 param_3,uint param_4)

{
  int iVar1;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  param_4 = param_4 & 0xffff;
  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uStack_35 = 0xff;
  if ((param_4 - 1 & 0xffff) < 0x1f8) {
    memset(&uStack_34,0,0x10);
    memw();
    uStack_32 = 1;
    uStack_30 = 1;
    uStack_33 = 0xa1;
    uStack_2e = 0;
    uStack_2d = (undefined1)param_4;
    uStack_2c = (undefined1)(param_4 >> 8);
    uStack_28 = DAT_3fcb290c;
    uStack_34 = param_1;
    uStack_31 = param_3;
    uStack_2f = param_2;
    if ((DAT_3fcb2aa0 != 0) && (iVar1 = FUN_40386324(DAT_3fcb2aa0,&uStack_34,0), iVar1 == 1)) {
      if (DAT_3fcb2904 != 0) {
        FUN_40388ad4(DAT_3fcb2904,0,0,2);
      }
      goto LAB_4203f6f4;
    }
  }
  FUN_4038428c(0x17,param_1,&uStack_35,1);
LAB_4203f6f4:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
