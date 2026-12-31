/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e6d8 FUN_4201e6d8 */

void FUN_4201e6d8(void)

{
  int iVar1;
  uint uVar2;

  FUN_40386b38(&DAT_3fca5654,0xffffffff);
  uVar2 = rsr_prid();
  memw();
  (&DAT_3fcd4f7c)[uVar2 >> 0xd & 1] = 0;
  FUN_40386c40(&DAT_3fca5654);
  uVar2 = rsr_prid();
  if ((uVar2 >> 0xd & 1) == 0) {
    iVar1 = FUN_42004f34(0x4f,0x400,FUN_403820d0,&DAT_3fcd4f7c);
  }
  else {
    iVar1 = FUN_42004f34(0x50,0x400,FUN_403820d0,&DAT_3fcd4f80,0);
  }
  if (iVar1 != 0) {
    FUN_40391e18();
  }
  return;
}
