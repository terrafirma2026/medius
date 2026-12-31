/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391740 FUN_40391740 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40391740(short param_1,short param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  int *piVar5;

  FUN_40386b38(&DAT_3fca5108,0xffffffff);
  pcVar1 = (code *)(int)param_1;
  pcVar3 = (code *)(int)param_2;
  iVar2 = FUN_40392318(param_3,pcVar1,pcVar3);
  if (iVar2 == 0) goto LAB_403917e2;
  if (DAT_3fcc275e == 0) {
LAB_4039176e:
    piVar5 = &DAT_3fcc2658;
  }
  else {
    iVar2 = FUN_403927a0();
    piVar5 = &DAT_3fcc2668;
    if (iVar2 != 0) goto LAB_4039176e;
  }
  pcVar4 = pcVar1 + *piVar5;
  iVar2 = (uint)(pcVar4 < pcVar1) + (*piVar5 >> 0x1f) + ((int)pcVar1 >> 0x1f);
  if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar4 < (code *)0xc0000000)))) {
    pcVar4 = (code *)0xc0000000;
  }
  else if ((0 < iVar2) || ((iVar2 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar4)))) {
    pcVar4 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar1 = pcVar3 + piVar5[1];
  *piVar5 = (int)pcVar4;
  iVar2 = (uint)(pcVar1 < pcVar3) + (piVar5[1] >> 0x1f) + ((int)pcVar3 >> 0x1f);
  if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar1 < (code *)0xc0000000)))) {
    pcVar1 = (code *)0xc0000000;
  }
  else if ((0 < iVar2) || ((iVar2 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar1)))) {
    pcVar1 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  piVar5[1] = (int)pcVar1;
LAB_403917e2:
  FUN_40386c40(&DAT_3fca5108);
  return;
}
