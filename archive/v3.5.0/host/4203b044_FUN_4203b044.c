/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b044 FUN_4203b044 */

void FUN_4203b044(ushort param_1,short param_2)

{
  DAT_3fcb28bc = 0;
  if ((param_1 & 0xff) != 0) {
    DAT_3fcb28bc = param_2 << 8 | param_1 & 0xff;
  }
  memw();
  return;
}
