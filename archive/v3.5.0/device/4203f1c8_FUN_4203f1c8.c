/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f1c8 FUN_4203f1c8 */

void FUN_4203f1c8(undefined1 *param_1,undefined1 *param_2,byte *param_3)

{
  if (param_1 != (undefined1 *)0x0) {
    memw();
    *param_1 = DAT_3fcb147c;
  }
  if (param_2 != (undefined1 *)0x0) {
    memw();
    *param_2 = DAT_3fcc5a6f;
  }
  if (param_3 != (byte *)0x0) {
    memw();
    *param_3 = DAT_3fcc8d10 >> 1 & 1;
  }
  return;
}
