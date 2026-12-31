/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379768 FUN_40379768 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40379768(uint param_1,byte *param_2,undefined1 param_3)

{
  byte bVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  undefined2 *puVar9;
  undefined *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined2 local_ba;
  undefined1 uStack_b8;
  byte bStack_b6;
  char cStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  undefined1 uStack_74;
  char local_73 [69];
  undefined1 local_2e;
  undefined1 uStack_2d;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  puVar9 = &local_ba;
  iVar13 = 0x22;
  while( true ) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
  }
  cVar4 = (char)param_1;
  uVar14 = 0;
  local_ba._1_1_ = cVar4;
  FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
  iVar13 = param_1 * 0x98;
  memw();
  memw();
  cVar6 = (&DAT_3fcc4386)[iVar13];
  uStack_b3 = 2;
  if ((&DAT_3fcc4385)[iVar13] == '\0') {
    uStack_b3 = (&DAT_3fcc43f9)[iVar13];
  }
  if (((&DAT_3fcc43de)[param_1 * 0x98] != '\0') && (param_1 != 0)) {
    uVar14 = uVar14 & 0xffffcfff;
    FUN_40377d2c(param_1);
  }
  iVar13 = param_1 * 0x98;
  uVar14 = uVar14 & 0xffffcfff;
  memcpy(&DAT_3fcc4389 + param_1 * 0x98,param_2,8);
  iVar5 = param_1 * 0x98;
  (&DAT_3fcc4392)[param_1 * 0x4c] = *(undefined2 *)(param_2 + 6);
  bVar1 = *param_2;
  memw();
  (&DAT_3fcc4386)[iVar5] = cVar6 + '\x01';
  memw();
  (&DAT_3fcc4385)[iVar5] = 1;
  iVar7 = DAT_3fcc9a6c;
  memw();
  (&DAT_3fcc4394)[iVar5] = bVar1 >> 7;
  (&DAT_3fcc4398)[param_1 * 0x26] = iVar7;
  uVar14 = uVar14 & 0xffffcfff;
  uVar15 = FUN_4037709c();
  iVar7 = param_1 * 0x98;
  *(undefined8 *)(&DAT_3fcc43a0 + iVar5) = uVar15;
  *(undefined1 *)(&DAT_3fcc43e6 + param_1 * 0x4c) = 0;
  memw();
  (&DAT_3fcc43ac)[iVar5] = 1;
  (&DAT_3fcc43b6)[param_1 * 0x4c] = 0;
  (&DAT_3fcc43ae)[iVar5] = 0xff;
  (&DAT_3fcc43e5)[iVar5] = param_3;
  (&DAT_3fcc43ad)[iVar5] = 0;
  *(undefined2 *)(&DAT_3fcc43dc + iVar7) = 0;
  (&DAT_3fcc43e0)[iVar5] = 0;
  *(undefined2 *)(&DAT_3fcc43de + iVar7) = 0;
  (&DAT_3fcc43e4)[iVar5] = 0;
  (&DAT_3fcc43e3)[iVar5] = 0;
  *(undefined2 *)(&DAT_3fcc43ea + iVar5) = 0;
  *(undefined2 *)(&DAT_3fcc43ec + iVar7) = 0;
  (&DAT_3fcc43f0)[iVar5] = 0;
  *(undefined2 *)(&DAT_3fcc43ee + iVar7) = 0;
  (&DAT_3fcc43e8)[iVar5] = 0;
  uVar11 = (uint)(ushort)(&DAT_3fcc4392)[param_1 * 0x4c];
  cStack_b4 = cVar6;
  if ((&DAT_3fcc4394)[iVar5] == '\0') {
    if (uVar11 != 0) {
      uVar12 = (uint)(ushort)(&DAT_3fcc4382)[param_1 * 0x4c];
      memw();
      (&USB_DIEPINT0_REG)[(param_1 & 0xffff) * 8] = 0x2000;
      uVar11 = (uVar12 < uVar11) * uVar12 + (uVar12 >= uVar11) * uVar11;
      puVar10 = (&PTR_DAT_3fcb13c8)[(byte)(&DAT_3fcc4380)[iVar5]];
      (&DAT_3fcc43ef)[iVar5] = 1;
      uVar14 = uVar14 & 0xffffcfff;
      FUN_4037f82c(0,(uint)(byte)(&DAT_3fcc4380)[iVar5],puVar10 + 0x340,
                   (uVar11 < 0x40) * uVar11 + (uint)(uVar11 >= 0x40) * 0x40);
      if (((&DAT_3fcc4392)[param_1 * 0x4c] != 0) && ((&DAT_3fcc4394)[iVar5] != '\0'))
      goto LAB_40379946;
    }
LAB_403799a4:
    (&DAT_3fcc43f1)[param_1 * 0x98] = 0;
    if (((-1 < (char)*param_2) && ((*param_2 >> 5 & 3) == 1)) && ((byte)(param_2[1] - 10) < 2)) {
      uVar14 = uVar14 & 0xffffcfff;
      FUN_403969d4(&DAT_3fcc4cd8,1,0);
    }
    if (param_1 == 0) {
      bVar2 = false;
LAB_40379a12:
      cVar6 = DAT_3fcc3fa1;
      memw();
      if (DAT_3fcc3fa1 != '\0') {
        memw();
        DAT_3fcc3fa1 = '\0';
      }
      if ((((DAT_3fcc4394 == '\0') || (DAT_3fcc4392 == 0)) ||
          ((*param_2 >> 5 != 5 ||
           ((1 < (byte)(param_2[1] - 2) || (DAT_3fcc7792 != '\0' || DAT_3fcc5714 != '\0')))))) ||
         (memw(), DAT_3fcc99fc != '\0')) {
LAB_40379a2d:
        iVar5 = 0xff;
      }
      else {
        memw();
        if ((DAT_3fcc3fb2 != '\0') || (memw(), DAT_3fcc3fa0 != '\0')) {
          uVar14 = uVar14 & 0xffffcfff;
          iVar5 = FUN_4202fab4();
          if (iVar5 != 0) goto LAB_40379a2d;
        }
        uVar14 = uVar14 & 0xffffcfff;
        iVar7 = FUN_40377f98(param_2,DAT_3fcc4398);
        if (iVar7 != 0x100) {
          if ((iVar7 != -1) && ((ushort)(DAT_3fcc4382 - 1U) < 0x40)) {
            iVar5 = -(DAT_3fcc43dd - 0xd);
            if (DAT_3fcc43de != '\0') {
              iVar5 = iVar5 - (uint)DAT_3fcc43e2;
            }
            if (0 < iVar5) {
              uVar11 = ((uint)DAT_3fcc43dc + (uint)DAT_3fcc43dd) % 0xd;
              DAT_3fcc43b6 = 0x101;
              DAT_3fcc43e6 = 1;
              DAT_3fcc43f1 = '\x01';
              PTR_DAT_3fcb13c8[(int)(short)uVar11 * (int)DAT_3fcc4382] = (char)iVar7;
              DAT_3fcc43dd = DAT_3fcc43dd + 1;
              (&DAT_3fcc43c2)[uVar11] = 1;
              (&DAT_3fcc43cf)[uVar11] = 1;
              uVar14 = uVar14 & 0xffffcfff;
              iVar5 = FUN_40378a60(&DAT_3fcc4380 + iVar13);
              bStack_b6 = bStack_b6 | 0x40;
              uStack_b2 = (char)iVar7;
              goto LAB_40379b71;
            }
          }
          goto LAB_40379a2d;
        }
        DAT_3fcc43b6 = 0x101;
        DAT_3fcc43e6 = 0x101;
        DAT_3fcc43f1 = '\x01';
        uVar14 = uVar14 & 0xffffcfff;
        iVar5 = FUN_40378a60(&DAT_3fcc4380 + iVar13);
        bStack_b6 = bStack_b6 | 0x60;
      }
LAB_40379b71:
      memw();
      uStack_b8 = DAT_3fcc4386;
      if (DAT_3fcc43f1 != '\0') {
        if (bVar2) goto LAB_40379d74;
        goto LAB_40379d9d;
      }
      if (cVar6 == '\0') goto LAB_40379b89;
      if (bVar2) goto LAB_40379d74;
      uVar14 = uVar14 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb13c0);
    }
    else {
      bVar2 = false;
LAB_403799e5:
      memw();
      uStack_b8 = (&DAT_3fcc4386)[param_1 * 0x98];
      if ((&DAT_3fcc43f1)[param_1 * 0x98] == '\0') {
        iVar5 = 0xff;
LAB_40379b89:
        memw();
        if (((DAT_3fcc5178 != '\0') && (memw(), DAT_3fcc99fc == '\0')) &&
           (memw(), DAT_3fcc5168 == '\0')) {
LAB_40379c0b:
          memw();
          if ((((DAT_3fcc47ac == '\0') && (DAT_3fcc4378 != 0)) &&
              ((memw(), DAT_3fcc47a8 == 0 &&
               (((&DAT_3fcc4387)[param_1 * 0x98] == '\0' &&
                (DAT_3fcc7792 == '\0' && DAT_3fcc5714 == '\0')))))) &&
             (((&DAT_3fcc4380)[param_1 * 0x98] != '\0' ||
              (((byte)(&DAT_3fcc4389)[iVar13] >> 5 != 5 || (1 < (byte)((&DAT_3fcc438a)[iVar13] - 2))
               ))))) {
            memw();
            memw();
            if (DAT_3fcc99f8 == 0) {
              memw();
              memw();
              memw();
              memw();
              if (DAT_3fcca2a8 == DAT_3fcca2a4) {
                memw();
                memw();
                if ((DAT_3fcc9a68 == DAT_3fcc9a6c) &&
                   (memw(), (&DAT_3fcc4398)[param_1 * 0x26] == DAT_3fcc9a6c)) {
                  if (DAT_3fcc9a64 != 0) {
                    uVar14 = uVar14 & 0xffffcfff;
                    iVar13 = FUN_4038efd8();
                    if (iVar13 != 0) goto LAB_40379b98;
                  }
                  iVar13 = param_1 * 0x98;
                  memw();
                  uStack_2d = (&DAT_3fcc4386)[iVar13];
                  local_2e = (&DAT_3fcc4380)[iVar13];
                  uStack_2c = 0;
                  uStack_2a = 0;
                  uStack_28 = 0;
                  uStack_26 = 0;
                  uVar14 = uVar14 & 0xffffcfff;
                  memcpy(&uStack_2c,&DAT_3fcc4389 + param_1 * 0x98,8);
                  uVar14 = uVar14 & 0xffffcfff;
                  iVar7 = FUN_40385700(0x45,&local_2e,10);
                  if (iVar7 != 0) {
                    memw();
                    (&DAT_3fcc4387)[iVar13] = 1;
                    (&DAT_3fcc4388)[iVar13] = (&DAT_3fcc4386)[iVar13];
                    bStack_b6 = 1;
                    cVar6 = '\0';
                    if (!bVar2) goto LAB_40379d58;
                    goto LAB_40379d74;
                  }
                }
              }
            }
          }
        }
LAB_40379b98:
        if (!bVar2) goto LAB_40379d58;
        cVar6 = '\0';
      }
      else {
        if (!bVar2) {
LAB_40379e64:
          FUN_4038ecd8(&DAT_3fcb13c0);
          FUN_40378490(&local_ba,1);
          goto LAB_40379eac;
        }
LAB_40379e02:
        cVar6 = '\0';
        iVar5 = 0xff;
      }
LAB_40379d74:
      puVar10 = (&PTR_DAT_3fcb13c8)[param_1];
      (&DAT_3fcc43ef)[param_1 * 0x98] = 1;
      uVar14 = uVar14 & 0xffffcfff;
      FUN_4037f82c(0,param_1,puVar10 + 0x340);
LAB_40379d9d:
      uVar14 = uVar14 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb13c0);
      if (cVar6 == '\0') goto LAB_40379dc3;
    }
    pcVar8 = local_73;
    iVar13 = 0x44;
    while( true ) {
      *pcVar8 = '\0';
      pcVar8 = pcVar8 + 1;
      if (iVar13 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
      iVar13 = iVar13 + -1;
    }
    uStack_74 = 0xb;
    FUN_40378490(&uStack_74,1);
  }
  else {
    if (uVar11 == 0) goto LAB_403799a4;
LAB_40379946:
    if (param_1 == 0) {
      DAT_3fcc43f1 = cVar4;
      if (((-1 < (char)*param_2) && ((*param_2 >> 5 & 3) == 1)) && ((byte)(param_2[1] - 10) < 2)) {
        uVar14 = uVar14 & 0xffffcfff;
        FUN_403969d4(&DAT_3fcc4cd8,1,0);
      }
      bVar2 = true;
      goto LAB_40379a12;
    }
    uVar14 = uVar14 & 0xffffcfff;
    iVar5 = FUN_40387888(0,param_1);
    if (iVar5 == 0) {
      (&DAT_3fcc43f1)[param_1 * 0x98] = 0;
      if ((-1 < (char)*param_2) && ((*param_2 >> 5 & 3) == 1)) {
        bVar2 = true;
        goto LAB_40379e15;
      }
      memw();
      uStack_b8 = (&DAT_3fcc4386)[param_1 * 0x98];
      memw();
      if ((DAT_3fcc5178 == '\0') || (memw(), DAT_3fcc99fc != '\0')) goto LAB_40379e02;
      bVar2 = true;
      memw();
      iVar5 = 0xff;
      if (DAT_3fcc5168 != '\0') goto LAB_40379e02;
      goto LAB_40379c0b;
    }
    (&DAT_3fcc43f1)[param_1 * 0x98] = 0;
    if ((-1 < (char)*param_2) && ((*param_2 >> 5 & 3) == 1)) {
      bVar2 = false;
LAB_40379e15:
      if ((byte)(param_2[1] - 10) < 2) {
        uVar14 = uVar14 & 0xffffcfff;
        FUN_403969d4(&DAT_3fcc4cd8,1,0);
      }
      goto LAB_403799e5;
    }
    memw();
    uStack_b8 = (&DAT_3fcc4386)[param_1 * 0x98];
    memw();
    if (DAT_3fcc5178 == '\0') goto LAB_40379e64;
    memw();
    if (DAT_3fcc99fc == '\0') {
      iVar5 = 0xff;
      memw();
      bVar2 = false;
      if (DAT_3fcc5168 == '\0') goto LAB_40379c0b;
    }
    iVar5 = 0xff;
LAB_40379d58:
    FUN_4038ecd8(&DAT_3fcb13c0);
  }
LAB_40379dc3:
  FUN_40378490(&local_ba,1);
  uVar3 = uStack_b8;
  if (iVar5 != 0xff) {
    memset(local_73 + 3,0,0x42);
    uStack_74 = 3;
    local_73[1] = uVar3;
    local_73[2] = (char)iVar5;
    local_73[0] = cVar4;
    FUN_40378490(&uStack_74,1);
  }
LAB_40379eac:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
