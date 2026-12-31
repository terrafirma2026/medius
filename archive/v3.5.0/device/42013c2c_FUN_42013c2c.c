/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013c2c FUN_42013c2c */

undefined4 FUN_42013c2c(int param_1,uint param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;

  puVar2 = PTR_DAT_3fcc13fc;
  if (param_4 == (uint *)0x0) {
    uVar3 = FUN_403960b4();
    pcVar8 = "E (%lu) %s: %s(%d): null pointer\n";
    uVar4 = 0x13b;
  }
  else {
    if (((param_2 & 1) == 0) || ((param_2 & 0x14) == 0)) {
      uVar1 = param_1 + 0xffffU >> 0x10;
      uVar9 = uVar1 * 0x10000;
      if (DAT_3fcd7c40 != 0) {
        puVar5 = &DAT_3fcd7c40;
        iVar7 = 0;
        iVar10 = DAT_3fcd7c40;
        do {
          iVar10 = iVar10 + -1;
          if ((((~puVar5[7] & param_2) == 0) && ((~puVar5[8] & param_3) == 0)) &&
             (uVar9 <= (uint)puVar5[6])) {
            uVar6 = (&DAT_3fcd7c54)[iVar7 * 10];
            (&DAT_3fcd7c54)[iVar7 * 10] = uVar6 + uVar9;
            (&DAT_3fcd7c58)[iVar7 * 10] = (&DAT_3fcd7c58)[iVar7 * 10] + uVar1 * -0x10000;
            if ((param_2 & 1) == 0) {
              uVar6 = uVar6 | 0x3c000000;
            }
            else {
              uVar6 = uVar6 | 0x42000000;
            }
            *param_4 = uVar6;
            return 0;
          }
          iVar7 = iVar7 + 1;
          puVar5 = puVar5 + 10;
        } while (iVar10 != 0);
      }
      if (DAT_3fcb1150 != 0) {
        uVar3 = FUN_403960b4();
        ets_printf("E (%lu) %s: no such vaddr range\n",uVar3,PTR_DAT_3fcc13fc);
      }
      return 0x105;
    }
    uVar3 = FUN_403960b4();
    pcVar8 = "E (%lu) %s: %s(%d): invalid caps\n";
    uVar4 = 0x13c;
  }
  FUN_4039611c(1,puVar2,pcVar8,uVar3,PTR_DAT_3fcc13fc,"esp_mmu_map_reserve_block_with_caps",uVar4);
  return 0x102;
}
