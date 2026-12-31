/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392f4c FUN_40392f4c */

void FUN_40392f4c(int param_1,ushort param_2,ushort param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;

  iVar6 = *(int *)(param_1 + 0x2ec);
  param_2 = param_2 & 0xff;
  if (iVar6 == 0) {
LAB_40392f65:
    FUN_4202c13c(param_1,param_2,param_3,param_4);
  }
  else {
    uVar2 = (uint)*(byte *)(param_1 + 0x2f6);
    if (uVar2 == 0) {
      iVar1 = FUN_4202bffc(param_1,param_2,param_3);
      if (iVar1 == 0) goto LAB_40392f65;
      uVar7 = (uint)*(byte *)(iVar6 + 0x44);
      uVar5 = (uint)*(byte *)(param_1 + 0x2f7);
      bVar8 = 1;
      if (uVar7 == 0) {
        iVar6 = *(int *)(iVar6 + 0x40);
        uVar7 = 0;
LAB_40392fb2:
        iVar1 = (uVar5 - uVar7) * 4;
        goto LAB_40392fb8;
      }
    }
    else {
      uVar7 = (uint)*(byte *)(iVar6 + 0x44);
      uVar5 = (uint)*(byte *)(param_1 + 0x2f7);
      if (uVar2 == uVar7) {
        iVar6 = *(int *)(iVar6 + 0x40);
        iVar1 = uVar5 << 2;
        if (uVar7 <= uVar5) goto LAB_40392fb2;
LAB_40392fb8:
        puVar3 = (undefined1 *)(iVar6 + iVar1);
        FUN_4202c13c(param_1,*puVar3,*(undefined2 *)(puVar3 + 2),puVar3[1]);
        iVar6 = *(int *)(param_1 + 0x2ec);
        uVar7 = (uint)*(byte *)(iVar6 + 0x44);
        uVar2 = *(byte *)(param_1 + 0x2f7) + 1;
        uVar5 = uVar2 & 0xff;
        if (uVar7 <= uVar2) {
          uVar5 = uVar5 - uVar7 & 0xff;
        }
        bVar8 = *(byte *)(param_1 + 0x2f6);
        *(char *)(param_1 + 0x2f7) = (char)uVar5;
        uVar2 = bVar8 - 1 & 0xff;
      }
      else {
        bVar8 = *(byte *)(param_1 + 0x2f6) + 1;
      }
    }
    uVar5 = uVar5 + uVar2;
    if (uVar7 <= uVar5) {
      uVar5 = uVar5 - uVar7;
    }
    puVar4 = (ushort *)(*(int *)(iVar6 + 0x40) + uVar5 * 4);
    *puVar4 = param_2 | (ushort)param_4 << 8;
    puVar4[1] = param_3;
    *(byte *)(param_1 + 0x2f6) = bVar8;
  }
  return;
}
