/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032054 FUN_42032054 */

void FUN_42032054(int param_1)

{
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  memw();
  if (*(char *)(param_1 + 0x2c) != '\x01') {
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 1;
  }
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca50e0);
  return;
}
