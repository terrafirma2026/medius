/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398d50 FUN_40398d50 */

char FUN_40398d50(uint param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;

  if ((param_1 & 0x80) == 0) {
LAB_40398db1:
    *param_2 = 0;
    cVar8 = '\0';
  }
  else {
    pbVar6 = &DAT_3fccde94;
    uVar9 = 0;
    iVar11 = 5;
    while (bVar5 = *pbVar6, pbVar6 = pbVar6 + 0x418, (uint)bVar5 != (param_1 & 0xff)) {
      uVar9 = uVar9 + 1;
      if (iVar11 == 0) {
        param_1 = param_1 & 0xf;
        if (((uint)DAT_3fccde5c & 1 << (sbyte)param_1) == 0) {
          cVar8 = (&DAT_3fcb2174)[param_1];
        }
        else {
          cVar8 = (&DAT_3fccde4c)[param_1];
        }
        uVar9 = (uint)cVar8;
        if (5 < uVar9) goto LAB_40398db1;
        iVar11 = uVar9 * 0x40;
        if (((&DAT_3fccde94)[uVar9 * 0x418] == '\0') || ((&DAT_3fccde9a)[uVar9 * 0x418] != '\0'))
        goto LAB_40398db1;
        goto LAB_40398dbc;
      }
      iVar11 = iVar11 + -1;
    }
    iVar11 = uVar9 << 6;
LAB_40398dbc:
    iVar1 = iVar11 * 2 + uVar9 * 3;
    iVar2 = iVar1 * 8;
    cVar3 = (&DAT_3fccde95)[iVar2];
    *param_2 = cVar3 == '\x02';
    if ((&DAT_3fccde9a)[iVar2] == '\0') {
      pbVar6 = &DAT_3fcce0c1 + iVar2;
      memw();
      if (*pbVar6 == 0) {
        cVar8 = '\0';
      }
      else {
        cVar8 = '\0';
        bVar5 = 0;
        if (cVar3 == '\x02') {
          do {
            memw();
            bVar5 = bVar5 + 1;
            cVar8 = cVar8 + '\x01';
          } while (bVar5 < *pbVar6);
        }
        else {
          uVar7 = 0;
          cVar8 = '\0';
          do {
            while( true ) {
              memw();
              cVar4 = cVar8 + '\x01';
              if ((&DAT_3fccdef1)[(uVar7 + (byte)(&DAT_3fcce0c0)[iVar2] & 7) * 0x42 + iVar1 * 8] !=
                  '\0') break;
              memw();
              uVar7 = uVar7 + 1 & 0xff;
              if (*pbVar6 <= uVar7) goto LAB_40398ec3;
            }
            memw();
            uVar7 = uVar7 + 1 & 0xff;
            cVar8 = cVar4;
          } while (uVar7 < *pbVar6);
        }
      }
LAB_40398ec3:
      iVar11 = iVar11 * 0x10 + uVar9 * 0x18;
      memw();
      if (((&DAT_3fccdea4)[iVar11] != '\0') &&
         ((cVar3 == '\x02' || ((&DAT_3fccdea2)[iVar11] != '\0')))) {
        cVar8 = cVar8 + '\x01';
      }
    }
    else {
      cVar8 = '\0';
      if ((byte)(&DAT_3fcce150)[iVar2] != 0) {
        uVar7 = ((uint)(byte)(&DAT_3fcce150)[iVar2] * 0x54 - 0x54 >> 2) * -0xc30c30c >> 2;
        puVar10 = &DAT_3fccde60 + (uVar9 & 0xffff) * 0x106;
        cVar8 = '\0';
        while( true ) {
          if (*(char *)((int)puVar10 + 0x91) == '\0') {
            cVar8 = cVar8 + '\x01';
          }
          puVar10 = puVar10 + 0x15;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
        }
      }
      iVar11 = iVar11 * 0x10 + uVar9 * 0x18;
      if (((&DAT_3fcce154)[iVar11] != '\0') && ((&DAT_3fccde9d)[iVar11] == '\0')) {
        cVar8 = cVar8 + '\x01';
      }
    }
  }
  return cVar8;
}
