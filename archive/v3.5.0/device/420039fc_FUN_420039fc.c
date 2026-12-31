/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420039fc FUN_420039fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420039fc(undefined4 param_1,uint param_2)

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
  local_24 = DAT_3fcc21a4;
  uVar4 = 0;
  FUN_420037b8();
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
  (&DAT_3fcc21d8)[uVar4] = param_1;
  if (param_2 == 0) {
LAB_42003a9c:
    FUN_42003724(10000);
    FUN_420036b0();
    FUN_40000600(1);
    if ((uVar4 != 0) && (FUN_4038c90c(0), uVar4 == 1)) goto LAB_42003ac6;
  }
  else {
    iVar3 = FUN_42025668(param_1);
    if ((uVar4 == 1) && (iVar3 == 5)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar3 = FUN_42025668(param_1);
    if ((iVar3 == 6) && (uVar4 == 0)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar3 = FUN_42025668(param_1);
    if (iVar3 != 7) goto LAB_42003a9c;
    iVar3 = FUN_420034ec();
    if (iVar3 != -1) {
      uVar1 = FUN_420034ec();
      if (uVar1 != uVar4) {
        (&DAT_3fcc21d8)[uVar4] = 0;
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      goto LAB_42003a9c;
    }
    if (uVar4 != 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    FUN_42003724(10000);
    FUN_420036b0();
    FUN_40000600(1);
  }
  FUN_4038c90c(1);
LAB_42003ac6:
  FUN_403762a4();
  uVar4 = rer(0x10200c);
  if ((uVar4 & 1) != 0) {
    uVar4 = FUN_42025660(param_1);
    iVar3 = FUN_4038c9dc(uVar4 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler);
    if ((iVar3 == 0) || (uVar4 = FUN_42025660(param_1), uVar4 < 0x40000000)) {
      FUN_42025670(param_1,FUN_40374400);
    }
  }
  uVar4 = rsr_prid();
  local_48[0] = uVar4 >> 0xd & 1;
  local_48[1] = 4;
  uStack_38 = 0;
  pcStack_40 = "Unknown";
  uVar4 = FUN_42025658(param_1,local_48);
  uStack_28 = (undefined1)(param_2 | uVar4);
  if (((param_2 | uVar4) & 0xff) == 0) {
    FUN_42003eb0(param_1,local_48);
  }
  else {
    FUN_42003ee8();
  }
  pcStack_34 = FUN_42003b60;
  uStack_2c = param_1;
  FUN_4200a824(local_48);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
