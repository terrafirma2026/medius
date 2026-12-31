/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420413e8 FUN_420413e8 */

uint FUN_420413e8(undefined1 *param_1,uint param_2,byte param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  uint __n;
  uint __n_00;
  int iVar10;

  uVar9 = (uint)param_3;
  if (DAT_3fcc9744 == 0) {
    if ((DAT_3fcc7792 <= uVar9) || (0x1f < uVar9)) {
      return 0;
    }
LAB_42041424:
    iVar10 = uVar9 * 0x30;
    bVar1 = (&DAT_3fcc6994)[iVar10];
    __n_00 = (uint)bVar1;
    if (__n_00 < 0x11) {
      uVar5 = (&DAT_3fcc69ba)[uVar9 * 0x18];
      __n = (uint)(ushort)(&DAT_3fcc69b8)[uVar9 * 0x18];
      if ((uVar5 + __n < 0x801) && (__n_00 * 2 + __n + 0xb <= (param_2 & 0xffff))) {
        uVar6 = (&DAT_3fcc69b6)[uVar9 * 0x18];
        uVar7 = (&DAT_3fcc6990)[uVar9 * 0x18];
        uVar2 = (&DAT_3fcc6992)[iVar10];
        uVar3 = (&DAT_3fcc6993)[iVar10];
        uVar4 = (&DAT_3fcc69b5)[iVar10];
        *param_1 = 0xd;
        param_1[3] = (char)uVar7;
        param_1[9] = (char)((ushort)uVar6 >> 8);
        param_1[1] = param_3;
        param_1[2] = uVar2;
        param_1[4] = (char)((ushort)uVar7 >> 8);
        param_1[5] = uVar3;
        param_1[6] = 1;
        param_1[7] = uVar4;
        param_1[8] = (char)uVar6;
        param_1[10] = bVar1;
        uVar8 = 0xb;
        if (__n_00 != 0) {
          memcpy(param_1 + 0xb,&DAT_3fcc6995 + uVar9 * 0x30,__n_00);
          memcpy(param_1 + __n_00 + 0xb,&DAT_3fcc69a5 + uVar9 * 0x30,__n_00);
          uVar8 = __n_00 + __n_00 + 0xb;
        }
        if (__n != 0) {
          memcpy(param_1 + uVar8,&DAT_3fcc6f90 + uVar5,__n);
          uVar8 = __n + uVar8 & 0xffff;
        }
        goto LAB_420414d8;
      }
    }
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    if ((uVar9 < DAT_3fcc7792) && (0x1f >= uVar9)) goto LAB_42041424;
  }
  uVar8 = 0;
LAB_420414d8:
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  return uVar8;
}
