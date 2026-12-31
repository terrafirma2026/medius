/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032214 FUN_42032214 */

void FUN_42032214(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined8 uVar10;

  uVar10 = CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8);
  if (DAT_3fcc59f0 == '\x03') goto LAB_42032472;
  iVar3 = FUN_42025824(&DAT_3fcc59f4);
  uVar10 = CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8);
  if (iVar3 == 0) goto LAB_42032472;
  if (DAT_3fcc59f0 == '\x02') {
    if (param_1 == 0) {
      memw();
      DAT_3fcc59f1 = '\x01';
      DAT_3fcc59f0 = '\x01';
      uVar10 = FUN_4037709c();
      goto LAB_42032472;
    }
    memw();
LAB_42032274:
    FUN_42032130();
    DAT_3fcc57b0 = 0;
    DAT_3fcc57ac = DAT_3fcc57a8;
  }
  else {
    memw();
    if ((DAT_3fcc59f1 == '\x01') && (uVar10 = CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8), param_1 == 0))
    goto LAB_42032472;
    if (DAT_3fcc59f0 != '\0') goto LAB_42032274;
  }
  FUN_42025874(&DAT_3fcc59f4);
  DAT_3fcc59e4 = 0;
  memw();
  DAT_3fcc59f1 = '\x01';
  DAT_3fcc59f0 = '\x01';
  DAT_3fcc47d4 = 0;
  uVar10 = FUN_4037709c();
  bVar1 = DAT_3fcc575f;
  DAT_3fcc59ec = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_3fcc59e8 = (undefined4)uVar10;
  if ((DAT_3fcc5760 != '\0') || (DAT_3fcc575f == 0)) goto LAB_42032472;
  FUN_4039c20c();
  memset(&DAT_3fcc5764,0,0x14);
  if ((DAT_3fcb148c != '\0') && ((bVar1 & 7) != 0)) {
    uVar7 = 0;
    if ((DAT_3fcb1490 != 0) && (uVar7 = (uint)*(byte *)(DAT_3fcb1490 + 0xca), 0xf < uVar7)) {
      uVar7 = 0x10;
    }
    pbVar9 = &DAT_3fcc5764;
    uVar4 = 0;
LAB_4203230c:
    do {
      if (uVar4 < 2) {
        if ((bVar1 & 1) == 0) {
          uVar4 = uVar4 + 1;
          pbVar9 = pbVar9 + 1;
          goto LAB_4203230c;
        }
LAB_4203233d:
        uVar8 = 0;
        do {
          if (3 < uVar4) {
            while ((uVar8 - 2 & 0xff) < 2) {
              uVar8 = uVar8 + 1;
              if (uVar8 == 4) goto LAB_42032319;
            }
          }
          iVar3 = FUN_4202d38c(&DAT_3fcb1490,uVar4,uVar8);
          if (iVar3 == 100) {
            FUN_4202d3d4(&DAT_3fcb1490,uVar4,uVar8,0);
            iVar3 = 0;
            if (0 < DAT_3fcc77dc) {
              puVar6 = &DAT_3fcc77e8;
              do {
                FUN_4202d3d4(puVar6,uVar4,uVar8,0);
                iVar3 = iVar3 + 1;
                puVar6 = puVar6 + 0xe2;
                if (DAT_3fcc77dc <= iVar3) break;
              } while (iVar3 != 6);
            }
            *pbVar9 = (byte)(1 << 0x20 - (0x20 - (uVar8 & 0x1f))) | *pbVar9;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 != 4);
      }
      else if ((uVar4 - 2 & 0xff) < 2) {
        bVar2 = bVar1 & 2;
joined_r0x4203233a:
        if (bVar2 != 0) goto LAB_4203233d;
      }
      else {
        bVar2 = bVar1 & 4;
        if ((int)(uVar4 - 3) <= (int)uVar7) goto joined_r0x4203233a;
      }
LAB_42032319:
      uVar4 = uVar4 + 1;
      pbVar9 = pbVar9 + 1;
    } while (uVar4 != 0x14);
  }
  if (((bVar1 & 8) != 0) && (DAT_3fcb1874 != '\0')) {
    bVar2 = FUN_4202d438(&DAT_3fcb1878);
    bVar2 = bVar2 ^ 0xff;
    bVar5 = bVar2 & 1;
    if ((bVar2 & 1) == 0) {
      if ((bVar2 & 2) != 0) goto LAB_4203240c;
      DAT_3fcc5762 = 0;
    }
    else {
      FUN_4202cc94(&DAT_3fcb1878,1);
      if ((bVar2 & 2) != 0) {
LAB_4203240c:
        bVar5 = bVar2 & 3;
        FUN_4202cc94(&DAT_3fcb1878,2,1);
      }
      DAT_3fcb1b62 = 1;
      DAT_3fcc5762 = bVar5;
    }
  }
  if ((((bVar1 & 0x10) != 0) && (DAT_3fcb1c5c != '\0')) &&
     (iVar3 = FUN_4202d444(&DAT_3fcb1c60), iVar3 == 0)) {
    FUN_4202d318(&DAT_3fcb1c60,1);
    DAT_3fcb1f4a = 1;
    DAT_3fcc5761 = 1;
  }
  DAT_3fcc5760 = '\x01';
  uVar10 = CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8);
LAB_42032472:
  DAT_3fcc59ec = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_3fcc59e8 = (undefined4)uVar10;
  return;
}
