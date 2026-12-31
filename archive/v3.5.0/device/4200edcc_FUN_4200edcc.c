/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200edcc FUN_4200edcc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200edcc(uint param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  FUN_4038ebd0(&DAT_3fcb21b4,0xffffffff);
  iVar2 = DAT_3fcd6bcc;
  uVar1 = DAT_3fcd6bc8;
  memw();
  if ((DAT_3fcd6bd1 == '\0') && (memw(), DAT_3fcd6bd0 == '\0')) {
    memw();
    memw();
    FUN_4038ecd8(&DAT_3fcb21b4);
  }
  else {
    memw();
    memw();
    FUN_4038ecd8(&DAT_3fcb21b4);
    if (param_3 == '\0') {
      FUN_4200dfcc();
    }
    else {
      uVar3 = (uint)(param_1 < uVar1);
      if (((0 < (int)((param_2 - iVar2) - uVar3)) ||
          ((param_2 - iVar2 == uVar3 && (1000000 < param_1 - uVar1)))) &&
         (iVar2 = FUN_4200dfcc(), iVar2 != 0)) {
        FUN_42041fc8();
      }
    }
  }
  return;
}
