/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031244 FUN_42031244 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42031244(uint param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  iVar1 = FUN_4037709c();
  uVar6 = uVar6 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb214c,0xffffffff);
  piVar3 = &DAT_3fcca2b0;
  iVar5 = 0xf;
  do {
    if (((*piVar3 != 0) && ((uint)(iVar1 - *piVar3) < 5000000)) &&
       ((byte)(((char)piVar3[1] - param_2) - 1U) < (byte)(DAT_3fcca330 - param_2))) {
      uVar4 = (uint)*(byte *)((int)piVar3 + 5);
      if ((uVar4 == 0) || (param_1 == uVar4 || uVar4 == 0)) {
        uVar2 = 0;
        goto LAB_420312a7;
      }
    }
    piVar3 = piVar3 + 2;
    if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) {
      uVar2 = 1;
LAB_420312a7:
      FUN_4038ecd8(&DAT_3fcb214c);
      return uVar2;
    }
    iVar5 = iVar5 + -1;
  } while( true );
}
