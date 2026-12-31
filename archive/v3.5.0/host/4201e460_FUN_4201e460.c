/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e460 FUN_4201e460 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201e460(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  iVar1 = 0;
  uVar4 = 0;
  uVar5 = 0;
LAB_4201e470:
  do {
    iVar2 = FUN_40380ec8();
    if (iVar2 == 0) {
      if (4 < iVar1 - 6U) {
        uVar3 = FUN_4201e3e8(iVar1);
        uVar7 = 1 << 0x20 - (0x20 - (uVar3 & 0x1f));
        if ((uVar3 & 0x20) == 0) {
          uVar6 = uVar7;
          uVar7 = 0;
        }
        else {
          uVar6 = 0;
        }
        if (uVar3 < 0x40) {
          uVar4 = uVar4 | uVar6;
          uVar5 = uVar5 | uVar7;
        }
        iVar1 = iVar1 + 1;
        goto LAB_4201e470;
      }
    }
    else {
      uVar3 = FUN_4201e3e8(iVar1);
      uVar7 = 1 << 0x20 - (0x20 - (uVar3 & 0x1f));
      if ((uVar3 & 0x20) == 0) {
        uVar6 = uVar7;
        uVar7 = 0;
      }
      else {
        uVar6 = 0;
      }
      if (uVar3 < 0x40) {
        uVar4 = uVar4 | uVar6;
        uVar5 = uVar5 | uVar7;
      }
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 0xb) {
      FUN_4201f6e0(uVar4,uVar5);
      return;
    }
  } while( true );
}
