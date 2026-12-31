/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019010 FUN_42019010 */

undefined4 FUN_42019010(int param_1)

{
  undefined4 uVar1;

  uVar1 = r_lld_con_frm_isr_hook(0xffffffff,param_1,1);
  uVar1 = r_lld_con_frm_isr_hook(uVar1,param_1 + 8,0x10);
  uVar1 = r_lld_con_frm_isr_hook(uVar1,param_1 + 3,1);
  return uVar1;
}
