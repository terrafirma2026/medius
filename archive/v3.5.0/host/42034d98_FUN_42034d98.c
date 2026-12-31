/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034d98 FUN_42034d98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42034d98(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    memw();
    iVar2 = (&DAT_3fcbbf7c)[iVar3];
    if (((iVar2 != 0) && (memw(), *(char *)(iVar2 + 0x2b) != '\0')) &&
       (memw(), *(ushort *)(iVar2 + 0x28) < 2)) {
      iVar1 = FUN_4038f080(iVar2);
      if (iVar1 < 0) {
        memw();
        *(undefined1 *)(iVar2 + 0x2d) = 1;
        memw();
        DAT_3fcbbf73 = 1;
      }
      if ((param_1 != (char *)0x0) && (*param_1 == '\0')) {
        FUN_4202c574(*(undefined4 *)(iVar2 + 0x14));
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 6);
  return;
}
