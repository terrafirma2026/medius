/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038dee4 FUN_4038dee4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038dee4(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,s_cache_3fcc185c,s_E___lu___s___s__d___null_pointer_3fcc1864,uVar1,
                 s_cache_3fcc185c,s_esp_cache_get_alignment_3fcc1c40,0x119);
    uVar1 = 0x102;
  }
  else {
    uVar1 = FUN_40391328(param_1 >> 10 & 1,0);
    *param_2 = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}
