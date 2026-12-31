/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403912d4 FUN_403912d4 */

void FUN_403912d4(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_3e [16];
  short asStack_2e [4];
  undefined1 uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (((int)((param_2 - DAT_3fcc23d4) - (uint)(param_1 < DAT_3fcc23d0)) < 1) &&
     ((param_2 - DAT_3fcc23d4 != (uint)(param_1 < DAT_3fcc23d0) || (param_1 - DAT_3fcc23d0 < 500))))
  goto LAB_403913f5;
  uVar8 = 0;
  memset(auStack_3e,0,0x1a);
  uStack_26 = DAT_3fcc276c;
  memw();
  iVar2 = DAT_3fcc23bc;
  do {
    iVar7 = DAT_3fcc23bc;
    if (DAT_3fcc23bc == iVar2) {
      DAT_3fcc23bc = iVar2 + 1;
    }
    iVar4 = iVar7 - iVar2;
    bVar1 = iVar7 != iVar2;
    iVar2 = iVar7;
  } while (bVar1);
  uVar8 = uVar8 & 0xffffcfff;
  iVar2 = FUN_4038fc70(param_1,param_2,iVar4,auStack_3e);
  if (iVar2 != 0) {
    if (DAT_3fcc2770 != 0) {
      uVar8 = uVar8 & 0xffffcfff;
      iVar2 = FUN_40386754(DAT_3fcc2770,0xffffffff);
      if (iVar2 == 1) {
        uVar8 = uVar8 & 0xffffcfff;
        iVar2 = FUN_4202d97c(&DAT_3fcc2188,0x36,iVar4,auStack_3e,0x1a);
        uVar8 = uVar8 & 0xffffcfff;
        FUN_40386324(DAT_3fcc2770,iVar4,iVar4,iVar4);
        if (iVar2 != 0) {
          DAT_3fcc23d0 = param_1;
          DAT_3fcc23d4 = param_2;
          goto LAB_403913ef;
        }
      }
    }
    uVar8 = uVar8 & 0xffffcfff;
    FUN_40386b38(&DAT_3fca5108,0xffffffff);
    piVar6 = &DAT_3fcc2658;
    iVar2 = 0;
    iVar7 = 3;
    while( true ) {
      pcVar3 = (code *)(int)asStack_2e[iVar2];
      pcVar5 = pcVar3 + *piVar6;
      iVar4 = (uint)(pcVar5 < pcVar3) + (*piVar6 >> 0x1f) + ((int)pcVar3 >> 0x1f);
      if ((iVar4 < -1) || ((iVar4 == -1 && (pcVar5 < (code *)0xc0000000)))) {
        pcVar5 = (code *)0xc0000000;
      }
      else if ((0 < iVar4) || ((iVar4 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar5)))) {
        pcVar5 = f_hci_le_set_ext_adv_param_cmd_handler;
      }
      *piVar6 = (int)pcVar5;
      iVar2 = iVar2 + 1;
      piVar6 = piVar6 + 1;
      if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
      iVar7 = iVar7 + -1;
    }
    FUN_40386c40(&DAT_3fca5108);
  }
LAB_403913ef:
  FUN_420353d0();
LAB_403913f5:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
