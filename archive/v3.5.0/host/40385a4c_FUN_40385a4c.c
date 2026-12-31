/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385a4c FUN_40385a4c */

undefined4 FUN_40385a4c(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,s_cache_3fcb0b70,s_E___lu___s___s__d___null_pointer_3fcb0b78,uVar1,
                 s_cache_3fcb0b70,s_esp_cache_get_alignment_3fcb0d50,0x119);
    uVar1 = 0x102;
  }
  else {
    uVar1 = FUN_403895c4(param_1 >> 10 & 1,0);
    *param_2 = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}
