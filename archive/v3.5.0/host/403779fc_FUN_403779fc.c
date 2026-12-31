/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403779fc FUN_403779fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_403779fc(int param_1)

{
  char cVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_28;

  pcVar7 = &DAT_3fcbd919;
  iVar5 = 0;
  do {
    memw();
    cVar1 = *pcVar7;
    bVar2 = iVar5 != 0xb;
    memw();
    uVar9 = (uint)(bVar2 && cVar1 == '\0');
    pcVar7 = pcVar7 + 0x330;
    iVar5 = iVar5 + 1;
  } while (bVar2 && cVar1 == '\0');
  uStack_28 = uVar9;
  if (cVar1 != '\0') {
    pbVar3 = &DAT_3fcbd918;
    uVar4 = uVar9;
    do {
      FUN_40386b14();
      FUN_40386b38(&DAT_3fca50e8,0xffffffff);
      uVar8 = (uint)(uVar4 != 0xb);
      if (pbVar3[1] == 0) {
        uStack_28 = uVar9;
      }
      else {
        uVar6 = (uint)*pbVar3;
        uVar10 = (byte)(pbVar3[1] - 1) + uVar6;
        while( true ) {
          while (iVar5 = (uVar6 % 9) * 0x4c + uVar4 * 0x330, (&DAT_3fcbd674)[iVar5] == '\0') {
            if (uVar10 == uVar6) {
              uStack_28 = -((0 < *(int *)(&DAT_3fcbd670 + iVar5) - param_1) - 1) & 0xff;
              goto LAB_40377aae;
            }
            uVar6 = uVar6 + 1;
            if (*(int *)(&DAT_3fcbd670 + iVar5) - param_1 < 1) {
              FUN_40386b14();
              FUN_40386c40(&DAT_3fca50e8);
              return 1;
            }
          }
          if (uVar10 == uVar6) break;
          uVar6 = uVar6 + 1;
        }
        uStack_28 = uVar9;
LAB_40377aae:
        uVar8 = uVar8 & (uStack_28 ^ 1);
      }
      FUN_40386b14();
      FUN_40386c40(&DAT_3fca50e8);
      pbVar3 = pbVar3 + 0x330;
      uVar4 = uVar4 + 1;
    } while (uVar8 != 0);
  }
  return uStack_28;
}
