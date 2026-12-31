/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403913b8 FUN_403913b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403913b8(int *param_1,int param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    if (param_4 == '\0') {
      memw();
      uVar1 = *(undefined4 *)(iVar2 + 0x2c);
    }
    else {
      memw();
      uVar1 = *(undefined4 *)(iVar2 + 0x28);
    }
  }
  else {
    memw();
    uVar1 = *(undefined4 *)(iVar2 + 0x88);
  }
  return uVar1;
}
