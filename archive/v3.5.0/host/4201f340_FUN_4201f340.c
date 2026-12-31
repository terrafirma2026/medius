/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f340 FUN_4201f340 */

undefined4 FUN_4201f340(void)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = 80000000;
  memw();
  uVar1 = SYSTEM_SYSCLK_CONF_REG;
  if ((uVar1 >> 10 & 3) != 1) {
    uVar2 = FUN_4201f294();
  }
  return uVar2;
}
