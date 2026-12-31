/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041ea0 FUN_42041ea0 */

uint FUN_42041ea0(undefined1 *param_1,uint param_2,byte param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint __n;

  uVar6 = (uint)param_3;
  if (DAT_3fcc9744 == 0) {
    if ((DAT_3fcc6886 <= uVar6) || (0xf < uVar6)) {
      return 0;
    }
LAB_42041edd:
    uVar4 = (&DAT_3fcc63ec)[uVar6 * 5];
    __n = (uint)(ushort)(&DAT_3fcc63ea)[uVar6 * 5];
    if ((uVar4 + __n < 0x401) && (__n + 7 <= (param_2 & 0xffff))) {
      uVar5 = (&DAT_3fcc63e8)[uVar6 * 5];
      uVar1 = *(undefined1 *)(&DAT_3fcc63e4 + uVar6 * 5);
      uVar2 = *(undefined1 *)((int)&DAT_3fcc63e4 + uVar6 * 10 + 1);
      uVar3 = (&DAT_3fcc63e6)[uVar6 * 10];
      *param_1 = 0xf;
      param_1[1] = param_3;
      param_1[2] = uVar1;
      param_1[3] = uVar2;
      param_1[4] = uVar3;
      param_1[5] = (char)uVar5;
      param_1[6] = (char)((ushort)uVar5 >> 8);
      if (__n != 0) {
        memcpy(param_1 + 7,&DAT_3fcc6484 + uVar4,__n);
      }
      uVar6 = __n + 7 & 0xffff;
      goto LAB_42041f2f;
    }
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    if ((uVar6 < DAT_3fcc6886) && (0xf >= uVar6)) goto LAB_42041edd;
  }
  uVar6 = 0;
LAB_42041f2f:
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  return uVar6;
}
