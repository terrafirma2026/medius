/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b184 FUN_4038b184 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038b184(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  param_1 = param_1 & 0xff;
  if (param_3 == 0) {
    iVar1 = param_1 * 0xaf4;
    if ((&DAT_3fcc0d42)[iVar1] == '\x01') {
      FUN_403878c0();
      *(undefined4 *)(&DAT_3fcc0530 + iVar1) = 0;
      (&DAT_3fcc0538)[iVar1] = 0;
    }
    memw();
    (&DAT_3fcd7bdc)[param_1] = 0;
    (&DAT_3fcc0d42)[param_1 * 0xaf4] = 0;
  }
  else {
    iVar2 = param_1 * 0xaf4;
    uVar3 = *(uint *)(&DAT_3fcc0530 + iVar2);
    iVar1 = (uVar3 < param_3) * uVar3 + (uVar3 >= param_3) * param_3;
    iVar4 = uVar3 - iVar1;
    *(int *)(&DAT_3fcc052c + iVar2) = *(int *)(&DAT_3fcc052c + iVar2) + iVar1;
    *(int *)(&DAT_3fcc0530 + iVar2) = iVar4;
    if (iVar4 == 0) {
      FUN_403969d4(&DAT_3fcd7bd8 + param_1 * 4,1,5);
      iVar1 = FUN_4038ab58((&DAT_3fcc0d48)[param_1 * 0x2bd],2);
      if (iVar1 < 0) {
        FUN_40396a18(&DAT_3fcd7bd8 + param_1 * 4,1,5);
      }
    }
    else {
      FUN_4037f82c(param_1,0);
    }
  }
  return;
}
