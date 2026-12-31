/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379150 FUN_40379150 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40379150(undefined4 param_1,byte *param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  undefined *puVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;

  if (((param_2[5] & 1) == 0) || (param_3 < 0x20)) {
    uVar6 = 6;
  }
  else {
    uVar6 = 0x20;
  }
  bVar1 = 0;
  if (uVar6 < param_3) {
    bVar1 = param_2[uVar6];
  }
  uVar6 = FUN_4037718c(*param_2);
  uVar15 = FUN_4037709c();
  uVar5 = *param_2 & 0xf;
  DAT_3fcc4c50 = (ushort)(1 << 0x20 - (0x20 - (*param_2 & 0xf))) | DAT_3fcc4c50;
  uVar4 = (undefined1)param_1;
  (&DAT_3fcc4c54)[uVar5] = uVar4;
  uVar8 = uVar6 & 0xf;
  if ((uVar8 != 0) && (uVar5 != uVar8)) {
    DAT_3fcc4c50 = DAT_3fcc4c50 | (ushort)(1 << 0x20 - (0x20 - (uVar6 & 0xf)));
    (&DAT_3fcc4c54)[uVar8] = uVar4;
  }
  bVar2 = *param_2;
  uVar8 = FUN_4037718c((uint)bVar2);
  iVar9 = DAT_3fcca4c0;
  if (0 < DAT_3fcca4c0) {
    pbVar7 = &DAT_3fcca490;
    iVar13 = 0;
    do {
      bVar3 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      if (bVar3 == uVar8) {
        puVar10 = &DAT_3fcc4c54;
        iVar12 = 0xf;
        do {
          memw();
          if ((char)puVar10[-0x12b17] == iVar13) {
            puVar10[1] = uVar4;
          }
          puVar10 = puVar10 + 1;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        goto LAB_40379265;
      }
      iVar13 = iVar13 + 1;
    } while ((iVar13 < DAT_3fcca4c0) && (iVar13 != 6));
  }
  uVar8 = bVar2 & 0xf;
  if ((char)bVar2 < '\0') {
    if (((uint)DAT_3fccde5c & 1 << (sbyte)uVar8) == 0) {
      cVar11 = (&DAT_3fcb2174)[uVar8];
    }
    else {
      cVar11 = (&DAT_3fccde4c)[uVar8];
    }
    uVar8 = (uint)cVar11;
    if (((uVar8 < 6) && ((&DAT_3fccde94)[uVar8 * 0x418] != '\0')) &&
       ((&DAT_3fccde9a)[uVar8 * 0x418] == '\0')) {
      FUN_4037727c(uVar8,param_1);
    }
  }
LAB_40379265:
  cVar11 = (&DAT_3fcc4c30)[uVar5];
  if (cVar11 != -1) {
    (&DAT_3fcc4c30)[uVar5] = cVar11 + '\x01';
  }
  *(undefined8 *)(&DAT_3fcc4bb0 + uVar5 * 8) = uVar15;
  if (param_4 != 0) {
    cVar11 = (&DAT_3fcc4a24)[uVar5];
    if (cVar11 != -1) {
      (&DAT_3fcc4a24)[uVar5] = cVar11 + '\x01';
    }
  }
  uVar5 = param_2[5] & 4;
  if (((param_2[5] & 4) == 0) && (0 < iVar9)) {
    pbVar7 = &DAT_3fcca490;
    uVar8 = uVar5;
    while (bVar2 = *pbVar7, pbVar7 = pbVar7 + 1, bVar2 != uVar6) {
      uVar14 = 1;
      if (uVar8 == 5) {
        uVar14 = uVar5;
      }
      if (iVar9 <= (int)(uVar8 + 1)) {
        return;
      }
      uVar8 = uVar8 + 1;
      if (uVar14 == 0) {
        return;
      }
    }
    uVar6 = (uint)(char)(&DAT_3fcb2184)[uVar8];
    if (uVar6 < 6) {
      memw();
      memw();
      uVar5 = (&DAT_3fcce158)[uVar6 * 0x106];
      *(undefined8 *)
       (&DAT_3fccde60 + uVar6 * 0x106 + ((&DAT_3fcce158)[uVar6 * 0x106] & 3) * 2 + 0xc0) = uVar15;
      *(byte *)((int)&DAT_3fccde60 + (uVar5 & 3) + uVar6 * 0x418 + 800) = bVar1;
      memw();
      iVar9 = (&DAT_3fcce158)[uVar6 * 0x106];
      *(undefined8 *)(&DAT_3fcce188 + uVar6 * 0x418) = uVar15;
      memw();
      (&DAT_3fcce158)[uVar6 * 0x106] = iVar9 + 1;
    }
  }
  return;
}
