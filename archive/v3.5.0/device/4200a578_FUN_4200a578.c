/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a578 FUN_4200a578 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200a578(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uStack_28 = 0;
  iVar1 = FUN_4038e568(&uStack_28);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = uStack_28;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
