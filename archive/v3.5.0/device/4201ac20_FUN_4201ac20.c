/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ac20 FUN_4201ac20 */

int FUN_4201ac20(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4201c564();
  if (iVar1 == 0) {
    uVar2 = FUN_403960b4();
    FUN_4039611c(1,&DAT_3c05561c,"E (%lu) %s: Calibrate RC_FAST_CLK failed\n",uVar2,&DAT_3c05561c);
  }
  else {
    DAT_3fcd7ce0 = FUN_4201c5c0();
  }
  return iVar1;
}
