/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203dcdc FUN_4203dcdc */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4
FUN_4203dcdc(int param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            uint param_6,undefined4 param_7,ushort param_8,char *param_9,char *param_10,
            char *param_11,int param_12,ushort param_13,void *param_14,ushort param_15,
            void *param_16,ushort param_17,char param_18,undefined1 param_19,void *param_20,
            ushort param_21,void *param_22,ushort param_23)

{
  bool bVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  size_t sVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char cVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  byte bVar17;
  uint uVar18;
  short sVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  char cVar22;
  short sVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  char *pcVar28;
  undefined *puVar29;
  undefined4 uVar30;
  char *pcVar31;
  undefined2 uVar32;
  uint uVar33;
  undefined8 uVar34;
  undefined4 uStack_f0;
  ushort uStack_e8;
  char cStack_9a;
  char cStack_99;
  byte bStack_98;
  byte bStack_97;
  ushort uStack_96;
  undefined2 uStack_94;
  ushort uStack_92;
  ushort uStack_90;
  ushort local_8e;
  int local_8c;
  int local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  uint uStack_74;
  uint uStack_70;
  ushort uStack_6c;
  undefined1 uStack_6a;
  undefined1 uStack_66;
  undefined1 uStack_65;
  char acStack_64 [64];
  int iStack_24;

  uVar33 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar25 = (uint)param_13;
  uStack_e8 = param_13;
  uVar26 = (uint)param_15;
  uVar27 = (uint)param_17;
  param_2 = param_2 & 0xffff;
  uVar18 = (uint)param_23;
  pcVar28 = (char *)(param_4 & 0xffff);
  if (DAT_3fcc5174 != 0) {
    uVar33 = 0;
    FUN_4038f384(DAT_3fcc5174,0xffffffff);
  }
  cVar22 = DAT_3fcc5178;
  if ((((uint)(pcVar28 + -1) & 0xffff) < 0x800) && ((param_2 - 1 & 0xffff) < 0x12)) {
    memw();
    if (DAT_3fcc5178 != '\0') {
      memw();
      if (DAT_3fcc5178 == '\0') {
        uVar33 = uVar33 & 0xffffcfff;
        FUN_42032618();
        DAT_3fcb2160 = 1;
        DAT_3fccdcc0 = cVar22;
      }
      else {
        uVar33 = uVar33 & 0xffffcfff;
        FUN_42036e88();
      }
    }
    DAT_3fcc9a10 = param_18;
    DAT_3fcc974f = param_18 == '\x03';
    uVar33 = uVar33 & 0xffffcfff;
    memset(&DAT_3fcc974c,0,3);
    if ((param_20 != (void *)0x0) && (2 < param_21)) {
      uVar33 = uVar33 & 0xffffcfff;
      memcpy(&DAT_3fcc974c,param_20,3);
    }
    if (param_9 == (char *)0x0) {
      DAT_3fccdc40 = 0;
    }
    else {
      uVar33 = uVar33 & 0xffffcfff;
      sVar6 = strnlen(param_9,0x7f);
      uVar33 = uVar33 & 0xffffcfff;
      memcpy(&DAT_3fccdc40,param_9,sVar6);
      (&DAT_3fccdc40)[sVar6] = 0;
    }
    if (param_10 == (char *)0x0) {
      DAT_3fccdbc0 = 0;
    }
    else {
      uVar33 = uVar33 & 0xffffcfff;
      sVar6 = strnlen(param_10,0x7f);
      uVar33 = uVar33 & 0xffffcfff;
      memcpy(&DAT_3fccdbc0,param_10,sVar6);
      (&DAT_3fccdbc0)[sVar6] = 0;
    }
    if (param_11 == (char *)0x0) {
      DAT_3fccdb40 = 0;
    }
    else {
      uVar33 = uVar33 & 0xffffcfff;
      sVar6 = strnlen(param_11,0x7f);
      uVar33 = uVar33 & 0xffffcfff;
      memcpy(&DAT_3fccdb40,param_11,sVar6);
      (&DAT_3fccdb40)[sVar6] = 0;
    }
    if ((param_14 == (void *)0x0) || (0x600 < uVar26)) {
      DAT_3fccd534 = 0;
    }
    else {
      DAT_3fccd534 = param_15;
      if (uVar26 != 0) {
        uVar33 = uVar33 & 0xffffcfff;
        memcpy(&DAT_3fccd538,param_14,uVar26);
      }
    }
    if ((param_16 == (void *)0x0) || (0x40f < uVar27)) {
      DAT_3fccd120 = 0;
    }
    else {
      DAT_3fccd120 = param_17;
      if (uVar27 != 0) {
        uVar33 = uVar33 & 0xffffcfff;
        memcpy(&DAT_3fccd124,param_16,uVar27);
      }
    }
    if (((uVar18 - 1 & 0xffff) < 0x200) && (param_22 != (void *)0x0)) {
      uVar33 = uVar33 & 0xffffcfff;
      memcpy(&DAT_3fcccf20,param_22,uVar18);
      uVar33 = uVar33 & 0xffffcfff;
      memset(&DAT_3fccced0,0,0x50);
      if ((0x46 < uVar18) && (DAT_3fcccf20 == '=')) {
        pcVar28 = &DAT_3fcccf20;
        iVar7 = 0x3d;
        do {
          iVar7 = iVar7 + -1;
          if (7 < (byte)pcVar28[1]) goto LAB_4203e001;
          pcVar28 = pcVar28 + 1;
        } while (iVar7 != 0 && !(bool)((byte)(uVar33 >> 4) & 1));
        if (DAT_3fcccf66 == '\0') {
          uVar33 = 0x47;
        }
        else {
          cVar22 = '\0';
          uVar33 = 0x47;
          do {
            if ((((uVar18 < uVar33 + 4) || (2 < (byte)(&DAT_3fcccf22)[uVar33])) ||
                (((&DAT_3fcccf22)[uVar33] != 0 && ((byte)(&DAT_3fcccf23)[uVar33] != 0)))) ||
               (uVar33 = uVar33 + 4 + (uint)(byte)(&DAT_3fcccf23)[uVar33] & 0xffff, uVar18 < uVar33)
               ) goto LAB_4203e001;
            cVar22 = cVar22 + '\x01';
          } while (cVar22 != DAT_3fcccf66);
        }
        if (uVar18 == uVar33) {
          memcpy(&DAT_3fccced0,&DAT_3fcccf21,0x3d);
          DAT_3fcccf14 = DAT_3fcccf64;
          DAT_3fcccf1c = param_23 - 0x47;
          DAT_3fcccf0e = DAT_3fcccf5e;
          DAT_3fcccf10 = DAT_3fcccf60;
          DAT_3fcccf18 = &DAT_3fcccf67;
        }
      }
    }
    else {
      memset(&DAT_3fccced0,0,0x50);
    }
LAB_4203e001:
    if (param_2 < 0xc) {
      sVar23 = 0;
      sVar19 = 0;
    }
    else {
      sVar23 = *(short *)(param_1 + 8);
      sVar19 = *(short *)(param_1 + 10);
    }
    if (((DAT_3fcc63e2 == '\0') || (memw(), DAT_3fcc77d6 != sVar23)) ||
       (memw(), DAT_3fcc77d4 != sVar19)) {
      uStack_96 = 0;
      iVar7 = FUN_4200d1d4(sVar23,sVar19,&DAT_3fcc2d10,&uStack_96,0x471);
      uStack_94 = 0;
      FUN_4200d4f8(sVar23,sVar19,&uStack_94);
      if (DAT_3fcc9744 != 0) {
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
      }
      memw();
      DAT_3fcc5f39 = 1;
      memw();
      DAT_3fcc63e3 = 1;
      DAT_3fcc77d4 = sVar19;
      DAT_3fcc77d6 = sVar23;
      memset(&DAT_3fcc63e4,0,0x4a6);
      if ((iVar7 != 0) && (uVar33 = (uint)uStack_96, uVar33 != 0)) {
        memset(&DAT_3fcc63e4,0,0x4a6);
        cVar22 = DAT_3fcc2d10;
        if (DAT_3fcc2d10 != '\0') {
          cVar13 = '\0';
          uVar18 = 1;
          do {
            uVar26 = uVar18 + 7;
            if (uVar33 < uVar26) {
LAB_4203e122:
              memset(&DAT_3fcc63e4,0,0x4a6);
              break;
            }
            uVar27 = (uint)*(ushort *)(&DAT_3fcc2d15 + uVar18);
            if ((uVar33 < uVar27 + uVar26) ||
               (iVar8 = FUN_420319dc((&DAT_3fcc2d10)[uVar18],(&DAT_3fcc2d11)[uVar18],
                                     (&DAT_3fcc2d12)[uVar18],*(undefined2 *)(&DAT_3fcc2d13 + uVar18)
                                     ,&DAT_3fcc2d17 + uVar18,uVar27), iVar8 < 0)) goto LAB_4203e122;
            cVar13 = cVar13 + '\x01';
            uVar18 = uVar27 + (uVar26 & 0xffff) & 0xffff;
          } while (cVar22 != cVar13);
        }
      }
      DAT_3fcc5f3a = 0;
      DAT_3fcc63e2 = (char)iVar7;
      FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
      memw();
      DAT_3fcca33e = uStack_94;
      memw();
      DAT_3fcca33c = 0;
      FUN_4038ecd8(&DAT_3fcb2130);
    }
    else {
      uStack_96 = 0;
      uStack_94 = 0;
      if (DAT_3fcc9744 != 0) {
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
      }
      memw();
      DAT_3fcc5f39 = 1;
      memw();
      DAT_3fcc63e3 = 1;
      DAT_3fcc77d4 = sVar19;
      DAT_3fcc77d6 = sVar23;
    }
    memset(&DAT_3fcc5f3c,0,0x4a6);
    bVar1 = false;
    if ((DAT_3fcc9749 != '\0') && (bVar1 = true, DAT_3fcc6886 == '\0')) {
      bVar1 = false;
    }
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
    uStack_74 = param_2 | param_4 << 0x10;
    uStack_70 = param_6 & 0xffff | (uint)param_8 << 0x10;
    uStack_7c = param_7;
    iStack_78 = param_12;
    uStack_6c = param_13;
    uStack_6a = param_19;
    local_88 = param_1;
    uStack_84 = param_3;
    uStack_80 = param_5;
    uStack_f0 = FUN_42030890();
    local_8c = 0;
    cStack_99 = '\0';
    bStack_97 = 0;
    param_2 = FUN_420358b4(&local_88,uStack_f0,&local_8c,0,&cStack_9a,&bStack_98);
    if (!bVar1) {
      if (DAT_3fcc9744 != 0) {
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
        DAT_3fcc5f3a = 0;
        pcVar28 = (char *)0x0;
        if (DAT_3fcc9744 == 0) goto joined_r0x4203e292;
        goto LAB_4203e42e;
      }
joined_r0x4203e292:
      if (local_8c < 0) {
        DAT_3fcc5f3a = 0;
        pcVar28 = (char *)0x0;
        goto LAB_4203e442;
      }
      DAT_3fcc5f3a = 0;
      if (param_2 == 0) goto LAB_4203e4c1;
LAB_4203e465:
      uVar5 = FUN_403960b4();
      pcVar28 = "refusing; opt into imperfect-clone to allow";
      pcVar31 = "E (%lu) %s: %s -> %s\n";
      if (cStack_9a == '\0') {
        pcVar28 = "not cloning";
      }
      goto LAB_4203e484;
    }
    if (DAT_3fcc9744 == 0) {
      memcpy(&DAT_3fcc5f3c,&DAT_3fcc63e4,0x4a6);
      cVar22 = DAT_3fcc6887;
    }
    else {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
      iVar7 = DAT_3fcc9744;
      memcpy(&DAT_3fcc5f3c,&DAT_3fcc63e4,0x4a6);
      cVar22 = DAT_3fcc6887;
      if (iVar7 != 0) {
        FUN_4038eff4(iVar7,0,0,0);
      }
    }
    pcVar28 = (char *)FUN_420358b4(&local_88,uStack_f0,&local_8c,1,&cStack_99,&bStack_97);
    if (pcVar28 == (char *)0x0) {
      bVar24 = bStack_97;
      if (param_2 == 0) {
        bVar24 = bStack_98;
      }
      bVar24 = bVar24 & bStack_97 ^ bStack_97;
      if ((bVar24 & 1) != 0) {
        pcVar28 = "bcdUSB >= 2.01 with no BOS";
        goto LAB_4203e340;
      }
      if ((bVar24 & 2) != 0) {
        pcVar28 = "HID wDescriptorLength no longer equals the served report descriptor";
        goto LAB_4203e340;
      }
      bVar17 = bVar24 & 4;
      if ((bVar24 & 4) != 0) {
        pcVar28 = "an endpoint wMaxPacketSize is below the report it must carry";
        goto LAB_4203e340;
      }
      if (DAT_3fcc9744 != 0) {
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
        param_2 = 0;
        DAT_3fcc5f3a = bVar17;
        if (DAT_3fcc9744 != 0) goto LAB_4203e42e;
        if (local_8c < 0) goto LAB_4203e3ee;
        goto LAB_4203e4c1;
      }
      DAT_3fcc5f3a = 0;
      if (-1 < local_8c) goto LAB_4203e4c1;
LAB_4203e3ee:
      param_2 = 0;
LAB_4203e442:
      uVar5 = FUN_403960b4();
      FUN_4039611c(2,"usbdev",
                   "W (%lu) %s: config descriptors do not tile -> serving them at the rate the device declared\n"
                   ,uVar5,"usbdev");
      uStack_f0 = 0;
LAB_4203e462:
      if (param_2 != 0) goto LAB_4203e465;
      if (pcVar28 != (char *)0x0) goto LAB_4203e4a8;
    }
    else {
LAB_4203e340:
      if (DAT_3fcc9744 != 0) {
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
      }
      memset(&DAT_3fcc5f3c,0,0x4a6);
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0);
      }
      param_2 = FUN_420358b4(&local_88,uStack_f0,&local_8c,0,&cStack_9a,&bStack_98);
      if (DAT_3fcc9744 != 0) {
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
        if (param_2 == 0) {
          if (DAT_3fcc6887 == cVar22) {
            DAT_3fcc5f3a = 1;
            if (DAT_3fcc9744 == 0) goto LAB_4203e3bf;
          }
          else {
            DAT_3fcc5f3a = 0;
            if (DAT_3fcc9744 == 0) goto LAB_4203e3d8;
          }
        }
        else {
          DAT_3fcc5f3a = 0;
          if (DAT_3fcc9744 == 0) goto LAB_4203e422;
        }
LAB_4203e42e:
        FUN_4038eff4(DAT_3fcc9744,0,0);
        if (local_8c < 0) goto LAB_4203e442;
        goto LAB_4203e462;
      }
      if (param_2 != 0) {
LAB_4203e422:
        DAT_3fcc5f3a = 0;
        if (-1 < local_8c) goto LAB_4203e465;
        goto LAB_4203e442;
      }
      if (DAT_3fcc6887 == cVar22) {
LAB_4203e3bf:
        DAT_3fcc5f3a = 1;
      }
      else {
LAB_4203e3d8:
        DAT_3fcc5f3a = 0;
      }
      if (local_8c < 0) goto LAB_4203e3ee;
LAB_4203e4a8:
      uVar5 = FUN_403960b4();
      FUN_4039611c(1,"usbdev",
                   "E (%lu) %s: descriptor patch refused (%s) -> cloning the device unpatched\n",
                   uVar5,"usbdev",pcVar28);
    }
LAB_4203e4c1:
    uVar5 = FUN_403960b4();
    uVar3 = DAT_3fccdb3a;
    iVar7 = DAT_3fcca4c0;
    if (DAT_3fccdb3c < 10) {
      uVar4 = 0;
      uVar32 = 0;
    }
    else {
      uVar32 = DAT_3fcb8888;
      if (DAT_3fccdb3c < 0xc) {
        uVar4 = 0;
      }
      else {
        uVar4 = DAT_3fcb888a;
      }
    }
    uVar9 = func_0x420103bc();
    FUN_4039611c(3,"usbdev","I (%lu) %s: clone active: VID=%04X PID=%04X cfg=%u ifs=%d fw=%s\n",
                 uVar5,"usbdev",uVar32,uVar4,uVar3,iVar7,uVar9);
    if (((uVar25 - 1 & 0xffff) < 0x100) && (param_12 != 0)) {
      DAT_3fcc4c90 = &DAT_3fcb4568;
      if (3 < uVar25) {
        uStack_e8 = DAT_3fcb456a;
      }
      DAT_3fcb1414 = &DAT_3fcc4c90;
      DAT_3fcc4c98 = uStack_e8;
      DAT_3fcc4c94 = uVar25;
    }
    else {
      DAT_3fcb1414 = (undefined4 *)0x0;
      DAT_3fcc4c98 = 0;
    }
    FUN_42026abc(0);
    puVar14 = &DAT_3fcca3bc;
    do {
      puVar15 = puVar14 + 7;
      FUN_42026b14(0,puVar14);
      puVar14 = puVar15;
    } while (puVar15 != (undefined4 *)&DAT_3fcca464);
    FUN_403969d4(&DAT_3fcc4cd8,1,0);
    if (DAT_3fcc9a64 != 0) {
      iVar7 = FUN_4038f384(DAT_3fcc9a64,500);
      memw();
      memw();
      DAT_3fcc9a68 = DAT_3fcc9a6c;
      if (iVar7 == 1) {
        FUN_4038eff4(DAT_3fcc9a64,0,0);
      }
    }
    memw();
    DAT_3fcb13e4 = 0xffffffff;
    memw();
    DAT_3fcc77d0 = DAT_3fcc77d0 + 1;
    memw();
    if (DAT_3fcc9744 != 0) {
      FUN_4038f384();
    }
    FUN_420365a0(1,0);
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
    uVar33 = DAT_3fcb1488;
    if ((-1 < (int)DAT_3fcb1488) && (DAT_3fcb1488 < 6)) {
      memw();
      memw();
      FUN_4200c764(DAT_3fcc77da,DAT_3fcc77d8);
      memw();
      memw();
      uStack_92 = 0;
      iVar7 = FUN_4200d06c(DAT_3fcc77da,DAT_3fcc77d8,acStack_64,&uStack_92,0x40);
      if ((&DAT_3fcc901c)[uVar33 * 0x130] == '\0') {
        bVar1 = true;
LAB_4203e678:
        if (((iVar7 != 0) && (uVar18 = (uint)uStack_92, DAT_3fcb148e == uVar18 && uVar18 < 0x41)) &&
           (bVar1)) {
          memcpy(&DAT_3fcb1788,acStack_64,uVar18);
          memcpy(&DAT_3fcb1828,acStack_64,(uint)uStack_92);
          memw();
          DAT_3fcb17c9 = 1;
        }
      }
      else if (uStack_92 != 0) {
        bVar1 = acStack_64[0] == (&DAT_3fcc901c)[uVar33 * 0x130];
        goto LAB_4203e678;
      }
      uStack_90 = 0;
      uVar18 = FUN_4202f71c((&DAT_3fcca490)[uVar33]);
      memw();
      memw();
      iVar7 = FUN_4200d434(DAT_3fcc77da,DAT_3fcc77d8,&uStack_90);
      if ((iVar7 != 0) && (uVar25 = (uint)uStack_90, (uVar25 - 0x7d & 0xffff) < 0x7c83)) {
        uVar18 = (uVar18 & 0xffff) * 1000;
        if (uVar25 < uVar18) {
          uStack_90 = (ushort)uVar18;
          uVar25 = uVar18 & 0xffff;
        }
        if (uVar25 + 500 < 1000) {
          memw();
          DAT_3fcc5a84 = 1000;
          memw();
          DAT_3fcc5a78 = 500;
        }
        else {
          DAT_3fcc5a84 = ((uVar25 + 500) / 1000) * 1000;
          memw();
          DAT_3fcc5a78 = ((DAT_3fcc5a84 - 500) / 1000 + 1) * 1000 + -500;
          memw();
          if (uVar25 == DAT_3fcc5a84) goto LAB_4203e765;
        }
        memw();
        DAT_3fcc5a7c = 1;
      }
LAB_4203e765:
      pbVar20 = (byte *)(uVar33 * 0x130 + 0x3fcc90f0);
      if (*pbVar20 != 0) {
        memw();
        memw();
        local_8e = 0;
        iVar7 = FUN_4200d120(DAT_3fcc77da,DAT_3fcc77d8,&uStack_66,&local_8e,2);
        if (((iVar7 != 0) && (*pbVar20 == local_8e)) &&
           ((local_8e != 0 && (DAT_3fcb1558 = uStack_66, local_8e != 1)))) {
          DAT_3fcb1559 = uStack_65;
        }
      }
      memw();
      DAT_3fcc77c4 = 0;
    }
    FUN_420301c0("clone bound");
    FUN_42032a54(0);
    uVar33 = 0;
    pcVar28 = &DAT_3fcca490;
    if (0 < DAT_3fcca4c0) {
      do {
        if (*pcVar28 != '\0') {
          uVar5 = FUN_403960b4();
          FUN_4039611c(3,"usbdev","I (%lu) %s:   intf %u in ep 0x%02X rpt %u\n",uVar5,"usbdev",
                       (&DAT_3fcca498)[uVar33],*pcVar28,(&DAT_3fcca4a8)[uVar33 & 0xffff]);
        }
        uVar33 = uVar33 + 1;
        pcVar28 = pcVar28 + 1;
      } while (((int)uVar33 < DAT_3fcca4c0) && (uVar33 != 6));
    }
    if (0 < DAT_3fcca374) {
      iVar7 = 1;
      do {
        uVar5 = FUN_403960b4();
        FUN_4039611c(3,"usbdev","I (%lu) %s:   out ep 0x%02X\n",uVar5,"usbdev",
                     *(undefined1 *)(iVar7 + 0x3fcca383));
        bVar2 = iVar7 < DAT_3fcca374;
        bVar1 = iVar7 != 6;
        iVar7 = iVar7 + 1;
      } while (bVar2 && bVar1);
    }
    if (0 < DAT_3fcc98c4) {
      puVar21 = &DAT_3fcc984c;
      iVar7 = 0;
      do {
        uVar5 = FUN_403960b4();
        puVar29 = &DAT_3c0528a0;
        if (puVar21[1] != '\x02') {
          puVar29 = &DAT_3c0528a8;
        }
        FUN_4039611c(3,"usbdev","I (%lu) %s:   vendor ep 0x%02X %s mps %u\n",uVar5,"usbdev",*puVar21
                     ,puVar29,*(undefined2 *)(puVar21 + 2));
        iVar7 = iVar7 + 1;
        puVar21 = puVar21 + 10;
      } while ((iVar7 < DAT_3fcc98c4) && (iVar7 != 0xc));
    }
    uVar5 = FUN_42004724(0x804);
    uVar9 = FUN_420047f0(0x804);
    uVar10 = FUN_42004724(0x808);
    uVar11 = FUN_420047f0(0x808);
    uVar12 = FUN_42026c8c(0,&SOC_DPORT_USB_BASE,FUN_4203c2d4);
    bVar1 = DAT_3fcc9a10 == '\x01';
    if (DAT_3fcc9a10 == '\x01') {
      gpio_matrix_in(0x3c,0x37,0);
      uVar16 = 0x3c;
      uVar30 = 0x38;
    }
    else {
      gpio_matrix_in(0x38,0x37,0);
      uVar16 = 0x38;
      uVar30 = 0x3c;
    }
    gpio_matrix_in(uVar30,0x38,0);
    gpio_matrix_in(uVar16,0x39,0);
    DAT_3fcc3f84 = 1;
    DAT_3fcc3f85 = bVar1;
    FUN_4200bec0(1);
    iVar7 = FUN_42026d30(0);
    if (iVar7 == 0) {
      uVar10 = FUN_403960b4();
      FUN_4039611c(1,"usbdev",
                   "E (%lu) %s: clone not started: no RAM for the control task (%u free, %u in one block)\n"
                   ,uVar10,"usbdev",uVar5,uVar9);
      uVar5 = 0;
      if (DAT_3fcc5174 != 0) {
        FUN_4038eff4(DAT_3fcc5174,0,0,0);
      }
      goto LAB_4203ea44;
    }
    memw();
    DAT_3fcc5a61 = (undefined1)uStack_f0;
    uVar34 = FUN_4037709c();
    DAT_3fcc9a0c = (undefined4)((ulonglong)uVar34 >> 0x20);
    DAT_3fcc9a08 = (undefined4)uVar34;
    memw();
    memw();
    memw();
    DAT_3fcb2122 = 10000;
    memw();
    DAT_3fcc99ff = 0;
    memw();
    DAT_3fcc5178 = '\x01';
    uVar16 = FUN_403960b4();
    FUN_4039611c(3,"usbdev",
                 "I (%lu) %s: usbd_initialize rc=%d, internal RAM %u free, %u in one block; DMA %u free, %u in one block\n"
                 ,uVar16,"usbdev",uVar12,uVar5,uVar9,uVar10,uVar11);
    if (DAT_3fcc5174 != 0) {
      FUN_4038eff4(DAT_3fcc5174,0,0);
    }
    memw();
    local_8e = CONCAT11(local_8e._1_1_,DAT_3fcc5a61);
    FUN_4038c364(0x30,0,&local_8e,1);
  }
  else {
    uVar5 = FUN_403960b4();
    pcVar31 = "E (%lu) %s: bad device/config (dev=%u cfg=%u) -> not cloning\n";
LAB_4203e484:
    FUN_4039611c(1,"usbdev",pcVar31,uVar5,"usbdev",param_2,pcVar28);
    if (DAT_3fcc5174 != 0) {
      FUN_4038eff4(DAT_3fcc5174,0,0);
    }
  }
  uVar5 = 1;
LAB_4203ea44:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar5;
}
