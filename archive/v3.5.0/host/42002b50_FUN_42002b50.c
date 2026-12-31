/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002b50 FUN_42002b50 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42002b50(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_42002b34();
  uVar2 = rtc_get_reset_reason(0);
  if (uVar2 == 8) {
    DAT_3fcb12b0 = 5;
  }
  else if (uVar2 < 9) {
    if (uVar2 == 5) {
      DAT_3fcb12b0 = 8;
    }
    else if (uVar2 < 6) {
      if (uVar2 == 1) {
        DAT_3fcb12b0 = 1;
      }
      else {
        if (uVar2 == 3) goto LAB_42002bbc;
LAB_42002bf4:
        DAT_3fcb12b0 = 0;
      }
    }
    else {
      if (uVar2 != 7) goto LAB_42002bf4;
      DAT_3fcb12b0 = 6;
    }
  }
  else if (uVar2 == 0xf) {
    DAT_3fcb12b0 = 9;
  }
  else if (uVar2 < 0x10) {
    if (uVar2 == 0xc) {
LAB_42002bbc:
      if ((iVar1 - 4U < 3) || (DAT_3fcb12b0 = 3, iVar1 == 9)) {
        DAT_3fcb12b0 = iVar1;
        goto LAB_42002c03;
      }
    }
    else {
      if (uVar2 < 0xd) {
        DAT_3fcb12b0 = 0;
        if ((uVar2 & 0xfffffffd) != 9) goto LAB_42002bfc;
      }
      else if (uVar2 != 0xd) goto LAB_42002bf4;
LAB_42002bfa:
      DAT_3fcb12b0 = 7;
    }
  }
  else {
    if (uVar2 < 0x13) goto LAB_42002bfa;
    DAT_3fcb12b0 = 0xb;
    if (1 < uVar2 - 0x15) goto LAB_42002bf4;
  }
LAB_42002bfc:
  if (iVar1 == 0) {
    return;
  }
LAB_42002c03:
  memw();
  DAT_600080c8 = 0;
  return;
}
