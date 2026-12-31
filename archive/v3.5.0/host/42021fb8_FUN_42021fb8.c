/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021fb8 FUN_42021fb8 */

int FUN_42021fb8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30 [12];

  uVar1 = FUN_4202ab20(param_1,param_3,local_30);
  if ((uVar1 != 0) && (iVar2 = FUN_42021ed8(param_1), iVar2 != 0)) {
    iVar3 = FUN_42041550(param_1,param_2,local_30[0],0x1b6);
    if (-1 < iVar3) {
      if (((*(uint *)(iVar2 + 100) & 1) == 0) && ((*(ushort *)(iVar2 + 0xc) & 0x200) == 0)) {
        FUN_40376f6c(*(undefined4 *)(iVar2 + 0x58));
      }
      *(code **)(iVar2 + 0x24) = FUN_42022428;
      *(short *)(iVar2 + 0xe) = (short)iVar3;
      *(code **)(iVar2 + 0x28) = FUN_4202245c;
      *(short *)(iVar2 + 0xc) = (short)uVar1;
      *(code **)(iVar2 + 0x2c) = FUN_42022498;
      *(int *)(iVar2 + 0x20) = iVar2;
      *(code **)(iVar2 + 0x30) = FUN_420224d4;
      if ((uVar1 & 0x100) != 0) {
        FUN_420220bc(param_1,iVar2,0,2);
      }
      if ((*(uint *)(iVar2 + 100) & 1) != 0) {
        return iVar2;
      }
      if ((*(ushort *)(iVar2 + 0xc) & 0x200) == 0) {
        FUN_40377010(*(undefined4 *)(iVar2 + 0x58));
        return iVar2;
      }
      return iVar2;
    }
    FUN_42021eb8();
    *(undefined2 *)(iVar2 + 0xc) = 0;
    FUN_40376f30(*(undefined4 *)(iVar2 + 0x58));
    FUN_42021ec8();
  }
  return 0;
}
