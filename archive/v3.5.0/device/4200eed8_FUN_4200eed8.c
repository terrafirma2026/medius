/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200eed8 FUN_4200eed8 */

int FUN_4200eed8(undefined4 param_1,int param_2,ushort param_3,undefined4 param_4,undefined4 param_5
                )

{
  int iVar1;
  undefined4 uVar2;

  FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
  (&DAT_3fcd6bfc)[param_2] = (char)param_3;
  DAT_3fcb21c0 = (ushort)(param_2 << 8) | param_3;
  FUN_4038ecd8(&DAT_3fcb21c4);
  iVar1 = FUN_4038c364(param_1,0,param_4,param_5);
  if (iVar1 == 0) {
    uVar2 = FUN_403960b4();
    FUN_4039611c(2,&DAT_3c0531f4,"W (%lu) %s: the link refused a relayed update frame\n",uVar2,
                 &DAT_3c0531f4);
    FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
    DAT_3fcb21c0 = 0xff00;
    FUN_4038ecd8(&DAT_3fcb21c4);
  }
  return iVar1;
}
