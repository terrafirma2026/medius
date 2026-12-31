/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f87c FUN_4038f87c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4038f87c(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (((param_4 - 1 & 0xff) < 0x20) && (param_5 == 1)) {
    uVar4 = 0;
    uVar2 = 0;
    do {
      uVar3 = param_3 + uVar4;
      uVar1 = uVar4 & 0x1f;
      uVar5 = uVar3 >> 3 & 0x1fff;
      uVar4 = uVar4 + 1;
      if (param_2 <= uVar5) goto LAB_4038f8e8;
      if ((*(byte *)(param_1 + uVar5) >> (uVar3 & 7) & 1) != 0) {
        uVar2 = uVar2 | 1 << 0x20 - (0x20 - uVar1);
      }
    } while ((uVar4 & 0xff) < param_4);
    if (param_4 != 0x20) {
      if ((1 << 0x20 - (0x20 - (param_4 - 1 & 0x1f)) & uVar2) != 0) {
        uVar2 = uVar2 | -(1 << 0x20 - (0x20 - (param_4 & 0x1f)));
      }
    }
  }
  else {
LAB_4038f8e8:
    uVar2 = 0;
  }
  return uVar2;
}
