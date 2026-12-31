/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008fd8 FUN_42008fd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42008fd8(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined *puVar11;
  uint in_t0;

  if (2 < param_1) {
    uVar1 = FUN_4038c340();
    pcVar10 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar7 = 0x5c3;
LAB_42009015:
    FUN_4038c3a8(1,&DAT_3c051d40,pcVar10,uVar1,&DAT_3c051d40,"uart_wait_tx_done",uVar7);
    return 0xffffffff;
  }
  piVar5 = (int *)(&DAT_3fcb1930 + param_1 * 4);
  if (*piVar5 == 0) {
    uVar1 = FUN_4038c340();
    pcVar10 = "E (%lu) %s: %s(%d): uart driver error\n";
    uVar7 = 0x5c4;
    goto LAB_42009015;
  }
  iVar2 = FUN_40387bbc();
  iVar3 = FUN_40386754(*(undefined4 *)(*piVar5 + 0x68),param_2);
  if (iVar3 == 0) {
    return 0x107;
  }
  puVar6 = &DAT_3fca4f64 + param_1 * 0x30;
  FUN_40386b38(puVar6,0xffffffff);
  puVar11 = (&PTR_DR_REG_UART_BASE_3fca4f60)[param_1 * 0xc];
  memw();
  uVar8 = (*(uint *)(puVar11 + 0xc) >> 0xe & 1 ^ 0xffffffff) & 1;
  uVar4 = (uint)(*(int *)(*piVar5 + 0xc) != 1);
  if (((*(uint *)(puVar11 + 0xc) & 0x4000) == 0) && (uVar4 == 0)) {
    memw();
    if ((*(uint *)(puVar11 + 4) & 0x4000) == 0) goto LAB_420090ad;
    uVar8 = in_t0;
    uVar4 = FUN_40391eb0(0,0,0,0);
  }
  if ((uVar8 != 0) && (uVar4 != 0)) {
    memw();
    *(undefined4 *)(puVar11 + 0x10) = 0x4000;
  }
LAB_420090ad:
  FUN_40386c40(puVar6);
  FUN_40386754(*(undefined4 *)(*(int *)(&DAT_3fcb1930 + param_1 * 4) + 0x70),0);
  FUN_40000600(2);
  memw();
  if (((*(uint *)((&PTR_DR_REG_UART_BASE_3fca4f60)[param_1 * 0xc] + 0x1c) >> 0x10 & 0x3ff) == 0) &&
     (memw(), (*(uint *)((&PTR_DR_REG_UART_BASE_3fca4f60)[param_1 * 0xc] + 0x6c) >> 4 & 0xf) == 0))
  {
    FUN_40386324(*(undefined4 *)(*(int *)(&DAT_3fcb1930 + param_1 * 4) + 0x68),0,0,0);
  }
  else {
    FUN_40386b38(puVar6,0xffffffff);
    memw();
    memw();
    *(uint *)((&PTR_DR_REG_UART_BASE_3fca4f60)[param_1 * 0xc] + 0xc) =
         *(uint *)((&PTR_DR_REG_UART_BASE_3fca4f60)[param_1 * 0xc] + 0xc) | 0x4000;
    FUN_40386c40(puVar6);
    iVar3 = FUN_40387bbc();
    iVar9 = 0;
    if ((uint)(iVar3 - iVar2) <= param_2) {
      iVar9 = (iVar2 + param_2) - iVar3;
    }
    iVar2 = FUN_40386754(*(undefined4 *)(*(int *)(&DAT_3fcb1930 + param_1 * 4) + 0x70),iVar9);
    FUN_40386324(*(undefined4 *)(*(int *)(&DAT_3fcb1930 + param_1 * 4) + 0x68),0,0);
    if (iVar2 == 0) {
      return 0x107;
    }
  }
  return 0;
}
