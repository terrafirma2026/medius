/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040f80 FUN_42040f80 */

void FUN_42040f80(int *param_1,int *param_2,int *param_3,int *param_4)

{
  char cVar1;

  FUN_40386b38(&DAT_3fca5134,0xffffffff);
  if (param_1 != (int *)0x0) {
    *param_1 = DAT_3fcc34a8 + DAT_3fcc3498;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = DAT_3fcc34b0 + DAT_3fcc34a0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = DAT_3fcc34a4 + DAT_3fcc3494;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = DAT_3fcc349c + DAT_3fcc34ac;
  }
  cVar1 = '\x01';
  if (((((((DAT_3fcc34d4 == 0 && DAT_3fcc34d0 == 0) && DAT_3fcc34cc == 0) && DAT_3fcc34c8 == 0) &&
        DAT_3fcc34a8 + DAT_3fcc34a4 == 0) && DAT_3fcc34ac + DAT_3fcc34b0 == 0) &&
      DAT_3fcc3494 + DAT_3fcc3498 == 0) && DAT_3fcc349c + DAT_3fcc34a0 == 0) {
    memw();
    cVar1 = DAT_3fcc34ea;
  }
  memw();
  DAT_3fcc3490 = DAT_3fcc3490 + 1;
  DAT_3fcc3494 = 0;
  DAT_3fcc3498 = 0;
  DAT_3fcc349c = 0;
  DAT_3fcc34a0 = 0;
  DAT_3fcc34d4 = 0;
  DAT_3fcc34d0 = 0;
  DAT_3fcc34cc = 0;
  DAT_3fcc34c8 = 0;
  DAT_3fcc34b8 = 0;
  DAT_3fcc34bc = 0;
  DAT_3fcc34c0 = 0;
  DAT_3fcc34c4 = 0;
  DAT_3fcc34a4 = 0;
  DAT_3fcc34a8 = 0;
  DAT_3fcc34ac = 0;
  DAT_3fcc34b0 = 0;
  memw();
  if (cVar1 == '\0') {
    FUN_40386c40(&DAT_3fca5134);
  }
  else {
    memw();
    DAT_3fcc34e8 = 1;
    FUN_40386c40(&DAT_3fca5134);
    if (DAT_3fcc34dc != 0) {
      FUN_40388ad4(DAT_3fcc34dc,0,0,2,0);
    }
  }
  return;
}
