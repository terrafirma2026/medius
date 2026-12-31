/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003ee8 FUN_42003ee8 */

void FUN_42003ee8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;

  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 == 5) {
    uVar1 = 0;
  }
  else {
    if (iVar2 != 6) {
      if (iVar2 == 7) {
        uVar1 = FUN_420034ec();
        iVar2 = *(int *)(param_1 + 0x50);
        *param_2 = uVar1;
      }
      param_2[2] = "Unknown reason";
      param_2[3] = 0;
      if (7 < iVar2) {
        return;
      }
      param_2[2] = (&PTR_s_Unknown_reason_3c056094)[iVar2];
      if (iVar2 == 1) {
        param_2[1] = 0;
        param_2[4] = FUN_42003c1c;
        return;
      }
      if (iVar2 == 7) {
        param_2[4] = FUN_42003cc0;
        return;
      }
      return;
    }
    uVar1 = 1;
  }
  *param_2 = uVar1;
  puVar3 = (&PTR_s_Unknown_reason_3c056094)[iVar2];
  param_2[1] = 1;
  param_2[3] = 0;
  param_2[2] = puVar3;
  return;
}
