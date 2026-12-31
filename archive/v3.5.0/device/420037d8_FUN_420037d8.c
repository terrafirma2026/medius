/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420037d8 FUN_420037d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420037d8(int param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  char *pcVar4;

  iVar1 = DAT_3fcc21a4;
  memw();
  memw();
  uVar2 = rsr_prid();
  if (*(uint *)(&DAT_3fcb2920 + (uVar2 >> 0xd & 1) * 4) < 3) {
    FUN_42003600();
  }
  pcVar4 = DAT_3fcc21c4;
  if (DAT_3fcc21c8 == '\0') {
    pcVar3 = *(code **)(param_1 + 0x10);
    if (pcVar3 != (code *)0x0) {
LAB_42003834:
      (*pcVar3)(*(undefined4 *)(param_1 + 0x1c));
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (pcVar4 != (char *)0x0) {
      pcVar3 = FUN_42025638;
      *(undefined4 *)(param_1 + 8) = 0;
      *(code **)(param_1 + 0x10) = FUN_42025638;
      *(undefined4 *)(param_1 + 4) = 3;
      goto LAB_42003834;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 3;
  }
  uVar2 = rer(0x10200c);
  if ((uVar2 & 1) == 0) {
    FUN_4200379c();
    if (*(code **)(param_1 + 0x14) != (code *)0x0) {
      (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x1c));
    }
    DAT_3fcc21c8 = '\0';
    FUN_4200379c();
    iVar1 = FUN_4200337c();
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 4) == 1) {
        FUN_40375ed8(5);
      }
      else if (*(int *)(param_1 + 4) == 2) {
        FUN_40375ed8(6);
      }
      else {
        FUN_40375ed8(4);
      }
    }
    FUN_42003bcc();
    goto LAB_420038eb;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (DAT_3fcc21c8 != '\0') {
      pcVar4 = DAT_3fcc21c4;
      goto LAB_42003856;
    }
  }
  else {
    pcVar4 = *(char **)(param_1 + 8);
LAB_42003856:
    if (pcVar4 != (char *)0x0) {
      strlen(pcVar4);
      breakpoint(0x1000,0x42003868,1,0xe);
    }
  }
  FUN_420036b0();
  FUN_40000de0(&DAT_3fcb1124);
  FUN_40000e04(&DAT_3fcb1124);
  FUN_40000dec(&DAT_3fcb1124);
  FUN_420285a4(0,*(undefined4 *)(param_1 + 0x18));
  memw();
  memw();
  if (iVar1 == DAT_3fcc21a4) {
    return;
  }
LAB_420038eb:
  FUN_403758c4();
  return;
}
