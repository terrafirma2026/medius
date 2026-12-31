/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420130b8 FUN_420130b8 */

undefined4 FUN_420130b8(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (*(short *)(param_1 + 0xc) == 9) {
    uVar2 = FUN_403766ec();
    uVar1 = 0;
    if (1 < param_2) {
      return 0;
    }
    uVar4 = (uint)*(ushort *)(param_1 + 0xf);
    if (uVar2 < uVar4) {
      uVar1 = FUN_403960b4();
      FUN_4039611c(1,"boot_comm",
                   "E (%lu) %s: Image requires chip rev >= v%d.%d, but chip is v%d.%d\n",uVar1,
                   "boot_comm",uVar4 / 100,uVar4 % 100,uVar2 / 100,uVar2 % 100);
      uVar1 = 0xffffffff;
    }
    if (param_2 != 1) {
      return uVar1;
    }
    uVar4 = (uint)*(ushort *)(param_1 + 0x11);
    if (0xfffd < (uVar4 - 1 & 0xffff)) {
      return uVar1;
    }
    if (uVar2 <= uVar4) {
      return uVar1;
    }
    iVar3 = FUN_40376728();
    if (iVar3 != 0) {
      return uVar1;
    }
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,"boot_comm","E (%lu) %s: Image requires chip rev <= v%d.%d, but chip is v%d.%d\n"
                 ,uVar1,"boot_comm",uVar4 / 100,uVar4 % 100,uVar2 / 100,uVar2 % 100);
  }
  else {
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,"boot_comm","E (%lu) %s: mismatch chip ID, expected %d, found %d\n",uVar1,
                 "boot_comm",9,*(undefined2 *)(param_1 + 0xc));
  }
  return 0xffffffff;
}
