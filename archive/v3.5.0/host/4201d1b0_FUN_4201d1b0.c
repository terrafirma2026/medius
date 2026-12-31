/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d1b0 FUN_4201d1b0 */

undefined4 FUN_4201d1b0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (param_1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uStack_26 = false;
    if ((*param_1 != -1) && (1 < param_1[6] - 3U)) {
      iVar3 = param_1[7];
      iVar1 = r_lld_con_frm_isr_hook(0xffffffff,param_1,4);
      uStack_26 = iVar3 == iVar1;
    }
    uStack_25 = false;
    if ((param_1[8] != -1) && (1 < param_1[0xe] - 3U)) {
      iVar3 = param_1[0xf];
      iVar1 = r_lld_con_frm_isr_hook(0xffffffff,param_1 + 8,4);
      uStack_25 = iVar3 == iVar1;
    }
    uVar2 = FUN_4202a8cc(param_1,&uStack_26,1);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
