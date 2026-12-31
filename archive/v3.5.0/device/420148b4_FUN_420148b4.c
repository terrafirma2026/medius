/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420148b4 FUN_420148b4 */

undefined4 FUN_420148b4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  puVar2 = (undefined4 *)FUN_420094f0(1,0x10);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x101;
  }
  if (param_1 == 0) {
    puVar2[2] = param_2;
    FUN_4038ebd0(&DAT_3fcb26ec,0xffffffff);
    if (DAT_3fcd7c90 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)DAT_3fcd7c90[1];
      if (puVar7 == (undefined4 *)0x0) goto LAB_42014a22;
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
        if (DAT_3fcb1150 != 0) {
          uVar3 = FUN_403960b4();
          ets_printf("E (%lu) %s: %s(%d): user is already subscribed\n",uVar3,"task_wdt","add_entry"
                     ,0xc3);
        }
        goto LAB_420149c0;
      }
LAB_420149c6:
      puVar4 = DAT_3fcd7c90;
      *puVar2 = puVar7;
      puVar4[1] = puVar2;
      if (*(char *)((int)puVar4 + 0xd) != '\0') {
        FUN_4201512c(*puVar4);
        *(undefined1 *)((int)DAT_3fcd7c90 + 0xd) = 0;
      }
      if (bVar6 == 1) goto LAB_420149de;
      goto LAB_420149ee;
    }
  }
  else {
    puVar2[1] = param_2;
    FUN_4038ebd0(&DAT_3fcb26ec,0xffffffff);
    if (DAT_3fcd7c90 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)DAT_3fcd7c90[1];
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
          if (DAT_3fcb1150 != 0) {
            uVar3 = FUN_403960b4();
            ets_printf("E (%lu) %s: %s(%d): task is already subscribed\n",uVar3,"task_wdt",
                       "add_entry",0xc0);
          }
LAB_420149c0:
          uVar3 = 0x102;
          goto LAB_42014a0c;
        }
        goto LAB_420149c6;
      }
LAB_42014a22:
      puVar7 = DAT_3fcd7c90;
      *puVar2 = 0;
      puVar7[1] = puVar2;
      if (*(char *)((int)puVar7 + 0xd) != '\0') {
        FUN_4201512c(*puVar7);
        *(undefined1 *)((int)DAT_3fcd7c90 + 0xd) = 0;
      }
LAB_420149ee:
      FUN_420150e4(*DAT_3fcd7c90);
      for (piVar5 = (int *)DAT_3fcd7c90[1]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        *(undefined1 *)(piVar5 + 3) = 0;
      }
LAB_420149de:
      FUN_4038ecd8(&DAT_3fcb26ec);
      *param_3 = puVar2;
      return 0;
    }
  }
  if (DAT_3fcb1150 != 0) {
    uVar3 = FUN_403960b4();
    ets_printf("E (%lu) %s: %s(%d): task watchdog was never initialized\n",uVar3,"task_wdt",
               "add_entry",0xbb);
  }
  uVar3 = 0x103;
LAB_42014a0c:
  FUN_4038ecd8(&DAT_3fcb26ec);
  FUN_4200951c(puVar2);
  return uVar3;
}
