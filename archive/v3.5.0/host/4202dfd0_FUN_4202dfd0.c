/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202dfd0 FUN_4202dfd0 */

undefined4 FUN_4202dfd0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (param_1 == 0) {
LAB_4202e10c:
    uVar1 = 0x102;
  }
  else {
    if (param_2 == (int *)0x0) {
      FUN_40386b14();
      FUN_40386b38(param_1 + 0x38,0xffffffff);
      *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xf9;
      FUN_40386b14();
    }
    else {
      if ((((*(byte *)(param_2 + 4) & 1) != 0) && (*param_2 == param_2[2])) &&
         (param_2[1] == param_2[3])) goto LAB_4202e10c;
      FUN_40386b14();
      FUN_40386b38(param_1 + 0x38,0xffffffff);
      iVar2 = param_2[4];
      iVar7 = param_2[1];
      iVar3 = param_2[3];
      iVar9 = param_2[2];
      iVar8 = *param_2;
      *(int *)(param_1 + 0x14) = iVar3;
      iVar5 = *(int *)(param_1 + 4) * 0x24 + *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0x10) = iVar9;
      *(int *)(param_1 + 0x18) = iVar8;
      *(int *)(param_1 + 0x1c) = iVar7;
      *(byte *)(param_1 + 0x50) = ((byte)iVar2 & 1) * '\x02' | 4 | *(byte *)(param_1 + 0x50) & 0xf9;
      memw();
      memw();
      *(int *)(iVar5 + 0x1c) = (int)(CONCAT44(*(uint *)(iVar5 + 0x1c) >> 0x16,iVar3 << 10) >> 10);
      memw();
      *(int *)(iVar5 + 0x18) = iVar9;
      memw();
      memw();
      *(int *)(iVar5 + 0x14) = (int)(CONCAT44(*(uint *)(iVar5 + 0x14) >> 0x16,iVar7 << 10) >> 10);
      memw();
      *(int *)(iVar5 + 0x10) = iVar8;
      FUN_40386b14();
    }
    iVar2 = param_1 + 0x38;
    FUN_40386c40(iVar2);
    FUN_40386b14();
    FUN_40386b38(iVar2,0xffffffff);
    puVar6 = (uint *)(*(int *)(param_1 + 4) * 0x24 + *(int *)(param_1 + 0x24));
    memw();
    uVar4 = *(uint *)(param_1 + 0x50);
    memw();
    *puVar6 = *puVar6 & 0xdfffffff | (*(uint *)(param_1 + 0x50) >> 1 & 1) << 0x1d;
    memw();
    memw();
    *puVar6 = *puVar6 & 0xfffffbff | (uVar4 >> 2 & 1) << 10;
    FUN_40386b14();
    FUN_40386c40(iVar2);
    uVar1 = 0;
  }
  return uVar1;
}
