/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038159c FUN_4038159c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4038159c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iStack_2c;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if ((((param_1 == (int *)0x0) || (piVar6 = (int *)*param_1, piVar6 == (int *)0x0)) ||
      (*piVar6 == 0)) || (piVar6[1] == 0)) {
    iVar1 = 0x102;
    goto LAB_40381708;
  }
  uVar4 = param_1[4];
  iStack_2c = 0;
  if (uVar4 < 0x10) {
    iVar5 = 0xb;
    do {
      iVar1 = FUN_4201e4e8(param_1,&iStack_2c);
      if (iVar1 != 0x6003) {
        if (iVar1 == 0) goto LAB_403815fb;
        break;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    goto LAB_40381708;
  }
  iStack_2c = *_DAT_3fceffe4;
LAB_403815fb:
  param_1[6] = iStack_2c;
  iVar1 = FUN_40382628(param_1);
  if ((iVar1 == 0) && (iVar1 = FUN_403813f8(param_1), iVar1 != 0)) goto LAB_40381708;
  iVar1 = FUN_40381514(param_1,&uStack_28);
  if (iVar1 != 0) {
    if (DAT_3fca4d38 != 0) {
      uVar2 = FUN_4038c340();
      ets_printf("E (%lu) %s: failed to get chip size\n",uVar2,s_8_spi_flash_3fcb0846 + 2);
    }
    goto LAB_40381708;
  }
  if (*(code **)(param_1[1] + 0x74) == (code *)0x0) {
    if (1 < DAT_3fca4d38) {
      uVar2 = FUN_4038c340();
      ets_printf("W (%lu) %s: get_chip_caps function pointer hasn\'t been initialized\n",uVar2,
                 s_8_spi_flash_3fcb0846 + 2);
      goto LAB_4038169f;
    }
  }
  else {
    uVar3 = (**(code **)(param_1[1] + 0x74))(param_1);
    if (((uVar3 & 2) == 0) && (0x1000000 < uStack_28)) {
      if (DAT_3fca4d38 < 2) {
        uStack_28 = 0x1000000;
        goto LAB_403816c0;
      }
      uVar2 = FUN_4038c340();
      ets_printf("W (%lu) %s: Detected flash size > 16 MB, but access beyond 16 MB is not supported for this flash model yet.\n"
                 ,uVar2,s_8_spi_flash_3fcb0846 + 2);
      uStack_28 = 0x1000000;
    }
LAB_4038169f:
    if (2 < DAT_3fca4d38) {
      uVar2 = FUN_4038c340();
      ets_printf("I (%lu) %s: flash io: %s\n",uVar2,s_8_spi_flash_3fcb0846 + 2,
                 "slowrd" + param_1[4] * 10);
    }
  }
LAB_403816c0:
  iVar1 = (**(code **)PTR_PTR_3fcb0834)(param_1);
  if (iVar1 == 0) {
    if ((0xf < uVar4) ||
       ((iVar1 = (**(code **)(param_1[1] + 0x58))(param_1), iVar1 == 0x108 && (1 < param_1[4] - 4U))
       )) {
      iVar1 = 0;
    }
    iVar1 = (**(code **)(PTR_PTR_3fcb0834 + 4))(param_1,iVar1);
  }
LAB_40381708:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
