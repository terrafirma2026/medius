/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004478 FUN_42004478 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42004478(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;

  iVar1 = DAT_3fcc22c8;
  if (DAT_3fcc22c8 != 0) {
    iVar2 = 0;
    piVar3 = &DAT_3fcc22d0;
    while (param_1 != *piVar3) {
      uVar4 = CONCAT44(iVar2 + 1,iVar2);
      piVar3 = piVar3 + 2;
      if (iVar1 == iVar2 + 1) goto LAB_420044c8;
      while (iVar2 = (int)((ulonglong)uVar4 >> 0x20),
            (uint)(&DAT_3fcc22d4)[iVar2 * 2] >> 3 <=
            (uint)(&DAT_3fcc22d4)[(uint)uVar4 & 0xfffffffe] >> 3) {
        piVar3 = (int *)0x0;
        uVar4 = FUN_40396858(0,0);
      }
    }
    if (iVar1 != iVar2) {
      *param_2 = (&DAT_3fcc22d4)[iVar2 * 2] & 7;
      if (iVar1 == 0x1f) {
        iVar1 = DAT_3fcc22cc + 1;
        (&DAT_3fcc22d4)[iVar2 * 2] = (&DAT_3fcc22d4)[iVar2 * 2] & 7 | DAT_3fcc22cc << 3;
        DAT_3fcc22cc = iVar1;
        FUN_42004424();
        if (iVar1 == 0x1fffffff) {
          DAT_3fcc22cc = 0;
          iVar1 = 0x1f;
          do {
            (&DAT_3fcc22d4)[DAT_3fcc22cc * 2] =
                 (&DAT_3fcc22d4)[DAT_3fcc22cc * 2] & 7 | DAT_3fcc22cc << 3;
            DAT_3fcc22cc = DAT_3fcc22cc + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
      }
      return 1;
    }
  }
LAB_420044c8:
  DAT_3fcc22c4 = DAT_3fcc22c4 + 1;
  return 0;
}
