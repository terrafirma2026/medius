/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cf44 FUN_4202cf44 */

void FUN_4202cf44(ushort *param_1,uint param_2,int param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;

  if (param_3 == 0) {
    iVar4 = 7;
    while( true ) {
      if (*param_1 == param_2) {
        *param_1 = 0;
      }
      param_1 = param_1 + 1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
    }
    return;
  }
  puVar3 = param_1 + 8;
  iVar4 = 7;
  puVar2 = param_1;
  while( true ) {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    if (uVar1 == param_2) {
      return;
    }
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  do {
    if (*param_1 == 0) {
      *param_1 = (ushort)param_2;
      return;
    }
    param_1 = param_1 + 1;
  } while (param_1 != puVar3);
  return;
}
