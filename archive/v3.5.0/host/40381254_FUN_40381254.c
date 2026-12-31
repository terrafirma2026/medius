/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381254 FUN_40381254 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40381254(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_2c;
  int local_28;
  int local_24;

  local_24 = DAT_3fcb12a0;
  memw();
  *param_2 = 0;
  memw();
  uStack_2c = 0;
  iVar1 = FUN_40380fe0(param_1,&uStack_2c);
  uVar2 = 0;
  if (iVar1 == 0) {
    local_28 = iVar1;
    if ((uStack_2c & 1) == 0) {
      FUN_40389a74(uStack_2c & 1,param_1,1,1,&local_28);
    }
    else {
      FUN_40389a74(0,param_1,1,2,&local_28);
    }
    uVar2 = 1;
    *param_2 = local_28;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
