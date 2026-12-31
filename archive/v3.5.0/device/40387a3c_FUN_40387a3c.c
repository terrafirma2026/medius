/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387a3c FUN_40387a3c */

void FUN_40387a3c(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  iVar1 = param_1 * 0x3e4;
  iVar7 = param_2 * 0x1c + iVar1;
  uVar5 = *(uint *)(&DAT_3fcc1084 + iVar7);
  uVar3 = *(uint *)(&DAT_3fcc1088 + iVar7);
  iVar10 = (&DAT_3fcd7bd0)[param_1 * 2];
  uVar11 = (uint)*(ushort *)(&DAT_3fcc107c + iVar7);
  uVar9 = uVar5 - uVar3;
  puVar2 = (uint *)(param_2 * 0x20 + 0x900 + iVar10);
  memw();
  uVar8 = puVar2[6];
  while ((uVar9 < uVar11) * uVar9 + (uVar9 >= uVar11) * uVar11 + 3 >> 2 <= (uVar8 & 0xffff)) {
    if (uVar5 <= uVar3) goto LAB_40387baa;
    if ((&DAT_3fcc107e)[param_2 * 0x1c + iVar1] == '\0') {
      memw();
      if ((*(uint *)(iVar10 + 0x14) & 0x10) != 0) {
        memw();
        if (param_2 != (*(uint *)(iVar10 + 0x1c) & 0xf)) {
          return;
        }
        if ((*(uint *)(iVar10 + 0x1c) >> 0x11 & 0xf) == 6) {
          return;
        }
      }
    }
    else if ((&DAT_3fcc107e)[param_2 * 0x1c + iVar1] == '\x01') {
      memw();
      if ((*(uint *)(iVar10 + 0x808) & 0x100) == 0) {
        memw();
        memw();
        *puVar2 = *puVar2 & 0xefffffff;
        memw();
        memw();
        *puVar2 = *puVar2 | 0x20000000;
      }
      else {
        memw();
        memw();
        *puVar2 = *puVar2 & 0xdfffffff;
        memw();
        memw();
        *puVar2 = *puVar2 | 0x10000000;
      }
      memw();
      memw();
      puVar2[4] = puVar2[4] & 0x9fffffff;
      memw();
      memw();
      puVar2[4] = puVar2[4] | 0x20000000;
    }
    uVar5 = uVar5 - uVar3;
    iVar4 = (uVar5 < uVar11) * uVar5 + (uVar5 >= uVar11) * uVar11;
    iVar6 = param_2 * 0x1c + iVar1;
    iVar7 = *(int *)(&DAT_3fcc1080 + iVar6);
    FUN_403879bc(param_1,param_2,iVar7,iVar4);
    memw();
    uVar8 = puVar2[6];
    uVar3 = iVar4 + *(int *)(&DAT_3fcc1088 + iVar6);
    *(int *)(&DAT_3fcc1080 + iVar6) = iVar7 + iVar4;
    *(uint *)(&DAT_3fcc1088 + iVar6) = uVar3;
    uVar5 = *(uint *)(&DAT_3fcc1084 + iVar6);
  }
  if (uVar5 <= uVar3) {
LAB_40387baa:
    memw();
    memw();
    *(uint *)(iVar10 + 0x834) =
         (uint)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f)) & *(uint *)(iVar10 + 0x834);
  }
  return;
}
