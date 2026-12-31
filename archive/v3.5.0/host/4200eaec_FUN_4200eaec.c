/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200eaec FUN_4200eaec */

undefined4 FUN_4200eaec(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 uVar8;

  lVar5 = FUN_40377140();
LAB_4200eb87:
  uVar8 = FUN_40377140();
  uVar3 = (uint)((uint)uVar8 < (uint)lVar5);
  uVar4 = (int)((ulonglong)uVar8 >> 0x20) - (int)((ulonglong)lVar5 >> 0x20);
  if (((int)(uVar4 - uVar3) < 1) && ((uVar4 != uVar3 || ((uint)uVar8 - (uint)lVar5 < 1500000)))) {
    uVar8 = FUN_40377140();
    uVar3 = (int)((ulonglong)uVar8 >> 0x20) - DAT_3fcc296c;
    uVar4 = (uint)((uint)uVar8 < DAT_3fcc2968);
    if ((0 < (int)(uVar3 - uVar4)) ||
       ((uVar6 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968), uVar3 == uVar4 &&
        (uVar6 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968), 19999 < (uint)uVar8 - DAT_3fcc2968)))) {
      FUN_403879c0(1);
      uVar6 = FUN_40377140();
    }
    DAT_3fcc296c = (int)((ulonglong)uVar6 >> 0x20);
    DAT_3fcc2968 = (uint)uVar6;
    iVar1 = FUN_4200e874(0,0,&DAT_3c056224);
    if (iVar1 != 0) goto LAB_4200eb79;
    memw();
    if (DAT_3fcc2a0d < 2) goto LAB_4200eb7c;
    lVar7 = FUN_40377140();
    uVar2 = __divdi3((int)(lVar7 - lVar5),(int)((ulonglong)(lVar7 - lVar5) >> 0x20),1000,0);
    *param_1 = uVar2;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
LAB_4200eb79:
  if (iVar1 != 1) {
LAB_4200eb7c:
    FUN_403879c0(1);
  }
  goto LAB_4200eb87;
}
