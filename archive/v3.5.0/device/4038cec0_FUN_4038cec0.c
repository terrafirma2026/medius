/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cec0 FUN_4038cec0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038cec0(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint *in_t0;

  if (param_1 == 2) {
    piVar2 = (int *)FUN_42009334();
    if (*piVar2 == 0) {
      FUN_42009308(0,1);
    }
    in_t0 = &DAT_60008074;
    memw();
    uVar1 = DAT_60008074;
    memw();
    DAT_60008074 = uVar1 & 0x3fffffff | 0x80000000;
  }
  else {
    FUN_42009320(0);
    if (param_1 == 0) {
      in_t0 = &DAT_60008074;
      memw();
      uVar1 = DAT_60008074;
      memw();
      DAT_60008074 = uVar1 & 0x3fffffff;
    }
    else {
      if (param_1 == 1) {
        memw();
        uVar1 = DAT_60008074;
        memw();
        DAT_60008074 = uVar1 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
        memw();
        uVar1 = DAT_60008074;
        memw();
        DAT_60008074 = uVar1 | 0x100;
        goto LAB_4038cf67;
      }
      FUN_403967c0();
    }
  }
  memw();
  memw();
  *in_t0 = *in_t0 & 0xfffffeff;
LAB_4038cf67:
  FUN_40000600(300);
  return;
}
