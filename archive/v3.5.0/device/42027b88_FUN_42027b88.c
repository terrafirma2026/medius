/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027b88 FUN_42027b88 */

void FUN_42027b88(uint *param_1,uint *param_2,short *param_3,undefined2 *param_4,undefined1 *param_5
                 ,undefined1 *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  FUN_4038ebd0(&DAT_3fcb21d0,0xffffffff);
  iVar2 = DAT_3fcd6f30;
  uVar1 = DAT_3fcd6f2c;
  uVar9 = DAT_3fcd6f28;
  uVar10 = DAT_3fcd6f24;
  uVar8 = (uint)(byte)DAT_3fcd6f34;
  uVar7 = (uint)DAT_3fcd6f34._1_1_;
  FUN_4038ecd8(&DAT_3fcb21d0);
  iVar3 = FUN_4037709c();
  uVar4 = -((59999999 < (uint)(iVar3 - iVar2)) - 1);
  uVar6 = uVar8 & uVar4;
  if ((uVar8 & uVar4) == 0) {
    uVar5 = 0xffff;
    uVar7 = uVar6;
    uVar9 = uVar6;
    uVar10 = uVar6;
  }
  else {
    uVar5 = (undefined2)((uint)(iVar3 - iVar2) / 1000);
    if (uVar7 == 0) {
      uVar9 = 0;
    }
    else {
      uVar6 = uVar7;
    }
  }
  *param_5 = (char)uVar6;
  *param_1 = uVar10;
  *param_2 = uVar9;
  *param_3 = (ushort)(uVar1 < 0xffff) * (short)uVar1 - (ushort)(uVar1 >= 0xffff);
  *param_6 = (char)uVar7;
  *param_4 = uVar5;
  return;
}
