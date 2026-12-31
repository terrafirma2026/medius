/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041550 FUN_42041550 */

int FUN_42041550(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;

  uVar11 = 0;
  puVar2 = (uint *)FUN_420414d4(param_2);
  if (puVar2 == (uint *)0x0) {
    uVar7 = 2;
  }
  else {
    uVar3 = *puVar2;
    if (((param_3 & 3) == 0) || (uVar7 = 0x1e, (uVar3 & 4) == 0)) {
      uVar11 = uVar11 & 0xffffcfff;
      uVar7 = FUN_42041310(puVar2,param_2);
      pcVar8 = *(code **)(puVar2[1] + 0x14);
      if (pcVar8 != (code *)0x0) {
        if ((uVar3 & 2) == 0) {
          uVar11 = uVar11 & 0xffffcfff;
          iVar4 = (*pcVar8)(uVar7,param_3,param_4);
        }
        else {
          uVar11 = uVar11 & 0xffffcfff;
          iVar4 = (*pcVar8)(puVar2[7],uVar7,param_3,param_4);
        }
        if (iVar4 < 0) {
          puVar6 = (undefined4 *)FUN_420229c4();
          uVar7 = *puVar6;
          goto LAB_42041570;
        }
        uVar11 = uVar11 & 0xffffcfff;
        FUN_40376e24(&DAT_3fcb194c);
        iVar5 = 0;
        puVar9 = &DAT_3fca4fe8;
        iVar10 = 0x3f;
        while( true ) {
          pcVar1 = puVar9 + 1;
          puVar9 = puVar9 + 3;
          if (*pcVar1 == -1) {
            iVar10 = iVar5 * 3;
            (&DAT_3fca4fe9)[iVar10] = (char)puVar2[8];
            (&DAT_3fca4fe8)[iVar10] = (&DAT_3fca4fe8)[iVar10] & 0xfe;
            (&DAT_3fca4fea)[iVar10] = (char)iVar4;
            FUN_40376e44(&DAT_3fcb194c);
            return iVar5;
          }
          iVar5 = iVar5 + 1;
          if (iVar10 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
          iVar10 = iVar10 + -1;
        }
        FUN_40376e44(&DAT_3fcb194c);
        pcVar8 = *(code **)(puVar2[1] + 0x18);
        if (pcVar8 != (code *)0x0) {
          if ((*puVar2 & 2) == 0) {
            (*pcVar8)(iVar4);
          }
          else {
            (*pcVar8)(puVar2[7],iVar4);
          }
          uVar7 = 0xc;
          goto LAB_42041570;
        }
      }
      uVar7 = 0x58;
    }
  }
LAB_42041570:
  *param_1 = uVar7;
  return -1;
}
