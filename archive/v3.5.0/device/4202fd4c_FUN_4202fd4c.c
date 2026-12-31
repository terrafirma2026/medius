/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fd4c FUN_4202fd4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202fd4c(undefined1 *param_1)

{
  undefined2 uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
  uStack_26 = CONCAT11(param_1[8],*param_1);
  if ((param_1[7] == '\0') || ((memw(), param_1[5] != '\0' && (memw(), param_1[6] == param_1[8]))))
  {
    FUN_4038ecd8(&DAT_3fcb13c0);
  }
  else {
    memw();
    param_1[7] = 0;
    DAT_3fcc47ac = DAT_3fcc47ac + '\x01';
    memw();
    FUN_4038ecd8(&DAT_3fcb13c0);
    FUN_4038c364(0x48,0,&uStack_26,2);
    FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
    memw();
    DAT_3fcc47ac = DAT_3fcc47ac + -1;
    memw();
    FUN_4038ecd8(&DAT_3fcb13c0);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
