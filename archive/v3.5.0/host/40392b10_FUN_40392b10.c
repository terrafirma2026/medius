/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392b10 FUN_40392b10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40392b10(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_t0;
  undefined4 local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  puVar1 = (undefined4 *)0x7;
  puVar2 = &local_40;
  if (0x1000000 < (uint)(param_3 + param_4)) {
    puVar1 = in_t0;
    FUN_40391eb0(0,0,0);
    puVar2 = puVar1;
  }
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    puVar1 = (undefined4 *)((int)puVar1 + -1);
  } while (puVar1 != (undefined4 *)0x0);
  local_40._3_1_ = 0x18;
  uStack_2c = 2;
  local_40._1_1_ = (undefined1)param_4;
  iStack_3c = param_3;
  uStack_38 = param_2;
  (**(code **)(*param_1 + 4))(param_1,&local_40);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
