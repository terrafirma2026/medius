/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420363dc FUN_420363dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420363dc(void *param_1,ushort param_2)

{
  int iVar1;
  char acStack_36 [2];
  int iStack_34;
  int iStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (1 < param_2) {
    memcpy(acStack_36,param_1,2);
    iStack_34 = 0;
    iStack_30 = 0;
    pcStack_2c = (code *)0x0;
    pcStack_28 = (code *)0x0;
    FUN_42040f80(&iStack_34,&iStack_30,&pcStack_2c,&pcStack_28);
    FUN_40386b38(&DAT_3fca5108,0xffffffff);
    if (acStack_36[0] != '\0') {
      pcStack_2c = pcStack_2c + iStack_34;
      pcStack_28 = pcStack_28 + iStack_30;
    }
    iVar1 = (int)DAT_3fcc2658 >> 0x1f;
    DAT_3fcc2658 = DAT_3fcc2658 + (int)pcStack_2c;
    iVar1 = (uint)(DAT_3fcc2658 < pcStack_2c) + iVar1 + ((int)pcStack_2c >> 0x1f);
    if ((iVar1 < -1) || ((iVar1 == -1 && (DAT_3fcc2658 < (code *)0xc0000000)))) {
      DAT_3fcc2658 = (code *)0xc0000000;
    }
    else if ((0 < iVar1) ||
            ((iVar1 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < DAT_3fcc2658)))) {
      DAT_3fcc2658 = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    iVar1 = (int)DAT_3fcc265c >> 0x1f;
    DAT_3fcc265c = DAT_3fcc265c + (int)pcStack_28;
    iVar1 = (uint)(DAT_3fcc265c < pcStack_28) + iVar1 + ((int)pcStack_28 >> 0x1f);
    if ((iVar1 < -1) || ((iVar1 == -1 && (DAT_3fcc265c < (code *)0xc0000000)))) {
      DAT_3fcc265c = (code *)0xc0000000;
    }
    else if ((0 < iVar1) ||
            ((iVar1 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < DAT_3fcc265c)))) {
      DAT_3fcc265c = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    FUN_40386c40(&DAT_3fca5108);
    FUN_4039147c(1);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
