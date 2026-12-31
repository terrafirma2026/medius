/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384418 FUN_40384418 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40384418(undefined1 param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;

  memw();
  uVar3 = 0;
  if (DAT_3fccf6f3 == '\0') {
    bVar1 = *param_2;
    if (bVar1 == 0) {
      if ((param_2[1] == 5) && (param_2[6] == 0)) {
        uVar3 = (uint)(param_2[7] == 0);
      }
    }
    else if (bVar1 >> 5 == 4) {
      bVar2 = param_2[1];
      if (bVar2 == 6) {
        uVar3 = 1;
        if ((((bVar1 & 0x1f) != 0) && (uVar3 = 0, (bVar1 & 0x1f) == 1)) &&
           ((byte)(param_2[3] - 0x21) < 2)) {
          uVar3 = FUN_4038afd0(param_1);
        }
      }
      else {
        uVar3 = (uint)(bVar2 == 0);
        if (6 < bVar2) {
          uVar3 = (uint)((bVar2 & 0xfd) == 8);
        }
      }
    }
  }
  return uVar3;
}
