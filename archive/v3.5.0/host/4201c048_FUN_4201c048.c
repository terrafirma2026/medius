/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c048 FUN_4201c048 */

void FUN_4201c048(int param_1)

{
  int *piVar1;

  piVar1 = (int *)FUN_40391f1c(1,0x2c);
  if (piVar1 != (int *)0x0) {
    piVar1[9] = (int)DAT_3fcd4f24;
    if (DAT_3fcd4f24 != (int *)0x0) {
      DAT_3fcd4f24[10] = (int)(piVar1 + 9);
    }
    DAT_3fcd4f24 = piVar1;
    piVar1[10] = (int)&DAT_3fcd4f24;
    DAT_3fcd4f20 = DAT_3fcd4f20 + 1;
    piVar1[1] = param_1;
    *piVar1 = DAT_3fcd4f20;
  }
  return;
}
