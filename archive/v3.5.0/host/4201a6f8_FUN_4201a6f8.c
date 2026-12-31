/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a6f8 FUN_4201a6f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4201a6f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  DAT_3fcd4f00 = FUN_4201c594(0);
  if (DAT_3fcd4f00 == 0) {
    iVar1 = -1000;
  }
  else {
    iVar1 = FUN_4201c948(DAT_3fcd4f00,param_2,&DAT_3fcd4f04);
    if (iVar1 == 0x1506) {
      iVar1 = -0x3e9;
    }
    else if ((iVar1 == 0x105 || iVar1 == 0x1501) ||
            (uVar3 = -((1 < iVar1 - 0x101U) - 1) & 0xff, uVar3 != 0)) {
      uVar2 = FUN_4038c340();
      FUN_4038c3a8(1,&DAT_3c053050,"E (%lu) %s: begin refused %d\n",uVar2,&DAT_3c053050,iVar1);
      iVar1 = -0x3ea;
    }
    else {
      DAT_3fcd4efc = uVar3;
      if (iVar1 == 0) {
        DAT_3fcd4ef8 = 1;
      }
      else {
        uVar2 = FUN_4038c340();
        FUN_4038c3a8(1,&DAT_3c053050,"E (%lu) %s: begin %d\n",uVar2,&DAT_3c053050,iVar1);
        FUN_4201c39c(DAT_3fcd4f04);
      }
    }
  }
  return iVar1;
}
