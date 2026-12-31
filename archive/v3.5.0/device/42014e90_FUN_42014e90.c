/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014e90 FUN_42014e90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42014e90(void)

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
  local_24 = DAT_3fcc21a4;
  FUN_4038ebd0(&DAT_3fcb26ec,0xffffffff);
  FUN_4201510c(*DAT_3fcd7c90);
  cVar1 = *(char *)(DAT_3fcd7c90 + 3);
  uStack_28 = 0;
  iVar4 = FUN_42014d88(0,0,&uStack_28);
  if (iVar4 == 0) {
    if (DAT_3fcb1150 == 0) goto LAB_42014f2d;
    uVar5 = FUN_403960b4();
    ets_printf("E (%lu) %s: %s\n",uVar5,"task_wdt",s___9_L_9_h_9_Tasks_currently_runn_3fcc1584 + 0xc
              );
    iVar4 = 0;
    if (DAT_3fcb1150 == 0) goto LAB_42014f2d;
    do {
      uVar5 = FUN_403960b4();
      FUN_40390fd4(iVar4);
      uVar6 = FUN_4038fb98();
      ets_printf("E (%lu) %s: CPU %d: %s\n",uVar5,"task_wdt",iVar4,uVar6);
      if (iVar4 == 1) break;
LAB_42014f2d:
      iVar4 = 1;
    } while (DAT_3fcb1150 != 0);
    FUN_4038ecd8(&DAT_3fcb26ec);
    FUN_4200a6e8();
    uVar3 = uStack_28;
    if (uStack_28 == 0) {
      FUN_40396858(0,0,0,0);
    }
    uVar7 = rsr_prid();
    uVar7 = uVar7 >> 0xd & 1;
    bVar2 = uVar7 == 0;
    if (cVar1 == '\0') {
      if ((uVar3 & 1 << (sbyte)uVar7) != 0) {
        if (DAT_3fcb1150 != 0) {
          uVar5 = FUN_403960b4();
          ets_printf("E (%lu) %s: Print CPU %d (current core) backtrace\n",uVar5,"task_wdt",uVar7);
        }
        FUN_40376584(100);
      }
      if ((uVar3 & 1 << bVar2) != 0) {
        if (DAT_3fcb1150 != 0) {
          uVar5 = FUN_403960b4();
          ets_printf("E (%lu) %s: Print CPU %d backtrace\n",uVar5,"task_wdt",bVar2);
        }
        FUN_4038716c(bVar2);
      }
    }
    else {
      if ((~uVar3 & 3) == 0) {
        if (DAT_3fcb1150 != 0) {
          uVar5 = FUN_403960b4();
          ets_printf("E (%lu) %s: Print CPU %d (current core) backtrace\n",uVar5,"task_wdt",uVar7);
        }
        FUN_40376584(100);
        FUN_4038717c(bVar2);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if ((uVar3 & 1 << bVar2) != 0) {
        FUN_4038717c(bVar2);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_42014a40(1);
    }
  }
  else {
    FUN_4038ecd8(&DAT_3fcb26ec);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
