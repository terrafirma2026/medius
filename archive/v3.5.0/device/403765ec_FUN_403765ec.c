/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403765ec FUN_403765ec */

/* WARNING: Control flow encountered bad instruction data */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403765ec(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;

  uVar3 = rsr_prid();
  if (param_1 != (uVar3 >> 0xd & 1)) {
    FUN_40396858(0,0,0,0);
  }
  FUN_42003bd8();
  iVar1 = param_1 * 4;
  piVar2 = (int *)(&DAT_3fcc21fc + param_1 * 4);
  while( true ) {
    while( true ) {
      do {
        FUN_403908dc(0,1,0xffffffff);
        memw();
        if (((&DAT_3fcc21f8)[param_1] != '\0') && (memw(), *piVar2 != 0)) {
          memw();
          memw();
          (*(code *)*piVar2)(*(undefined4 *)(&DAT_3fcc21f0 + iVar1));
          memw();
          (&DAT_3fcc21f8)[param_1] = '\0';
          memw();
          *piVar2 = 0;
        }
        piVar4 = (int *)(&DAT_3fcc2214 + iVar1);
        memw();
      } while (*piVar4 == 0);
      memw();
      pcVar6 = (code *)*piVar4;
      memw();
      uVar7 = *(undefined4 *)(&DAT_3fcc220c + iVar1);
      memw();
      memw();
      *piVar4 = 0;
      uVar5 = (&DAT_3fcc221c)[param_1];
      if (*(int *)(&DAT_3fcc2204 + iVar1) != 1) break;
      FUN_4038eff4(uVar5,0,0,0);
      (*pcVar6)(uVar7);
    }
    if (*(int *)(&DAT_3fcc2204 + iVar1) != 2) break;
    (*pcVar6)(uVar7);
    FUN_4038eff4(uVar5,0,0,0);
  }
  FUN_403967c0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
