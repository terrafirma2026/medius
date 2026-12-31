/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003b28 FUN_42003b28 */

void FUN_42003b28(int param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;

  uVar1 = *(uint *)(param_1 + 0x50);
  if (uVar1 < 0x28) {
    puVar2 = (&PTR_s_IllegalInstruction_3c055910)[uVar1];
    *(char **)(param_2 + 0xc) = "Exception was unhandled.";
    *(undefined **)(param_2 + 8) = puVar2;
    if (uVar1 == 0) {
      *(code **)(param_2 + 0x10) = FUN_420038e4;
    }
  }
  else {
    *(char **)(param_2 + 8) = "Unknown";
    *(char **)(param_2 + 0xc) = "Exception was unhandled.";
  }
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}
