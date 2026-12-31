/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f610 FUN_4038f610 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038f610(char param_1,undefined1 param_2,char *param_3,ushort param_4)

{
  undefined4 uVar1;

  if (param_1 == '\x04') {
    if ((param_4 == 0) || (*param_3 != '\x01')) {
      uVar1 = FUN_4038c340();
      FUN_4038c3a8(2,&DAT_3fcb0a98,s_W___lu___s__link_REBOOT_DL__>_ho_3fcb0ad0,uVar1,&DAT_3fcb0a98);
      FUN_4201a474();
    }
    else {
      uVar1 = FUN_4038c340();
      FUN_4038c3a8(2,&DAT_3fcb0a98,s_W___lu___s__link_REBOOT__>_host_r_3fcb0aa0,uVar1,&DAT_3fcb0a98)
      ;
      FUN_4201ab10();
      FUN_4201a48c();
    }
  }
  else if (param_1 == '\x18') {
    FUN_4200d2f8(param_3);
  }
  else if (param_1 == '\x1d') {
    FUN_4200d320(param_3);
  }
  else if (param_1 == '>') {
    FUN_4200d348(param_3);
  }
  else if (param_1 == '?') {
    FUN_4203f550(param_3);
  }
  else if (param_1 == '\x1f') {
    FUN_4203f320(param_3);
  }
  else if (((byte)(param_1 + 0xbbU) < 4) || (param_1 == 'L')) {
    uVar1 = FUN_403771ac();
    FUN_4038c720(param_1,param_3,param_4,uVar1);
  }
  else if (param_1 == '$') {
    FUN_4203f34c(param_3);
  }
  else if (param_1 == '5') {
    FUN_4203f3e4();
  }
  else if (param_1 == 'A') {
    FUN_4203f3fc(param_3);
  }
  else if (param_1 == 'B') {
    FUN_4203f42c(param_3);
  }
  else if (param_1 == 'M') {
    FUN_4203f44c(param_3);
  }
  else if (param_1 == 'N') {
    FUN_4203f528(param_3);
  }
  else if (param_1 == 'P') {
    FUN_4203f47c(param_3);
  }
  else if (param_1 == '1') {
    uVar1 = FUN_403771ac();
    FUN_42031aa4(param_2,param_3,param_4,uVar1);
  }
  else if (param_1 == '3') {
    FUN_42031ccc(param_2,param_3,param_4);
  }
  else if (param_1 == '\x15') {
    FUN_4203ee7c();
  }
  else if (param_1 == 'R') {
    FUN_420166b8(param_3);
  }
  else if ((param_1 == '0') && (param_4 != 0)) {
    FUN_42034f84(*param_3);
  }
  else if ((param_1 == '\x16') && (3 < param_4)) {
    FUN_4203f644(param_2,*param_3,param_3[1],*(undefined2 *)(param_3 + 2));
  }
  else if (param_1 == '8') {
    FUN_42035538(param_3);
  }
  else if (param_1 == '9') {
    FUN_420359f4(param_2,param_3,param_4);
  }
  else if (param_1 == ':') {
    FUN_420363dc(param_3);
  }
  else if (param_1 == ';') {
    FUN_4203667c(param_3);
    FUN_420331e8(param_3,param_4);
  }
  else if ((param_1 == '\x1b') && (1 < param_4)) {
    FUN_4201ada8(*param_3,param_3[1]);
  }
  else if ((byte)(param_1 - 0x27U) < 9) {
    FUN_4200da04(param_1,param_3,param_4);
  }
  return;
}
