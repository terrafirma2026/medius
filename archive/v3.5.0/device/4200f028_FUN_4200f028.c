/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f028 FUN_4200f028 */

void FUN_4200f028(void)

{
  undefined4 uVar1;
  undefined1 uStack_25;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  DAT_3fcd6c19 = 1;
  DAT_3fcd6be0 = FUN_4037709c();
  uStack_25 = 1;
  FUN_4038c364(0x2c,0,&uStack_25,1);
  FUN_4203ead8();
  FUN_42010d64(3);
  uVar1 = FUN_403960b4();
  FUN_4039611c(2,&DAT_3c0531f4,"W (%lu) %s: clone down for an update\n",uVar1,&DAT_3c0531f4);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
