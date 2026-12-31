/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ef4c FUN_4200ef4c */

void FUN_4200ef4c(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 local_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  DAT_3fcd6c19 = 0;
  if (param_1 == 0) {
    local_25 = 0;
    FUN_4038c364(0x2c,0,&local_25,1);
    uVar1 = FUN_403960b4();
    pcVar2 = "";
  }
  else {
    FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
    DAT_3fcd6c18 = 1;
    FUN_4038ecd8(&DAT_3fcb21c4);
    local_25 = 0;
    FUN_4038c364(0x2c,0,&local_25,1);
    uVar1 = FUN_403960b4();
    pcVar2 = ", re-cloning";
  }
  FUN_4039611c(2,&DAT_3c0531f4,"W (%lu) %s: update over%s\n",uVar1,&DAT_3c0531f4,pcVar2);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
