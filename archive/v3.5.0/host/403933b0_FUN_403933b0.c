/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403933b0 FUN_403933b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403933b0(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_2c;
  undefined1 auStack_28 [4];
  int local_24;

  memw();
  pcVar1 = *(code **)(*(int *)(param_1 + 8) + 0x18);
  memw();
  local_24 = DAT_3fcb12a0;
  uVar3 = 0;
  if (pcVar1 != (code *)0x0) {
    iVar2 = (*pcVar1)(*(undefined4 *)(param_1 + 0xc),param_2 != 0,&uStack_2c);
    if (iVar2 == 0) {
      uVar3 = 0;
      if ((uStack_2c & 1) != 0) {
        uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x1c))
                          (*(undefined4 *)(param_1 + 0xc),auStack_28);
      }
    }
    else {
      if (iVar2 != 0x107) {
        FUN_40391e18();
      }
      uVar3 = 0;
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar3;
}
