/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d784 FUN_4202d784 */

void FUN_4202d784(void)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  short sStack_28;
  ushort uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  pcVar1 = (char *)FUN_420102ac(&DAT_3fcd0dd0,10,&sStack_28);
  iVar2 = FUN_420102ac(&DAT_3fcd0dd0,0x11,&uStack_26);
  bVar3 = false;
  if ((pcVar1 != (char *)0x0) && (sStack_28 != 0)) {
    bVar3 = *pcVar1 == '\x01';
  }
  if (iVar2 == 0) {
    uStack_26 = 0;
  }
  else if (iVar2 == DAT_3fccfc4c) {
    FUN_42025a5c(&DAT_3fcd0dd0,0);
    DAT_3fccfc4c = 0;
    FUN_4200beac(iVar2,uStack_26,bVar3);
    goto LAB_4202d7f5;
  }
  FUN_4200be98(iVar2,uStack_26,bVar3);
LAB_4202d7f5:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
