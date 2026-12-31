/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393594 FUN_40393594 */

void FUN_40393594(int param_1,short param_2,short param_3,short param_4,short param_5)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;

  pcVar1 = (code *)(int)param_2;
  pcVar5 = pcVar1 + *(int *)(param_1 + 0x14);
  iVar2 = (uint)(pcVar5 < pcVar1) + (*(int *)(param_1 + 0x14) >> 0x1f) + ((int)pcVar1 >> 0x1f);
  pcVar1 = (code *)(int)param_3;
  pcVar4 = (code *)(int)param_4;
  pcVar3 = (code *)(int)param_5;
  if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar5 < (code *)0xc0000000)))) {
    pcVar5 = (code *)0xc0000000;
  }
  else if ((0 < iVar2) || ((iVar2 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar5)))) {
    pcVar5 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar6 = pcVar1 + *(int *)(param_1 + 0x18);
  *(code **)(param_1 + 0x14) = pcVar5;
  iVar2 = (uint)(pcVar6 < pcVar1) + (*(int *)(param_1 + 0x18) >> 0x1f) + ((int)pcVar1 >> 0x1f);
  if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar6 < (code *)0xc0000000)))) {
    pcVar6 = (code *)0xc0000000;
  }
  else if ((0 < iVar2) || ((iVar2 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar6)))) {
    pcVar6 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar1 = pcVar4 + *(int *)(param_1 + 0x1c);
  *(code **)(param_1 + 0x18) = pcVar6;
  iVar2 = (uint)(pcVar1 < pcVar4) + (*(int *)(param_1 + 0x1c) >> 0x1f) + ((int)pcVar4 >> 0x1f);
  if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar1 < (code *)0xc0000000)))) {
    pcVar1 = (code *)0xc0000000;
  }
  else if ((0 < iVar2) || ((iVar2 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar1)))) {
    pcVar1 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar4 = pcVar3 + *(int *)(param_1 + 0x20);
  *(code **)(param_1 + 0x1c) = pcVar1;
  iVar2 = (uint)(pcVar4 < pcVar3) + (*(int *)(param_1 + 0x20) >> 0x1f) + ((int)pcVar3 >> 0x1f);
  if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar4 < (code *)0xc0000000)))) {
    pcVar4 = (code *)0xc0000000;
  }
  else if ((0 < iVar2) || ((iVar2 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar4)))) {
    pcVar4 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  *(code **)(param_1 + 0x20) = pcVar4;
  return;
}
