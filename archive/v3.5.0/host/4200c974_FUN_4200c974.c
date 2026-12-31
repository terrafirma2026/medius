/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c974 FUN_4200c974 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200c974(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 extraout_a3;
  undefined4 extraout_a3_00;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined1 auStack_84 [96];
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  do {
    FUN_40386754(DAT_3fcbd614,0xffffffff);
    uVar13 = FUN_40377140();
    uVar12 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar2 = FUN_4203516c();
    uVar9 = 0;
    if (uVar2 < 7) {
      uVar9 = -(uVar2 - 7) & 0xff;
    }
    iVar4 = 0;
    pcVar3 = &DAT_3fcbd91a;
    bVar7 = 0;
    do {
      FUN_40386b38(&DAT_3fca50e8,0xffffffff);
      uVar10 = extraout_a3;
      if (((*pcVar3 != '\0') && (pcVar3[4] != '\0')) &&
         (memw(), (&DAT_3fcbd92a)[iVar4 * 0x330] != '\0')) {
        FUN_4200c794(pcVar3 + -0x302,extraout_a3,(int)uVar13,uVar12);
        uVar10 = extraout_a3_00;
      }
      bVar1 = FUN_4200c2f4(pcVar3 + -0x302,uVar10,(int)uVar13,uVar12,uVar9);
      FUN_40386c40(&DAT_3fca50e8);
      iVar4 = iVar4 + 1;
      bVar7 = bVar7 | bVar1;
      pcVar3 = pcVar3 + 0x330;
    } while (iVar4 != 0xc);
    FUN_40386324(DAT_3fcbd614,0,0);
    FUN_40386b38(&DAT_3fca50e8,0xffffffff);
    bVar1 = DAT_3fcbd5ab;
    uVar2 = (uint)DAT_3fcbd5ab;
    if (uVar2 == 0) {
      DAT_3fcbd5ac = DAT_3fcbd5ac & 0x1f;
      DAT_3fcbd5aa = DAT_3fcbd5ab;
      FUN_40386c40(&DAT_3fca50e8);
    }
    else {
      uVar9 = 0;
      do {
        uVar8 = uVar9 & 0xffff;
        uVar11 = uVar9 + DAT_3fcbd5ac;
        uVar9 = uVar9 + 1;
        memcpy(auStack_84 + uVar8 * 3,&DAT_3fcbd5b0 + (uVar11 & 0x1f) * 3,3);
      } while (uVar2 != uVar9);
      DAT_3fcbd5ac = bVar1 + DAT_3fcbd5ac & 0x1f;
      DAT_3fcbd5ab = 0;
      DAT_3fcbd5aa = 1;
      FUN_40386c40(&DAT_3fca50e8);
      puVar5 = auStack_84;
      do {
        puVar6 = puVar5 + 3;
        FUN_4038428c(0x3d,0,puVar5,3);
        puVar5 = puVar6;
      } while (auStack_84 + uVar2 * 3 != puVar6);
      FUN_40386b38(&DAT_3fca50e8,0xffffffff);
      DAT_3fcbd5aa = 0;
      FUN_40386c40(&DAT_3fca50e8);
    }
    FUN_42031f90();
    uVar12 = 1;
    if (bVar7 == 0) {
      uVar12 = 0xffffffff;
    }
    FUN_40386754(DAT_3fcbd610,uVar12);
  } while( true );
}
