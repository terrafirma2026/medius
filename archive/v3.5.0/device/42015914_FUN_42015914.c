/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015914 FUN_42015914 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42015914(void)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_3fcd7ca8 == 0) {
    iVar2 = FUN_4202a32c(FUN_420156fc,"esp_timer",0x1000,0,0x16,&DAT_3fcd7ca8,0);
    if (iVar2 == 1) {
      iVar2 = FUN_42009d08(FUN_403871cc);
      if (iVar2 != 0) {
        if (DAT_3fcb1150 != 0) {
          uVar1 = FUN_403960b4();
          ets_printf("E (%lu) %s: ISR init failed\n",uVar1,"esp_timer");
        }
        if (DAT_3fcd7ca8 != 0) {
          FUN_4202a060();
          DAT_3fcd7ca8 = 0;
        }
      }
    }
    else {
      if (DAT_3fcb1150 != 0) {
        uVar1 = FUN_403960b4();
        ets_printf("E (%lu) %s: Not enough memory to create timer task\n",uVar1,"esp_timer");
      }
      iVar2 = 0x101;
    }
  }
  else {
    if (DAT_3fcb1150 != 0) {
      uVar1 = FUN_403960b4();
      ets_printf("E (%lu) %s: Task is already initialized\n",uVar1,"esp_timer");
    }
    iVar2 = 0x103;
  }
  return iVar2;
}
