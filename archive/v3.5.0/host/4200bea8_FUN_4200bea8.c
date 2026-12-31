/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bea8 FUN_4200bea8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200bea8(char *param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;

  iVar1 = FUN_42033890(100);
  FUN_42034df4();
  if (iVar1 == 0) {
    FUN_42034e04(param_1);
  }
  else {
    uVar3 = 0;
    pcVar2 = &DAT_3fcbae50;
    do {
      if ((*pcVar2 != '\0') && (*pcVar2 = '\0', *param_1 != '\0')) {
        iVar1 = *(int *)(param_1 + 0x28);
        memw();
        memw();
        if ((iVar1 != 0) && (*(int *)(param_1 + 0x28) == iVar1)) {
          if ((((uVar3 & 0xffff) < (uint)*(ushort *)(param_1 + 0x2c)) &&
              (iVar1 = iVar1 + (uVar3 & 0xffff) * 0x20, *(char *)(iVar1 + 0x1c) != '\0')) &&
             (*(char *)(*(int *)(iVar1 + 0x18) + 5) != '\x03')) {
            FUN_4200b8ac(uVar3);
            if (*param_1 != '\0') {
              FUN_4200b998(param_1,uVar3,0,0,0,0);
            }
            FUN_42034640(uVar3);
          }
        }
      }
      uVar3 = uVar3 + 1;
      pcVar2 = pcVar2 + 1;
    } while (uVar3 != 0x100);
    FUN_42034e04(param_1);
    FUN_420338c4();
  }
  return;
}
