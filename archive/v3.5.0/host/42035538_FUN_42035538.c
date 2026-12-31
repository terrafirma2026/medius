/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035538 FUN_42035538 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42035538(void *param_1,ushort param_2)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  code *pcVar8;
  int iVar9;
  code *pcVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined2 uStack_f0;
  byte abStack_ee [14];
  uint uStack_e0;
  byte bStack_dc;
  uint uStack_db;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  byte bStack_c8;
  undefined1 auStack_bf [32];
  char cStack_9f;
  char cStack_9e;
  char cStack_9d;
  short sStack_9c;
  short sStack_9a;
  char cStack_8c;
  undefined1 uStack_8b;
  ushort uStack_8a;
  byte abStack_88 [100];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (param_2 < 0x66) goto LAB_420359dc;
  uVar15 = 0;
  memcpy(&uStack_f0,param_1,0x66);
  uVar15 = uVar15 & 0xffffcfff;
  FUN_40386b38(&DAT_3fca5108,0xffffffff);
  uVar15 = uVar15 & 0xffffcfff;
  memcpy(&uStack_8a,&DAT_3fcc2708,0x66);
  sVar3 = DAT_3fcc275e;
  sVar2 = DAT_3fcc275c;
  cVar11 = DAT_3fcc275b;
  if (DAT_3fcc2678 == '\0') {
    bVar1 = true;
  }
  else {
    bVar1 = true;
    if (cStack_8c == DAT_3fcc276c) {
      bVar1 = (char)uStack_f0 != DAT_3fcc2708;
    }
  }
  uVar15 = uVar15 & 0xffffcfff;
  memcpy(&DAT_3fcc2708,&uStack_f0,0x66);
  uVar15 = uVar15 & 0xffffcfff;
  memcpy(&DAT_3fcc267c,auStack_bf,0x20);
  puVar7 = &DAT_3fcc267c;
  uVar4 = 0;
  iVar14 = 3;
  while( true ) {
    puVar7[0x17] = (int)(CONCAT14(abStack_ee[uVar4 * 4 + 0x12],
                                  *(undefined4 *)(abStack_ee + uVar4 * 4 + 0xe)) >> 8);
    puVar7[0x18] = (int)(CONCAT14(auStack_bf[uVar4 * 4 + -0xd],
                                  *(undefined4 *)(auStack_bf + uVar4 * 4 + -0x11)) >> 8);
    *(byte *)(puVar7 + 0x19) = (byte)((int)(uStack_e0 & 0xff) >> (uVar4 & 0x1f)) & 1;
    uVar4 = uVar4 + 1;
    puVar7 = puVar7 + 3;
    if (iVar14 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
    iVar14 = iVar14 + -1;
  }
  DAT_3fcc26d4 = cStack_9d;
  DAT_3fcc2678 = '\x01';
  FUN_4203b044((char)uStack_f0,uStack_f0._1_1_);
  puVar7 = &DAT_3fcc267c;
  if (bVar1) {
    memset(&DAT_3fcc2668,0,0x10);
    memset(&DAT_3fcc2658,0,0x10);
    DAT_3fcc2648 = 0;
    DAT_3fcc264c = 0;
    DAT_3fcc2650 = 0;
    DAT_3fcc2654 = 0;
    memset(&DAT_3fcc25b8,0,0x90);
    memset(&DAT_3fcc2408,0,0x10);
    memset(&DAT_3fcc23e8,0,0x20);
    memset(&DAT_3fcc26c4,0,0x10);
    memset(&DAT_3fcc2428,0,0x18c);
    puVar7 = &DAT_3fcc267c;
    DAT_3fcc2418 = 0;
    DAT_3fcc241c = 0;
    DAT_3fcc2420 = 0;
    DAT_3fcc2424 = 0;
    iVar14 = 4;
    do {
      *puVar7 = 0x640064;
      puVar7[1] = 0x640064;
      puVar7 = puVar7 + 2;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    DAT_3fcc269c = 0;
    DAT_3fcc26a0 = 0;
    DAT_3fcc26a4 = 0;
    DAT_3fcc26a8 = 0;
    DAT_3fcc26ac = 0;
    DAT_3fcc26b0 = 0;
    DAT_3fcc26b4 = 0;
    DAT_3fcc26b8 = 0;
    DAT_3fcc26c0 = 0;
    DAT_3fcc26bc = 0;
    memcpy(&DAT_3fcc267c,auStack_bf,0x20);
    FUN_40386c40(&DAT_3fca5108);
    FUN_420410e4();
  }
  else {
    if (cStack_9d == cVar11) {
      iVar14 = 0;
LAB_42035797:
      iVar12 = 4;
      iVar9 = 0;
      do {
        iVar5 = iVar14 * 4 + iVar9 + 0x18;
        if ((ushort)((ushort)abStack_ee[iVar5 * 2] << 8 |
                    *(ushort *)(abStack_ee + iVar5 * 2 + -2) >> 8) !=
            (ushort)((ushort)abStack_88[iVar5 * 2] << 8 | (&uStack_8a)[iVar5] >> 8)) {
          puVar7[9] = 0;
          puVar7[8] = 0;
          if (iVar14 < 2) {
            DAT_3fcc26c0 = 0;
            DAT_3fcc26bc = 0;
            iVar14 = iVar14 + 1;
            puVar7 = puVar7 + 2;
            goto LAB_42035797;
          }
          break;
        }
        iVar9 = iVar9 + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      iVar14 = iVar14 + 1;
      if (iVar14 != 4) {
        puVar7 = puVar7 + 2;
        goto LAB_42035797;
      }
      if (sStack_9c != sVar2) goto LAB_420357ab;
    }
    else {
      DAT_3fcc269c = 0;
      DAT_3fcc26a0 = 0;
      DAT_3fcc26a4 = 0;
      DAT_3fcc26a8 = 0;
      DAT_3fcc26ac = 0;
      DAT_3fcc26b0 = 0;
      DAT_3fcc26b4 = 0;
      DAT_3fcc26b8 = 0;
      DAT_3fcc26bc = 0;
      DAT_3fcc26c0 = 0;
LAB_420357ab:
      memset(&DAT_3fcc2408,0,0x10);
      memset(&DAT_3fcc23e8,0,0x20);
      memset(&DAT_3fcc26c4,0,0x10);
    }
    if (sStack_9a == sVar3) {
      FUN_40386c40(&DAT_3fca5108);
    }
    else {
      memset(&DAT_3fcc2668,0,0x10);
      DAT_3fcc2648 = 0;
      DAT_3fcc264c = 0;
      DAT_3fcc2650 = 0;
      DAT_3fcc2654 = 0;
      memset(&DAT_3fcc25b8,0,0x90);
      memset(&DAT_3fcc2408,0,0x10);
      memset(&DAT_3fcc23e8,0,0x20);
      memset(&DAT_3fcc26c4,0,0x10);
      DAT_3fcc2418 = 0;
      DAT_3fcc241c = 0;
      FUN_40386c40(&DAT_3fca5108);
    }
  }
  uVar15 = 0x7fff;
  if ((uStack_e0 & 1) != 0) {
    uVar4 = (uint)(CONCAT14(bStack_dc,uStack_e0) >> 8);
    iVar14 = (int)(CONCAT14((byte)uStack_cc,uStack_d0) >> 8);
    uVar6 = ((byte)uStack_cc >> 7) - 1;
    if (iVar14 == 0) {
      uVar6 = (uint)((byte)uStack_cc >> 7);
    }
    uVar13 = (int)uVar4 >> 0x1f;
    uVar15 = -iVar14;
    if (((int)uVar13 < (int)uVar6) || ((uVar6 == uVar13 && (uVar4 < uVar15)))) {
      uVar6 = uVar13;
      uVar15 = uVar4;
    }
    if ((int)uVar6 < 1) {
      if ((uVar6 == 0) && (0x7e < uVar15)) {
        if (0x7fff < uVar15) goto LAB_4203589f;
      }
      else {
        uVar15 = 0x7f;
      }
    }
    else {
LAB_4203589f:
      uVar15 = 0x7fff;
    }
  }
  uVar4 = 0x7fff;
  if ((uStack_e0 & 2) != 0) {
    iVar14 = (int)(CONCAT14(bStack_c8,uStack_cc) >> 8);
    uVar6 = (bStack_c8 >> 7) - 1;
    if (iVar14 == 0) {
      uVar6 = (uint)(bStack_c8 >> 7);
    }
    uVar13 = (int)uStack_db >> 0x1f;
    uVar4 = -iVar14;
    if (((int)uVar13 < (int)uVar6) || ((uVar6 == uVar13 && (uStack_db < uVar4)))) {
      uVar6 = uVar13;
      uVar4 = uStack_db;
    }
    if ((int)uVar6 < 1) {
      if ((uVar6 == 0) && (0x7e < uVar4)) {
        if (0x7fff < uVar4) goto LAB_420358f6;
      }
      else {
        uVar4 = 0x7f;
      }
    }
    else {
LAB_420358f6:
      uVar4 = 0x7fff;
    }
  }
  FUN_42041164(uVar15,uVar4);
  cVar11 = cStack_9f + -1;
  if (cStack_9f == '\0') {
    cVar11 = '\0';
  }
  iVar14 = FUN_42041084(cStack_9f != '\0',cVar11,cStack_9e != '\0');
  if (iVar14 != 0) {
    iStack_100 = 0;
    iStack_fc = 0;
    iStack_f8 = 0;
    iStack_f4 = 0;
    FUN_42040f80(&iStack_100,&iStack_fc,&iStack_f8,&iStack_f4);
    FUN_40386b38(&DAT_3fca5108,0xffffffff);
    pcVar10 = DAT_3fcc2658 + iStack_100 + iStack_f8;
    iVar14 = (uint)(pcVar10 < DAT_3fcc2658) +
             (iStack_100 + iStack_f8 >> 0x1f) + ((int)DAT_3fcc2658 >> 0x1f);
    if ((iVar14 < -1) || ((iVar14 == -1 && (pcVar10 < (code *)0xc0000000)))) {
      pcVar10 = (code *)0xc0000000;
    }
    else if ((0 < iVar14) || ((iVar14 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar10))))
    {
      pcVar10 = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    pcVar8 = DAT_3fcc265c + iStack_fc + iStack_f4;
    iVar14 = (uint)(pcVar8 < DAT_3fcc265c) +
             (iStack_fc + iStack_f4 >> 0x1f) + ((int)DAT_3fcc265c >> 0x1f);
    if ((iVar14 < -1) || ((iVar14 == -1 && (pcVar8 < (code *)0xc0000000)))) {
      pcVar8 = (code *)0xc0000000;
    }
    else if ((0 < iVar14) || ((iVar14 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar8)))) {
      pcVar8 = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    DAT_3fcc2658 = pcVar10;
    DAT_3fcc265c = pcVar8;
    FUN_40386c40(&DAT_3fca5108);
  }
  memw();
  memw();
  DAT_3fcc23c1 = uStack_8b;
  FUN_4039147c(1);
LAB_420359dc:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
