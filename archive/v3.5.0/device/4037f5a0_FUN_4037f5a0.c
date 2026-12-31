/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f5a0 FUN_4037f5a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037f5a0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  param_2 = param_2 & 0xf;
  if ((((param_2 - 1 & 0xff) < 6) && ((&PTR_DAT_3fcb13c8)[param_2] != (undefined *)0x0)) &&
     (0 < DAT_3fcc98e0)) {
    iVar2 = 0;
    while (pbVar1 = &DAT_3fcc98c8 + iVar2, iVar2 = iVar2 + 1, *pbVar1 != param_2) {
      if (iVar2 == 6) {
        return;
      }
      if (DAT_3fcc98e0 <= iVar2) {
        return;
      }
    }
    FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
    puVar3 = (uint *)((param_2 + 0x3004048) * 0x20);
    memw();
    uVar4 = *puVar3;
    if ((uVar4 >> 0x12 & 3) == 2) {
      memw();
      *puVar3 = uVar4 & 0x1fd3ffff | 0x20000000;
    }
    FUN_4038ecd8(&DAT_3fcb13c0);
    FUN_4039976c(0,param_2 | 0x80);
    FUN_4039976c(0,param_2);
    FUN_40379768(param_2,param_3,0xffffffff);
  }
  return;
}
