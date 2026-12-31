/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385e48 FUN_40385e48 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40385e48(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if ((param_1 != 0) && (iVar1 = param_1, param_2 != 0)) goto LAB_40385e72;
  do {
    iVar1 = FUN_40391eb0(0,0,0);
LAB_40385e72:
  } while ((*(uint *)(param_1 + 8) & 1) != 0);
  iVar1 = FUN_40385cac(iVar1,&uStack_28,0);
  uVar2 = 0;
  if (iVar1 == 1) {
    uVar2 = uStack_28;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
