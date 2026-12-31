/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403835cc FUN_403835cc */

undefined4 FUN_403835cc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;

  puVar4 = (undefined *)(*(int *)(param_4 + 0x1c) + *(int *)(param_4 + 0x28));
  if (((uint)puVar4 & 3) == 0) {
    iVar5 = *(int *)(param_4 + 0x20);
  }
  else {
    uVar1 = *(ushort *)(*(int *)(param_4 + 0xc) + 4);
    uVar2 = uVar1 & 0x7ff;
    if ((uVar1 & 0x7ff) == 0) {
      return 0;
    }
    iVar5 = *(int *)(param_4 + 0x20);
    uVar3 = iVar5 + -1 + uVar2;
    if (0x40 < uVar3 - uVar3 % uVar2) {
      return 0;
    }
    *(undefined **)(param_3 + 0x1c) = puVar4;
    puVar4 = &DAT_3fca658c + param_2 * 0x40;
  }
  FUN_4038325c(param_1,param_2,param_4,puVar4,iVar5);
  return 1;
}
