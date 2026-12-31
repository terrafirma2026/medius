/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f2a0 FUN_4203f2a0 */

void FUN_4203f2a0(void)

{
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcc9744 == 0) {
    DAT_3fcc9744 = FUN_42029cc0(1);
  }
  FUN_4200c5e4();
  FUN_4200cea4(&DAT_3c052b38,&DAT_3fcc5a3c,0x21);
  uStack_2a = 0;
  uStack_28 = 0;
  uStack_26 = 0;
  FUN_42015698(&uStack_2a);
  FUN_4201d3ec(&DAT_3fcc5a18,0x21,"Medius-%02X%02X",(undefined1)uStack_26,uStack_26._1_1_);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
