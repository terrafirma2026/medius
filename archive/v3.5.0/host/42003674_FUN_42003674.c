/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003674 FUN_42003674 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003674(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint local_48 [2];
  char *pcStack_40;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar4 = 0;
  FUN_42003170();
  iVar3 = 8;
  puVar2 = local_48;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  uVar4 = rsr_prid();
  uVar4 = uVar4 >> 0xd & 1;
  (&DAT_3fcb12d8)[uVar4] = param_1;
  if (param_2 == 0) {
LAB_42003714:
    FUN_420030dc(10000);
    FUN_42003068();
    FUN_40000600(1);
    if ((uVar4 != 0) && (FUN_40384730(0), uVar4 == 1)) goto LAB_4200373e;
  }
  else {
    iVar3 = FUN_4202a5d8(param_1);
    if ((uVar4 == 1) && (iVar3 == 5)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar3 = FUN_4202a5d8(param_1);
    if ((iVar3 == 6) && (uVar4 == 0)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar3 = FUN_4202a5d8(param_1);
    if (iVar3 != 7) goto LAB_42003714;
    iVar3 = FUN_42002ca4();
    if (iVar3 != -1) {
      uVar1 = FUN_42002ca4();
      if (uVar1 != uVar4) {
        (&DAT_3fcb12d8)[uVar4] = 0;
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      goto LAB_42003714;
    }
    if (uVar4 != 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    FUN_420030dc(10000);
    FUN_42003068();
    FUN_40000600(1);
  }
  FUN_40384730(1);
LAB_4200373e:
  FUN_40375ee4();
  uVar4 = rer(0x10200c);
  if ((uVar4 & 1) != 0) {
    uVar4 = FUN_4202a5d0(param_1);
    iVar3 = FUN_403847f4(uVar4 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler);
    if ((iVar3 == 0) || (uVar4 = FUN_4202a5d0(param_1), uVar4 < 0x40000000)) {
      FUN_4202a5e0(param_1,FUN_40374400);
    }
  }
  uVar4 = rsr_prid();
  local_48[0] = uVar4 >> 0xd & 1;
  local_48[1] = 4;
  uStack_38 = 0;
  pcStack_40 = "Unknown";
  uVar4 = FUN_4202a5c8(param_1,local_48);
  uStack_28 = (undefined1)(param_2 | uVar4);
  if (((param_2 | uVar4) & 0xff) == 0) {
    FUN_42003b28(param_1,local_48);
  }
  else {
    FUN_42003b60();
  }
  pcStack_34 = FUN_420037d8;
  uStack_2c = param_1;
  FUN_42009a9c(local_48);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
