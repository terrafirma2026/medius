/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398efc FUN_40398efc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40398efc(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;

  puVar2 = &DAT_3fccde60 + param_1 * 0x106;
  memw();
  DAT_3fcc4ada = 1;
  if ((&DAT_3fcce150)[param_1 * 0x418] != 0) {
    bVar3 = 0;
    do {
      if (puVar2[0x28] != 0) {
        FUN_403932ec();
      }
      bVar3 = bVar3 + 1;
      puVar2 = puVar2 + 0x15;
    } while (bVar3 < (byte)(&DAT_3fcce150)[param_1 * 0x418]);
  }
  iVar1 = param_1 * 0x418;
  (&DAT_3fcce150)[iVar1] = 0;
  if (param_2 != '\0') {
    if (*(int *)(&DAT_3fccde88 + iVar1) != 0) {
      FUN_403932ec();
      *(undefined4 *)(&DAT_3fccde88 + iVar1) = 0;
    }
    param_1 = param_1 * 0x418;
    (&DAT_3fccde9f)[param_1] = 0;
    (&DAT_3fcce154)[param_1] = 0;
    (&DAT_3fcce1fa)[param_1] = 0;
    *(undefined1 *)((int)&DAT_3fcce204 + param_1 + 1) = 0;
  }
  return;
}
