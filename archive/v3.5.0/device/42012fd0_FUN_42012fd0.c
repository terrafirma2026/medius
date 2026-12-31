/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012fd0 FUN_42012fd0 */

bool FUN_42012fd0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  bVar1 = false;
  if ((*param_1 != -1) && (1 < param_1[6] - 3U)) {
    iVar2 = param_1[7];
    iVar3 = r_lld_con_frm_isr_hook(0xffffffff,param_1,4);
    bVar1 = iVar2 == iVar3;
  }
  return bVar1;
}
