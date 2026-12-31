/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009834 FUN_42009834 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42009834(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;

  FUN_40376db0(&DAT_3fcc27d4);
  if (DAT_3fcc27e0 != 0 || DAT_3fcc27e4 != 0) {
    FUN_42009750();
    DAT_3fcc27e0 = 0;
    DAT_3fcc27e4 = 0;
  }
  FUN_40376dc0(&DAT_3fcc27d4);
  uVar4 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar1 = uVar4 * 1000000 + uVar3;
  uVar5 = FUN_420098b0();
  FUN_420098cc(uVar1 - (uint)uVar5,
               ((uVar2 * 1000000 + (int)((ulonglong)uVar4 * 1000000 >> 0x20) + ((int)uVar3 >> 0x1f)
                + (uint)(uVar1 < uVar3)) - (int)((ulonglong)uVar5 >> 0x20)) -
               (uint)(uVar1 < (uint)uVar5));
  return;
}
