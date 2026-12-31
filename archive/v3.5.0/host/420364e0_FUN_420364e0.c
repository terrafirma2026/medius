/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420364e0 FUN_420364e0 */

byte FUN_420364e0(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  iVar4 = FUN_403922c4();
  bVar3 = FUN_403927a0();
  FUN_40386b38(&DAT_3fca5108,0xffffffff);
  if (iVar4 == 0) {
    if (DAT_3fcc275e == 0) {
      bVar3 = 1;
      bVar2 = DAT_3fcc2638;
      goto joined_r0x42036523;
    }
  }
  else {
    bVar3 = bVar3 | DAT_3fcc275e == 0;
    bVar2 = bVar3;
joined_r0x42036523:
    if (bVar2 != 0) goto LAB_4203655d;
  }
  iVar4 = 0;
  piVar5 = &DAT_3fcc2658;
  piVar6 = &DAT_3fcc2668;
  while (*piVar5 == 0) {
    if (DAT_3fcc275e == 0) {
      bVar3 = *piVar6 != 0;
      bVar1 = *piVar6 == 0;
    }
    else {
      bVar1 = true;
      bVar3 = false;
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
    if ((iVar4 == 4) || (!bVar1)) goto LAB_4203655d;
  }
  bVar3 = 1;
LAB_4203655d:
  FUN_40386c40(&DAT_3fca5108);
  return bVar3;
}
