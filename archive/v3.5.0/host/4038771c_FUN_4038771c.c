/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038771c FUN_4038771c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038771c(void)

{
  int iVar1;
  undefined *puVar2;

LAB_403877a1:
  do {
    memw();
    if (DAT_3fcb1580 != 0) {
      FUN_40386b38(&DAT_3fca4e00,0xffffffff);
      memw();
      if ((DAT_3fcb1584 != 0) && (memw(), puVar2 = DAT_3fcb1590, DAT_3fcb1590 != &DAT_3fcb158c)) {
        do {
          memw();
          iVar1 = *(int *)(puVar2 + 0xc);
          if ((iVar1 != DAT_3fcb17e4) && (memw(), iVar1 != DAT_3fcb17e8)) {
            FUN_40387308(iVar1 + 4);
            memw();
            DAT_3fcb1568 = DAT_3fcb1568 + -1;
            memw();
            memw();
            DAT_3fcb1580 = DAT_3fcb1580 + -1;
            memw();
            FUN_40386c40(&DAT_3fca4e00);
            if (iVar1 == 0) goto LAB_403877a9;
            FUN_403876d4(iVar1);
            goto LAB_403877a1;
          }
          memw();
          puVar2 = *(undefined **)(puVar2 + 4);
        } while (puVar2 != &DAT_3fcb158c);
      }
      FUN_40386c40(&DAT_3fca4e00);
    }
LAB_403877a9:
    FUN_42003e44();
  } while( true );
}
