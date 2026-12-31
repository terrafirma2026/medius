/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381138 FUN_40381138 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40381138(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_600fe020 [541548544];
  undefined1 auStack_3fc88020 [1070104608];

  if (auStack_3fc88020 < (undefined1 *)0x78000) goto LAB_40381164;
  if (auStack_600fe020 < (undefined1 *)0x2000) goto LAB_40381164;
  do {
    do {
      FUN_40391eb0(0,0,0);
LAB_40381164:
      FUN_4201e1f4();
      uVar2 = rsr_prid();
      uVar2 = uVar2 >> 0xd & 1;
      memw();
    } while (DAT_3fca55ec != 0xffffffff);
    memw();
    DAT_3fca55ec = uVar2;
    iVar1 = FUN_4038864c();
    if (iVar1 != 1) goto LAB_40381198;
  } while (uVar2 != 0);
LAB_403811d1:
  FUN_40376a5c();
  FUN_403810dc();
  return;
LAB_40381198:
  while( true ) {
    FUN_40387b8c();
    uVar2 = rsr_prid();
    DAT_3fca55ec = uVar2 >> 0xd & 1;
    memw();
    memw();
    DAT_3fcd4f67 = '\0';
    iVar1 = FUN_42003da4(DAT_3fca55ec == 0,FUN_403810fc,DAT_3fca55ec == 0);
    if (iVar1 == 0) break;
    FUN_40387ee8();
  }
  do {
    memw();
  } while (DAT_3fcd4f67 == '\0');
  goto LAB_403811d1;
}
