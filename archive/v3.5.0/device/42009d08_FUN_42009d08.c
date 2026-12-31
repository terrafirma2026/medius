/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009d08 FUN_42009d08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42009d08(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_3fcc2818 == 0) {
    iVar2 = FUN_42006bfc(0x3b,0xc02,FUN_40377074,0,&DAT_3fcc2818);
    if (iVar2 == 0) {
      if (DAT_3fcc2814 == 0) {
        DAT_3fcc2814 = param_1;
        FUN_4039274c(&DAT_3fcc2808,2);
      }
      iVar2 = FUN_403768ac(DAT_3fcc2818);
      if ((iVar2 != 0) && (DAT_3fcb1150 != 0)) {
        uVar1 = FUN_403960b4();
        ets_printf("E (%lu) %s: Can not enable ISR (0x%0x)\n",uVar1,"esp_timer_systimer",iVar2);
      }
    }
    else if (DAT_3fcb1150 != 0) {
      uVar1 = FUN_403960b4();
      ets_printf("E (%lu) %s: esp_intr_alloc failed (0x%x)\n",uVar1,"esp_timer_systimer",iVar2);
    }
  }
  else {
    if (DAT_3fcb1150 != 0) {
      uVar1 = FUN_403960b4();
      ets_printf("E (%lu) %s: timer ISR is already initialized\n",uVar1,"esp_timer_systimer");
    }
    iVar2 = 0x103;
  }
  return iVar2;
}
