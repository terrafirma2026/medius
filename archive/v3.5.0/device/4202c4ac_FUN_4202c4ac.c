/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c4ac FUN_4202c4ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202c4ac(int param_1,short param_2,short param_3,short param_4,short param_5,
                 undefined4 param_6,int param_7,int param_8,uint param_9)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  code *pcVar6;

  pcVar1 = (code *)(int)param_2;
  pcVar4 = pcVar1 + *(int *)(param_1 + 4);
  iVar5 = (uint)(pcVar4 < pcVar1) + (*(int *)(param_1 + 4) >> 0x1f) + ((int)pcVar1 >> 0x1f);
  pcVar1 = (code *)(int)param_3;
  pcVar3 = (code *)(int)param_4;
  pcVar2 = (code *)(int)param_5;
  if ((iVar5 < -1) || ((iVar5 == -1 && (pcVar4 < (code *)0xc0000000)))) {
    pcVar4 = (code *)0xc0000000;
  }
  else if ((0 < iVar5) || ((iVar5 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar4)))) {
    pcVar4 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar6 = pcVar1 + *(int *)(param_1 + 8);
  *(code **)(param_1 + 4) = pcVar4;
  iVar5 = (uint)(pcVar6 < pcVar1) + (*(int *)(param_1 + 8) >> 0x1f) + ((int)pcVar1 >> 0x1f);
  if ((iVar5 < -1) || ((iVar5 == -1 && (pcVar6 < (code *)0xc0000000)))) {
    pcVar6 = (code *)0xc0000000;
  }
  else if ((0 < iVar5) || ((iVar5 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar6)))) {
    pcVar6 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar1 = pcVar3 + *(int *)(param_1 + 0xc);
  *(code **)(param_1 + 8) = pcVar6;
  iVar5 = (uint)(pcVar1 < pcVar3) + (*(int *)(param_1 + 0xc) >> 0x1f) + ((int)pcVar3 >> 0x1f);
  if ((iVar5 < -1) || ((iVar5 == -1 && (pcVar1 < (code *)0xc0000000)))) {
    pcVar1 = (code *)0xc0000000;
  }
  else if ((0 < iVar5) || ((iVar5 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar1)))) {
    pcVar1 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar3 = pcVar2 + *(int *)(param_1 + 0x10);
  *(code **)(param_1 + 0xc) = pcVar1;
  iVar5 = (uint)(pcVar3 < pcVar2) + (*(int *)(param_1 + 0x10) >> 0x1f) + ((int)pcVar2 >> 0x1f);
  if ((iVar5 < -1) || ((iVar5 == -1 && (pcVar3 < (code *)0xc0000000)))) {
    pcVar3 = (code *)0xc0000000;
  }
  else if ((0 < iVar5) || ((iVar5 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar3)))) {
    pcVar3 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  *(code **)(param_1 + 0x10) = pcVar3;
  if ((param_9 != 0) && (param_2 != 0 || param_3 != 0)) {
    if (*(int *)(param_1 + 0x28) == 0 && *(int *)(param_1 + 0x2c) == 0) {
      *(int *)(param_1 + 0x30) = param_7;
      *(int *)(param_1 + 0x34) = param_8;
    }
    *(uint *)(param_1 + 0x28) = param_9 + param_7;
    *(uint *)(param_1 + 0x2c) = param_8 + (uint)(param_9 + param_7 < param_9);
  }
  return;
}
