/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c76c FUN_4202c76c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202c76c(undefined4 *param_1)

{
  undefined4 *puVar1;
  short *psVar2;
  code *pcVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if (*(byte *)(param_1 + 0x2e) == 0) {
    iVar4 = 0;
    iVar8 = 0;
    iVar9 = 0;
    iVar10 = 0;
  }
  else {
    uVar6 = (uint)*(byte *)(param_1 + 0x2e) * 0x10 - 0x10 >> 4;
    iVar8 = 0;
    psVar2 = (short *)(param_1 + 0xe);
    iVar4 = 0;
    while( true ) {
      iVar4 = iVar4 + *psVar2;
      iVar8 = iVar8 + psVar2[1];
      psVar2 = psVar2 + 8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    }
    iVar10 = iVar8 >> 0x1f;
    iVar9 = iVar4 >> 0x1f;
  }
  pcVar3 = (code *)param_1[1];
  pcVar5 = pcVar3 + iVar4;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  iVar4 = (uint)(pcVar5 < pcVar3) + ((int)pcVar3 >> 0x1f) + iVar9;
  if ((iVar4 < -1) || ((iVar4 == -1 && (pcVar5 < (code *)0xc0000000)))) {
    pcVar5 = (code *)0xc0000000;
  }
  else if ((0 < iVar4) || ((iVar4 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar5)))) {
    pcVar5 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar3 = (code *)param_1[2];
  param_1[1] = pcVar5;
  pcVar5 = pcVar3 + iVar8;
  iVar4 = (uint)(pcVar5 < pcVar3) + ((int)pcVar3 >> 0x1f) + iVar10;
  if ((iVar4 < -1) || ((iVar4 == -1 && (pcVar5 < (code *)0xc0000000)))) {
    pcVar5 = (code *)0xc0000000;
  }
  else if ((0 < iVar4) || ((iVar4 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar5)))) {
    pcVar5 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  param_1[2] = pcVar5;
  iVar4 = 3;
  puVar1 = param_1;
  while( true ) {
    puVar7 = puVar1 + 1;
    pcVar3 = (code *)*puVar7;
    pcVar5 = pcVar3 + puVar1[5];
    iVar8 = (uint)(pcVar5 < pcVar3) + ((int)puVar1[5] >> 0x1f) + ((int)pcVar3 >> 0x1f);
    if ((iVar8 < -1) || ((iVar8 == -1 && (pcVar5 < (code *)0xc0000000)))) {
      pcVar5 = (code *)0xc0000000;
    }
    else if ((0 < iVar8) || ((iVar8 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar5)))) {
      pcVar5 = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    *puVar7 = 0;
    puVar1[5] = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    puVar1 = puVar7;
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}
