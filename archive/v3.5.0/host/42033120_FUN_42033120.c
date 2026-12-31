/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033120 FUN_42033120 */

char FUN_42033120(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar2 = 0;
  puVar3 = &DAT_3fcbc858;
  iVar4 = 0xe;
  do {
    iVar1 = iVar2 * 0xc0;
    iVar2 = iVar2 + 1;
    if ((*(char *)((int)puVar3 + 0x2a) != '\0') && (memw(), (&DAT_3fcbc883)[iVar1] != '\0')) {
      memw();
      if ((&DAT_3fcbc895)[iVar1] != '\0') {
        return (&DAT_3fcbc895)[iVar1];
      }
      memw();
      if ((&DAT_3fcbc887)[iVar1] != '\0') {
        return (&DAT_3fcbc887)[iVar1];
      }
    }
    puVar3 = puVar3 + 0x30;
    if (iVar4 == 0) {
      return '\0';
    }
    iVar4 = iVar4 + -1;
  } while( true );
}
