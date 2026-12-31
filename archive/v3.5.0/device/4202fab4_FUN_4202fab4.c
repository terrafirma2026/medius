/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fab4 FUN_4202fab4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4202fab4(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  undefined8 uVar7;

  uVar7 = FUN_4037709c();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  uVar1 = (uint)uVar7;
  uVar2 = 0;
  memw();
  if (DAT_3fcc3fa0 != '\0') {
    uVar2 = iVar3 - DAT_3fcc3f9c;
    if (((int)(uVar2 - (uVar1 < DAT_3fcc3f98)) < 1) &&
       ((uVar2 != uVar1 < DAT_3fcc3f98 || (uVar1 - DAT_3fcc3f98 < 1000000)))) {
      uVar2 = 0x1f;
    }
    else {
      uVar2 = 0;
    }
  }
  memw();
  if ((DAT_3fcc3fb2 != 0) && (memw(), DAT_3fcc5181 == '\0')) {
    uVar5 = iVar3 - DAT_3fcc3fac;
    if ((0 < (int)(uVar5 - (uVar1 < DAT_3fcc3fa8))) ||
       ((uVar5 == uVar1 < DAT_3fcc3fa8 && (999999 < uVar1 - DAT_3fcc3fa8)))) {
      memw();
      DAT_3fcc3fb2 = 0;
    }
  }
  memw();
  if (DAT_3fcc3fb2 != 0) {
    pbVar6 = &DAT_3fcc3fb4;
    bVar4 = 0;
    do {
      memw();
      bVar4 = bVar4 + 1;
      uVar2 = uVar2 | 1 << 0x20 - (0x20 - (*pbVar6 & 0x1f)) & 0xffU;
      pbVar6 = pbVar6 + 6;
    } while (bVar4 < DAT_3fcc3fb2);
  }
  return uVar2;
}
