/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a67c FUN_4201a67c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4201a67c(void)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcd4ef8 == '\0') {
    iVar1 = -1000;
  }
  else {
    DAT_3fcd4ef8 = '\0';
    iVar1 = FUN_4201c3d8(DAT_3fcd4f04);
    if (iVar1 == 0) {
      DAT_3fcd4efc = DAT_3fcd4f00;
    }
    else {
      uVar2 = FUN_4038c340();
      FUN_4038c3a8(1,&DAT_3c053050,"E (%lu) %s: end %d\n",uVar2,&DAT_3c053050,iVar1);
      DAT_3fcd4efc = 0;
    }
  }
  return iVar1;
}
