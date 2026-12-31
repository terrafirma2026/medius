/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d450 FUN_4202d450 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4202d450(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = 1;
  if ((*(char *)(param_1 + 0x29e) == '\0') &&
     (param_1 = param_1 + ((param_2 & 0xff) >> 3),
     ((uint)*(byte *)(param_1 + 0x23e) & 1 << ((byte)param_2 & 7)) == 0)) {
    uVar1 = (int)(uint)*(byte *)(param_1 + 0x25e) >> (param_2 & 7) & 1;
  }
  return uVar1;
}
