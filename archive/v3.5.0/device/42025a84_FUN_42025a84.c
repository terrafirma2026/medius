/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025a84 FUN_42025a84 */

undefined4
FUN_42025a84(int *param_1,uint param_2,undefined4 param_3,uint param_4,uint *param_5,
            undefined1 *param_6)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;

  iVar6 = param_1[3];
  *param_6 = 0;
  param_4 = param_4 & 0xffff;
  if ((char)iVar6 == '\0') {
    *param_5 = 0;
  }
  else {
    uVar4 = (uint)*(ushort *)(param_1 + 6);
    if ((param_1[5] != 0) && ((uVar4 - 1 & 0xffff) == (param_2 & 0xffff))) {
      *param_5 = uVar4;
      *param_6 = 1;
      return 0;
    }
    if ((param_2 & 0xffff) != uVar4) {
      *param_5 = uVar4;
      if (((short)param_1[3] != 0) && (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
        (**(code **)(*param_1 + 0xc))(param_1[2]);
      }
      *(undefined2 *)(param_1 + 3) = 0;
      return 0x13;
    }
    if ((param_4 - 1 & 0xffff) < 0x1f8) {
      if ((uint)param_1[4] < param_1[5] + param_4) {
        *param_5 = param_1[4];
        if (((short)param_1[3] != 0) && (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
          (**(code **)(*param_1 + 0xc))(param_1[2]);
        }
        *(undefined2 *)(param_1 + 3) = 0;
        return 0x12;
      }
      uVar4 = (**(code **)(*param_1 + 4))(param_1[2],param_3,param_4);
      if (uVar4 != 0xfffffc18) {
        if (uVar4 == 0) {
          (**(code **)(param_1[1] + 4))(param_1[2],param_3,param_4);
          iVar6 = param_1[5];
          uVar5 = (ushort)*(byte *)(param_1 + 7);
          uVar2 = (short)param_1[6] + 1;
          uVar3 = *(short *)((int)param_1 + 0x1a) + 1;
          param_1[5] = param_4 + iVar6;
          *(ushort *)(param_1 + 6) = uVar2;
          *(ushort *)((int)param_1 + 0x1a) = uVar3;
          if (uVar5 == 0) {
            uVar5 = 0x10;
          }
          if (uVar5 <= uVar3) {
            *(undefined2 *)((int)param_1 + 0x1a) = 0;
            *param_6 = 1;
          }
          if (param_4 + iVar6 == param_1[4]) {
            *param_6 = 1;
          }
          *param_5 = (uint)uVar2;
          return 0;
        }
        *param_5 = uVar4;
        if (((short)param_1[3] != 0) && (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
          (**(code **)(*param_1 + 0xc))(param_1[2]);
        }
        *(undefined2 *)(param_1 + 3) = 0;
        return 0x14;
      }
      *param_5 = 0;
      sVar1 = (short)param_1[3];
    }
    else {
      *param_5 = 0x1f8;
      sVar1 = (short)param_1[3];
    }
    if ((sVar1 != 0) && (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
      (**(code **)(*param_1 + 0xc))(param_1[2]);
    }
    *(undefined2 *)(param_1 + 3) = 0;
  }
  return 0x1a;
}
