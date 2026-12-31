/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386c40 FUN_40386c40 */

void FUN_40386c40(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 != (int *)0x0) goto LAB_40386c54;
LAB_40386c46:
  do {
    do {
      FUN_40391eb0(0,0,0);
LAB_40386c54:
      uVar3 = rsil(3);
      iVar2 = rsr_prid();
    } while (iVar2 != *param_1);
    uVar1 = param_1[1] - 1;
    param_1[1] = uVar1;
    if (uVar1 == 0) {
      *param_1 = -0x4cc00001;
    }
    else if (0xff < uVar1) goto LAB_40386c46;
    wsr_ps(uVar3);
    rsync();
    uVar1 = rsr_prid();
    uVar1 = uVar1 >> 0xd & 1;
    iVar2 = *(int *)(&DAT_3fcb17fc + uVar1 * 4);
    if (0 < iVar2) {
      iVar2 = iVar2 + -1;
      *(int *)(&DAT_3fcb17fc + uVar1 * 4) = iVar2;
      if (iVar2 == 0) {
        _xtos_set_intlevel(*(undefined4 *)(&DAT_3fcb17f4 + uVar1 * 4));
      }
      return;
    }
  } while( true );
}
