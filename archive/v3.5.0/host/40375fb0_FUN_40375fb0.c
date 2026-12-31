/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375fb0 FUN_40375fb0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40375fb0(int param_1,void *param_2,char param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar2 = 0x102;
  if (param_1 < 1) goto LAB_4037617c;
  memcpy(&local_34,param_2,0x10);
  if (param_3 == '\0') {
    ets_printf("\r\n\r\nBacktrace:");
    uVar5 = local_34;
    if ((int)local_34 < 0) {
      uVar5 = local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    ets_printf(" 0x%08lX:0x%08lX",uVar5 - 3,uStack_30);
  }
  else {
    FUN_42002ed0();
    uVar5 = uStack_30;
    uVar4 = local_34;
    if ((int)local_34 < 0) {
      uVar4 = local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    FUN_42002ed0(" 0x");
    FUN_42002f34(uVar4 - 3);
    FUN_42002ed0(&DAT_3c050d90);
    FUN_42002f34(uVar5);
  }
  if (uStack_30 + 0xc0377ff0 < 0x77fe1) {
    if ((uStack_30 & 0xf) == 0) goto LAB_40376079;
LAB_40376068:
    bVar1 = 1;
  }
  else {
    if (0x1fff < uStack_30 + 0x9ff02000) goto LAB_40376068;
LAB_40376079:
    uVar5 = local_34;
    if ((int)local_34 < 0) {
      uVar5 = local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    iVar3 = FUN_403847f4(uVar5 - 3);
    bVar1 = 0;
    if (iVar3 == 0) {
      if (iStack_28 == 0) goto LAB_40376068;
      bVar1 = 1;
      if (*(int *)(iStack_28 + 0x50) == 0x14) {
        bVar1 = 0;
      }
    }
  }
  do {
    if (iStack_2c == 0) {
      if (bVar1 == 0) goto LAB_40376151;
      goto LAB_40376116;
    }
    if (bVar1 != 0) goto LAB_40376116;
    bVar1 = FUN_40375f58(&local_34);
    uVar5 = uStack_30;
    bVar1 = bVar1 ^ 1;
    uVar4 = local_34;
    if ((int)local_34 < 0) {
      uVar4 = local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    if (param_3 == '\0') {
      ets_printf(" 0x%08lX:0x%08lX");
    }
    else {
      FUN_42002ed0(" 0x");
      FUN_42002f34(uVar4 - 3);
      FUN_42002ed0(&DAT_3c050d90);
      FUN_42002f34(uVar5);
    }
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  if (bVar1 == 0) {
    if (iStack_2c == 0) {
LAB_40376151:
      if (param_3 == '\0') goto LAB_40376165;
    }
    else {
      if (param_3 == '\0') {
        ets_printf(" |<-CONTINUES");
LAB_40376165:
        uVar2 = 0;
        goto LAB_40376167;
      }
      FUN_42002ed0();
    }
    uVar2 = 0;
  }
  else {
LAB_40376116:
    if (param_3 == '\0') {
      ets_printf(" |<-CORRUPTED");
      uVar2 = 0xffffffff;
LAB_40376167:
      ets_printf(&DAT_3c050dc8);
      goto LAB_4037617c;
    }
    FUN_42002ed0();
    uVar2 = 0xffffffff;
  }
  FUN_42002ed0(&DAT_3c050dc8);
LAB_4037617c:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
