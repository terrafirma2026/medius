/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c8b4 FUN_4038c8b4 */

bool FUN_4038c8b4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;

  if (param_1 + -0xf000000 < (int *)0x2000000) {
    uVar3 = rsil(3);
    bVar2 = false;
    if (DAT_3fcb2a78 == 0) {
      memw();
      bVar2 = *param_1 == param_2;
      if (*param_1 == param_2) {
        memw();
        *param_1 = param_3;
      }
      DAT_3fcb2a78 = 0;
    }
    memw();
    wsr_ps(uVar3);
  }
  else {
    iVar1 = *param_1;
    if (iVar1 == param_2) {
      *param_1 = param_3;
    }
    bVar2 = param_2 == iVar1;
  }
  return bVar2;
}
