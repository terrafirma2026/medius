/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203eef8 FUN_4203eef8 */

void FUN_4203eef8(uint param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_2 < 2) {
    memw();
    iVar2 = (param_1 & 0xffff) * 1000;
    if ((DAT_3fcb1480 != iVar2) || (memw(), DAT_3fcc5f30 != param_2)) {
      if (DAT_3fcc9744 != 0) {
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
      }
      memw();
      memw();
      DAT_3fcb1480 = iVar2;
      DAT_3fcc5f30 = param_2;
      memset(&DAT_3fcb17f8,0,0x10);
      memset(&DAT_3fcb1808,0,0x20);
      FUN_4202d364(&DAT_3fcb1490);
      if (0 < DAT_3fcc77dc) {
        puVar1 = &DAT_3fcc77e8;
        iVar2 = 0;
        do {
          FUN_4202d364(puVar1);
          iVar2 = iVar2 + 1;
          puVar1 = puVar1 + 0xe2;
          if (DAT_3fcc77dc <= iVar2) break;
        } while (iVar2 != 6);
      }
      FUN_4039c20c();
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0);
      }
      FUN_4200cd54(&DAT_3c052660,param_1 & 0xffff);
      FUN_4200cd54("oc",param_2);
    }
  }
  return;
}
