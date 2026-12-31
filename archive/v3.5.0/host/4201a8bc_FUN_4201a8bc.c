/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a8bc FUN_4201a8bc */

int FUN_4201a8bc(void)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcd4efc == 0) {
    iVar1 = -1000;
  }
  else {
    FUN_40386b38(&DAT_3fca5164,0xffffffff);
    if (DAT_3fcd4e74 == 0) {
      DAT_3fcd4e74 = FUN_403864c0(1,&DAT_3fcd4e20);
    }
    FUN_40386c40(&DAT_3fca5164);
    FUN_40386754(DAT_3fcd4e74,0xffffffff);
    iVar1 = FUN_4201c484(DAT_3fcd4efc);
    FUN_40386b38(&DAT_3fca5164,0xffffffff);
    if (DAT_3fcd4e74 == 0) {
      DAT_3fcd4e74 = FUN_403864c0(1,&DAT_3fcd4e20);
    }
    FUN_40386c40(&DAT_3fca5164);
    FUN_40386324(DAT_3fcd4e74,0,0);
    if (iVar1 != 0) {
      uVar2 = FUN_4038c340();
      FUN_4038c3a8(1,&DAT_3c053050,"E (%lu) %s: set boot %d\n",uVar2,&DAT_3c053050,iVar1);
    }
  }
  return iVar1;
}
