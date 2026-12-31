/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403808d8 FUN_403808d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403808d8(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_2 != 0) && ((*param_1 & 0x80) != 0)) && (param_1[6] != 0 || param_1[7] != 0)) {
    memw();
    iVar1 = FUN_4037c7c0(2000,DAT_3fccdcd7);
    if (iVar1 != 0) {
      uVar2 = FUN_4037db20(param_3,param_4);
      return uVar2;
    }
  }
  return 0x80000000;
}
