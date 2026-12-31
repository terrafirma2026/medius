/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a860 FUN_4201a860 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201a860(void)

{
  undefined4 uVar1;

  FUN_40386b38(&DAT_3fca516c,0xffffffff);
  if (DAT_3fcd4e78 == '\0') {
    DAT_3fcd4e78 = '\x01';
    FUN_40386c40(&DAT_3fca516c);
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,&DAT_3c053050,"E (%lu) %s: self-check timed out, rolling back\n",uVar1,
                 &DAT_3c053050);
    FUN_4203b08c("self-check timed out, rolling back");
    FUN_4201c840();
  }
  else {
    FUN_40386c40(&DAT_3fca516c);
  }
  return;
}
