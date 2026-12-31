/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396cd8 FUN_40396cd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40396cd8(int *param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_40 [5];
  undefined2 uStack_2c;
  int local_24;

  puVar1 = local_40;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar2 = 6;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  uStack_2c = 6;
  if (param_2 != '\0') {
    uStack_2c = 4;
  }
  (**(code **)(*param_1 + 4))(param_1,local_40);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return 0;
}
