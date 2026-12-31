/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420040f8 FUN_420040f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420040f8(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;

  iVar1 = DAT_3fcb13c4;
  if (DAT_3fcb13c4 != 0) {
    iVar2 = 0;
    piVar3 = &DAT_3fcb13cc;
    while (param_1 != *piVar3) {
      uVar4 = CONCAT44(iVar2 + 1,iVar2);
      piVar3 = piVar3 + 2;
      if (iVar1 == iVar2 + 1) goto LAB_42004148;
      while (iVar2 = (int)((ulonglong)uVar4 >> 0x20),
            (uint)(&DAT_3fcb13d0)[iVar2 * 2] >> 3 <=
            (uint)(&DAT_3fcb13d0)[(uint)uVar4 & 0xfffffffe] >> 3) {
        piVar3 = (int *)0x0;
        uVar4 = FUN_40391eb0(0,0);
      }
    }
    if (iVar1 != iVar2) {
      *param_2 = (&DAT_3fcb13d0)[iVar2 * 2] & 7;
      if (iVar1 == 0x1f) {
        iVar1 = DAT_3fcb13c8 + 1;
        (&DAT_3fcb13d0)[iVar2 * 2] = (&DAT_3fcb13d0)[iVar2 * 2] & 7 | DAT_3fcb13c8 << 3;
        DAT_3fcb13c8 = iVar1;
        FUN_420040a4();
        if (iVar1 == 0x1fffffff) {
          DAT_3fcb13c8 = 0;
          iVar1 = 0x1f;
          do {
            (&DAT_3fcb13d0)[DAT_3fcb13c8 * 2] =
                 (&DAT_3fcb13d0)[DAT_3fcb13c8 * 2] & 7 | DAT_3fcb13c8 << 3;
            DAT_3fcb13c8 = DAT_3fcb13c8 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
      }
      return 1;
    }
  }
LAB_42004148:
  DAT_3fcb13c0 = DAT_3fcb13c0 + 1;
  return 0;
}
