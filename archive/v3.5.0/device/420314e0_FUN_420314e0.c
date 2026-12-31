/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420314e0 FUN_420314e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420314e0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;

  iVar1 = FUN_4202f37c(param_1);
  if ((iVar1 - 10U < 2) || (iVar1 == 0)) {
    memw();
    DAT_3fcc5168 = 0;
    memw();
    memw();
    DAT_3fcc9a54 = 1;
    memw();
    DAT_3fcc3f8c = param_3;
    DAT_3fcc9a58 = param_2;
    iVar1 = FUN_4202f3b8(param_1,iVar1);
    memw();
    DAT_3fcc3f8c = 0;
    memw();
    DAT_3fcc9a54 = 0;
    memw();
    DAT_3fcc5168 = 1;
    if (iVar1 != 0) {
      DAT_3fcc3f8c = 0;
      DAT_3fcc5168 = 1;
      DAT_3fcc9a54 = 0;
      return;
    }
  }
  else if (iVar1 != 1) {
    return;
  }
  memw();
  memw();
  DAT_3fcc47b0 = DAT_3fcc47b0 + 1;
  return;
}
