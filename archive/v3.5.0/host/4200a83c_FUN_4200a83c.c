/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a83c FUN_4200a83c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_4200a83c(char *param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (*(int *)(param_1 + 0x54) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0x54) + 0x340) == 0)) {
    uVar2 = 0xfffffffc;
  }
  else {
    if ((DAT_3fcb2138 == 0) && (DAT_3fcb2138 = FUN_4202c684(), DAT_3fcb2138 == 0)) {
      return 0xffffffff;
    }
    FUN_4202c6a8(DAT_3fcb2138,0);
    memw();
    DAT_3fcb2134 = 0xfffffff2;
    DAT_3fcb2128 = param_1;
    DAT_3fcb212c = param_2;
    DAT_3fcb2130 = param_3;
    DAT_3fcb2132 = param_4;
    iVar1 = FUN_4202c7cc(*(undefined4 *)(*(int *)(param_1 + 0x54) + 0x340),1);
    if (iVar1 < 0) {
      uVar2 = 0xfffffffa;
    }
    else {
      iVar1 = FUN_4202c6a8(DAT_3fcb2138,param_5);
      if (iVar1 < 0) {
        uVar2 = 0xfffffff2;
      }
      else {
        memw();
        uVar2 = DAT_3fcb2134;
      }
    }
  }
  return uVar2;
}
