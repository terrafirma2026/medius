/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201db80 FUN_4201db80 */

undefined4 FUN_4201db80(uint param_1,uint param_2,undefined4 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;

  puVar1 = PTR_DAT_3fcb0750;
  if (param_3 == (undefined4 *)0x0) {
    uVar2 = FUN_4038c340();
    pcVar4 = "E (%lu) %s: %s(%d): null pointer\n";
    uVar3 = 0x116;
  }
  else {
    if (((param_1 & 1) == 0) || ((param_1 & 0x14) == 0)) {
      *param_3 = 0;
      FUN_40376e24(&DAT_3fcd4f60);
      uVar2 = 0;
      if ((DAT_3fcd4f34 != 0) &&
         ((uVar2 = 0, (~DAT_3fcd4f50 & param_1) == 0 && ((~DAT_3fcd4f54 & param_2) == 0)))) {
        uVar2 = DAT_3fcd4f4c;
      }
      *param_3 = uVar2;
      FUN_40376e44(&DAT_3fcd4f60);
      return 0;
    }
    uVar2 = FUN_4038c340();
    pcVar4 = "E (%lu) %s: %s(%d): invalid caps\n";
    uVar3 = 0x117;
  }
  FUN_4038c3a8(1,puVar1,pcVar4,uVar2,PTR_DAT_3fcb0750,
               "esp_mmu_map_get_max_consecutive_free_block_size",uVar3);
  return 0x102;
}
