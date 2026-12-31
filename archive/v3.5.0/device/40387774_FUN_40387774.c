/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387774 FUN_40387774 */

void FUN_40387774(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = 0;
  FUN_4038ebac();
  uVar6 = uVar6 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
  if (((&DAT_3fcd7c14)[param_1] != '\0') &&
     (uVar4 = (uint)(byte)(&DAT_3fcd7bfc)[param_1 * 0x11], uVar4 != 0)) {
    iVar1 = param_1 * 0x11;
    iVar3 = 0;
    uVar5 = uVar4;
    do {
      uVar5 = uVar5 - 1;
      if ((byte)(&DAT_3fcd7bec)[iVar3 + iVar1] == param_2) {
        (&DAT_3fcd7bfc)[param_1 * 0x11] = (char)(uVar4 - 1);
        memmove(&DAT_3fcd7bec + iVar3 + iVar1,&DAT_3fcd7bed + iVar3 + iVar1,
                (uVar4 - 1 & 0xff) - iVar3);
        uVar2 = FUN_40387638(param_1,param_2);
        FUN_40387710(&DAT_3fcd7c00 + iVar1,param_2,uVar2);
        break;
      }
      iVar3 = iVar3 + 1;
    } while (uVar5 != 0 && !(bool)((byte)(uVar6 >> 4) & 1));
  }
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2204);
  return;
}
