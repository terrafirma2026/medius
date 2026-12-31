/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394b74 FUN_40394b74 */

undefined1  [16] FUN_40394b74(void)

{
  undefined1 auVar1 [16];
  undefined1 in_SAR;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_0000004c;
  undefined1 uStack00000070;

  FUN_40394a70(&uStack00000070);
  wsr(in_SAR,in_stack_0000004c);
  auVar1._4_4_ = in_stack_00000018;
  auVar1._0_4_ = in_stack_00000014;
  auVar1._8_4_ = in_stack_0000001c;
  auVar1._12_4_ = in_stack_00000020;
  return auVar1;
}
