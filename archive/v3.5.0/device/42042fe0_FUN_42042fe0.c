/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42042fe0 FUN_42042fe0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42042fe0(char *param_1,ushort param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  char *pcVar6;

  if (param_2 < 7) {
    return;
  }
  if (DAT_3fcc5174 == 0) {
    memw();
    if (DAT_3fcc5178 != '\0') goto LAB_42043020;
LAB_4204300d:
    FUN_42032618();
  }
  else {
    FUN_4038f384(DAT_3fcc5174,0xffffffff);
    memw();
    if (DAT_3fcc5178 == '\0') goto LAB_4204300d;
  }
  if (DAT_3fcc5174 != 0) {
    FUN_4038eff4(DAT_3fcc5174,0,0);
  }
LAB_42043020:
  uVar2 = *(undefined2 *)(param_1 + 1);
  uVar4 = *(undefined2 *)(param_1 + 5);
  uVar3 = *(undefined2 *)(param_1 + 3);
  cVar1 = *param_1;
  if (cVar1 == '\x01') {
    uVar5 = FUN_403960b4();
    pcVar6 =
    "E (%lu) %s: %04X:%04X configuration of %u bytes, past the host chip\'s buffer -> not cloning\n"
    ;
  }
  else if (cVar1 == '\x02') {
    uVar5 = FUN_403960b4();
    pcVar6 =
    "E (%lu) %s: %04X:%04X hub with %u ports, past what the host chip holds -> not cloning\n";
  }
  else {
    if (cVar1 != '\x04') {
      uVar5 = FUN_403960b4();
      FUN_4039611c(1,"usbdev","E (%lu) %s: %04X:%04X hub behind a hub -> not cloning\n",uVar5,
                   "usbdev",uVar3,uVar4);
      return;
    }
    uVar5 = FUN_403960b4();
    pcVar6 =
    "E (%lu) %s: %04X:%04X configuration\'s tables need %u bytes, more than the host chip has free -> not cloning\n"
    ;
  }
  FUN_4039611c(1,"usbdev",pcVar6,uVar5,"usbdev",uVar3,uVar4,uVar2);
  return;
}
