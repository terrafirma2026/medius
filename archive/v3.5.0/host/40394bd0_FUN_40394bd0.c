/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394bd0 FUN_40394bd0 */

void FUN_40394bd0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = &DAT_3fca5590 + param_2 * 4;
  uVar2 = rsil(3);
  do {
    rsync();
    rsr_prid();
  } while (DAT_3fca55b0 != 0);
  do {
    if (param_1 == *piVar1) {
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
  } while (piVar1 < (int *)(param_2 * 0x10 + 0x3fca55a0));
  DAT_3fca55b0 = 0;
  wsr_ps(uVar2);
  return;
}
