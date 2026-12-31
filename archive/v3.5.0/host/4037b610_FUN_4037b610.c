/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b610 FUN_4037b610 */

/* WARNING: Removing unreachable block (ram,0x4037b6c6) */
/* WARNING: Removing unreachable block (ram,0x4037b6d4) */
/* WARNING: Removing unreachable block (ram,0x4037b6da) */
/* WARNING: Removing unreachable block (ram,0x4037b6dd) */
/* WARNING: Removing unreachable block (ram,0x4037b6eb) */
/* WARNING: Removing unreachable block (ram,0x4037b6f1) */
/* WARNING: Removing unreachable block (ram,0x4037b6f4) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037b610(uint param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  uVar11 = 0;
  DAT_3fcc2c3c = 0;
  do {
    sVar3 = DAT_3fcc360e;
    if (DAT_3fcc360e == 0) {
      if (param_2 == 0) {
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
      iVar4 = (int)sVar1;
      iVar5 = (int)sVar2;
      if (DAT_3fcc360c == '\0') {
        DAT_3fcc3600 = iVar7 + 1000;
        DAT_3fcc360c = '\x01';
        DAT_3fcc3604 = iVar4;
        DAT_3fcc3608 = iVar5;
        DAT_3fcc360e = sVar3;
      }
      else if (iVar7 - DAT_3fcc3600 < 0) {
        DAT_3fcc3604 = iVar4 + DAT_3fcc3604;
        DAT_3fcc3608 = iVar5 + DAT_3fcc3608;
        DAT_3fcc360e = sVar3;
      }
      else {
        iVar10 = (uint)(DAT_3fcc3608 < -0x8000) * -0x8000 +
                 (uint)(DAT_3fcc3608 >= -0x8000) * DAT_3fcc3608;
        iVar9 = (uint)(DAT_3fcc3604 < -0x8000) * -0x8000 +
                (uint)(DAT_3fcc3604 >= -0x8000) * DAT_3fcc3604;
        uVar11 = uVar11 & 0xffffcfff;
        (*DAT_3fcc35f8)(DAT_3fcc35fc,
                        (uint)(iVar9 < 0x7fff) * iVar9 + (uint)(iVar9 >= 0x7fff) * 0x7fff,
                        (uint)(iVar10 < 0x7fff) * iVar10 + (uint)(iVar10 >= 0x7fff) * 0x7fff);
        uVar8 = iVar7 - DAT_3fcc3600;
        DAT_3fcc3612 = sVar1;
        DAT_3fcc3614 = sVar2;
        DAT_3fcc3618 = iVar7;
        if ((int)uVar8 < 1000) {
          DAT_3fcc3600 = DAT_3fcc3600 + 1000;
          DAT_3fcc3610 = sVar3;
          DAT_3fcc3604 = iVar4;
          DAT_3fcc3608 = iVar5;
          DAT_3fcc360e = sVar3;
        }
        else {
          iVar4 = 0x3f;
          iVar7 = 0;
          while( true ) {
            uVar8 = uVar8 - 1000;
            if (uVar8 < 1000) break;
            if (iVar4 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) {
              DAT_3fcc360e = 0x40;
              bVar6 = true;
              goto LAB_4037b7a0;
            }
            iVar4 = iVar4 + -1;
            iVar7 = iVar7 + 1;
          }
          bVar6 = iVar7 == 0x3f;
          DAT_3fcc360e = (short)(iVar7 + 1);
LAB_4037b7a0:
          DAT_3fcc3610 = CONCAT11(bVar6,1);
        }
      }
      param_2 = param_2 + -1;
      iVar7 = DAT_3fcc3600;
    }
    else {
      iVar4 = 0;
      iVar5 = param_1 - DAT_3fcc2c3c;
      do {
        uVar11 = uVar11 & 0xffffcfff;
        (*DAT_3fcc35f8)(DAT_3fcc35fc,0);
        DAT_3fcc360e = DAT_3fcc360e + -1;
        iVar7 = DAT_3fcc3600 + 1000;
        iVar4 = iVar4 + 1;
        if (DAT_3fcc360e == 0) {
          if ((char)DAT_3fcc3610 != '\0') {
            iVar7 = DAT_3fcc3600 + 2000;
            if (DAT_3fcc3610._1_1_ != '\0') {
              iVar7 = DAT_3fcc3618 + 1000;
            }
            DAT_3fcc3608 = (int)DAT_3fcc3614;
            DAT_3fcc3604 = (int)DAT_3fcc3612;
            DAT_3fcc3610 = 0;
          }
          break;
        }
        DAT_3fcc3600 = iVar7;
      } while (iVar5 != iVar4);
    }
    DAT_3fcc3600 = iVar7;
    if (param_1 <= DAT_3fcc2c3c) {
      return;
    }
  } while( true );
}
