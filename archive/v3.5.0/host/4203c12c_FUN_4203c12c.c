/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c12c FUN_4203c12c */

int FUN_4203c12c(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;

  uVar1 = DAT_3fcb8d6c;
  uVar3 = *(undefined1 *)((int)param_1 + 0x97);
  if ((int)DAT_3fcb8d6c < 6) {
    memw();
    (&DAT_3fcb88dc)[DAT_3fcb8d6c] = 0;
    iVar2 = FUN_420340a4(*param_1,uVar3,uVar1 & 0xff,param_1 + 3,param_1[1],param_2,
                         &PTR_FUN_3fca73ec);
    if (iVar2 != 0) {
      (&DAT_3fcb8d70)[uVar1 * 3] = param_1;
      (&DAT_3fcb8d74)[uVar1 * 3] = iVar2;
      DAT_3fcb8d6c = DAT_3fcb8d6c + 1;
      return iVar2;
    }
    uVar3 = *(undefined1 *)((int)param_1 + 0x97);
  }
  FUN_4203b08c("intf %u: no free stream (not polled)",uVar3);
  return 0;
}
