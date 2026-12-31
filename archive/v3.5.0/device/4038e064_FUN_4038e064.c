/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e064 FUN_4038e064 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038e064(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_54;
  uint uStack_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  memw();
  uVar4 = DAT_6000906c;
  memw();
  DAT_6000906c = uVar4 & 0xffff8fff;
  DAT_3fcb13b0 = 0x1a;
  iVar1 = ets_efuse_get_spiconfig();
  uVar4 = 0;
  uVar3 = 0x14000000;
  uVar5 = 0x1c;
  if (iVar1 != 0) {
    uVar5 = ets_efuse_get_wp_pad(0x1c);
    uVar4 = 1 << 0x20 - (0x20 - (uVar5 & 0x1f));
    if ((uVar5 & 0x20) == 0) {
      uVar3 = uVar4;
      uVar4 = 0;
    }
    else {
      uVar3 = 0;
    }
    uVar5 = uVar5 & 0xff;
    uVar3 = uVar3 | 0x4000000;
  }
  FUN_40000a68(uVar5,iVar1);
  FUN_420156c4(uVar3,uVar4);
  memw();
  uVar4 = DAT_600030dc;
  memw();
  DAT_600030dc = uVar4 | 2;
  memw();
  uVar4 = DAT_600030dc;
  memw();
  DAT_600030dc = uVar4 & 0xfffff07f;
  memw();
  uVar4 = DAT_600030dc;
  memw();
  DAT_600030dc = uVar4 | 1;
  memw();
  uVar4 = DAT_600030dc;
  memw();
  DAT_600030dc = uVar4 & 0xffffff83;
  FUN_4038cbf0(1);
  uStack_54 = 0;
  FUN_400008a0(1,0);
  memw();
  uVar4 = DAT_60002008;
  memw();
  DAT_60002008 = uVar4 | 0x100;
  local_44 = 0x800f5;
  uStack_3c = 0;
  puStack_38 = (uint *)0x0;
  uStack_34 = 0;
  puStack_30 = (uint *)0x0;
  uStack_2c = 0;
  uStack_28 = 0;
  local_48 = 0;
  puStack_40 = &local_48;
  FUN_4000087c(1,&local_44);
  FUN_40000888(1,0,0,2,0);
  local_4c = 0;
  uStack_50 = 0x5a6b7c8d;
  FUN_400008a0(1,5);
  uStack_3c = 0x18;
  puStack_38 = &uStack_50;
  uStack_34 = 0x20;
  local_44 = 0x80002;
  local_48 = 0;
  puStack_30 = (uint *)0x0;
  uStack_2c = 0;
  uStack_28 = 0;
  puStack_40 = &local_48;
  FUN_4000087c(1,&local_44);
  FUN_40000888(1,0,0,2,0);
  FUN_400008a0(1,5);
  local_44 = 0x80003;
  uStack_3c = 0x18;
  uStack_2c = 0x20;
  local_48 = 0;
  puStack_38 = (uint *)0x0;
  uStack_34 = 0;
  uStack_28 = 0;
  puStack_40 = &local_48;
  puStack_30 = &local_4c;
  FUN_4000087c(1,&local_44);
  FUN_40000888(1,&local_4c,4,2,0);
  if (local_4c != uStack_50) {
    if (DAT_3fcb1150 != 0) {
      uVar2 = FUN_403960b4();
      ets_printf(s_E___lu___s__PSRAM_chip_is_not_co_3fcc16d8,uVar2,s_quad_psram_3fcc16c8);
    }
    uVar2 = 0x106;
    goto LAB_4038e530;
  }
  FUN_400008a0(1,5);
  local_44 = 0x8009f;
  puStack_30 = &uStack_54;
  uStack_3c = 0x18;
  uStack_2c = 0x18;
  local_48 = 0;
  puStack_38 = (uint *)0x0;
  uStack_34 = 0;
  uStack_28 = 0;
  puStack_40 = &local_48;
  FUN_4000087c(1,&local_44);
  FUN_40000888(1,&uStack_54,3,2,0);
  if ((uStack_54 >> 8 & 0xff) != 0x5d) {
    FUN_400008a0(1,5);
    puStack_30 = &uStack_54;
    local_44 = 0x8009f;
    uStack_3c = 0x18;
    uStack_2c = 0x18;
    local_48 = 0;
    puStack_38 = (uint *)0x0;
    uStack_34 = 0;
    uStack_28 = 0;
    puStack_40 = &local_48;
    FUN_4000087c(1,&local_44);
    FUN_40000888(1,&uStack_54,3,2,0);
    if (((uStack_54 >> 8 & 0xff) != 0x5d) && (1 < DAT_3fcb1150)) {
      uVar2 = FUN_403960b4();
      ets_printf(s_W___lu___s__PSRAM_ID_read_error__3fcc171c,uVar2,s_quad_psram_3fcc16c8,uStack_54);
    }
  }
  if ((uStack_54 >> 0x10 & 0xff) == 0x26) {
    DAT_3fcc288c = 0x800000;
LAB_4038e336:
    iVar1 = FUN_4038dfc4();
    if (iVar1 != 0) {
      DAT_3fcc288c = 0x400000;
    }
  }
  else {
    uVar4 = uStack_54 >> 0x15 & 7;
    if (uVar4 == 0) {
      DAT_3fcc288c = 0x200000;
    }
    else if (uVar4 == 1) {
      DAT_3fcc288c = 0x400000;
    }
    else {
      DAT_3fcc288c = (uint)(uVar4 == 2) << 0x17;
      if ((uVar4 == 2) != 0) goto LAB_4038e336;
    }
  }
  FUN_400008a0(1,5);
  local_44 = 0x80066;
  local_48 = 0;
  uStack_3c = 0;
  puStack_38 = (uint *)0x0;
  uStack_34 = 0;
  puStack_30 = (uint *)0x0;
  uStack_2c = 0;
  uStack_28 = 0;
  puStack_40 = &local_48;
  FUN_4000087c(1,&local_44);
  FUN_40000888(1,0,0,2,0);
  FUN_400008a0(1,5);
  local_44 = 0x80099;
  local_48 = 0;
  uStack_3c = 0;
  puStack_38 = (uint *)0x0;
  uStack_34 = 0;
  puStack_30 = (uint *)0x0;
  uStack_2c = 0;
  uStack_28 = 0;
  puStack_40 = &local_48;
  FUN_4000087c(1,&local_44);
  FUN_40000888(1,0,0,2,0);
  FUN_400008a0(1,5);
  local_44 = 0x80035;
  local_48 = 0;
  uStack_3c = 0;
  puStack_38 = (uint *)0x0;
  uStack_34 = 0;
  puStack_30 = (uint *)0x0;
  uStack_2c = 0;
  uStack_28 = 0;
  puStack_40 = &local_48;
  FUN_4000087c(1,&local_44);
  FUN_40000888(1,0,0,2,0);
  FUN_4038ccf4();
  memw();
  uVar4 = DAT_60003040;
  memw();
  memw();
  memw();
  memw();
  local_44 = uVar4 & 0xfffffff9 | 4;
  memw();
  memw();
  memw();
  DAT_60003040 = local_44;
  memw();
  uVar4 = DAT_60003040;
  memw();
  DAT_60003040 = uVar4 | 0x100000;
  memw();
  uVar4 = DAT_6000304c;
  memw();
  DAT_6000304c = uVar4 & 0xfffffff | 0x70000000;
  memw();
  uVar4 = DAT_6000304c;
  memw();
  memw();
  local_4c = uVar4 & 0xffff0000 | 0x38;
  memw();
  memw();
  memw();
  DAT_6000304c = local_4c;
  memw();
  uVar4 = DAT_60003040;
  memw();
  DAT_60003040 = uVar4 | 0x20;
  memw();
  uVar4 = DAT_60003048;
  memw();
  DAT_60003048 = uVar4 & 0xfffffff | 0x70000000;
  memw();
  uVar4 = DAT_60003048;
  memw();
  memw();
  local_48 = uVar4 & 0xffff0000 | 0xeb;
  memw();
  memw();
  memw();
  DAT_60003048 = local_48;
  memw();
  uVar4 = DAT_60003040;
  memw();
  DAT_60003040 = uVar4 & 0xfff03fff | 0x5c000;
  memw();
  uVar4 = DAT_60003040;
  memw();
  DAT_60003040 = uVar4 | 0x10;
  memw();
  uVar4 = DAT_60003040;
  memw();
  DAT_60003040 = uVar4 & 0xfffff03f | 0x140;
  memw();
  uVar4 = DAT_60003034;
  memw();
  DAT_60003034 = uVar4 | 1;
  memw();
  uVar4 = DAT_60003034;
  memw();
  DAT_60003034 = uVar4 & 0xfffffffd;
  FUN_4038cc0c();
  uVar2 = 0;
LAB_4038e530:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
