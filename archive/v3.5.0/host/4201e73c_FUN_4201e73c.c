/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e73c FUN_4201e73c */

undefined4 FUN_4201e73c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  puVar2 = (undefined4 *)FUN_40391f1c(1,0x10);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x101;
  }
  if (param_1 == 0) {
    puVar2[2] = param_2;
    FUN_40386b38(&DAT_3fca565c,0xffffffff);
    if (DAT_3fcd4f84 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)DAT_3fcd4f84[1];
      if (puVar7 == (undefined4 *)0x0) goto LAB_4201e8b2;
      bVar6 = 0;
      bVar1 = false;
      puVar4 = puVar7;
      do {
        if (puVar2 == puVar4) {
          bVar1 = true;
        }
        else {
          bVar6 = bVar6 | *(byte *)(puVar4 + 3) ^ 1;
        }
        puVar4 = (undefined4 *)*puVar4;
      } while (puVar4 != (undefined4 *)0x0);
      if (bVar1) {
        if (DAT_3fca4d38 != 0) {
          uVar3 = FUN_4038c340();
          ets_printf("E (%lu) %s: %s(%d): user is already subscribed\n",uVar3,"task_wdt","add_entry"
                     ,0xc3);
        }
        goto LAB_4201e84c;
      }
LAB_4201e852:
      puVar4 = DAT_3fcd4f84;
      *puVar2 = puVar7;
      puVar4[1] = puVar2;
      if (*(char *)((int)puVar4 + 0xd) != '\0') {
        FUN_4201efc8(*puVar4);
        *(undefined1 *)((int)DAT_3fcd4f84 + 0xd) = 0;
      }
      if (bVar6 == 1) goto LAB_4201e86a;
      goto LAB_4201e87a;
    }
  }
  else {
    puVar2[1] = param_2;
    FUN_40386b38(&DAT_3fca565c,0xffffffff);
    if (DAT_3fcd4f84 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)DAT_3fcd4f84[1];
      if (puVar7 != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
        bVar6 = 0;
        puVar4 = puVar7;
        do {
          if (puVar2[1] == puVar4[1]) {
            puVar8 = puVar4;
          }
          else {
            bVar6 = bVar6 | *(byte *)(puVar4 + 3) ^ 1;
          }
          puVar4 = (undefined4 *)*puVar4;
        } while (puVar4 != (undefined4 *)0x0);
        if (puVar8 != (undefined4 *)0x0) {
          if (DAT_3fca4d38 != 0) {
            uVar3 = FUN_4038c340();
            ets_printf("E (%lu) %s: %s(%d): task is already subscribed\n",uVar3,"task_wdt",
                       "add_entry",0xc0);
          }
LAB_4201e84c:
          uVar3 = 0x102;
          goto LAB_4201e898;
        }
        goto LAB_4201e852;
      }
LAB_4201e8b2:
      puVar7 = DAT_3fcd4f84;
      *puVar2 = 0;
      puVar7[1] = puVar2;
      if (*(char *)((int)puVar7 + 0xd) != '\0') {
        FUN_4201efc8(*puVar7);
        *(undefined1 *)((int)DAT_3fcd4f84 + 0xd) = 0;
      }
LAB_4201e87a:
      FUN_4201ef80(*DAT_3fcd4f84);
      for (piVar5 = (int *)DAT_3fcd4f84[1]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        *(undefined1 *)(piVar5 + 3) = 0;
      }
LAB_4201e86a:
      FUN_40386c40(&DAT_3fca565c);
      *param_3 = puVar2;
      return 0;
    }
  }
  if (DAT_3fca4d38 != 0) {
    uVar3 = FUN_4038c340();
    ets_printf("E (%lu) %s: %s(%d): task watchdog was never initialized\n",uVar3,"task_wdt",
               "add_entry",0xbb);
  }
  uVar3 = 0x103;
LAB_4201e898:
  FUN_40386c40(&DAT_3fca565c);
  FUN_40391f58(puVar2);
  return uVar3;
}
