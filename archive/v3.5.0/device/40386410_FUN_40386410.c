/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386410 FUN_40386410 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40386410(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = DAT_3fcb267c;
  uVar3 = rsr_prid();
  memw();
  if (DAT_3fcb267c == (uVar3 >> 0xd & 1)) goto LAB_40386431;
  do {
    FUN_40396858(0,0,0);
LAB_40386431:
    iVar2 = FUN_403905f0();
  } while ((uVar1 != 0) && (iVar2 == 1));
  memw();
  DAT_3fcb267c = 0xffffffff;
  FUN_40386320();
  iVar2 = FUN_403905f0();
  if (iVar2 != 1) {
    memw();
    DAT_3fcd7c72 = 1;
  }
  FUN_40376a34();
  iVar2 = FUN_403905f0();
  if (iVar2 != 1) {
    FUN_4038fe94();
  }
  FUN_420143ac();
  return;
}
