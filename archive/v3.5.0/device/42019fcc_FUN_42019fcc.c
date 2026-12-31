/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019fcc FUN_42019fcc */

int FUN_42019fcc(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 uStack_48;
  undefined1 auStack_44 [32];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uStack_48 = 0;
  iVar1 = FUN_42019b28(param_1,param_2,param_3,param_4,&uStack_48,auStack_44,param_5,param_6);
  if (iVar1 == 0) {
    iVar1 = FUN_420198d8(param_1,uStack_48);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
