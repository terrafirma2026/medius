/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b68c FUN_4203b68c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203b68c(byte *param_1,ushort param_2)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;

  if (param_2 < 3) {
    return;
  }
  uVar15 = 0;
  FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
  bVar7 = *param_1;
  if (((bVar7 & 0x7f) == 0) || ((char)bVar7 < '\0')) {
LAB_4203b6e8:
    FUN_4038ecd8(&DAT_3fcb2130);
    FUN_4038afd0(0);
    return;
  }
  uVar5 = 0;
  pcVar10 = &DAT_3fcc9f40;
  pbVar8 = &DAT_3fcc9f40;
  iVar13 = 0xb;
  while (bVar6 = *pbVar8, pbVar8 = pbVar8 + 0x20, bVar6 != bVar7) {
    uVar5 = uVar5 + 1;
    if (iVar13 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) goto LAB_4203b6e8;
    iVar13 = iVar13 + -1;
  }
  uVar4 = uVar5 & 0xffff;
  iVar13 = uVar4 * 0x20;
  bVar7 = param_1[1];
  uVar3 = (uint)bVar7 - (uint)(byte)(&DAT_3fcc9f49)[iVar13] & 0xff;
  if ((uVar3 == 0) ||
     (((uint)(byte)(&DAT_3fcc9f48)[iVar13] - (uint)(byte)(&DAT_3fcc9f49)[iVar13] & 0xff) < uVar3))
  goto LAB_4203b6e8;
  (&DAT_3fcc9f49)[iVar13] = bVar7;
  if (((&DAT_3fcc9f4f)[iVar13] != '\0') &&
     ((*(char *)((int)&DAT_3fcc9f4a + iVar13 + 1) == '\0' &&
      ('\0' < (char)(bVar7 - *(char *)(&DAT_3fcc9f4a + uVar4 * 0x10)))))) {
    (&DAT_3fcc9f4f)[iVar13] = 0;
  }
  bVar7 = (&DAT_3fcc9f47)[iVar13];
  (&DAT_3fcc9f47)[iVar13] = (char)(uVar3 + bVar7);
  uVar12 = (uint)(byte)(&DAT_3fcc9f4c)[iVar13];
  uVar11 = (uint)(byte)(&DAT_3fcc9f46)[iVar13] - (uVar3 + bVar7 & 0xff) & 0xff;
  if ((&DAT_3fcc9f4d)[iVar13] != '\0') {
    uVar9 = uVar12;
    if (uVar12 == 0) {
      uVar9 = -((byte)(&DAT_3fcc9f51)[iVar13] - 2) & 0xff;
    }
    if (uVar11 < uVar9) {
      (&DAT_3fcc9f4d)[iVar13] = 0;
    }
  }
  bVar7 = param_1[2];
  uVar9 = 0;
  iVar14 = 0xb;
  while( true ) {
    if (*pcVar10 != '\0') {
      bVar6 = pcVar10[0xc];
      uVar9 = uVar9 + (byte)(((bVar6 < 2) * '\x02' + (bVar6 >= 2) * bVar6) - 2);
    }
    pcVar10 = pcVar10 + 0x20;
    if (iVar14 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
    iVar14 = iVar14 + -1;
  }
  uVar15 = 0;
  if (uVar9 < 6) {
    uVar15 = -(uVar9 - 6) & 0xff;
  }
  if (uVar12 == 0) {
    bVar6 = 1;
    if (bVar7 != 0) {
      bVar6 = (&DAT_3fcc9f4c)[iVar13];
    }
    (&DAT_3fcc9f51)[iVar13] = bVar7 != 0;
    (&DAT_3fcc9f50)[iVar13] = bVar6;
    uVar12 = -((bVar7 != 0) - 2) & 0xff;
  }
  else if (bVar7 == 0) {
    if (((-((7 < uVar12) + -1) & (&DAT_3fcc9f50)[iVar13]) == 0) || (uVar15 == 0)) {
      (&DAT_3fcc9f50)[iVar13] = 1;
    }
    else {
      uVar15 = uVar12 + 1;
      uVar12 = uVar15 & 0xff;
      (&DAT_3fcc9f4c)[iVar13] = (char)uVar15;
      (&DAT_3fcc9f50)[iVar13] = 1;
    }
  }
  else {
    (&DAT_3fcc9f4c)[iVar13] = 2;
    (&DAT_3fcc9f50)[iVar13] = 0;
    uVar12 = 2;
  }
  (&DAT_3fcc9f4d)[iVar13] = -((uVar11 < uVar12) + -1);
  uVar16 = FUN_4037709c();
  *(undefined8 *)(&DAT_3fcc9f58 + uVar5 * 8) = uVar16;
  bVar7 = param_1[2];
  bVar2 = false;
  if (bVar7 == 1) {
    if ((&DAT_3fcc9f4e)[iVar13] == '\0') {
      if (((&DAT_3fcc9f4f)[iVar13] == '\0') ||
         ('\0' < (char)(param_1[1] - *(char *)(&DAT_3fcc9f4a + uVar4 * 0x10)))) {
        (&DAT_3fcc9f4e)[iVar13] = 1;
        bVar7 = param_1[2];
        bVar2 = true;
        goto LAB_4203b830;
      }
      bVar2 = false;
    }
    else {
      bVar2 = false;
    }
  }
  else {
LAB_4203b830:
    bVar6 = bVar7 - 2 & 0xfd;
    if ((bVar7 - 2 & 0xfd) == 0) {
      memw();
      DAT_3fcc9f38 = uVar3 + DAT_3fcc9f38;
      memw();
      memw();
      uVar15 = (uint)DAT_3fcca33c;
      bVar7 = bVar6;
      if (param_1[2] == 4) {
        bVar7 = 1;
      }
      if (bVar7 != 0) {
        if ((*param_1 & 0xf) != 0) {
          bVar6 = 1;
        }
        if (bVar6 != 0) {
          memw();
          uVar5 = 1 << 0x20 - (0x20 - (*param_1 & 0xf));
          uVar3 = uVar5 & 0xffff;
          uVar1 = (ushort)uVar5;
          DAT_3fcca33c = DAT_3fcca33c | uVar1;
          memw();
          if (((uVar15 & uVar3) != 0) && (memw(), (uVar3 & DAT_3fcca33e) == 0)) {
            memw();
            DAT_3fcca338 = DAT_3fcca33e | uVar1;
            memw();
            memw();
            memw();
            memw();
            DAT_3fcca336 = DAT_3fcc77d6;
            DAT_3fcca334 = DAT_3fcc77d4;
            memw();
            DAT_3fcca33a = 1;
            DAT_3fcca33e = DAT_3fcca338;
          }
        }
      }
      goto LAB_4203b8e5;
    }
  }
  memw();
LAB_4203b8e5:
  FUN_4038ecd8(&DAT_3fcb2130);
  iVar13 = FUN_4038afd0(0);
  if (iVar13 == 0) {
    return;
  }
  if (bVar2) {
    FUN_40399790(0);
    return;
  }
  FUN_4039c4a0(*param_1);
  return;
}
