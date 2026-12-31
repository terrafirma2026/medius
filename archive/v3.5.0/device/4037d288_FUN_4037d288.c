/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d288 FUN_4037d288 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037d288(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;

  if (DAT_3fcc9744 == 0) {
    if (DAT_3fcb148c == '\0') {
      uVar1 = 0;
      goto LAB_4037d2ef;
    }
LAB_4037d2a8:
    FUN_40393594(&DAT_3fcb1490,param_1,param_2,param_3,param_4);
    uVar2 = FUN_4037709c();
    DAT_3fcb17ec = (undefined4)((ulonglong)uVar2 >> 0x20);
    DAT_3fcb17e8 = (undefined4)uVar2;
    memw();
    memw();
    memw();
    memw();
    uVar1 = FUN_403780b0(DAT_3fcb17e8,DAT_3fcb17ec);
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    uVar1 = 0;
    if (DAT_3fcb148c != '\0') goto LAB_4037d2a8;
  }
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
LAB_4037d2ef:
  FUN_4037d148(uVar1);
  return;
}
