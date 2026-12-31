/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007aec FUN_42007aec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42007aec(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;

  FUN_40376e24(&DAT_3fcb18d0);
  if (DAT_3fcb18e0 != 0 || DAT_3fcb18e4 != 0) {
    FUN_42007a08();
    DAT_3fcb18e0 = 0;
    DAT_3fcb18e4 = 0;
  }
  FUN_40376e44(&DAT_3fcb18d0);
  uVar4 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar1 = uVar4 * 1000000 + uVar3;
  uVar5 = FUN_42007b68();
  FUN_42007b84(uVar1 - (uint)uVar5,
               ((uVar2 * 1000000 + (int)((ulonglong)uVar4 * 1000000 >> 0x20) + ((int)uVar3 >> 0x1f)
                + (uint)(uVar1 < uVar3)) - (int)((ulonglong)uVar5 >> 0x20)) -
               (uint)(uVar1 < (uint)uVar5));
  return;
}
