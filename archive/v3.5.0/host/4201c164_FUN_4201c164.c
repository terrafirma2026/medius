/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c164 FUN_4201c164 */

void FUN_4201c164(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_4201e3a0(FUN_4201c1c4);
  if (uVar1 != 0xffffffff) goto LAB_4201c180;
  do {
    FUN_40391eb0(0,0,0);
LAB_4201c180:
    iVar2 = FUN_4201ccf0(0,0xff);
  } while (iVar2 == 0);
  do {
    iVar3 = FUN_4201cd70(iVar2);
    if ((*(uint *)(iVar3 + 0xc) <= uVar1) &&
       (uVar1 < *(uint *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10))) goto LAB_4201c1b7;
    iVar2 = FUN_4201cc6c(iVar2);
  } while (iVar2 != 0);
  FUN_40391e18();
LAB_4201c1b7:
  FUN_4201cd60();
  DAT_3fcd4f1c = iVar3;
  return;
}
