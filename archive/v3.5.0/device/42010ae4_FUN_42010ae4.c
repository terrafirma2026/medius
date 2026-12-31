/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010ae4 FUN_42010ae4 */

void FUN_42010ae4(void)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcd7b10 != 0) {
    FUN_403873f8();
  }
  FUN_4038ebd0(&DAT_3fcb21f4,0xffffffff);
  if (DAT_3fcd7b0c == '\0') {
    DAT_3fcd7b0c = '\x01';
    FUN_4038ecd8(&DAT_3fcb21f4);
    if (DAT_3fcd7b10 != 0) {
      FUN_4201589c();
      DAT_3fcd7b10 = 0;
    }
    FUN_4038ebd0(&DAT_3fcb21ec,0xffffffff);
    if (DAT_3fcd7b08 == 0) {
      DAT_3fcd7b08 = FUN_42029d0c(1,&DAT_3fcd7ab4);
    }
    FUN_4038ecd8(&DAT_3fcb21ec);
    FUN_4038f384(DAT_3fcd7b08,0xffffffff);
    iVar1 = FUN_420127c8();
    FUN_4038ebd0(&DAT_3fcb21ec,0xffffffff);
    if (DAT_3fcd7b08 == 0) {
      DAT_3fcd7b08 = FUN_42029d0c(1,&DAT_3fcd7ab4);
    }
    FUN_4038ecd8(&DAT_3fcb21ec);
    FUN_4038eff4(DAT_3fcd7b08,0,0);
    if (iVar1 == 0) {
      uVar2 = FUN_403960b4();
      FUN_4039611c(3,&DAT_3c0534f4,"I (%lu) %s: image confirmed\n",uVar2,&DAT_3c0534f4);
    }
    else {
      uVar2 = FUN_403960b4();
      FUN_4039611c(1,&DAT_3c0534f4,"E (%lu) %s: confirm failed %d; the next boot reverts\n",uVar2,
                   &DAT_3c0534f4,iVar1);
    }
  }
  else {
    FUN_4038ecd8(&DAT_3fcb21f4);
  }
  return;
}
