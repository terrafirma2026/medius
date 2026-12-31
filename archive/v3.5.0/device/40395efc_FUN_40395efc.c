/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395efc FUN_40395efc */

void FUN_40395efc(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint uStack_24;

  uVar5 = (uint)*(byte *)(param_1 + 0x2f6);
  uVar3 = 0;
  uVar7 = 0;
  if (uVar5 != 0) {
    do {
      uStack_24 = uVar7;
      uVar4 = (ushort)uVar5;
      uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0x2ec) + 0x44);
      uVar7 = *(byte *)(param_1 + 0x2f7) + uVar3;
      if (uVar7 < uVar5) {
        iVar8 = (uVar7 & 0xffff) << 2;
      }
      else {
        iVar8 = (uVar7 - uVar5) * 4;
      }
      puVar6 = (undefined1 *)(*(int *)(*(int *)(param_1 + 0x2ec) + 0x40) + iVar8);
      uVar1 = *puVar6;
      uVar2 = *(undefined2 *)(puVar6 + 2);
      iVar8 = FUN_4202bffc(param_1);
      if (iVar8 != 0) {
        if (uStack_24 == 0) {
          return;
        }
        goto LAB_40395f73;
      }
      uVar3 = uVar3 + 1;
      FUN_4202c13c(param_1,uVar1,uVar2,puVar6[1]);
      uVar5 = (uint)*(byte *)(param_1 + 0x2f6);
      uVar4 = (ushort)*(byte *)(param_1 + 0x2f6);
      uVar7 = uVar3 & 0xff;
    } while ((uVar3 & 0xff) < uVar5);
    uStack_24 = uStack_24 + 1 & 0xff;
LAB_40395f73:
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x2ec) + 0x44);
    uVar7 = *(byte *)(param_1 + 0x2f7) + uStack_24;
    if (uVar3 <= uVar7) {
      uVar7 = uStack_24 + (*(byte *)(param_1 + 0x2f7) - uVar3);
    }
    *(ushort *)(param_1 + 0x2f6) = uVar4 - (short)uStack_24 & 0xff | (ushort)((uVar7 & 0xff) << 8);
  }
  return;
}
