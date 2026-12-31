/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011fdc FUN_42011fdc */

void FUN_42011fdc(int param_1)

{
  int *piVar1;

  piVar1 = (int *)FUN_420094f0(1,0x2c);
  if (piVar1 != (int *)0x0) {
    piVar1[9] = (int)DAT_3fcd7c30;
    if (DAT_3fcd7c30 != (int *)0x0) {
      DAT_3fcd7c30[10] = (int)(piVar1 + 9);
    }
    DAT_3fcd7c30 = piVar1;
    piVar1[10] = (int)&DAT_3fcd7c30;
    DAT_3fcd7c2c = DAT_3fcd7c2c + 1;
    piVar1[1] = param_1;
    *piVar1 = DAT_3fcd7c2c;
  }
  return;
}
