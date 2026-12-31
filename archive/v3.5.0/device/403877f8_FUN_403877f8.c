/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403877f8 FUN_403877f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403877f8(uint param_1,uint param_2,ushort param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  param_2 = param_2 & 0xff;
  uVar1 = (uint)param_3;
  if (((param_2 - 1 & 0xff) < 0xf) && ((uVar1 - 1 & 0xffff) < 0x40)) {
    puVar2 = (uint *)((&DAT_3fcd7bd0)[(param_1 & 0xff) * 2] + 0xb00 + param_2 * 0x20);
    memw();
    uVar3 = *puVar2;
    if ((-1 < (int)uVar3) && (((uVar3 & 0x7ff) != 0 && ((uVar3 & 0x7ff) != uVar1)))) {
      memw();
      *puVar2 = uVar3 & 0xfffff800 | uVar1;
      *(ushort *)(&DAT_3fcc123c + param_2 * 0x1c + (param_1 & 0xff) * 0x3e4) = param_3;
    }
  }
  return;
}
