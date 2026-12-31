/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f840 FUN_4038f840 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038f840(void)

{
  int iVar1;
  undefined *puVar2;

LAB_4038f8c8:
  do {
    memw();
    if (DAT_3fcc2484 != 0) {
      FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
      memw();
      if ((DAT_3fcc2488 != 0) && (memw(), puVar2 = DAT_3fcc2494, DAT_3fcc2494 != &DAT_3fcc2490)) {
        do {
          memw();
          iVar1 = *(int *)(puVar2 + 0xc);
          if ((iVar1 != DAT_3fcc26e8) && (memw(), iVar1 != DAT_3fcc26ec)) {
            FUN_4038eaf0(iVar1 + 4);
            memw();
            DAT_3fcc246c = DAT_3fcc246c + -1;
            memw();
            memw();
            DAT_3fcc2484 = DAT_3fcc2484 + -1;
            memw();
            FUN_4038ecd8(&DAT_3fcb1220);
            if (iVar1 == 0) goto LAB_4038f8d0;
            FUN_4202a010(iVar1);
            goto LAB_4038f8c8;
          }
          memw();
          puVar2 = *(undefined **)(puVar2 + 4);
        } while (puVar2 != &DAT_3fcc2490);
      }
      FUN_4038ecd8(&DAT_3fcb1220);
    }
LAB_4038f8d0:
    FUN_420041c4();
  } while( true );
}
