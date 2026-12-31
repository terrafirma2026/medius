/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378904 FUN_40378904 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40378904(int param_1,int param_2,int param_3,int param_4,uint param_5,undefined4 param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  FUN_4038ebd0(&DAT_3fcb13e8,0xffffffff);
  uVar4 = (uint)DAT_3fcc47e1;
  uVar2 = (undefined1)((uint)param_6 >> 8);
  uVar3 = (undefined1)((uint)param_6 >> 0x10);
  uVar1 = (undefined1)((uint)param_6 >> 0x18);
  if (uVar4 < 0x27) {
    DAT_3fcc47e1 = DAT_3fcc47e1 + 1;
    iVar5 = uVar4 * 0xd;
    (&DAT_3fcc47e6)[iVar5] = (char)param_2;
    (&DAT_3fcc47e4)[iVar5] = (char)param_1;
    (&DAT_3fcc47e7)[iVar5] = (char)((uint)param_2 >> 8);
    (&DAT_3fcc47ed)[iVar5] = (char)param_6;
    (&DAT_3fcc47e5)[iVar5] = (char)((uint)param_1 >> 8);
    (&DAT_3fcc47e8)[iVar5] = (char)param_3;
    (&DAT_3fcc47e9)[iVar5] = (char)((uint)param_3 >> 8);
    (&DAT_3fcc47ea)[iVar5] = (char)param_4;
    (&DAT_3fcc47eb)[iVar5] = (char)((uint)param_4 >> 8);
    (&DAT_3fcc47ec)[iVar5] = (char)param_5;
    (&DAT_3fcc47ee)[iVar5] = uVar2;
    (&DAT_3fcc47ef)[iVar5] = uVar3;
    (&DAT_3fcc47f0)[iVar5] = uVar1;
    if ((param_5 & 0x40) == 0) {
      memw();
      DAT_3fcc47e0 = 1;
    }
    FUN_4038ecd8(&DAT_3fcb13e8);
    if (uVar4 != 0x26) {
      return;
    }
    goto LAB_40378a57;
  }
  if ((param_5 & 0x40) == 0) {
    if (param_5 == 0 && DAT_3fcc49da == '\0') {
      param_2 = DAT_3fcc49d4 + param_2;
      param_1 = DAT_3fcc49d2 + param_1;
      param_3 = DAT_3fcc49d6 + param_3;
      param_4 = DAT_3fcc49d8 + param_4;
      iVar8 = (uint)(param_1 < -0x8000) * -0x8000 + (uint)(param_1 >= -0x8000) * param_1;
      iVar7 = (uint)(param_2 < -0x8000) * -0x8000 + (uint)(param_2 >= -0x8000) * param_2;
      iVar6 = (uint)(param_3 < -0x8000) * -0x8000 + (uint)(param_3 >= -0x8000) * param_3;
      iVar5 = (uint)(param_4 < -0x8000) * -0x8000 + (uint)(param_4 >= -0x8000) * param_4;
      DAT_3fcc49d2 = (ushort)(iVar8 < 0x7fff) * (short)iVar8 + (ushort)(iVar8 >= 0x7fff) * 0x7fff;
      DAT_3fcc49d4 = (ushort)(iVar7 < 0x7fff) * (short)iVar7 + (ushort)(iVar7 >= 0x7fff) * 0x7fff;
      DAT_3fcc49d6 = (ushort)(iVar6 < 0x7fff) * (short)iVar6 + (ushort)(iVar6 >= 0x7fff) * 0x7fff;
      DAT_3fcc49d8 = (ushort)(iVar5 < 0x7fff) * (short)iVar5 + (ushort)(iVar5 >= 0x7fff) * 0x7fff;
      DAT_3fcc49db = (char)param_6;
      DAT_3fcc49dc = uVar2;
      DAT_3fcc49dd = uVar3;
      DAT_3fcc49de = uVar1;
      FUN_4038ecd8(&DAT_3fcb13e8);
      goto LAB_40378a57;
    }
    memw();
    if (DAT_3fcc47e2 != -1) {
      memw();
      DAT_3fcc47e2 = DAT_3fcc47e2 + 1;
      memw();
      FUN_4038ecd8(&DAT_3fcb13e8);
      goto LAB_40378a57;
    }
  }
  FUN_4038ecd8(&DAT_3fcb13e8);
LAB_40378a57:
  FUN_42033afc();
  return;
}
