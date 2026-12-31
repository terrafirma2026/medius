/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ed2c FUN_4201ed2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201ed2c(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  FUN_40386b38(&DAT_3fca565c,0xffffffff);
  FUN_4201efa8(*DAT_3fcd4f84);
  cVar1 = *(char *)(DAT_3fcd4f84 + 3);
  uStack_28 = 0;
  iVar4 = FUN_4201ec24(0,0,&uStack_28);
  if (iVar4 == 0) {
    if (DAT_3fca4d38 == 0) goto LAB_4201edc9;
    uVar5 = FUN_4038c340();
    ets_printf("E (%lu) %s: %s\n",uVar5,"task_wdt",s_8_Tasks_currently_running__3fcb099e + 2);
    iVar4 = 0;
    if (DAT_3fca4d38 == 0) goto LAB_4201edc9;
    do {
      uVar5 = FUN_4038c340();
      FUN_40389298(iVar4);
      uVar6 = FUN_40387bec();
      ets_printf("E (%lu) %s: CPU %d: %s\n",uVar5,"task_wdt",iVar4,uVar6);
      if (iVar4 == 1) break;
LAB_4201edc9:
      iVar4 = 1;
    } while (DAT_3fca4d38 != 0);
    FUN_40386c40(&DAT_3fca565c);
    FUN_42009960();
    uVar3 = uStack_28;
    if (uStack_28 == 0) {
      FUN_40391eb0(0,0,0,0);
    }
    uVar7 = rsr_prid();
    uVar7 = uVar7 >> 0xd & 1;
    bVar2 = uVar7 == 0;
    if (cVar1 == '\0') {
      if ((uVar3 & 1 << (sbyte)uVar7) != 0) {
        if (DAT_3fca4d38 != 0) {
          uVar5 = FUN_4038c340();
          ets_printf("E (%lu) %s: Print CPU %d (current core) backtrace\n",uVar5,"task_wdt",uVar7);
        }
        FUN_40376194(100);
      }
      if ((uVar3 & 1 << bVar2) != 0) {
        if (DAT_3fca4d38 != 0) {
          uVar5 = FUN_4038c340();
          ets_printf("E (%lu) %s: Print CPU %d backtrace\n",uVar5,"task_wdt",bVar2);
        }
        FUN_4038218c(bVar2);
      }
    }
    else {
      if ((~uVar3 & 3) == 0) {
        if (DAT_3fca4d38 != 0) {
          uVar5 = FUN_4038c340();
          ets_printf("E (%lu) %s: Print CPU %d (current core) backtrace\n",uVar5,"task_wdt",uVar7);
        }
        FUN_40376194(100);
        FUN_4038219c(bVar2);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if ((uVar3 & 1 << bVar2) != 0) {
        FUN_4038219c(bVar2);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_4201e8d0(1);
    }
  }
  else {
    FUN_40386c40(&DAT_3fca565c);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
