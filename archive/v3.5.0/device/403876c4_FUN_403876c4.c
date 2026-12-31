/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403876c4 FUN_403876c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403876c4(int param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;

  uVar3 = (uint)(byte)(&DAT_3fcd7c10)[param_1 * 0x11];
  if (uVar3 != 0) {
    pbVar2 = &DAT_3fcd7c00 + param_1 * 0x11;
    do {
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (bVar1 == param_2) {
        return 1;
      }
    } while (uVar3 != 0);
  }
  uVar3 = (uint)(byte)(&DAT_3fcd7bfc)[param_1 * 0x11];
  if (uVar3 != 0) {
    pbVar2 = &DAT_3fcd7bec + param_1 * 0x11;
    do {
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (bVar1 == param_2) {
        return 1;
      }
    } while (uVar3 != 0);
  }
  return 0;
}
