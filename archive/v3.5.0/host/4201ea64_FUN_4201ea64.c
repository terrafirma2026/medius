/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ea64 FUN_4201ea64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4201ea64(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  if ((param_1 == 0) || (3 < *(uint *)(param_1 + 4))) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,"task_wdt","E (%lu) %s: %s(%d): Invalid arguments\n",uVar1,"task_wdt",
                 "esp_task_wdt_init",0x202);
    iVar2 = 0x102;
  }
  else if (DAT_3fcd4f84 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_40391f1c(1,0x10);
    if (puVar3 == (undefined4 *)0x0) {
      uVar1 = FUN_4038c340();
      FUN_4038c3a8(1,"task_wdt","E (%lu) %s: %s(%d): insufficient memory\n",uVar1,"task_wdt",
                   "esp_task_wdt_init",0x209);
      iVar2 = 0x101;
    }
    else {
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(param_1 + 8);
      iVar2 = FUN_4201eeb8(param_1,FUN_4201ed2c,puVar3);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 4);
        DAT_3fcd4f84 = puVar3;
        puVar3[2] = iVar2;
        if (iVar2 != 0) {
          FUN_4201ea0c();
          puVar3 = DAT_3fcd4f84;
        }
        if (puVar3[1] == 0) {
          *(undefined1 *)((int)puVar3 + 0xd) = 1;
          return 0;
        }
        *(undefined1 *)((int)puVar3 + 0xd) = 0;
        FUN_4201efc8(*puVar3);
        return 0;
      }
    }
    FUN_40391f58(puVar3);
  }
  else {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,"task_wdt","E (%lu) %s: %s(%d): TWDT already initialized\n",uVar1,"task_wdt",
                 "esp_task_wdt_init",0x203);
    iVar2 = 0x103;
  }
  return iVar2;
}
