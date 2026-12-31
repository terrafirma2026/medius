/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403994b8 FUN_403994b8 */

void FUN_403994b8(char param_1)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;

  iVar3 = 0;
  piVar4 = (int *)&DAT_3fccde88;
  puVar2 = &DAT_3fcce1fa;
  do {
    cVar1 = (char)piVar4[3];
    if ((cVar1 == param_1) && (cVar1 != '\0' && cVar1 == param_1)) {
      if (*(char *)((int)piVar4 + 0x12) == '\0') {
        memw();
        (&DAT_3fccdea4)[iVar3 * 0x418] = 0;
      }
      else {
        if (*piVar4 != 0) {
          FUN_403932ec();
          *piVar4 = 0;
        }
        *(undefined1 *)((int)piVar4 + 0x17) = 0;
        *(undefined1 *)(piVar4 + 0xb3) = 0;
        *puVar2 = 0;
        puVar2[0xb] = 0;
      }
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 0x106;
    puVar2 = puVar2 + 0x418;
  } while (iVar3 != 6);
  return;
}
