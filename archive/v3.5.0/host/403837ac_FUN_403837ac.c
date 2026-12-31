/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403837ac FUN_403837ac */

void FUN_403837ac(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_403840cc();
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined1 *)(iVar1 + 0x20) = 0;
    if (*(int *)(iVar1 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x14) + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
    *(undefined1 *)(iVar1 + 9) = 0;
    FUN_403840e0();
  }
  else {
    FUN_4202c6e8(*(undefined4 *)(iVar1 + 0x10));
  }
  if (*(code **)(param_1 + 0x3c) != (code *)0x0) {
    iVar1 = *(int *)(param_1 + 0x30);
    if (-1 < iVar1) {
      iVar1 = *(int *)(param_1 + 0x28);
    }
    (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0x40),iVar1);
  }
  return;
}
