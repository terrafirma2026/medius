/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cc6c FUN_4038cc6c */

void FUN_4038cc6c(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_48 [9];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  uVar4 = DAT_600033fc;
  memw();
  DAT_600033fc = uVar4 | 0x10;
  memw();
  uVar4 = DAT_600033fc;
  memw();
  DAT_600033fc = uVar4 | 3;
  memw();
  uVar4 = DAT_600033fc;
  memw();
  DAT_600033fc = uVar4 | 0xc;
  uVar4 = 0;
  memcpy(local_48,&PTR_DAT_3fcc1604,0x24);
  puVar1 = local_48;
  iVar3 = 8;
  while( true ) {
    puVar2 = (uint *)*puVar1;
    puVar1 = puVar1 + 1;
    memw();
    memw();
    *puVar2 = *puVar2 | 0xc00;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
