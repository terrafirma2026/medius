/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380b1c FUN_40380b1c */

/* WARNING: Removing unreachable block (ram,0x40380cc9) */

void FUN_40380b1c(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;

  memw();
  if (DAT_3fccdd98 != '\0') {
    return;
  }
  iVar7 = rsr_ccount();
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  memw();
  if (((DAT_3fccdcd9 == '\0') || (DAT_3fccdcd6 != '\0')) || ((short)DAT_3fccdd80 == 0))
  goto LAB_40380b51;
  iVar2 = FUN_403838a0();
  uVar8 = DAT_3fcb2164 << 0xd ^ DAT_3fcb2164;
  uVar8 = uVar8 >> 0x11 ^ uVar8;
  DAT_3fcb2164 = uVar8 << 5 ^ uVar8;
  if (iVar2 == 0) {
    if ((byte)DAT_3fccdd80 == 0) {
      if (DAT_3fccdd80._1_1_ == 0) goto LAB_40380b51;
      goto LAB_40380bb2;
    }
  }
  else {
    if (DAT_3fccdd80._1_1_ != 0) {
LAB_40380bb2:
      if (DAT_3fccdd7c != 0) {
        uVar8 = (uint)(byte)DAT_3fccdd80;
        bVar1 = DAT_3fccdd80._1_1_;
        goto LAB_40380bbb;
      }
      goto LAB_40380b51;
    }
    if ((byte)DAT_3fccdd80 == 0) goto LAB_40380b51;
  }
  uVar8 = 0;
  bVar1 = (byte)DAT_3fccdd80;
  if (DAT_3fccdd7c != 0) {
LAB_40380bbb:
    uVar8 = (uint)*(byte *)(DAT_3fccdd7c + uVar8 + DAT_3fcb2164 % (uint)bVar1);
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2168);
    if (uVar8 == 0) {
      return;
    }
    uVar3 = ets_get_cpu_frequency();
    if (uVar3 == 0) {
      return;
    }
    uVar10 = FUN_4038091c();
    iVar2 = DAT_3fccdce8;
    iVar6 = (int)(uVar10 >> 0x20);
    uVar4 = (uint)uVar10;
    memw();
    memw();
    uVar9 = iVar6 - DAT_3fccdce4;
    if ((0 < (int)(uVar9 - (uVar4 < DAT_3fccdce0))) ||
       ((uVar9 == uVar4 < DAT_3fccdce0 && (1000 < uVar4 - DAT_3fccdce0)))) {
      FUN_4037f9a8();
      FUN_4037f9b4();
      return;
    }
    memw();
    lVar11 = FUN_4037f9a8();
    iVar5 = FUN_4037f9b4();
    if (lVar11 == -0x8000000000000000) {
      return;
    }
    if (iVar5 != 0) {
      return;
    }
    uVar9 = uVar8 * 500 + 0x1194;
    uVar8 = __udivdi3((iVar7 - iVar2) * 1000,(int)((ulonglong)(uint)(iVar7 - iVar2) * 1000 >> 0x20),
                      uVar3,0);
    iVar2 = (uint)(uVar9 < 0x1194) - (uint)(uVar9 < uVar8);
    uVar9 = uVar9 - uVar8;
    if (iVar2 < 1) {
      if (iVar2 != 0) {
        return;
      }
      if (uVar9 < 300) {
        return;
      }
    }
    lVar11 = __moddi3(uVar4 * 1000 - (uint)lVar11,
                      ((iVar6 * 1000 + (int)((uVar10 & 0xffffffff) * 1000 >> 0x20)) -
                      (int)((ulonglong)lVar11 >> 0x20)) - (uint)(uVar4 * 1000 < (uint)lVar11),
                      1000000,0);
    if (lVar11 < 0) {
      lVar11 = lVar11 + 1000000;
    }
    if ((0 < iVar2) || ((iVar2 == 0 && (60000 < uVar9)))) {
      uVar9 = 60000;
      iVar2 = 0;
    }
    if (960000 < lVar11 + CONCAT44(iVar2,uVar9)) {
      return;
    }
    iVar2 = FUN_4037f9c8();
    if (iVar2 == 0) {
      return;
    }
    uVar8 = __udivdi3(uVar3 * uVar9,(int)((ulonglong)uVar3 * (ulonglong)uVar9 >> 0x20),1000,0);
    do {
      iVar2 = rsr_ccount();
    } while ((uint)(iVar2 - iVar7) < uVar8);
    FUN_4037fa48();
    return;
  }
LAB_40380b51:
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2168);
  return;
}
