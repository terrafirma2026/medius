/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384a90 FUN_40384a90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40384a90(int param_1,uint param_2,uint param_3,void *param_4,uint param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar2 = 0;
  if (((6 < param_2) && (uVar3 = (uint)*(ushort *)(param_1 + 3), uVar3 + 7 == param_2)) &&
     ((param_3 & 0xffff) + (param_5 & 0xffff) <= uVar3)) {
    memcpy((void *)(param_1 + (param_3 & 0xffff) + 5),param_4,param_5 & 0xffff);
    uVar1 = FUN_403857f8(0xffff,param_1 + 1,uVar3 + 4);
    *(char *)(param_1 + uVar3 + 5) = (char)uVar1;
    *(char *)(param_1 + uVar3 + 6) = (char)((ushort)uVar1 >> 8);
    uVar2 = 1;
  }
  return uVar2;
}
