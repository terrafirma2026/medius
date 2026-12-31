/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034e04 FUN_42034e04 */

void FUN_42034e04(char *param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte local_33 [15];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar2 = FUN_4038eaf8(local_33);
  if (iVar2 != 0) {
    pbVar5 = local_33;
    pbVar3 = pbVar5 + iVar2;
    do {
      uVar6 = (uint)*pbVar5;
      iVar2 = uVar6 * 0xc0;
      puVar7 = &DAT_3fcbc858 + uVar6 * 0x30;
      memw();
      if ((((&DAT_3fcbc883)[iVar2] != '\0') && ((char *)(&DAT_3fcbc85c)[uVar6 * 0x30] == param_1))
         && (memw(), (&DAT_3fcbc884)[iVar2] == '\0')) {
        *(undefined1 *)((&DAT_3fcbc86c)[uVar6 * 0x30] + 0x10) = 0;
        memw();
        (&DAT_3fcbc888)[iVar2] = 0;
        memw();
        (&DAT_3fcbc887)[iVar2] = 0;
        memw();
        (&DAT_3fcbc898)[iVar2] = 0;
        memw();
        (&DAT_3fcbc895)[iVar2] = 0;
        memw();
        (&DAT_3fcbc885)[iVar2] = 0;
        memw();
        if ((&DAT_3fcbc886)[iVar2] != '\0') {
          FUN_4038e32c(puVar7,*(undefined2 *)
                               (&DAT_3fcbbfac + (uint)(byte)(&DAT_3fcbc872)[iVar2] * 0x50),1);
        }
        iVar2 = uVar6 * 0xc0;
        cVar1 = *param_1;
        memw();
        (&DAT_3fcbc886)[iVar2] = 0;
        if (((cVar1 != '\0') && (memw(), (ushort)(&DAT_3fcbc880)[uVar6 * 0x60] < 2)) &&
           ((iVar4 = FUN_42032054(puVar7), iVar4 != 0 &&
            ((iVar4 = FUN_4038e110(puVar7), iVar4 != -6 && (iVar4 < 0)))))) {
          memw();
          (&DAT_3fcbc884)[iVar2] = 0;
          memw();
          if ((&DAT_3fcbc895)[iVar2] == '\0') {
            memw();
            (&DAT_3fcbc885)[iVar2] = 1;
            memw();
            DAT_3fcbbf73 = 1;
          }
        }
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar3 != pbVar5);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
