/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013ba4 FUN_42013ba4 */

undefined4 FUN_42013ba4(uint param_1,uint param_2,undefined4 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;

  puVar1 = PTR_DAT_3fcc13fc;
  if (param_3 == (undefined4 *)0x0) {
    uVar2 = FUN_403960b4();
    pcVar4 = "E (%lu) %s: %s(%d): null pointer\n";
    uVar3 = 0x116;
  }
  else {
    if (((param_1 & 1) == 0) || ((param_1 & 0x14) == 0)) {
      *param_3 = 0;
      FUN_40376db0(&DAT_3fcd7c6c);
      uVar2 = 0;
      if ((DAT_3fcd7c40 != 0) &&
         ((uVar2 = 0, (~DAT_3fcd7c5c & param_1) == 0 && ((~DAT_3fcd7c60 & param_2) == 0)))) {
        uVar2 = DAT_3fcd7c58;
      }
      *param_3 = uVar2;
      FUN_40376dc0(&DAT_3fcd7c6c);
      return 0;
    }
    uVar2 = FUN_403960b4();
    pcVar4 = "E (%lu) %s: %s(%d): invalid caps\n";
    uVar3 = 0x117;
  }
  FUN_4039611c(1,puVar1,pcVar4,uVar2,PTR_DAT_3fcc13fc,
               "esp_mmu_map_get_max_consecutive_free_block_size",uVar3);
  return 0x102;
}
