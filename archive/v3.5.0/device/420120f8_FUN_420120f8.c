/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420120f8 FUN_420120f8 */

void FUN_420120f8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_4201453c(FUN_42012158);
  if (uVar1 != 0xffffffff) goto LAB_42012114;
  do {
    FUN_40396858(0,0,0);
LAB_42012114:
    iVar2 = FUN_42012c80(0,0xff);
  } while (iVar2 == 0);
  do {
    iVar3 = FUN_42012cf4(iVar2);
    if ((*(uint *)(iVar3 + 0xc) <= uVar1) &&
       (uVar1 < *(uint *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10))) goto LAB_4201214b;
    iVar2 = FUN_42012bfc(iVar2);
  } while (iVar2 != 0);
  FUN_403967c0();
LAB_4201214b:
  FUN_42012ce8();
  DAT_3fcd7c28 = iVar3;
  return;
}
