/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f890 FUN_4037f890 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4037f890(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;

  if (DAT_3fcb13b8 == 0) {
    uVar2 = DAT_3fcb13bc;
    if ((int)DAT_3fcb13bc < 1) {
      uVar2 = -DAT_3fcb13bc;
    }
    if ((uVar2 & 0x80000000) != 0) {
      return 0xffffffff;
    }
  }
  iVar1 = ((param_2 * 1000 + (int)((ulonglong)param_1 * 1000 >> 0x20)) - DAT_3fcb13bc) -
          (uint)(param_1 * 1000 < DAT_3fcb13b8);
  uVar2 = param_1 * 1000 - DAT_3fcb13b8;
  if ((iVar1 == 0) && (-1 < (int)uVar2)) {
    uVar2 = ((uVar2 % 1000000) * 0xfa) / 1000000;
  }
  else {
    lVar3 = __moddi3(uVar2,iVar1,1000000,0);
    iVar1 = (int)lVar3;
    if (lVar3 < 0) {
      iVar1 = (int)lVar3 + 1000000;
    }
    uVar2 = __divdi3(iVar1 * 0xfa,(int)((ulonglong)((longlong)iVar1 * 0xfa) >> 0x20),1000000,0);
  }
  return uVar2;
}
