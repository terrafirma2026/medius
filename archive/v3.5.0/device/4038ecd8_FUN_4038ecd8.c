/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ecd8 FUN_4038ecd8 */

void FUN_4038ecd8(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 != (int *)0x0) goto LAB_4038ecec;
LAB_4038ecde:
  do {
    do {
      FUN_40396858(0,0,0);
LAB_4038ecec:
      uVar3 = rsil(3);
      iVar2 = rsr_prid();
    } while (iVar2 != *param_1);
    uVar1 = param_1[1] - 1;
    param_1[1] = uVar1;
    if (uVar1 == 0) {
      *param_1 = -0x4cc00001;
    }
    else if (0xff < uVar1) goto LAB_4038ecde;
    wsr_ps(uVar3);
    rsync();
    uVar1 = rsr_prid();
    uVar1 = uVar1 >> 0xd & 1;
    iVar2 = *(int *)(&DAT_3fcc2700 + uVar1 * 4);
    if (0 < iVar2) {
      iVar2 = iVar2 + -1;
      *(int *)(&DAT_3fcc2700 + uVar1 * 4) = iVar2;
      if (iVar2 == 0) {
        _xtos_set_intlevel(*(undefined4 *)(&DAT_3fcc26f8 + uVar1 * 4));
      }
      return;
    }
  } while( true );
}
