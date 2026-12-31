/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388214 FUN_40388214 */

void FUN_40388214(uint param_1)

{
  uint uVar1;
  int iVar2;

  param_1 = param_1 & 0xff;
  uVar1 = 0;
  do {
    iVar2 = (&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + uVar1 * 0x20;
    memw();
    if ((*(uint *)(iVar2 + 8) & 0x2000) != 0) {
      if ((uVar1 & 0xff) != 0) {
        FUN_40387774(param_1,uVar1);
        iVar2 = (&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + uVar1 * 0x20;
      }
      memw();
      *(undefined4 *)(iVar2 + 8) = 0x2000;
    }
    uVar1 = uVar1 + 1;
  } while ((uVar1 & 0xff) <= (*(uint *)(&DAT_3fcc102c + param_1 * 0x3e4) >> 0xf & 0xf));
  return;
}
