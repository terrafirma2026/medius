/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038bf64 FUN_4038bf64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038bf64(uint param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int local_30;
  undefined *puStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  uVar5 = param_1 & 0xff;
  iVar6 = (param_1 & 0xff) * 0xaf4;
  memw();
  iVar8 = uVar5 * 0xaf4;
  memw();
  uStack_24 = DAT_3fcc21a4;
  do {
    while( true ) {
      do {
        memw();
        memw();
        (&DAT_3fcd7bd4)[uVar5] = 0;
        memw();
        iVar3 = FUN_4038aad8((&DAT_3fcc0d48)[uVar5 * 0x2bd],&local_30,0xffffffff);
      } while (iVar3 < 0);
      memw();
      memw();
      (&DAT_3fcd7bd4)[uVar5] = 1;
      memw();
      FUN_40396a18(&DAT_3fcd7bd8 + uVar5 * 4,1,5);
      if (local_30 == 2) break;
      if (local_30 == 3) {
        memw();
        (&DAT_3fcd7bc8)[uVar5] = 0;
        memw();
        (&DAT_3fcd7bc4)[uVar5] = 0;
        memw();
        (&DAT_3fcd7bc0)[uVar5] = 0;
        memw();
        (&DAT_3fcd7bac)[uVar5] = 1;
        iStack_28 = 0;
        puStack_2c = &DAT_3fcc0540 + iVar6;
        uVar2 = FUN_4038b498(uVar5,&DAT_3fcd7bb8 + uVar5 * 8,&puStack_2c,&iStack_28);
        memw();
        (&DAT_3fcd7bb0)[uVar5] = uVar2;
        memw();
        (&DAT_3fcd7bac)[uVar5] = 0;
        memw();
        (&DAT_3fcd7bc0)[uVar5] = 0;
        memw();
        (&DAT_3fcd7bc4)[uVar5] = 0;
        uVar9 = (&DAT_3fcd7bb4)[uVar5];
        memw();
        (&DAT_3fcd7bc8)[uVar5] = 0;
        FUN_420268dc(uVar9);
      }
      else if (local_30 == 0) {
        FUN_4038abc0(uVar5,&DAT_3fcc0524 + iVar6);
      }
    }
    pcVar4 = &DAT_3fcd7bc8 + uVar5;
    memw();
    *pcVar4 = '\0';
    pcVar7 = &DAT_3fcd7bc0 + uVar5;
    *(undefined **)(&DAT_3fcc052c + iVar8) = &DAT_3fcc0540 + iVar6;
    memw();
    *pcVar7 = '\0';
    iVar3 = FUN_4038b498(uVar5,&DAT_3fcc0524 + iVar6,&DAT_3fcc052c + iVar6,&DAT_3fcc0534 + iVar6);
    memw();
    if (*pcVar4 == '\0') {
      if (iVar3 == 0) {
        (&DAT_3fcc0d42)[iVar8] = 0;
        FUN_40399790(uVar5,0x80);
      }
      else {
        memw();
        cVar1 = *pcVar7;
        (&DAT_3fcc0d42)[iVar8] = 3;
        if ((cVar1 == '\0') || (*(int *)(&DAT_3fcc0534 + iVar8) == 0)) {
          FUN_4037daa8(uVar5,0x80,0);
        }
        else {
          uVar9 = *(undefined4 *)(&DAT_3fcc052c + iVar8);
          memw();
          *pcVar7 = '\0';
          FUN_4037daa8(uVar5,0x80,uVar9);
        }
      }
    }
    else {
      memw();
      *pcVar4 = '\0';
      (&DAT_3fcc0d42)[iVar8] = 0;
    }
  } while( true );
}
