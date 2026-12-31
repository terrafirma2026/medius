/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b448 FUN_4037b448 */

/* WARNING: Removing unreachable block (ram,0x4037b50e) */
/* WARNING: Removing unreachable block (ram,0x4037b51c) */
/* WARNING: Removing unreachable block (ram,0x4037b522) */
/* WARNING: Removing unreachable block (ram,0x4037b525) */
/* WARNING: Removing unreachable block (ram,0x4037b533) */
/* WARNING: Removing unreachable block (ram,0x4037b539) */
/* WARNING: Removing unreachable block (ram,0x4037b53c) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037b448(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  uVar12 = 0;
  DAT_3fcc2c3c = 0;
  iVar5 = 0x100;
  do {
    sVar3 = DAT_3fcc360e;
    if (DAT_3fcc360e == 0) {
      if (iVar5 == 0) {
        return;
      }
      memw();
      memw();
      if (DAT_3fcc2c88 == DAT_3fcc2c8c) {
        return;
      }
      memw();
      memw();
      memw();
      iVar7 = DAT_3fcc2c88 * 8;
      sVar1 = *(short *)(&DAT_3fcc2c94 + iVar7);
      sVar2 = *(short *)(&DAT_3fcc2c96 + iVar7);
      DAT_3fcc2c88 = DAT_3fcc2c88 + 1 & 0xff;
      memw();
      iVar7 = *(int *)(&DAT_3fcc2c90 + iVar7);
      iVar6 = (int)sVar1;
      iVar4 = (int)sVar2;
      if (DAT_3fcc360c == '\0') {
        DAT_3fcc3600 = iVar7 + 1000;
        DAT_3fcc360c = '\x01';
        DAT_3fcc3604 = iVar6;
        DAT_3fcc3608 = iVar4;
        DAT_3fcc360e = sVar3;
      }
      else if (iVar7 - DAT_3fcc3600 < 0) {
        DAT_3fcc3604 = iVar6 + DAT_3fcc3604;
        DAT_3fcc3608 = iVar4 + DAT_3fcc3608;
        DAT_3fcc360e = sVar3;
      }
      else {
        iVar11 = (uint)(DAT_3fcc3608 < -0x8000) * -0x8000 +
                 (uint)(DAT_3fcc3608 >= -0x8000) * DAT_3fcc3608;
        iVar10 = (uint)(DAT_3fcc3604 < -0x8000) * -0x8000 +
                 (uint)(DAT_3fcc3604 >= -0x8000) * DAT_3fcc3604;
        uVar12 = uVar12 & 0xffffcfff;
        (*DAT_3fcc35f8)(DAT_3fcc35fc,
                        (uint)(iVar10 < 0x7fff) * iVar10 + (uint)(iVar10 >= 0x7fff) * 0x7fff,
                        (uint)(iVar11 < 0x7fff) * iVar11 + (uint)(iVar11 >= 0x7fff) * 0x7fff);
        uVar9 = iVar7 - DAT_3fcc3600;
        DAT_3fcc3612 = sVar1;
        DAT_3fcc3614 = sVar2;
        DAT_3fcc3618 = iVar7;
        if ((int)uVar9 < 1000) {
          DAT_3fcc3600 = DAT_3fcc3600 + 1000;
          DAT_3fcc3610 = sVar3;
          DAT_3fcc3604 = iVar6;
          DAT_3fcc3608 = iVar4;
          DAT_3fcc360e = sVar3;
        }
        else {
          iVar4 = 0x3f;
          iVar7 = 0;
          while( true ) {
            uVar9 = uVar9 - 1000;
            if (uVar9 < 1000) break;
            if (iVar4 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) {
              DAT_3fcc360e = 0x40;
              bVar8 = true;
              goto LAB_4037b5e8;
            }
            iVar4 = iVar4 + -1;
            iVar7 = iVar7 + 1;
          }
          bVar8 = iVar7 == 0x3f;
          DAT_3fcc360e = (short)(iVar7 + 1);
LAB_4037b5e8:
          DAT_3fcc3610 = CONCAT11(bVar8,1);
        }
      }
      iVar5 = iVar5 + -1;
      iVar7 = DAT_3fcc3600;
    }
    else {
      iVar6 = DAT_3fcc2c3c - 0x100;
      iVar4 = 0;
      do {
        uVar12 = uVar12 & 0xffffcfff;
        (*DAT_3fcc35f8)(DAT_3fcc35fc,0);
        DAT_3fcc360e = DAT_3fcc360e + -1;
        iVar7 = DAT_3fcc3600 + 1000;
        iVar4 = iVar4 + 1;
        if (DAT_3fcc360e == 0) {
          if ((char)DAT_3fcc3610 != '\0') {
            if (DAT_3fcc3610._1_1_ == '\0') {
              iVar7 = DAT_3fcc3600 + 2000;
            }
            else {
              iVar7 = DAT_3fcc3618 + 1000;
            }
            DAT_3fcc3608 = (int)DAT_3fcc3614;
            DAT_3fcc3604 = (int)DAT_3fcc3612;
            DAT_3fcc3610 = 0;
          }
          break;
        }
        DAT_3fcc3600 = iVar7;
      } while (-iVar6 != iVar4);
    }
    DAT_3fcc3600 = iVar7;
    if (0xff < DAT_3fcc2c3c) {
      return;
    }
  } while( true );
}
