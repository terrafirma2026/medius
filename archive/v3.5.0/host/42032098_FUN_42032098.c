/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032098 FUN_42032098 */

void FUN_42032098(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  int iStack_58;
  ushort uStack_48;
  short sStack_46;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  memw();
  uVar1 = *(ushort *)(param_1 + 0x28);
  if (1 < uVar1) {
    memcpy(&iStack_44,(void *)(param_2 + 2),4);
    memcpy(&uStack_48,(void *)(param_2 + 6),2);
    if ((((iStack_44 != 0) || (uStack_48 != 0)) &&
        (iVar3 = FUN_4202d5c4(iStack_44,&uStack_40), iVar3 != 0)) &&
       (iVar3 = FUN_40391924(&uStack_38,&uStack_30,&sStack_46), iVar3 != 0)) {
      uVar8 = FUN_40391974();
      iVar3 = (int)((ulonglong)uVar8 >> 0x20);
      uVar5 = (int)uVar8 - 100000;
      iStack_58 = iVar3 + -1;
      if (uVar5 < 0xfffe7960) {
        iStack_58 = iVar3;
      }
      uVar6 = (uint)*(ushort *)(param_1 + 0x24);
      iVar3 = 0;
      uVar7 = 0;
      if (uVar6 != 0) {
        uVar7 = ((int)(*(ushort *)(param_1 + 0x26) + uVar6 + -1) / (int)uVar6 & 0xffffU) - 1;
        iVar3 = (int)uVar7 >> 0x1f;
      }
      uVar6 = uStack_40 * 1000 + (uint)uStack_48;
      uVar5 = uStack_30 * uVar7 + uVar5;
      iVar3 = ((((iStack_3c * 1000 + (int)((ulonglong)uStack_40 * 1000 >> 0x20) +
                 (uint)(uVar6 < uStack_48)) -
                (iStack_2c * uVar7 + iVar3 * uStack_30 +
                 (int)((ulonglong)uStack_30 * (ulonglong)uVar7 >> 0x20) + iStack_58 +
                (uint)(uVar5 < uStack_30 * uVar7))) - (uint)(uVar6 < uVar5)) - iStack_34) -
              (uint)(uVar6 - uVar5 < uStack_38);
      uStack_38 = (uVar6 - uVar5) - uStack_38;
      if (iVar3 < 0) {
        iVar4 = iStack_2c + -1;
        if (uStack_30 != 0) {
          iVar4 = iStack_2c;
        }
        sVar2 = __divdi3((uStack_30 - 1) - uStack_38,
                         (iVar4 - iVar3) - (uint)(uStack_30 - 1 < uStack_38));
        sVar2 = -sVar2;
      }
      else {
        sVar2 = __divdi3();
      }
      memw();
      *(ushort *)(param_1 + 0x42) = sStack_46 + sVar2 & uVar1 - 1;
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
