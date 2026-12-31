/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403867d0 FUN_403867d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_403867d0(int *param_1)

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
  local_24 = DAT_3fcc21a4;
  if ((((param_1 == (int *)0x0) || (piVar6 = (int *)*param_1, piVar6 == (int *)0x0)) ||
      (*piVar6 == 0)) || (piVar6[1] == 0)) {
    iVar1 = 0x102;
    goto LAB_4038693c;
  }
  uVar4 = param_1[4];
  iStack_2c = 0;
  if (uVar4 < 0x10) {
    iVar5 = 0xb;
    do {
      iVar1 = FUN_42014660(param_1,&iStack_2c);
      if (iVar1 != 0x6003) {
        if (iVar1 == 0) goto LAB_4038682f;
        break;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    goto LAB_4038693c;
  }
  iStack_2c = *_DAT_3fceffe4;
LAB_4038682f:
  param_1[6] = iStack_2c;
  iVar1 = FUN_403875d4(param_1);
  if ((iVar1 == 0) && (iVar1 = FUN_4038662c(param_1), iVar1 != 0)) goto LAB_4038693c;
  iVar1 = FUN_40386748(param_1,&uStack_28);
  if (iVar1 != 0) {
    if (DAT_3fcb1150 != 0) {
      uVar2 = FUN_403960b4();
      ets_printf("E (%lu) %s: failed to get chip size\n",uVar2,s_e8_spi_flash_3fcc1435 + 3);
    }
    goto LAB_4038693c;
  }
  if (*(code **)(param_1[1] + 0x74) == (code *)0x0) {
    if (1 < DAT_3fcb1150) {
      uVar2 = FUN_403960b4();
      ets_printf("W (%lu) %s: get_chip_caps function pointer hasn\'t been initialized\n",uVar2,
                 s_e8_spi_flash_3fcc1435 + 3);
      goto LAB_403868d3;
    }
  }
  else {
    uVar3 = (**(code **)(param_1[1] + 0x74))(param_1);
    if (((uVar3 & 2) == 0) && (0x1000000 < uStack_28)) {
      if (DAT_3fcb1150 < 2) {
        uStack_28 = 0x1000000;
        goto LAB_403868f4;
      }
      uVar2 = FUN_403960b4();
      ets_printf("W (%lu) %s: Detected flash size > 16 MB, but access beyond 16 MB is not supported for this flash model yet.\n"
                 ,uVar2,s_e8_spi_flash_3fcc1435 + 3);
      uStack_28 = 0x1000000;
    }
LAB_403868d3:
    if (2 < DAT_3fcb1150) {
      uVar2 = FUN_403960b4();
      ets_printf("I (%lu) %s: flash io: %s\n",uVar2,s_e8_spi_flash_3fcc1435 + 3,
                 "slowrd" + param_1[4] * 10);
    }
  }
LAB_403868f4:
  iVar1 = (**(code **)PTR_PTR_3fcc1424)(param_1);
  if (iVar1 == 0) {
    if ((0xf < uVar4) ||
       ((iVar1 = (**(code **)(param_1[1] + 0x58))(param_1), iVar1 == 0x108 && (1 < param_1[4] - 4U))
       )) {
      iVar1 = 0;
    }
    iVar1 = (**(code **)(PTR_PTR_3fcc1424 + 4))(param_1,iVar1);
  }
LAB_4038693c:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
