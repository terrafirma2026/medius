/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391e18 FUN_40391e18 */

void FUN_40391e18(void)

{
  int unaff_retaddr;
  char **ppcVar1;
  undefined1 *puVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  char acStack_c0 [4];
  char acStack_bc [4];
  char acStack_b8 [4];
  undefined3 uStack_b4;
  undefined1 uStack_b1;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char *local_74 [4];
  undefined1 local_61;
  undefined1 uStack_60;
  undefined1 local_5f [9];
  char local_56 [50];
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  iVar5 = 8;
  puVar2 = local_5f;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  local_61 = 0;
  uStack_60 = 0;
  pcVar3 = local_56;
  iVar5 = 0x18;
  while( true ) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3 = pcVar3 + 2;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  itoa((int)((CONCAT44(3,unaff_retaddr << 2) & 0x1ffffffff) >> 2) + -3,local_5f,0x10);
  uVar4 = rsr_prid();
  itoa(uVar4 >> 0xd & 1,&local_61,10);
  ppcVar1 = local_74;
  local_74[0] = s_abort___was_called_at_PC_0x_3fcb0a70;
  local_74[1] = local_5f;
  local_74[3] = &local_61;
  local_74[2] = s_on_core_3fcb0a8c;
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    strcat(local_56,*ppcVar1);
    ppcVar1 = ppcVar1 + 1;
  } while (iVar5 != 4);
  FUN_4038606c(local_56);
  memw();
  acStack_b8[0] = s_assert_failed__3fcb0d68[8];
  acStack_b8[1] = s_assert_failed__3fcb0d68[9];
  acStack_b8[2] = s_assert_failed__3fcb0d68[10];
  acStack_b8[3] = s_assert_failed__3fcb0d68[0xb];
  _uStack_b4 = CONCAT13(0x30,s_assert_failed__3fcb0d68._12_3_);
  memw();
  uStack_a4 = DAT_3fcb12a0;
  acStack_c0[0] = s_assert_failed__3fcb0d68[0];
  acStack_c0[1] = s_assert_failed__3fcb0d68[1];
  acStack_c0[2] = s_assert_failed__3fcb0d68[2];
  acStack_c0[3] = s_assert_failed__3fcb0d68[3];
  acStack_bc[0] = s_assert_failed__3fcb0d68[4];
  acStack_bc[1] = s_assert_failed__3fcb0d68[5];
  acStack_bc[2] = s_assert_failed__3fcb0d68[6];
  acStack_bc[3] = s_assert_failed__3fcb0d68[7];
  uStack_ac = 0;
  uStack_a8 = 0;
  uStack_b0 = 0x78;
  itoa((int)((CONCAT44(3,unaff_retaddr << 2) & 0x1ffffffff) >> 2) + -3,(int)&uStack_b0 + 1,0x10);
  FUN_4038606c(acStack_c0);
  return;
}
