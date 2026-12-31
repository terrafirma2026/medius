/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c394 FUN_4202c394 */

void FUN_4202c394(int *param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 uVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  *param_1 = param_2;
  uVar11 = 0;
  FUN_4202c058(param_1);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (*(byte *)(param_1 + 0x2e) == 0) {
    iVar5 = 0;
    iVar8 = 0;
    iVar9 = 0;
    iVar10 = 0;
  }
  else {
    uVar7 = (uint)*(byte *)(param_1 + 0x2e) * 0x10 - 0x10 >> 4;
    iVar9 = 0;
    piVar2 = param_1 + 0xe;
    iVar5 = 0;
    while( true ) {
      iVar5 = iVar5 + (short)*piVar2;
      iVar9 = iVar9 + *(short *)((int)piVar2 + 2);
      piVar2 = piVar2 + 4;
      if (uVar7 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
      uVar7 = uVar7 - 1;
    }
    iVar8 = iVar9 >> 0x1f;
    iVar10 = iVar5 >> 0x1f;
  }
  pcVar3 = (code *)param_1[1];
  pcVar6 = pcVar3 + iVar5;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  iVar5 = (uint)(pcVar6 < pcVar3) + ((int)pcVar3 >> 0x1f) + iVar10;
  if ((iVar5 < -1) || ((iVar5 == -1 && (pcVar6 < (code *)0xc0000000)))) {
    pcVar6 = (code *)0xc0000000;
  }
  else if ((0 < iVar5) || ((iVar5 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar6)))) {
    pcVar6 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar3 = (code *)param_1[2];
  param_1[1] = (int)pcVar6;
  pcVar6 = pcVar3 + iVar9;
  iVar5 = (uint)(pcVar6 < pcVar3) + ((int)pcVar3 >> 0x1f) + iVar8;
  if ((iVar5 < -1) || ((iVar5 == -1 && (pcVar6 < (code *)0xc0000000)))) {
    pcVar6 = (code *)0xc0000000;
  }
  else if ((0 < iVar5) || ((iVar5 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar6)))) {
    pcVar6 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  param_1[2] = (int)pcVar6;
  if (*(char *)(param_2 + 0xd8) == '\0') {
    uVar1 = 0xff;
    uVar4 = 0xff;
  }
  else if (*(char *)(param_2 + 0xd8) == '\x01') {
    uVar1 = 0;
    uVar4 = 0xff;
  }
  else {
    uVar1 = 0;
    uVar4 = 1;
  }
  *(undefined1 *)(param_1 + 0x32) = uVar1;
  *(undefined1 *)((int)param_1 + 0xc9) = uVar4;
  *(undefined2 *)(param_1 + 0x8f) = 0;
  memset((void *)((int)param_1 + 0x27e),0,0x20);
  return;
}
