/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005408 FUN_42005408 */

void FUN_42005408(uint param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;

  if (0x29 < param_1) {
    FUN_40391eb0(0,0,0);
  }
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca4d54,0xffffffff);
  cVar1 = (&DAT_3fcb14ec)[param_1];
  if (cVar1 != '\0') goto LAB_42005548;
  if (param_1 == 3) {
    memw();
    uVar5 = SYSTEM_PERIP_CLK_EN1_REG;
    uVar2 = FUN_42005068(3);
    memw();
    SYSTEM_PERIP_CLK_EN1_REG = uVar5 | uVar2;
LAB_4200551a:
    puVar4 = &SYSTEM_PERIP_RST_EN1_REG;
  }
  else {
    uVar5 = param_1 - 9;
    if (uVar5 < 0x1e) {
      uVar2 = 1 << 0x20 - (0x20 - (uVar5 & 0x1f));
      if ((uVar2 & 0x17c04001) == 0) {
        if ((uVar2 >> 0x10 & 0x3f) == 0) {
          if (uVar5 != 0x1d) {
            memw();
            uVar2 = SYSTEM_PERIP_CLK_EN0_REG;
            uVar3 = FUN_42005068(param_1);
            memw();
            SYSTEM_PERIP_CLK_EN0_REG = uVar2 | uVar3;
            goto LAB_4200550f;
          }
          memw();
          uVar5 = SYSTEM_CPU_PERI_CLK_EN_REG;
          uVar2 = FUN_42005068(0x26);
          memw();
          SYSTEM_CPU_PERI_CLK_EN_REG = uVar2 | uVar5;
LAB_4200552c:
          puVar4 = &SYSTEM_CPU_PERI_RST_EN_REG;
        }
        else {
          memw();
          uVar5 = DAT_60026014;
          uVar2 = FUN_42005068(param_1);
          memw();
          DAT_60026014 = uVar5 | uVar2;
LAB_42005490:
          puVar4 = &DAT_60026018;
        }
        goto LAB_4200552f;
      }
      memw();
      uVar2 = SYSTEM_PERIP_CLK_EN1_REG;
      uVar3 = FUN_42005068(param_1);
      memw();
      SYSTEM_PERIP_CLK_EN1_REG = uVar2 | uVar3;
LAB_4200550f:
      uVar2 = 1 << 0x20 - (0x20 - (uVar5 & 0x1f));
      if ((uVar2 & 0x17c04001) != 0) goto LAB_4200551a;
      if ((uVar2 >> 0x10 & 0x3f) != 0) goto LAB_42005490;
      if (uVar5 == 0x1d) goto LAB_4200552c;
    }
    else {
      memw();
      uVar5 = SYSTEM_PERIP_CLK_EN0_REG;
      uVar2 = FUN_42005068(param_1);
      memw();
      SYSTEM_PERIP_CLK_EN0_REG = uVar5 | uVar2;
    }
    puVar4 = &SYSTEM_PERIP_RST_EN0_REG;
  }
LAB_4200552f:
  memw();
  uVar2 = *puVar4;
  uVar5 = FUN_420051fc(param_1,1);
  memw();
  *puVar4 = uVar5 & uVar2 ^ uVar2;
LAB_42005548:
  (&DAT_3fcb14ec)[param_1] = cVar1 + '\x01';
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca4d54);
  return;
}
