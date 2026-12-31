/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023ebc FUN_42023ebc */

undefined4 FUN_42023ebc(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;

  if ((param_1 != (undefined4 *)0x0) && (param_1[10] == 0)) {
    FUN_4201cfc4(param_1);
  }
  param_2[1] = 0;
  uVar2 = *(ushort *)(param_2 + 3);
  if ((uVar2 & 0x20) != 0) {
    return 0xffffffff;
  }
  if ((uVar2 & 4) == 0) {
    if ((uVar2 & 0x10) != 0) {
      if ((uVar2 & 8) != 0) {
        iVar1 = FUN_4201cda8(param_1,param_2);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        uVar2 = *(ushort *)(param_2 + 3) & 0xfff7;
        param_2[2] = 0;
        param_2[6] = 0;
      }
      *(ushort *)(param_2 + 3) = uVar2 | 4;
      goto LAB_42023f42;
    }
    *param_1 = 9;
  }
  else {
    if ((undefined4 *)param_2[0xd] != (undefined4 *)0x0) {
      if ((undefined4 *)param_2[0xd] != param_2 + 0x11) {
        FUN_42009534(param_1);
      }
      param_2[0xd] = 0;
      param_2[1] = param_2[0x10];
      if (param_2[0x10] != 0) {
        *param_2 = param_2[0xf];
        return 0;
      }
    }
LAB_42023f42:
    if (param_2[4] == 0) {
      FUN_42023e10(param_1,param_2);
    }
    uVar2 = *(ushort *)(param_2 + 3);
    if ((uVar2 & 3) != 0) {
      *(undefined2 *)(param_2 + 3) = 1;
      FUN_42025e34(&DAT_3fcb27dc,FUN_42023e9c,&DAT_3fcb27cc);
      *(ushort *)(param_2 + 3) = uVar2;
      if ((~uVar2 & 9) == 0) {
        FUN_4201cc74(param_1,param_2);
      }
    }
    *param_2 = param_2[4];
    iVar1 = (*(code *)param_2[9])(param_1,param_2[8],param_2[4],param_2[5]);
    param_2[1] = iVar1;
    if (0 < iVar1) {
      return 0;
    }
    uVar2 = *(ushort *)(param_2 + 3);
    uVar3 = 0x20;
    if (iVar1 == 0) goto LAB_42023ee4;
    param_2[1] = 0;
  }
  uVar3 = 0x40;
LAB_42023ee4:
  *(ushort *)(param_2 + 3) = uVar2 | uVar3;
  return 0xffffffff;
}
