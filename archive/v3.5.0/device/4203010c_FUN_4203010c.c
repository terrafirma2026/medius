/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203010c FUN_4203010c */

void FUN_4203010c(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_48 [9];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  local_48[0] = DAT_3fcb1488;
  local_48[1] = DAT_3fcb1870;
  local_48[2] = DAT_3fcb1c58;
  puVar4 = local_48;
  if (DAT_3fcc77dc < 1) {
    iVar8 = 3;
  }
  else {
    puVar6 = &DAT_3fcc77e0;
    puVar5 = local_48 + 3;
    iVar2 = 0;
    do {
      iVar8 = iVar2;
      *puVar5 = *puVar6;
      iVar2 = iVar8 + 1;
      puVar6 = puVar6 + 0xe2;
      puVar5 = puVar5 + 1;
      if (DAT_3fcc77dc <= iVar2) break;
    } while (iVar2 != 6);
    iVar8 = iVar8 + 4;
  }
  iVar2 = 0;
  uVar7 = 0;
  iVar9 = 0;
  do {
    uVar3 = *puVar4;
    if ((uVar3 < 6) && ((int)uVar3 < DAT_3fcca4c0)) {
      bVar1 = (&DAT_3fcca490)[uVar3];
      if (((bVar1 & 0xf) != 0) && ((uVar7 & 1 << (bVar1 & 0xf)) == 0)) {
        uVar7 = uVar7 | 1 << 0x20 - (0x20 - (bVar1 & 0xf)) & 0xffffU;
        iVar9 = iVar9 + 1;
      }
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
  } while ((iVar2 < iVar8) && (iVar9 != 3));
  FUN_403883ac(0);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
