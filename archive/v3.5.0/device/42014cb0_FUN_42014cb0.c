/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014cb0 FUN_42014cb0 */

undefined4 FUN_42014cb0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int *piVar6;

  if (DAT_3fcd7c90 == (undefined4 *)0x0) {
    uVar2 = FUN_403960b4();
    FUN_4039611c(1,"task_wdt","E (%lu) %s: %s(%d): TWDT was never initialized\n",uVar2,"task_wdt",
                 "esp_task_wdt_reset",0x2b8);
    return 0x103;
  }
  iVar3 = FUN_403905d0();
  FUN_4038ebd0(&DAT_3fcb26ec,0xffffffff);
  puVar1 = DAT_3fcd7c90;
  piVar4 = (int *)DAT_3fcd7c90[1];
  if (piVar4 != (int *)0x0) {
    piVar6 = (int *)0x0;
    bVar5 = 0;
    do {
      if (iVar3 == piVar4[1]) {
        piVar6 = piVar4;
      }
      else {
        bVar5 = bVar5 | *(byte *)(piVar4 + 3) ^ 1;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    if (piVar6 != (int *)0x0) {
      *(undefined1 *)(piVar6 + 3) = 1;
      if (bVar5 == 0) {
        FUN_420150e4(*puVar1);
        for (piVar4 = (int *)DAT_3fcd7c90[1]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          *(undefined1 *)(piVar4 + 3) = 0;
        }
      }
      uVar2 = 0;
      goto LAB_42014d6f;
    }
  }
  if (DAT_3fcb1150 != 0) {
    uVar2 = FUN_403960b4();
    ets_printf("E (%lu) %s: %s(%d): task not found\n",uVar2,"task_wdt","esp_task_wdt_reset",0x2c1);
  }
  uVar2 = 0x105;
LAB_42014d6f:
  FUN_4038ecd8(&DAT_3fcb26ec);
  return uVar2;
}
