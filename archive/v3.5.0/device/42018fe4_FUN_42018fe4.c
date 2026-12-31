/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018fe4 FUN_42018fe4 */

undefined4 FUN_42018fe4(int param_1)

{
  undefined4 uVar1;

  uVar1 = r_lld_con_frm_isr_hook(0xffffffff,param_1,4);
  uVar1 = r_lld_con_frm_isr_hook(uVar1,param_1 + 8,0x10);
  uVar1 = r_lld_con_frm_isr_hook(uVar1,param_1 + 0x18,8);
  return uVar1;
}
