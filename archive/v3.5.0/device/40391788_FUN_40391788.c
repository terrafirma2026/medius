/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391788 FUN_40391788 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40391788(undefined4 param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  if ((0x1ffffff < param_2 + 0xbe000000) && (0x1ffffff < param_2 + 0xc4000000)) {
    FUN_403967c0();
  }
  uVar2 = (&DAT_600c5000)[param_2 >> 0x10 & 0x1ff];
  uVar1 = 0;
  if ((uVar2 & 0x4000) == 0) {
    uVar1 = 1;
    uVar3 = 2;
    if ((uVar2 >> 0xf & 1) == 0) {
      uVar3 = 1;
    }
    *param_4 = uVar3;
    *param_3 = (uVar2 & 0x3fff) << 0x10 | param_2 & 0xffff;
  }
  return uVar1;
}
