/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c79c FUN_4201c79c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201c79c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_t0;

  piVar1 = (int *)FUN_4201c820();
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    return;
  }
  uVar4 = *(int *)(iVar2 + 0x30) + 0xbcd4d500;
  iVar3 = *(int *)(iVar2 + 0x34) + -0x474e5544;
  if (uVar4 < 0xbcd4d500) {
    iVar3 = *(int *)(iVar2 + 0x34) + -0x474e5543;
  }
  if ((iVar3 == 0) && (uVar4 < 2)) {
    iVar3 = *(int *)(iVar2 + 0x14);
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
      if (iVar3 == 0) {
        *piVar1 = *(int *)(iVar2 + 0x10);
      }
    }
    else {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar2 + 0x10);
        goto LAB_4201c7de;
      }
      if (iVar3 == -1) {
        iVar2 = in_t0;
        FUN_4201c8d0();
        iVar3 = iVar2;
      }
    }
    *(int *)(iVar2 + 0x14) = iVar3;
  }
  else {
    iVar3 = 0;
LAB_4201c7de:
    *piVar1 = iVar3;
    FUN_4201cb7c(iVar2 + 0x30);
  }
  return;
}
