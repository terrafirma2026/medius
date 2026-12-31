/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420038f4 FUN_420038f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420038f4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined **ppuVar4;

  uVar3 = rsr_prid();
  ppuVar4 = &PTR_FUN_3c058400;
  do {
    if (((*(ushort *)((int)ppuVar4 + 6) == param_1) &&
        (((uint)*(ushort *)(ppuVar4 + 1) & 1 << 0x20 - (0x20 - (uVar3 >> 0xd & 1))) != 0)) &&
       (iVar1 = (*(code *)*ppuVar4)(), iVar1 != 0)) {
      if (DAT_3fcb1150 != 0) {
        uVar2 = FUN_403960b4();
        ets_printf("E (%lu) %s: init function %p has failed (0x%x), aborting\n",uVar2,"cpu_start",
                   *ppuVar4,iVar1);
      }
      FUN_403967c0();
    }
    ppuVar4 = ppuVar4 + 2;
  } while (ppuVar4 < (undefined **)0x3c0584a0);
  memw();
  (&DAT_3fcc21cc)[uVar3 >> 0xd & 1] = 1;
  return;
}
