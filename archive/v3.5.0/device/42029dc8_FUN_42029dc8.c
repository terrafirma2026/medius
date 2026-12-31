/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029dc8 FUN_42029dc8 */

int * FUN_42029dc8(int param_1,int param_2,int *param_3,int *param_4)

{
  if (param_4 != (int *)0x0) goto LAB_42029ddd;
  do {
    FUN_40396858(0,0,0);
LAB_42029ddd:
  } while (((param_1 == 0) || ((param_3 != (int *)0x0 && (param_2 == 0 && param_3 != (int *)0x0))))
          || ((param_3 == (int *)0x0 && (param_2 != 0))));
  memw();
  memw();
  if (param_2 == 0) {
    param_3 = param_4;
  }
  memw();
  param_4[0xf] = param_1;
  *(undefined1 *)(param_4 + 0x11) = 1;
  *param_4 = (int)param_3;
  param_4[0x10] = param_2;
  FUN_4038ef14(param_4,1);
  param_4[0x12] = 0;
  return param_4;
}
