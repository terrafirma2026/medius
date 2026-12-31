/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420131d8 FUN_420131d8 */

undefined4 FUN_420131d8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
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
    uVar2 = FUN_42025be4(param_1,&uStack_26,1);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
