/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e158 FUN_4037e158 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037e158(int param_1,byte param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint extraout_a3;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  longlong lVar20;
  longlong lVar21;
  int iStack_9c;
  char local_7c [4];
  undefined4 uStack_78;
  undefined2 uStack_74;
  undefined1 auStack_72 [78];
  int iStack_24;

  iVar7 = param_1 * 0x40;
  iVar4 = param_1 * 0x418;
  memw();
  uVar11 = (uint)(byte)(&DAT_3fccde9b)[iVar4];
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (5 < uVar11) goto LAB_4037e748;
  uVar19 = 0;
  lVar20 = FUN_4037709c();
  iVar6 = (int)((ulonglong)lVar20 >> 0x20);
  uVar3 = (uint)lVar20;
  memw();
  uVar12 = USB_DSTS_REG;
  local_7c[0] = '\0';
  uVar12 = uVar12 >> 8 & 0x7ff;
  if (((&DAT_3fccde9f)[iVar4] != '\x01') && (memw(), (DAT_3fcc51ca & 0x200) != 0)) {
    if ((&DAT_3fccde9f)[iVar4] == '\x02') {
      memw();
      uVar8 = (uint)(byte)(&DAT_3fccde9c)[iVar4];
      bVar17 = (&DAT_3fccde9e)[iVar4] | 2;
    }
    else {
      memw();
      bVar17 = (&DAT_3fccde9e)[iVar4];
      if (param_3 < 0x41) {
        uVar8 = param_3;
        if (param_3 == 0) {
          bVar17 = bVar17 | 2;
        }
      }
      else {
        uVar8 = 0x40;
      }
    }
    uVar19 = uVar19 & 0xffffcfff;
    FUN_4039b440(local_7c,9,1,(&DAT_3fcca490)[uVar11] & 0xf,bVar17,uVar3,&DAT_3fcb8894 + iVar7,uVar8
                );
  }
  uVar19 = uVar19 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  iVar4 = param_1 * 0x418;
  memw();
  if ((&DAT_3fccdea8)[iVar4] != '\0') {
LAB_4037e22c:
    FUN_4038ecd8(&DAT_3fcb2118);
    goto LAB_4037e748;
  }
  cVar1 = (&DAT_3fccde9d)[iVar4];
  memw();
  (&DAT_3fccdea5)[iVar4] = 1;
  (&DAT_3fccdeaa)[iVar4] = 1;
  if (cVar1 == '\0') {
    memw();
    memw();
    uVar8 = 0;
    uVar13 = extraout_a3;
    if ((param_3 != 0) && (uVar8 = param_3, uVar13 = uVar11, (ushort)(&DAT_3fcca484)[uVar11] != 0))
    {
      uVar8 = (param_3 - 1) % (uint)(ushort)(&DAT_3fcca484)[uVar11] + 1;
    }
    uVar19 = uVar19 & 0xffffcfff;
    FUN_4037dca8(param_2 & 0xf,uVar13,uVar3,iVar6,(&DAT_3fccde60)[param_1 * 0x106],
                 (&DAT_3fccde64)[param_1 * 0x106],uVar8);
  }
  cVar5 = DAT_3fcc4c88;
  (&DAT_3fccdea9)[param_1 * 0x418] = 0;
  if ((cVar5 != '\0') && (0xf < (byte)DAT_3fcc4c8a)) {
    uVar19 = uVar19 & 0xffffcfff;
    lVar21 = __divdi3(DAT_3fcc4c80,DAT_3fcc4c84,1000,0);
    uVar8 = (uint)(lVar20 - lVar21);
    iVar14 = (int)((ulonglong)(lVar20 - lVar21) >> 0x20);
    iVar4 = iVar14 + -1;
    if (uVar8 - 0x28 < 0xffffffd8) {
      iVar4 = iVar14;
    }
    if ((iVar4 == 0) && (uVar8 - 0x28 < 0x3c0)) {
      iVar4 = param_1 * 0x418;
      if ((&DAT_3fccde80)[iVar4] == '\0') {
        *(uint *)(&DAT_3fccde7c + iVar4) = uVar8;
        (&DAT_3fccde80)[iVar4] = 1;
      }
      else {
        if (uVar8 < *(uint *)(&DAT_3fccde7c + iVar4)) {
          *(uint *)(&DAT_3fccde7c + iVar4) = uVar8;
        }
        bVar17 = (&DAT_3fccde80)[iVar4] + 1;
        iVar4 = param_1 * 0x418;
        (&DAT_3fccde80)[iVar4] = bVar17;
        if (0x1f < bVar17) {
          *(undefined4 *)(&DAT_3fccde78 + iVar4) = *(undefined4 *)(&DAT_3fccde7c + iVar4);
          (&DAT_3fccde80)[iVar4] = 0;
        }
      }
      if (uVar8 <= *(int *)(&DAT_3fccde78 + param_1 * 0x418) - 1U) {
        *(uint *)(&DAT_3fccde78 + param_1 * 0x418) = uVar8;
      }
    }
  }
  iVar4 = param_1 * 0x418;
  cVar5 = (&DAT_3fccde9f)[iVar4];
  *(longlong *)(&DAT_3fccde68 + param_1 * 0x106) = lVar20;
  *(short *)(&DAT_3fccde92 + iVar4) = (short)param_3;
  if (cVar5 == '\x01') {
    memw();
    (&DAT_3fccde60)[param_1 * 0x106] = uVar3;
    memw();
    (&DAT_3fccde64)[param_1 * 0x106] = iVar6;
    memw();
    (&DAT_3fccde9f)[iVar4] = 2;
    (&DAT_3fcce1fd)[iVar4] = 1;
    if ((&DAT_3fccdea6)[iVar4] == '\0') {
      uVar19 = uVar19 & 0xffffcfff;
      iVar4 = FUN_4037daa8(0,param_2,&DAT_3fcb8894 + iVar7,0);
      if (-1 < iVar4) goto LAB_4037e22c;
    }
    memw();
    if ((DAT_3fcc51ca & 0x200) != 0) {
      memw();
      uVar19 = uVar19 & 0xffffcfff;
      FUN_4039b440(local_7c,9,1,(&DAT_3fcca490)[uVar11] & 0xf,(&DAT_3fccde9e)[param_1 * 0x418],uVar3
                   ,&DAT_3fcb8894 + iVar7,(&DAT_3fccde9c)[param_1 * 0x418]);
    }
  }
  (&DAT_3fccde9f)[param_1 * 0x418] = 0;
  iStack_9c = 0;
  if (local_7c[0] != '\0') {
    uVar19 = uVar19 & 0xffffcfff;
    iStack_9c = FUN_4039b0c0(9,uStack_78,0x16,auStack_72,uStack_74);
  }
  iVar7 = *(int *)(&DAT_3fccde88 + param_1 * 0x418);
  iVar4 = param_1 * 0x418;
  *(undefined4 *)(&DAT_3fccde88 + param_1 * 0x418) = 0;
  uVar19 = uVar19 & 0xffffcfff;
  FUN_4037c084(uVar11,1);
  memw();
  memw();
  iVar14 = 0;
  if (DAT_3fcc4c68 != 0 || DAT_3fcc4c6c != 0) {
    memw();
    memw();
    if (((int)((iVar6 - DAT_3fcc4c6c) - (uint)(uVar3 < DAT_3fcc4c68)) < 1) &&
       ((iVar6 - DAT_3fcc4c6c != (uint)(uVar3 < DAT_3fcc4c68) || (uVar3 - DAT_3fcc4c68 < 3000)))) {
      iVar14 = -((1 < DAT_3fcc4c89) - 1);
    }
    else {
      iVar14 = 0;
    }
  }
  iVar16 = param_1 * 0x418;
  (&DAT_3fcce154)[iVar16] = 0;
  (&DAT_3fcce1fd)[iVar16] = 1;
  uVar2 = (&DAT_3fcca484)[uVar11];
  if ((&DAT_3fcce1ab)[iVar16] == '\0') {
    cVar5 = (&DAT_3fcce1a8)[iVar16];
    uVar15 = (&DAT_3fcce200)[param_1 * 0x20c];
    if ((byte)(&DAT_3fcce150)[iVar16] != 0) {
      uVar11 = ((uint)(byte)(&DAT_3fcce150)[iVar16] * 0x54 - 0x54 >> 2) * -0xc30c30c >> 2;
      puVar9 = &DAT_3fccde60 + param_1 * 0x106;
      do {
        if ((*(char *)((int)puVar9 + 0x91) != '\0') && (*(char *)((int)puVar9 + 0x93) != -1)) {
          if ((*(char *)((int)puVar9 + 0x91) != '\x02') && (-1 < (short)uVar15)) {
            if ((*(char *)(puVar9 + 0x24) == '\0') || (cVar5 == '\0')) {
              uVar10 = 0;
            }
            else {
              uVar10 = (ushort)*(byte *)(puVar9 + 0x14);
            }
            if (uVar15 == uVar10) goto LAB_4037e52d;
          }
          *(char *)((int)puVar9 + 0x93) = *(char *)((int)puVar9 + 0x93) + '\x01';
        }
LAB_4037e52d:
        puVar9 = puVar9 + 0x15;
        if (uVar11 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
        uVar11 = uVar11 - 1;
      } while( true );
    }
  }
  uVar11 = (uint)(ushort)(&DAT_3fcce1f0)[param_1 * 0x20c];
  if (*(char *)(&DAT_3fcce1f8 + param_1 * 0x20c) != '\0') {
    uVar8 = uVar12 - *(ushort *)(&DAT_3fcce1f2 + param_1 * 0x418) & 0x7ff;
    if (((uVar8 == 0) || (uVar11 <= uVar8)) || ((uVar8 - 1 & uVar8) != 0)) {
      (&DAT_3fcce1f4)[param_1 * 0x20c] = 0;
    }
    else if (uVar8 == (ushort)(&DAT_3fcce1f4)[param_1 * 0x20c]) {
      uVar11 = uVar8;
    }
    else {
      (&DAT_3fcce1f4)[param_1 * 0x20c] = (ushort)uVar8;
    }
  }
  *(uint *)(&DAT_3fcce1f0 + param_1 * 0x20c) = uVar11 | uVar12 << 0x10;
  *(undefined1 *)(&DAT_3fcce1f8 + param_1 * 0x20c) = 1;
  if (iVar14 == 0) {
LAB_4037e710:
    FUN_40379ec4(&DAT_3fccdeb0 + iVar4);
  }
  else {
    uVar19 = uVar19 & 0xffffcfff;
    uVar12 = FUN_4037815c(&DAT_3fccdeb0 + iVar4,uVar2,uVar3,iVar6);
    if (uVar12 != 0xffffffff) {
      iVar14 = uVar12 * 0x54 + param_1 * 0x418;
      if (((&DAT_3fccdef1)[iVar14] != '\0') && ((&DAT_3fcce270)[param_1 * 0x418] == '\0')) {
        uVar15 = (ushort)(byte)(&DAT_3fccdef0)[iVar14];
        if (((uVar2 == 0) || (bVar17 = 0xc, uVar15 <= uVar2)) &&
           (((&DAT_3fccdefc)[uVar12 * 0x54 + param_1 * 0x418] == '\0' || (bVar17 = 0xc, uVar15 == 0)
            ))) {
          if ((&DAT_3fccdef1)[iVar14] == '\x01') {
            if (((&DAT_3fcce1a8)[param_1 * 0x418] == '\0') || (uVar15 == 0)) {
              cVar5 = '\0';
            }
            else {
              cVar5 = (&DAT_3fccdeb0)[(uVar12 & 0xffff) * 0x54 + iVar4];
            }
            iVar16 = 0;
            puVar9 = &DAT_3fccde60 + param_1 * 0x106;
            iVar18 = 3;
            while( true ) {
              uVar12 = puVar9[0xd8];
              if ((uVar12 != 0 || puVar9[0xd9] != 0) && ((&DAT_3fcce1b8)[iVar16 + iVar4] == cVar5))
              break;
              iVar16 = iVar16 + 1;
              puVar9 = puVar9 + 2;
              if (iVar18 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) goto LAB_4037e6ad;
              iVar18 = iVar18 + -1;
            }
            iVar18 = iVar6 - puVar9[0xd9];
            if (uVar3 < uVar12) {
              iVar18 = iVar18 + -1;
            }
            if (((iVar18 < 0) || ((iVar18 == 0 && (uVar3 - uVar12 < uVar11 * 0x9c4)))) &&
               (*(uint *)(&DAT_3fcce1e0 + (param_1 * 0x106 + iVar16) * 4) < uVar11 * 0x9c4)) {
              bVar17 = 0xff;
              goto LAB_4037e70d;
            }
          }
LAB_4037e6ad:
          iVar16 = param_1 * 0x418;
          if (7 < (byte)(&DAT_3fcce1a9)[iVar16]) {
            uVar19 = (uint)(uVar3 < *(uint *)(&DAT_3fcce1a0 + iVar16));
            if ((((int)((iVar6 - *(int *)(&DAT_3fcce1a4 + iVar16)) - uVar19) < 0) ||
                ((iVar6 - *(int *)(&DAT_3fcce1a4 + iVar16) == uVar19 &&
                 (uVar3 - *(uint *)(&DAT_3fcce1a0 + iVar16) < uVar11 * 0x5dc)))) &&
               (1 < (byte)(&DAT_3fcce1aa)[param_1 * 0x418])) goto LAB_4037e710;
          }
          bVar17 = 2;
        }
LAB_4037e70d:
        if ((byte)(&DAT_3fccdef3)[iVar14] < bVar17) goto LAB_4037e727;
      }
      goto LAB_4037e710;
    }
  }
LAB_4037e727:
  FUN_4038ecd8(&DAT_3fcb2118);
  if (cVar1 == '\0') {
    FUN_403856b4();
  }
  if (iStack_9c != 0) {
    FUN_4039b5fc();
  }
  if (iVar7 != 0) {
    FUN_403932ec(iVar7);
  }
LAB_4037e748:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
