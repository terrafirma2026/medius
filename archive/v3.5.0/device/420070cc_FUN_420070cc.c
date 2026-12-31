/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420070cc FUN_420070cc */

void FUN_420070cc(uint param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;

  if (0x29 < param_1) {
    FUN_40396858(0,0,0);
  }
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb1174,0xffffffff);
  cVar1 = (&DAT_3fcc23f0)[param_1];
  if (cVar1 != '\0') goto LAB_4200720c;
  if (param_1 == 3) {
    memw();
    uVar5 = SYSTEM_PERIP_CLK_EN1_REG;
    uVar2 = FUN_42006d2c(3);
    memw();
    SYSTEM_PERIP_CLK_EN1_REG = uVar5 | uVar2;
LAB_420071de:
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
            uVar3 = FUN_42006d2c(param_1);
            memw();
            SYSTEM_PERIP_CLK_EN0_REG = uVar2 | uVar3;
            goto LAB_420071d3;
          }
          memw();
          uVar5 = SYSTEM_CPU_PERI_CLK_EN_REG;
          uVar2 = FUN_42006d2c(0x26);
          memw();
          SYSTEM_CPU_PERI_CLK_EN_REG = uVar2 | uVar5;
LAB_420071f0:
          puVar4 = &SYSTEM_CPU_PERI_RST_EN_REG;
        }
        else {
          memw();
          uVar5 = DAT_60026014;
          uVar2 = FUN_42006d2c(param_1);
          memw();
          DAT_60026014 = uVar5 | uVar2;
LAB_42007154:
          puVar4 = &DAT_60026018;
        }
        goto LAB_420071f3;
      }
      memw();
      uVar2 = SYSTEM_PERIP_CLK_EN1_REG;
      uVar3 = FUN_42006d2c(param_1);
      memw();
      SYSTEM_PERIP_CLK_EN1_REG = uVar2 | uVar3;
LAB_420071d3:
      uVar2 = 1 << 0x20 - (0x20 - (uVar5 & 0x1f));
      if ((uVar2 & 0x17c04001) != 0) goto LAB_420071de;
      if ((uVar2 >> 0x10 & 0x3f) != 0) goto LAB_42007154;
      if (uVar5 == 0x1d) goto LAB_420071f0;
    }
    else {
      memw();
      uVar5 = SYSTEM_PERIP_CLK_EN0_REG;
      uVar2 = FUN_42006d2c(param_1);
      memw();
      SYSTEM_PERIP_CLK_EN0_REG = uVar5 | uVar2;
    }
    puVar4 = &SYSTEM_PERIP_RST_EN0_REG;
  }
LAB_420071f3:
  memw();
  uVar2 = *puVar4;
  uVar5 = FUN_42006ec0(param_1,1);
  memw();
  *puVar4 = uVar5 & uVar2 ^ uVar2;
LAB_4200720c:
  (&DAT_3fcc23f0)[param_1] = cVar1 + '\x01';
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb1174);
  return;
}
