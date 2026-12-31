/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025ca4 FUN_42025ca4 */

void FUN_42025ca4(undefined1 *param_1)

{
  int iVar1;

  if (param_1 != (undefined1 *)0x0) {
    iVar1 = 0x73;
    while( true ) {
      memw();
      *param_1 = 0;
      param_1 = param_1 + 1;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    }
  }
  return;
}
