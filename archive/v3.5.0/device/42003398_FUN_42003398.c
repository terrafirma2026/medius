/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003398 FUN_42003398 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003398(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_4200337c();
  uVar2 = rtc_get_reset_reason(0);
  if (uVar2 == 8) {
    DAT_3fcc21b4 = 5;
  }
  else if (uVar2 < 9) {
    if (uVar2 == 5) {
      DAT_3fcc21b4 = 8;
    }
    else if (uVar2 < 6) {
      if (uVar2 == 1) {
        DAT_3fcc21b4 = 1;
      }
      else {
        if (uVar2 == 3) goto LAB_42003404;
LAB_4200343c:
        DAT_3fcc21b4 = 0;
      }
    }
    else {
      if (uVar2 != 7) goto LAB_4200343c;
      DAT_3fcc21b4 = 6;
    }
  }
  else if (uVar2 == 0xf) {
    DAT_3fcc21b4 = 9;
  }
  else if (uVar2 < 0x10) {
    if (uVar2 == 0xc) {
LAB_42003404:
      if ((iVar1 - 4U < 3) || (DAT_3fcc21b4 = 3, iVar1 == 9)) {
        DAT_3fcc21b4 = iVar1;
        goto LAB_4200344b;
      }
    }
    else {
      if (uVar2 < 0xd) {
        DAT_3fcc21b4 = 0;
        if ((uVar2 & 0xfffffffd) != 9) goto LAB_42003444;
      }
      else if (uVar2 != 0xd) goto LAB_4200343c;
LAB_42003442:
      DAT_3fcc21b4 = 7;
    }
  }
  else {
    if (uVar2 < 0x13) goto LAB_42003442;
    DAT_3fcc21b4 = 0xb;
    if (1 < uVar2 - 0x15) goto LAB_4200343c;
  }
LAB_42003444:
  if (iVar1 == 0) {
    return;
  }
LAB_4200344b:
  memw();
  DAT_600080c8 = 0;
  return;
}
