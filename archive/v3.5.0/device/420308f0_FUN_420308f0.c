/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420308f0 FUN_420308f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420308f0(uint param_1,uint param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;

  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
  memw();
  uVar3 = 0;
  if (DAT_3fcc3fb2 != 0) {
    do {
      if ((param_1 & 1 << ((&DAT_3fcc3fb4)[uVar3 * 6] & 0x1f)) == 0) {
LAB_42030978:
        uVar3 = uVar3 + 1 & 0xff;
      }
      else {
        if ((param_2 != 0xffffffff) && ((uint)(byte)(&DAT_3fcc3fb5)[uVar3 * 6] != (param_2 & 0xff)))
        goto LAB_42030978;
        memw();
        DAT_3fcc3fb2 = DAT_3fcc3fb2 - 1;
        uVar4 = (uint)DAT_3fcc3fb2;
        uVar1 = (&DAT_3fcc3fb6)[uVar4 * 3];
        *(undefined2 *)(&DAT_3fcc3fb4 + uVar3 * 6) = *(undefined2 *)(&DAT_3fcc3fb4 + uVar4 * 6);
        uVar2 = (&DAT_3fcc3fb8)[uVar4 * 3];
        memw();
        (&DAT_3fcc3fb6)[uVar3 * 3] = uVar1;
        (&DAT_3fcc3fb8)[uVar3 * 3] = uVar2;
      }
      memw();
    } while (uVar3 < DAT_3fcc3fb2);
  }
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb13c0);
  return;
}
