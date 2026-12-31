/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015194 FUN_42015194 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42015194(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  div_t dVar4;
  int iStack_28;

  iVar2 = *(int *)(param_1 + 0x2c);
  uVar3 = CONCAT44(iVar2,*(int *)(param_1 + 0x30));
  if (*(int *)(param_1 + 0x30) < iVar2) {
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,"flash_hal","E (%lu) %s: Target frequency %dMHz higher than supported.\n",uVar1,
                 "flash_hal",iVar2);
    uVar3 = FUN_403967c0();
  }
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  dVar4 = div((int)uVar3,iVar2);
  if (dVar4.rem != 0) {
    uVar1 = FUN_403960b4();
    iStack_28 = dVar4.quot;
    FUN_4039611c(2,"flash_hal","W (%lu) %s: Flash clock frequency round down to %d\n",uVar1,
                 "flash_hal",iStack_28);
  }
  return (iVar2 + (int)uVar3 + -1) / iVar2;
}
