/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391990 FUN_40391990 */

undefined4 FUN_40391990(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;

  FUN_40386b14();
  FUN_40386b38(&DAT_3fca5110,0xffffffff);
  iVar4 = DAT_3fcc278c;
  iVar3 = DAT_3fcc2788;
  iVar2 = DAT_3fcc2784;
  uVar1 = DAT_3fcc2780;
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca5110);
  if (uVar1 != 0 || iVar2 != 0) {
    uVar8 = FUN_40377140();
    uVar6 = (uint)((uint)uVar8 < uVar1);
    uVar7 = (int)((ulonglong)uVar8 >> 0x20) - iVar2;
    if (((int)(uVar7 - uVar6) < 1) && ((uVar7 != uVar6 || ((uint)uVar8 - uVar1 < 200000)))) {
      uVar5 = 1;
      if ((iVar4 + (uint)(iVar3 + 49999U < 49999) != 0) || (0x1869e < iVar3 + 49999U)) {
        uVar5 = 0;
      }
      return uVar5;
    }
  }
  return 0;
}
