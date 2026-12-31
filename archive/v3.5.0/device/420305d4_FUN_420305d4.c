/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420305d4 FUN_420305d4 */

void FUN_420305d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;

  bVar2 = FUN_4202cfbc(&DAT_3fcb1490,param_1,param_2,param_3);
  if (0 < DAT_3fcc77dc) {
    puVar3 = &DAT_3fcc77e8;
    iVar4 = 0;
    do {
      FUN_4202cfbc(puVar3,param_1,param_2,param_3);
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0xe2;
      if (DAT_3fcc77dc <= iVar4) break;
    } while (iVar4 != 6);
  }
  bVar1 = (&DAT_3fcc5764)[param_1];
  (&DAT_3fcc5764)[param_1] = bVar2 & bVar1 ^ bVar1;
  return;
}
