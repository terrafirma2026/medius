/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ab10 FUN_4201ab10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201ab10(void)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcd4e7c != 0) {
    FUN_40382418();
  }
  FUN_40386b38(&DAT_3fca516c,0xffffffff);
  if (DAT_3fcd4e78 == '\0') {
    DAT_3fcd4e78 = '\x01';
    FUN_40386c40(&DAT_3fca516c);
    if (DAT_3fcd4e7c != 0) {
      FUN_4201f9e4();
      DAT_3fcd4e7c = 0;
    }
    FUN_40386b38(&DAT_3fca5164,0xffffffff);
    if (DAT_3fcd4e74 == 0) {
      DAT_3fcd4e74 = FUN_403864c0(1,&DAT_3fcd4e20);
    }
    FUN_40386c40(&DAT_3fca5164);
    FUN_40386754(DAT_3fcd4e74,0xffffffff);
    iVar1 = FUN_4201c834();
    FUN_40386b38(&DAT_3fca5164,0xffffffff);
    if (DAT_3fcd4e74 == 0) {
      DAT_3fcd4e74 = FUN_403864c0(1,&DAT_3fcd4e20);
    }
    FUN_40386c40(&DAT_3fca5164);
    FUN_40386324(DAT_3fcd4e74,0,0);
    if (iVar1 == 0) {
      uVar2 = FUN_4038c340();
      FUN_4038c3a8(3,&DAT_3c053050,"I (%lu) %s: image confirmed\n",uVar2,&DAT_3c053050);
    }
    else {
      uVar2 = FUN_4038c340();
      FUN_4038c3a8(1,&DAT_3c053050,"E (%lu) %s: confirm failed %d; the next boot reverts\n",uVar2,
                   &DAT_3c053050,iVar1);
    }
  }
  else {
    FUN_40386c40(&DAT_3fca516c);
  }
  return;
}
