/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a498 FUN_4200a498 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4200a498(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_a3;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  local_3c = 0x1400;
  uStack_38 = 0;
  uStack_34 = 0x100006;
  iVar1 = FUN_42004adc(&local_3c,DAT_3fcc285c,DAT_3fcc2860);
  if (iVar1 == 0) {
    if (DAT_3fcc2870 != 0) {
      iVar2 = DAT_3fcc2868;
      if (DAT_3fcc2868 == 0) {
        FUN_40396858(0,0,0,0);
        iVar2 = extraout_a3;
      }
      local_30 = 0x1400;
      uStack_2c = 0;
      uStack_28 = 2;
      iVar2 = FUN_42004adc(&local_30,iVar2,DAT_3fcc286c);
      if (iVar2 != 0) {
        iVar1 = iVar2;
        goto LAB_4200a529;
      }
    }
    if (2 < DAT_3fcb1150) {
      uVar3 = FUN_403960b4();
      ets_printf("I (%lu) %s: Adding pool of %dK of PSRAM memory to heap allocator\n",uVar3,
                 s_esp_psram_3fcb3abc,(uint)(DAT_3fcc2864 + DAT_3fcc2870) >> 10);
    }
  }
LAB_4200a529:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
