/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376388 FUN_40376388 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40376388(int param_1,void *param_2,char param_3)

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
  iStack_24 = DAT_3fcc21a4;
  uVar2 = 0x102;
  if (param_1 < 1) goto LAB_4037656e;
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
    FUN_42025640();
    uVar5 = uStack_30;
    uVar4 = local_34;
    if ((int)local_34 < 0) {
      uVar4 = local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    FUN_42025640(" 0x");
    FUN_42025648(uVar4 - 3);
    FUN_42025640(&DAT_3c050d34);
    FUN_42025648(uVar5);
  }
  uVar5 = uStack_30;
  if (uStack_30 + 0xc0377ff0 < 0x77fe1) {
    if (((uStack_30 & 0xf) == 0) || (iVar3 = FUN_4038ca84(uStack_30), iVar3 != 0))
    goto LAB_40376440;
LAB_40376451:
    bVar1 = 1;
  }
  else {
    iVar3 = FUN_4038ca84(uStack_30);
    if ((iVar3 == 0) && (0x1fff < uVar5 + 0x9ff02000)) goto LAB_40376451;
LAB_40376440:
    uVar5 = local_34;
    if ((int)local_34 < 0) {
      uVar5 = local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    iVar3 = FUN_4038c9dc(uVar5 - 3);
    bVar1 = 0;
    if (iVar3 == 0) {
      if (iStack_28 == 0) goto LAB_40376451;
      bVar1 = 1;
      if (*(int *)(iStack_28 + 0x50) == 0x14) {
        bVar1 = 0;
      }
    }
  }
  do {
    if (iStack_2c == 0) {
      if (bVar1 == 0) goto LAB_40376545;
      goto LAB_4037650a;
    }
    if (bVar1 != 0) goto LAB_4037650a;
    bVar1 = FUN_40376318(&local_34);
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
      FUN_42025640(" 0x");
      FUN_42025648(uVar4 - 3);
      FUN_42025640(&DAT_3c050d34);
      FUN_42025648(uVar5);
    }
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  if (bVar1 == 0) {
    if (iStack_2c == 0) {
LAB_40376545:
      if (param_3 == '\0') goto LAB_40376559;
    }
    else {
      if (param_3 == '\0') {
        ets_printf(" |<-CONTINUES");
LAB_40376559:
        uVar2 = 0;
        goto LAB_4037655b;
      }
      FUN_42025640();
    }
    uVar2 = 0;
  }
  else {
LAB_4037650a:
    if (param_3 == '\0') {
      ets_printf(" |<-CORRUPTED");
      uVar2 = 0xffffffff;
LAB_4037655b:
      ets_printf(&DAT_3c050d6c);
      goto LAB_4037656e;
    }
    FUN_42025640();
    uVar2 = 0xffffffff;
  }
  FUN_42025640(&DAT_3c050d6c);
LAB_4037656e:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
