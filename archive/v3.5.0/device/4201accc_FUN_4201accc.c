/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201accc FUN_4201accc */

void FUN_4201accc(int param_1,int param_2)

{
  if (*(int *)(&DAT_3fcd7ce8 + (param_1 * 8 + param_2) * 4) != 0) {
    FUN_4038f384(*(undefined4 *)(*(int *)(&DAT_3fcd7ce8 + (param_1 * 8 + param_2) * 4) + 0x18),
                 0xffffffff);
    FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
    memw();
    memw();
    *(uint *)(*(int *)(&DAT_3fcd7d08)[param_1] + 200) =
         (uint)(0xfffffffefffffffe >> 0x20 - (param_2 + 4U & 0x1f)) &
         *(uint *)(*(int *)(&DAT_3fcd7d08)[param_1] + 200);
    FUN_4038ecd8(&DAT_3fcb27a0);
  }
  return;
}
