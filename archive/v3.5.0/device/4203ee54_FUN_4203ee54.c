/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ee54 FUN_4203ee54 */

void FUN_4203ee54(ushort param_1)

{
  memw();
  if (DAT_3fcc5f34 != (uint)param_1 * 1000) {
    if (DAT_3fcc9744 != 0) {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
    }
    memw();
    memw();
    DAT_3fcb17f0 = 0;
    memw();
    DAT_3fcb17f4 = 0;
    DAT_3fcc5f34 = (uint)param_1 * 1000;
    FUN_4202c864(&DAT_3fcb1490);
    memset(&DAT_3fcb17f8,0,0x10);
    memset(&DAT_3fcb1808,0,0x20);
    FUN_4039c20c();
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0,0);
    }
    FUN_4200cd54(&DAT_3c05265c,param_1);
  }
  return;
}
