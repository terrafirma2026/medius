/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391408 FUN_40391408 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40391408(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;

  uVar7 = 0;
  FUN_40386b38(&DAT_3fca5108,0xffffffff);
  piVar3 = &DAT_3fcc2658;
  iVar4 = 0;
  iVar6 = 3;
  while( true ) {
    pcVar1 = (code *)(int)*(short *)((iVar4 + 8) * 2 + param_1);
    pcVar5 = pcVar1 + *piVar3;
    iVar2 = (uint)(pcVar5 < pcVar1) + (*piVar3 >> 0x1f) + ((int)pcVar1 >> 0x1f);
    if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar5 < (code *)0xc0000000)))) {
      pcVar5 = (code *)0xc0000000;
    }
    else if ((0 < iVar2) || ((iVar2 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar5)))) {
      pcVar5 = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    *piVar3 = (int)pcVar5;
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
    if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
    iVar6 = iVar6 + -1;
  }
  FUN_40386c40(&DAT_3fca5108);
  return;
}
