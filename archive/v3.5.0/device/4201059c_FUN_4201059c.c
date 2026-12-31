/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201059c FUN_4201059c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4201059c(void)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcd7b8c == '\0') {
    iVar1 = -1000;
  }
  else {
    DAT_3fcd7b8c = '\0';
    iVar1 = FUN_4201236c(DAT_3fcd7b98);
    if (iVar1 == 0) {
      DAT_3fcd7b90 = DAT_3fcd7b94;
    }
    else {
      uVar2 = FUN_403960b4();
      FUN_4039611c(1,&DAT_3c0534f4,"E (%lu) %s: end %d\n",uVar2,&DAT_3c0534f4,iVar1);
      DAT_3fcd7b90 = 0;
    }
  }
  return iVar1;
}
