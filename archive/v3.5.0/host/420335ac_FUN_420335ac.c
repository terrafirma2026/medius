/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420335ac FUN_420335ac */

void FUN_420335ac(void)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte local_33 [15];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar8 = 0;
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  memw();
  DAT_3fcbbf70 = 0;
  uVar8 = uVar8 & 0xffffcfff;
  DAT_3fcbbf6c = FUN_40377140();
  memw();
  memw();
  pcVar4 = &DAT_3fcbc882;
  DAT_3fcbbf68 = DAT_3fcbbf68 + 1;
  memw();
  iVar6 = 0;
  iVar7 = 0xe;
  while( true ) {
    if (*pcVar4 != '\0') {
      memw();
      (&DAT_3fcbc896)[iVar6 * 0xc0] = 1;
    }
    iVar6 = iVar6 + 1;
    pcVar4 = pcVar4 + 0xc0;
    if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
    iVar7 = iVar7 + -1;
  }
  puVar5 = &DAT_3fcbb8d1;
  iVar6 = 0xe;
  while( true ) {
    *puVar5 = 1;
    puVar5 = puVar5 + 0x78;
    if (iVar6 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
    iVar6 = iVar6 + -1;
  }
  FUN_40386c40(&DAT_3fca50e0);
  memw();
  DAT_3fcbb72a = 1;
  iVar6 = 0;
  do {
    memw();
    iVar7 = (&DAT_3fcbbf7c)[iVar6];
    if ((iVar7 != 0) && (memw(), *(char *)(iVar7 + 0x2b) != '\0')) {
      FUN_42032ecc(iVar7,1);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 6);
  memw();
  DAT_3fcbb72a = 0;
  iVar6 = FUN_4038eaf8(local_33);
  if (iVar6 != 0) {
    pbVar3 = local_33;
    pbVar2 = pbVar3 + iVar6;
    do {
      bVar1 = *pbVar3;
      iVar6 = (uint)bVar1 * 0xc0;
      memw();
      (&DAT_3fcbc899)[iVar6] = 1;
      memw();
      if ((&DAT_3fcbc883)[iVar6] == '\0') {
        memw();
        (&DAT_3fcbc899)[iVar6] = 0;
      }
      else {
        FUN_420328a0(&DAT_3fcbc858 + (uint)bVar1 * 0x30,0,1);
      }
      pbVar3 = pbVar3 + 1;
    } while (pbVar3 != pbVar2);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
