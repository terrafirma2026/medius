/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377d78 FUN_40377d78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377d78(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if ((param_2 == 1) && (iVar1 = FUN_40377bf8(param_1,param_3,param_4,param_5,param_6), iVar1 == 0))
  {
    iVar2 = FUN_40386b14();
    if (iVar2 == 0) {
      FUN_40388ad4();
    }
    else {
      iStack_28 = iVar1;
      FUN_40388c30(DAT_3fcbfc78,0,1 << 0x20 - (0x20 - (param_1 & 0x1f)),1,0,&iStack_28);
      if (iStack_28 != 0) {
        FUN_40386d54();
      }
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
