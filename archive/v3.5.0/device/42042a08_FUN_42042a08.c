/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42042a08 FUN_42042a08 */

void FUN_42042a08(void)

{
  int iVar1;

  iVar1 = 0x20;
  while ((((memw(), DAT_3fcc77ca != '\0' || (memw(), DAT_3fcc77cc != '\0')) ||
          (memw(), DAT_3fcc77c4 != '\0')) ||
         ((memw(), DAT_3fcc5a7c != '\0' || (memw(), DAT_3fcca33a != '\0'))))) {
    iVar1 = iVar1 + -1;
    FUN_42042390(1);
    if (iVar1 == 0) {
      return;
    }
  }
  return;
}
