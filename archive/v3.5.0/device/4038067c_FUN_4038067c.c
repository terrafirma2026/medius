/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038067c FUN_4038067c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4038067c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if ((char)param_1 < '\0') {
    if (DAT_3fccdd70 == 0) {
      uVar2 = 0x800000;
      if (param_1 != 0x80) {
        iVar3 = ((-(param_1 - 0x80) ^ 0xffffffff) & 0xff) + 1;
        uVar1 = 0;
        do {
          param_1 = uVar1 * 0x112b9 + (int)((ulonglong)uVar2 * 0x112b9 >> 0x20);
          uVar2 = (uint)(CONCAT44(param_1,uVar2 * 0x112b9) >> 0x10);
          uVar1 = param_1 >> 0x10;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    else {
      param_1 = *(uint *)(DAT_3fccdd70 + param_1 * 4 + -0x200);
    }
  }
  return param_1;
}
