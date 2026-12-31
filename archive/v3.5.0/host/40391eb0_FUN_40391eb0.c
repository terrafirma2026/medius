/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391eb0 FUN_40391eb0 */

void FUN_40391eb0(void)

{
  int unaff_retaddr;
  char local_40 [4];
  char acStack_3c [4];
  char acStack_38 [4];
  undefined3 uStack_34;
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  memw();
  acStack_38 = (char  [4])s_assert_failed__3fcb0d68._8_4_;
  _uStack_34 = CONCAT13(0x30,s_assert_failed__3fcb0d68._12_3_);
  memw();
  uStack_24 = DAT_3fcb12a0;
  local_40 = (char  [4])s_assert_failed__3fcb0d68._0_4_;
  acStack_3c = (char  [4])s_assert_failed__3fcb0d68._4_4_;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_30 = 0x78;
  itoa((int)((CONCAT44(3,unaff_retaddr << 2) & 0x1ffffffff) >> 2) + -3,(int)&uStack_30 + 1,0x10);
  FUN_4038606c(local_40);
  return;
}
