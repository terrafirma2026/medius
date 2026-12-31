/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fbf4 FUN_4202fbf4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202fbf4(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;

  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2124,0xffffffff);
  memw();
  iVar4 = DAT_3fcc9a12 - 1;
  if (DAT_3fcc9a12 == 0) {
LAB_4202fcec:
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2124);
    return;
  }
  do {
    memw();
    iVar5 = (iVar4 + (uint)DAT_3fcc9a13 & 7) * 8;
    bVar1 = (&DAT_3fcc9a14)[iVar5];
    bVar2 = (&DAT_3fcc9a15)[iVar5];
    if (bVar2 == 9) {
      if ((bVar1 & 0x1f) != 0) goto LAB_4202fcda;
      if (param_1 == 1) goto LAB_4202fcec;
      iVar5 = -(uint)(param_1 == 2);
    }
    else {
      if (param_1 == 0) {
        if ((bVar2 == 0xb) && ((bVar1 & 0x1f) == 1)) {
          bVar1 = (&DAT_3fcc9a18)[iVar5];
joined_r0x4202fccd:
          if (bVar1 != param_2) {
LAB_4202fce0:
            iVar5 = -1;
            goto LAB_4202fce2;
          }
          goto LAB_4202fcec;
        }
      }
      else {
        bVar3 = (bVar2 & 0xfd) != 1;
        if (((param_1 == 2) == 0) || (bVar3)) {
          if ((!bVar3 && (bVar1 & 0x1f) == 2) &&
             ((param_1 == 3 && ((&DAT_3fcc9a16)[iVar5] == '\0')))) {
            bVar1 = (&DAT_3fcc9a18)[iVar5];
            goto joined_r0x4202fccd;
          }
          goto LAB_4202fce0;
        }
        if (((bVar1 & 0x1f) == 0) && ((&DAT_3fcc9a16)[iVar5] == '\x01')) goto LAB_4202fcec;
      }
LAB_4202fcda:
      iVar5 = -1;
    }
LAB_4202fce2:
    iVar4 = iVar4 + -1;
    if ((iVar4 == -1) || (iVar5 == 0)) goto LAB_4202fcec;
  } while( true );
}
