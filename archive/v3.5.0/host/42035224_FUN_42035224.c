/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035224 FUN_42035224 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42035224(void)

{
  int iVar1;
  int local_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  local_34 = 0;
  do {
    do {
      FUN_403879c0(100);
      uStack_30 = FUN_40377140();
      memcpy(auStack_2c,&local_34,4);
      memcpy(auStack_28,&uStack_30,4);
      FUN_4202d960(1,0,auStack_2c,8);
      local_34 = local_34 + 1;
      FUN_4203720c();
      iVar1 = FUN_4203317c();
    } while (iVar1 == 0);
    FUN_42037378(1);
  } while( true );
}
