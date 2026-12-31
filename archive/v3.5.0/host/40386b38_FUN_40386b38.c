/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386b38 FUN_40386b38 */

undefined4 FUN_40386b38(uint *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  uVar4 = rsil(3);
  if (param_1 != (uint *)0x0) goto LAB_40386b50;
  do {
    while( true ) {
      while( true ) {
        FUN_40391eb0(0,0,0);
LAB_40386b50:
        uVar2 = rsil(3);
        uVar3 = rsr_prid();
        if (uVar3 != *param_1) break;
        if (param_1[1] - 1 < 0xfe) {
          param_1[1] = param_1[1] + 1;
          wsr_ps(uVar2);
          rsync();
          goto LAB_40386c08;
        }
      }
      iVar5 = FUN_4038471c(param_1,0xb33fffff,uVar3);
      if ((param_2 != 0) && (iVar5 == 0)) break;
      uVar6 = *param_1;
      if (iVar5 != 0) goto LAB_40386bbe;
LAB_40386bd8:
      if ((((uVar3 ^ 0x6666) == uVar6) || (uVar6 == 0xb33fffff)) && (param_1[1] < 0xff)) {
        wsr_ps(uVar2);
        rsync();
        _xtos_set_intlevel(uVar4);
        return 0;
      }
    }
    iVar5 = rsr_ccount();
    if (param_2 != 0xffffffff) {
      do {
        iVar1 = FUN_4038471c(param_1,0xb33fffff,uVar3);
        if (iVar1 != 0) goto LAB_40386c31;
        iVar1 = rsr_ccount();
      } while ((uint)(iVar1 - iVar5) <= param_2);
      uVar6 = *param_1;
      goto LAB_40386bd8;
    }
    do {
      iVar5 = FUN_4038471c(param_1,0xb33fffff,uVar3);
    } while (iVar5 == 0);
LAB_40386c31:
    uVar6 = *param_1;
LAB_40386bbe:
  } while ((uVar3 != uVar6) || (param_1[1] != 0));
  param_1[1] = 1;
  wsr_ps(uVar2);
  rsync();
LAB_40386c08:
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  iVar5 = *(int *)(&DAT_3fcb17fc + uVar3 * 4) + 1;
  *(int *)(&DAT_3fcb17fc + uVar3 * 4) = iVar5;
  if (iVar5 == 1) {
    *(undefined4 *)(&DAT_3fcb17f4 + uVar3 * 4) = uVar4;
  }
  return 1;
}
