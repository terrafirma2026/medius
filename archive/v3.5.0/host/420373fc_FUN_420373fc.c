/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420373fc FUN_420373fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_420373fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char acStack_d5 [177];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  memw();
  iVar1 = 0;
  if (DAT_3fcb284c == '\0') {
    memw();
    DAT_3fcb284c = 1;
    iVar1 = FUN_42022564(acStack_d5 + 1,0xb0,param_1,param_2,param_3,param_4);
    if (0 < iVar1) {
      iVar2 = (uint)(iVar1 < 0xaf) * iVar1 + (uint)(iVar1 >= 0xaf) * 0xaf;
      iVar1 = iVar2 + -1;
      pcVar3 = acStack_d5 + 1 + iVar1;
      while ((*pcVar3 == '\n' || (*pcVar3 == '\r'))) {
        pcVar3 = pcVar3 + -1;
        if (iVar1 == 0) goto LAB_42037481;
        iVar2 = iVar1;
        iVar1 = iVar1 + -1;
      }
      FUN_4202d960(3,0,acStack_d5 + 1,iVar2);
      iVar1 = iVar2;
    }
LAB_42037481:
    memw();
    DAT_3fcb284c = '\0';
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
