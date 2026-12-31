/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fdd8 FUN_4201fdd8 */

int FUN_4201fdd8(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4201f678();
  if (iVar1 == 0) {
    uVar2 = FUN_4038c340();
    FUN_4038c3a8(1,&DAT_3c054f88,"E (%lu) %s: Calibrate RC_FAST_CLK failed\n",uVar2,&DAT_3c054f88);
  }
  else {
    DAT_3fcd4fc4 = FUN_4201f6d4();
  }
  return iVar1;
}
