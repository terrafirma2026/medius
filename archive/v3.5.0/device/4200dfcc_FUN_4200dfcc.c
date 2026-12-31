/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dfcc FUN_4200dfcc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4200dfcc(void)

{
  char cVar1;
  char cVar2;
  undefined2 uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4038ebd0(&DAT_3fcb21b4,0xffffffff);
  cVar1 = DAT_3fcd6bd1;
  memw();
  if (DAT_3fcd6bd1 != '\0') {
    FUN_42010d74(0);
    memw();
    DAT_3fcd6bd1 = '\0';
  }
  cVar2 = DAT_3fcd6bd3;
  memw();
  if ((DAT_3fcd6bd0 == '\0') || (memw(), DAT_3fcd6bd3 == '\0')) {
    FUN_4038ecd8(&DAT_3fcb21b4);
    cVar2 = cVar1;
  }
  else {
    memw();
    DAT_3fcd6bd0 = '\0';
    FUN_4038ecd8(&DAT_3fcb21b4);
    uStack_26 = 0;
    FUN_4038c364(0x1b,0,&uStack_26,2);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return cVar2;
}
