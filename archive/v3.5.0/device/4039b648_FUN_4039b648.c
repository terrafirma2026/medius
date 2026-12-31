/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039b648 FUN_4039b648 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 * FUN_4039b648(void)

{
  undefined1 *puVar1;

  memw();
  puVar1 = &DAT_3fcb6880;
  if (DAT_3fcc4ca9 != '\x01') {
    if ((((DAT_3fcc4ca9 == '\x02') && (memw(), DAT_3fcc4ca8 < DAT_3fcb2160)) &&
        (memw(), DAT_3fcc4ca8 < 4)) && (memw(), (ushort)(&DAT_3fccdccc)[DAT_3fcc4ca8] < 0x2000)) {
      memw();
      puVar1 = &DAT_3fcb6880 + (ushort)(&DAT_3fccdccc)[DAT_3fcc4ca8];
    }
    else {
      puVar1 = PTR_DAT_3fcb215c;
    }
  }
  return puVar1;
}
