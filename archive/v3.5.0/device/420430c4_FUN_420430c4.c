/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420430c4 FUN_420430c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_420430c4(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (param_4 == 0) {
    uVar4 = 0;
  }
  else {
    uVar3 = 0;
    uVar4 = 0;
    uVar6 = param_4;
    do {
      uVar6 = uVar6 - 1;
      uVar2 = param_3 + uVar3;
      uVar5 = uVar2 >> 3 & 0x1fff;
      uVar1 = uVar3 & 0x1f;
      if (param_2 <= uVar5) break;
      uVar3 = uVar3 + 1;
      if ((*(byte *)(param_1 + uVar5) >> (uVar2 & 7) & 1) != 0) {
        uVar4 = uVar4 | 1 << 0x20 - (0x20 - uVar1);
      }
    } while (uVar6 != 0);
    if (param_4 < 0x20) {
      if ((1 << 0x20 - (0x20 - (param_4 - 1 & 0x1f)) & uVar4) != 0) {
        uVar4 = -(1 << 0x20 - (0x20 - (param_4 & 0x1f))) | uVar4;
      }
    }
  }
  return uVar4;
}
