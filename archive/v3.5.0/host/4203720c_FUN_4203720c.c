/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203720c FUN_4203720c */

void FUN_4203720c(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_48 [16];
  uint uStack_38;
  int iStack_34;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (DAT_3fcc28f8 == 0) goto LAB_42037319;
  uVar6 = 0;
  FUN_40386754(DAT_3fcc28f8,0xffffffff);
  uVar8 = CONCAT44(DAT_3fcc279c,DAT_3fcc2798);
  memw();
  if (DAT_3fcc2774 == '\0') {
    uVar6 = uVar6 & 0xffffcfff;
    iVar1 = FUN_403917ec(auStack_48);
    if (iVar1 == 0) {
      puVar2 = &DAT_3fcc27a8;
      iVar1 = 0x53;
      while( true ) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
        if (iVar1 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
        iVar1 = iVar1 + -1;
      }
      DAT_3fcc27a0 = 0;
      DAT_3fcc27a4 = 0;
      uVar8 = 0;
    }
    else {
      uVar8 = CONCAT44(DAT_3fcc279c,DAT_3fcc2798);
      if (DAT_3fcc27a0 != 0 || DAT_3fcc27a4 != 0) {
        if (DAT_3fcc2790 != 0 || DAT_3fcc2794 != 0) {
          uVar6 = uVar6 & 0xffffcfff;
          uVar7 = FUN_40377140();
          uVar5 = (int)((ulonglong)uVar7 >> 0x20) - DAT_3fcc2794;
          uVar3 = (uint)((uint)uVar7 < DAT_3fcc2790);
          if (((int)(uVar5 - uVar3) < 1) &&
             ((uVar8 = CONCAT44(DAT_3fcc279c,DAT_3fcc2798), uVar5 != uVar3 ||
              (uVar8 = CONCAT44(DAT_3fcc279c,DAT_3fcc2798), (uint)uVar7 - DAT_3fcc2790 < 0x4c4b41)))
             ) goto LAB_4203730a;
        }
        if (uStack_38 != DAT_3fcc2778) {
          DAT_3fcc2778 = uStack_38;
        }
        iVar1 = (iStack_34 + 1) - uStack_38;
        iVar4 = 1;
        if (12000 < uStack_38) {
          iVar4 = 5;
        }
        DAT_3fcc27b8 = iVar4 + iVar1;
        if (-1 < DAT_3fcc27b8) {
          iVar1 = iVar1 - iVar4;
          DAT_3fcc27b8 = (uint)(-1 < iVar1) * iVar1;
        }
        puVar2 = &DAT_3fcc27a8;
        iVar1 = 0x53;
        while( true ) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
          if (iVar1 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
          iVar1 = iVar1 + -1;
        }
        FUN_420365bc();
        uVar8 = FUN_40377140();
        if (DAT_3fcc27b8 == 0) {
          DAT_3fcc27a0 = DAT_3fcc27b8;
          DAT_3fcc27a4 = DAT_3fcc27b8;
        }
      }
    }
  }
LAB_4203730a:
  DAT_3fcc279c = (undefined4)((ulonglong)uVar8 >> 0x20);
  DAT_3fcc2798 = (undefined4)uVar8;
  FUN_40386324(DAT_3fcc28f8,0,0);
LAB_42037319:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
