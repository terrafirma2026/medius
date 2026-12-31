/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376d7c FUN_40376d7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376d7c(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar1 = FUN_4038864c();
  if (iVar1 != 1) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      iVar1 = FUN_40391eb0(0,0,0,0);
    }
    uVar2 = rsr_ps();
    if ((uVar2 & 0xf) == 0) {
      if (param_2 == 4) {
        FUN_4038647c();
      }
      else {
        FUN_40386324(iVar1,0,0,0);
      }
    }
    else {
      if (param_2 == 4) {
        iVar1 = FUN_40391e18();
      }
      iStack_28 = 0;
      FUN_403865d8(iVar1,&iStack_28);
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
