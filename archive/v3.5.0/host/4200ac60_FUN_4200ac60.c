/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ac60 FUN_4200ac60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4200ac60(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  short *psVar8;
  void *__dest;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined2 uVar16;
  uint uVar17;
  int iVar18;

  if ((*(char *)(*(int *)(param_1 + 0x4c) + 2) != '\x01') ||
     (uVar11 = *(byte *)(param_1 + 1) - 1, 3 < (uVar11 & 0xff))) {
    return -2;
  }
  iVar15 = ((uint)*(byte *)(*(int *)(param_1 + 0x54) + 4) * 4 + uVar11 & 0xffff) * 8;
  puVar10 = (undefined4 *)(&DAT_3fca6a8c + iVar15);
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  *(undefined4 **)(param_1 + 0x48) = puVar10;
  *(undefined1 *)(param_1 + 0x59) = 5;
  uVar16 = 8;
  if ((*(char *)(param_1 + 3) != '\x01') && (uVar16 = 0x40, (byte)(*(char *)(param_1 + 3) - 5U) < 2)
     ) {
    uVar16 = 0x200;
  }
  *(char *)(param_1 + 0x5c) = (char)uVar16;
  psVar8 = &DAT_3c0560f4;
  *(char *)(param_1 + 0x5d) = (char)((ushort)uVar16 >> 8);
  *(undefined1 *)(param_1 + 0x5e) = 0;
  *(undefined1 *)(param_1 + 0x58) = 7;
  *(undefined1 *)(param_1 + 2) = 0;
  do {
    if (*psVar8 != 0) {
      FUN_4202c904();
    }
    *puVar10 = 0x1000680;
    iVar12 = *(int *)(param_1 + 0x54);
    *(undefined4 *)(&DAT_3fca6a90 + iVar15) = 0x80000;
    iVar12 = FUN_4200aa40(param_1,puVar10,&DAT_3fca6aac + (uint)*(byte *)(iVar12 + 4) * 0x800);
    psVar8 = psVar8 + 1;
    if (iVar12 + 4U < 2) {
      if (iVar12 < 0) goto LAB_4200b0a0;
LAB_4200ad2a:
      if (iVar12 < 0x10) {
        iVar12 = -0xc;
        goto LAB_4200b0a0;
      }
      iVar18 = *(int *)(param_1 + 0x54);
      iVar12 = (uint)*(byte *)(iVar18 + 4) * 0x800;
      if (((&DAT_3fca6aac)[iVar12] == '\x12') && ((&DAT_3fca6aad)[iVar12] == '\x01')) {
        uVar11 = (uint)(byte)(&DAT_3fca6ab3)[iVar12];
        if ((*(ushort *)(&DAT_3fca6aae + iVar12) < 0x300) || (*(byte *)(param_1 + 3) < 5)) {
          uVar7 = (ushort)(byte)(&DAT_3fca6ab3)[iVar12];
        }
        else {
          uVar7 = 0;
          if (uVar11 < 0x10) {
            uVar7 = (ushort)(1 << 0x20 - (0x20 - (uVar11 & 0x1f)));
          }
        }
        iVar12 = FUN_4200a208(*(byte *)(param_1 + 3),uVar11);
        if (iVar12 != 0) {
          *(char *)(param_1 + 0x5c) = (char)uVar7;
          *(char *)(param_1 + 0x5d) = (char)(uVar7 >> 8);
          uVar9 = (uint)*(byte *)(iVar18 + 0x328);
          goto LAB_4200ada8;
        }
        FUN_4203fa30(param_1,5,uVar11);
      }
      iVar12 = -2;
      goto LAB_4200b0a0;
    }
    if (-1 < iVar12) goto LAB_4200ad2a;
  } while (psVar8 != (short *)&DAT_3c0560fa);
  goto LAB_4200b0a0;
  while( true ) {
    uVar17 = *(uint *)(iVar12 + 0x32c);
    bVar5 = (byte)uVar9;
    uVar13 = uVar17 >> (uVar9 & 0x1f);
    if ((uVar13 & 1) == 0) break;
LAB_4200ada8:
    uVar13 = uVar9 + 1;
    uVar9 = uVar13 & 0xff;
    if ((char)uVar13 < '\0') {
      uVar9 = 2;
    }
    iVar12 = (uVar9 >> 5) * 4 + iVar18;
    if (*(byte *)(iVar18 + 0x328) == uVar9) {
      iVar12 = -1;
      goto LAB_4200b0a0;
    }
  }
  uVar14 = 1 << 0x20 - (0x20 - (uVar9 & 0x1f));
  *(uint *)(iVar12 + 0x32c) = uVar17 | uVar14;
  *(byte *)(iVar18 + 0x328) = bVar5;
  *(undefined2 *)puVar10 = 0x500;
  *(short *)(&DAT_3fca6a8e + iVar15) = (short)uVar9;
  *(uint *)(&DAT_3fca6a90 + iVar15) = uVar13 & 1;
  iVar18 = FUN_4200aa40(param_1,puVar10);
  if (iVar18 < 0) {
LAB_4200b067:
    iVar12 = iVar18;
    if (uVar9 == 0) goto LAB_4200b0a0;
  }
  else {
    FUN_4202c904(10);
    *(byte *)(param_1 + 2) = bVar5;
    *puVar10 = 0x1000680;
    iVar12 = *(int *)(param_1 + 0x54);
    *(undefined4 *)(&DAT_3fca6a90 + iVar15) = 0x120000;
    iVar18 = FUN_4200aa40(param_1,puVar10,&DAT_3fca6aac + (uint)*(byte *)(iVar12 + 4) * 0x800);
    if (iVar18 < 0) goto LAB_4200b067;
    if (iVar18 != 0x1a) {
LAB_4200ae2e:
      iVar18 = -0xc;
      goto LAB_4200b067;
    }
    iVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x54) + 4) * 0x800;
    if (((&DAT_3fca6aac)[iVar12] == '\x12') && ((&DAT_3fca6aad)[iVar12] == '\x01')) {
      *(undefined1 *)(param_1 + 7) = 0x12;
      *(undefined1 *)(param_1 + 8) = 1;
      uVar16 = *(undefined2 *)(&DAT_3fca6aae + iVar12);
      *(char *)(param_1 + 10) = (char)((ushort)uVar16 >> 8);
      *(char *)(param_1 + 9) = (char)uVar16;
      *(undefined *)(param_1 + 0xb) = (&DAT_3fca6ab0)[iVar12];
      *(undefined *)(param_1 + 0xc) = (&DAT_3fca6ab1)[iVar12];
      *(undefined *)(param_1 + 0xd) = (&DAT_3fca6ab2)[iVar12];
      bVar1 = (&DAT_3fca6ab3)[iVar12];
      *(byte *)(param_1 + 0xe) = bVar1;
      uVar16 = *(undefined2 *)(&DAT_3fca6ab8 + iVar12);
      uVar2 = *(undefined2 *)(&DAT_3fca6ab4 + iVar12);
      uVar3 = *(undefined2 *)(&DAT_3fca6ab6 + iVar12);
      *(char *)(param_1 + 0xf) = (char)uVar2;
      *(char *)(param_1 + 0x10) = (char)((ushort)uVar2 >> 8);
      *(char *)(param_1 + 0x11) = (char)uVar3;
      *(char *)(param_1 + 0x12) = (char)((ushort)uVar3 >> 8);
      *(char *)(param_1 + 0x13) = (char)uVar16;
      *(char *)(param_1 + 0x14) = (char)((ushort)uVar16 >> 8);
      *(undefined *)(param_1 + 0x15) = (&DAT_3fca6aba)[iVar12];
      *(undefined *)(param_1 + 0x16) = (&DAT_3fca6abb)[iVar12];
      *(undefined *)(param_1 + 0x17) = (&DAT_3fca6abc)[iVar12];
      *(undefined *)(param_1 + 0x18) = (&DAT_3fca6abd)[iVar12];
    }
    else {
      bVar1 = *(byte *)(param_1 + 0xe);
    }
    uVar13 = (uint)bVar1;
    cVar6 = FUN_4200a208(*(undefined1 *)(param_1 + 3),uVar13);
    if ((cVar6 != '\x01') || (uVar13 != uVar11)) {
      FUN_4203fa30(param_1,5,uVar13);
      goto LAB_4200b000;
    }
    uVar7 = FUN_4203afbc(param_1);
    *(undefined2 *)puVar10 = 0x680;
    iVar12 = *(int *)(param_1 + 0x54);
    *(ushort *)(&DAT_3fca6a8e + iVar15) = uVar7 | 0x200;
    *(undefined4 *)(&DAT_3fca6a90 + iVar15) = 0x90000;
    iVar18 = FUN_4200aa40(param_1,puVar10,&DAT_3fca6aac + (uint)*(byte *)(iVar12 + 4) * 0x800);
    if (iVar18 < 0) goto LAB_4200b067;
    if (iVar18 != 0x11) goto LAB_4200ae2e;
    iVar18 = FUN_4200a2c8(param_1,&DAT_3fca6aac +
                                  (uint)*(byte *)(*(int *)(param_1 + 0x54) + 4) * 0x800,9);
    if (iVar18 != 0) goto LAB_4200b067;
    uVar4 = *(ushort *)(&DAT_3fca6aae + (uint)*(byte *)(*(int *)(param_1 + 0x54) + 4) * 0x800);
    uVar11 = (uint)uVar4;
    if (((0x800 < uVar11) ||
        (uVar13 = *(ushort *)(param_1 + 0x5c) & 0x7ff, (*(ushort *)(param_1 + 0x5c) & 0x7ff) == 0))
       || ((uVar11 != 0 && (0x800 < (((uVar13 - 1) + uVar11) / uVar13 & 0xffff) * uVar13)))) {
      FUN_4203fa30(param_1,1,uVar11);
      iVar18 = -1;
      goto LAB_4200b067;
    }
    *(undefined2 *)puVar10 = 0x680;
    *(ushort *)(&DAT_3fca6a92 + iVar15) = uVar4;
    *(ushort *)(&DAT_3fca6a8e + iVar15) = uVar7 | 0x200;
    *(undefined2 *)(&DAT_3fca6a90 + iVar15) = 0;
    iVar18 = FUN_4200aa40(param_1,puVar10);
    if (iVar18 < 0) goto LAB_4200b067;
    if (uVar11 + 8 != iVar18) {
      FUN_4203fa30(param_1,1,iVar18 - 8U & 0xffff);
LAB_4200b000:
      iVar18 = -2;
      goto LAB_4200b067;
    }
    iVar12 = FUN_4200a2c8(param_1,&DAT_3fca6aac +
                                  (uint)*(byte *)(*(int *)(param_1 + 0x54) + 4) * 0x800,uVar11);
    iVar18 = iVar12;
    if (iVar12 != 0) goto LAB_4200b067;
    if (*(ushort *)(&DAT_3fca6aae + (uint)*(byte *)(*(int *)(param_1 + 0x54) + 4) * 0x800) != uVar11
       ) {
      FUN_4203fa30(param_1,1);
      goto LAB_4200b000;
    }
    __dest = (void *)FUN_4202c924(uVar11 + 1);
    *(void **)(param_1 + 0x40) = __dest;
    if (__dest != (void *)0x0) {
      iVar18 = (uint)*(byte *)(*(int *)(param_1 + 0x54) + 4) * 0x800;
      bVar1 = (&DAT_3fca6ab1)[iVar18];
      memcpy(__dest,&DAT_3fca6aac + iVar18,uVar11);
      *(undefined1 *)(*(int *)(param_1 + 0x40) + uVar11) = 0;
      *(ushort *)(param_1 + 0x44) = uVar4;
      *(undefined2 *)puVar10 = 0x900;
      *(ushort *)(&DAT_3fca6a8e + iVar15) = (ushort)bVar1;
      *(undefined4 *)(&DAT_3fca6a90 + iVar15) = 0;
      iVar18 = FUN_4200aa40(param_1,puVar10,0);
      if (-1 < iVar18) {
        FUN_4200a700(param_1);
        goto LAB_4200b0a0;
      }
      goto LAB_4200b067;
    }
    iVar12 = -1;
    if (uVar9 == 0) {
      return -1;
    }
  }
  if (uVar9 != 0x7f) {
    iVar15 = *(int *)(param_1 + 0x54) + (uVar9 >> 5) * 4;
    uVar11 = *(uint *)(iVar15 + 0x32c);
    if ((uVar11 & 1 << (bVar5 & 0x1f)) != 0) {
      *(uint *)(iVar15 + 0x32c) = uVar14 & uVar11 ^ uVar11;
    }
  }
  if (*(byte *)(param_1 + 2) == uVar9) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
LAB_4200b0a0:
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_4202c934();
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return iVar12;
}
