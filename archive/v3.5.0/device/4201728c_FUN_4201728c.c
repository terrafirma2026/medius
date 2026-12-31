/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201728c FUN_4201728c */

undefined4 FUN_4201728c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_1 == (int *)0x0) {
    uVar2 = 0x102;
  }
  else {
    FUN_4201913c(&uStack_25);
    iVar1 = FUN_4201880c(*(undefined4 *)(*param_1 + 0xc));
    uVar2 = 0;
    if (iVar1 == 0) {
      FUN_4200951c(*param_1);
      *param_1 = 0;
      uVar2 = 0x1102;
    }
    FUN_4201914c(&uStack_25);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
