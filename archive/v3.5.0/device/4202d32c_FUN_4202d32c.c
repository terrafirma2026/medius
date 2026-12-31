/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d32c FUN_4202d32c */

void FUN_4202d32c(undefined2 *param_1)

{
  undefined2 *puVar1;
  int iVar2;

  puVar1 = param_1 + 0x10;
  iVar2 = 3;
  while( true ) {
    *param_1 = 100;
    param_1[1] = 100;
    param_1[2] = 100;
    param_1[3] = 100;
    param_1 = param_1 + 4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  iVar2 = 0xf;
  while( true ) {
    *puVar1 = 100;
    puVar1[1] = 100;
    puVar1[2] = 100;
    puVar1[3] = 100;
    puVar1 = puVar1 + 4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return;
}
