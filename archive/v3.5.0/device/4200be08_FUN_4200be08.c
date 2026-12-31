/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200be08 FUN_4200be08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4200be08(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  if ((uint)DAT_3fccdd88 < (param_2 & 0xffff)) {
    iVar3 = (param_2 & 0xffff) * 0x14;
  }
  uVar1 = (uint)(DAT_3fccdd64 == 0) * 0x100 + (param_1 & 0xffff) + iVar3;
  if (DAT_3fccdd60 == 0) {
    uVar1 = uVar1 + 0x208;
    if (DAT_3fccdd70 == 0) {
LAB_4200be54:
      uVar1 = uVar1 + 0x200;
    }
    if (DAT_3fccdd90 == '\0') {
      return uVar1;
    }
  }
  else {
    if (DAT_3fccdd70 == 0) goto LAB_4200be54;
    uVar2 = 0;
    if (DAT_3fccdd90 == '\0') goto LAB_4200be66;
  }
  uVar2 = (uint)DAT_3fccdd92;
LAB_4200be66:
  if (uVar2 < uVar1) {
    uVar1 = uVar1 - uVar2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
