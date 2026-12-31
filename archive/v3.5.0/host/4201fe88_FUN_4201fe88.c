/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fe88 FUN_4201fe88 */

void FUN_4201fe88(int param_1,int param_2)

{
  if (*(int *)(&DAT_3fcd4fcc + (param_1 * 8 + param_2) * 4) != 0) {
    FUN_40386754(*(undefined4 *)(*(int *)(&DAT_3fcd4fcc + (param_1 * 8 + param_2) * 4) + 0x18),
                 0xffffffff);
    FUN_40386b38(&DAT_3fca5688,0xffffffff);
    memw();
    memw();
    *(uint *)(*(int *)(&DAT_3fcd4fec)[param_1] + 200) =
         (uint)(0xfffffffefffffffe >> 0x20 - (param_2 + 4U & 0x1f)) &
         *(uint *)(*(int *)(&DAT_3fcd4fec)[param_1] + 200);
    FUN_40386c40(&DAT_3fca5688);
  }
  return;
}
