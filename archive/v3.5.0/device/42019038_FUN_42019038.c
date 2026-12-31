/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019038 FUN_42019038 */

undefined4 FUN_42019038(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = *param_3;
  }
  uVar1 = r_lld_con_frm_isr_hook(uVar1,param_1,param_2);
  return uVar1;
}
