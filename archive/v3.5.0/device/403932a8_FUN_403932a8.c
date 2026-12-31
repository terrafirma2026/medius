/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403932a8 FUN_403932a8 */

undefined1 FUN_403932a8(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;

  memw();
  uVar1 = *(undefined1 *)(param_1 + 0x2ea);
  *(undefined1 *)(param_1 + 0x2ea) = 0;
  if ((*(char *)(param_1 + 0x2f4) != '\0') || (uVar3 = 0, *(uint *)(param_1 + 0x2f0) < 0x10000)) {
    uVar3 = 0;
    if ((*(uint *)(param_1 + 0x2f0) & 0xffff) != 0) {
      uVar2 = *(undefined2 *)(param_1 + 0x2f0);
      memw();
      *(undefined1 *)(param_1 + 0x2f4) = 0;
      *(undefined2 *)(param_1 + 0x2f0) = 0;
      *(undefined2 *)(param_1 + 0x2f2) = uVar2;
      uVar3 = 1;
    }
  }
  *(undefined1 *)(param_1 + 0x2f5) = uVar3;
  FUN_40395efc();
  return uVar1;
}
