/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403806d0 FUN_403806d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_403806d0(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;

  uVar2 = param_1 & 0xff;
  if (0x7f < param_1) {
    if (DAT_3fccdd70 == 0) {
      uVar6 = 0x80;
      uVar7 = 0x80;
      while( true ) {
        uVar4 = 0x800000;
        uVar2 = uVar7 + 1 & 0xff;
        uVar8 = 0;
        uVar3 = 0x80;
        do {
          uVar5 = uVar8 * 0x112b9 + (int)((ulonglong)uVar4 * 0x112b9 >> 0x20);
          uVar4 = (uint)(CONCAT44(uVar5,uVar4 * 0x112b9) >> 0x10);
          uVar8 = uVar5 >> 0x10;
          bVar1 = uVar3 != uVar7;
          uVar3 = uVar3 + 1 & 0xff;
        } while (bVar1);
        if (param_1 < uVar5) break;
        if (uVar2 == 0xff) {
          return 0xff;
        }
        uVar4 = 0x800000;
        uVar8 = 0;
        uVar3 = 0x80;
        do {
          uVar6 = uVar8 * 0x112b9 + (int)((ulonglong)uVar4 * 0x112b9 >> 0x20);
          uVar4 = (uint)(CONCAT44(uVar6,uVar4 * 0x112b9) >> 0x10);
          uVar8 = uVar6 >> 0x10;
          bVar1 = uVar3 != uVar7;
          uVar3 = uVar3 + 1 & 0xff;
        } while (bVar1);
        uVar7 = uVar2;
      }
      if ((-1 < (int)(param_1 - uVar6)) && ((param_1 - uVar6) * 2 < uVar5 - uVar6)) {
        uVar2 = uVar7;
      }
    }
    else {
      uVar2 = 0xff;
      uVar6 = 0;
      uVar7 = 0x7f;
      if (param_1 < *(uint *)(DAT_3fccdd70 + 0x1fc)) {
        while( true ) {
          if (uVar7 <= uVar6) break;
          uVar2 = uVar6 + uVar7 >> 1;
          if (*(uint *)((uVar6 + uVar7 >> 1) * 4 + DAT_3fccdd70) < param_1) {
            uVar6 = uVar2 + 1 & 0xff;
          }
          else {
            uVar7 = uVar2;
          }
        }
        uVar2 = 0x80;
        if (uVar6 != 0) {
          piVar9 = (int *)(DAT_3fccdd70 + uVar6 * 4 + -4);
          if (param_1 - *piVar9 < piVar9[1] - param_1) {
            uVar2 = uVar6 + 0x7f & 0xff;
          }
          else {
            uVar2 = uVar6 - 0x80 & 0xff;
          }
        }
      }
    }
  }
  return uVar2;
}
