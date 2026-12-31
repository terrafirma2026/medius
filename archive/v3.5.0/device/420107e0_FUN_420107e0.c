/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420107e0 FUN_420107e0 */

int FUN_420107e0(void)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcd7b90 == 0) {
    iVar1 = -1000;
  }
  else {
    FUN_4038ebd0(&DAT_3fcb21ec,0xffffffff);
    if (DAT_3fcd7b08 == 0) {
      DAT_3fcd7b08 = FUN_42029d0c(1,&DAT_3fcd7ab4);
    }
    FUN_4038ecd8(&DAT_3fcb21ec);
    FUN_4038f384(DAT_3fcd7b08,0xffffffff);
    iVar1 = FUN_42012418(DAT_3fcd7b90);
    FUN_4038ebd0(&DAT_3fcb21ec,0xffffffff);
    if (DAT_3fcd7b08 == 0) {
      DAT_3fcd7b08 = FUN_42029d0c(1,&DAT_3fcd7ab4);
    }
    FUN_4038ecd8(&DAT_3fcb21ec);
    FUN_4038eff4(DAT_3fcd7b08,0,0);
    if (iVar1 != 0) {
      uVar2 = FUN_403960b4();
      FUN_4039611c(1,&DAT_3c0534f4,"E (%lu) %s: set boot %d\n",uVar2,&DAT_3c0534f4,iVar1);
    }
  }
  return iVar1;
}
