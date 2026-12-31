/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cff0 FUN_4201cff0 */

int FUN_4201cff0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30 [12];

  uVar1 = FUN_42025e6c(param_1,param_3,local_30);
  if ((uVar1 != 0) && (iVar2 = FUN_4201cf10(param_1), iVar2 != 0)) {
    iVar3 = FUN_420434f4(param_1,param_2,local_30[0],0x1b6);
    if (-1 < iVar3) {
      if (((*(uint *)(iVar2 + 100) & 1) == 0) && ((*(ushort *)(iVar2 + 0xc) & 0x200) == 0)) {
        FUN_40376ec8(*(undefined4 *)(iVar2 + 0x58));
      }
      *(code **)(iVar2 + 0x24) = FUN_4201d460;
      *(short *)(iVar2 + 0xe) = (short)iVar3;
      *(code **)(iVar2 + 0x28) = FUN_4201d494;
      *(short *)(iVar2 + 0xc) = (short)uVar1;
      *(code **)(iVar2 + 0x2c) = FUN_4201d4d0;
      *(int *)(iVar2 + 0x20) = iVar2;
      *(code **)(iVar2 + 0x30) = FUN_4201d50c;
      if ((uVar1 & 0x100) != 0) {
        FUN_4201d0f4(param_1,iVar2,0,2);
      }
      if ((*(uint *)(iVar2 + 100) & 1) != 0) {
        return iVar2;
      }
      if ((*(ushort *)(iVar2 + 0xc) & 0x200) == 0) {
        FUN_40376f6c(*(undefined4 *)(iVar2 + 0x58));
        return iVar2;
      }
      return iVar2;
    }
    FUN_4201cef0();
    *(undefined2 *)(iVar2 + 0xc) = 0;
    FUN_40376e8c(*(undefined4 *)(iVar2 + 0x58));
    FUN_4201cf00();
  }
  return 0;
}
