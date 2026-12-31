/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202affc FUN_4202affc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202affc(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6)

{
  char cVar1;
  ushort uVar2;
  uint *puVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iStack_48;
  uint uStack_44;

  uVar7 = (uint)*(byte *)(param_1 + 0xc);
  iVar6 = param_2 * 0x38 + uVar7 * 0x3dc;
  iVar9 = *(int *)(param_3 + 0xc);
  cVar1 = (&DAT_3fcb1da0)[iVar6];
  bVar10 = *(byte *)(iVar9 + 2) & 0xf;
  if ((&DAT_3fcb1daa)[iVar6] == '\0') {
    if (cVar1 != '\0') {
      if (cVar1 != '\x01') {
        if (cVar1 == '\x02') {
          uVar13 = (uint)*(byte *)(iVar9 + 4);
          uVar12 = (uint)*(byte *)(iVar9 + 5);
          iStack_48 = 2;
          goto LAB_4202b2ca;
        }
        goto LAB_4202b3f5;
      }
      uVar13 = (uint)*(byte *)(iVar9 + 4);
      uVar12 = (uint)*(byte *)(iVar9 + 5);
      iStack_48 = 2;
      goto LAB_4202b188;
    }
  }
  else {
    if ((byte)(cVar1 - 1U) < 2) {
      uVar12 = (uint)*(byte *)(iVar9 + 5);
      uVar13 = (uint)*(byte *)(iVar9 + 4);
      uVar11 = *(ushort *)(iVar9 + 4) & 0x7ff;
      iStack_48 = (uint)(*(char *)(param_3 + 0x10) != '\0') * 2;
      param_6 = (param_6 < uVar11) * param_6 + (param_6 >= uVar11) * uVar11;
      if (cVar1 != '\x01') {
LAB_4202b2ca:
        uVar13 = (uVar12 & 7) << 8 | uVar13;
        if (param_6 == 0) {
          uStack_44 = 0x80000;
          uVar5 = 1;
        }
        else {
          uVar12 = ((uVar13 - 1) + param_6) / uVar13 & 0xffff;
          iVar6 = (uVar12 < 0x3ff) * uVar12 + (uint)(uVar12 >= 0x3ff) * 0x3ff;
          uVar5 = (undefined2)iVar6;
          uStack_44 = iVar6 * 0x80000;
        }
        iVar6 = param_2 * 0x38 + uVar7 * 0x3dc;
        iVar9 = *(int *)(param_3 + 8);
        *(uint *)(&DAT_3fcb1da4 + iVar6) = param_6;
        *(undefined2 *)(&DAT_3fcb1da2 + iVar6) = uVar5;
        FUN_403834d4(param_1,param_2,*(undefined1 *)(iVar9 + 2),bVar10,0,uVar13,1,
                     *(undefined1 *)(iVar9 + 3));
        iVar6 = param_2 * 0x20 + *(int *)(param_1 + 8);
        memw();
        *(uint *)(iVar6 + 0x510) = param_6 & 0x7ffff | iStack_48 << 0x1d | uStack_44;
        memw();
        *(undefined4 *)(iVar6 + 0x514) = param_5;
        FUN_403840cc();
        iVar9 = *(int *)(param_1 + 8);
        iVar6 = param_2 * 0x20 + iVar9;
        puVar3 = (uint *)(iVar6 + 0x500);
        memw();
        *(undefined4 *)(iVar6 + 0x50c) = 2;
        iVar6 = (uint)*(byte *)(param_1 + 0xc) * 0x3dc + param_2 * 0x38;
        memw();
        uVar7 = *(uint *)(iVar9 + 0x408) & 1;
        if ((&DAT_3fcb1dc1)[iVar6] == '\0') {
          uVar7 = uVar7 ^ 1;
        }
        else {
          (&DAT_3fcb1dc1)[iVar6] = 0;
        }
        memw();
        memw();
        *puVar3 = *puVar3 & 0xdfffffff;
        memw();
        memw();
        *puVar3 = uVar7 << 0x1d | *puVar3;
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        *puVar3 = *puVar3 & 0xbfffffff | 0x80000000;
        FUN_403840e0();
        return;
      }
LAB_4202b188:
      uVar13 = (uVar12 & 7) << 8 | uVar13;
      if (param_6 == 0) {
        uVar12 = 0x80000;
        sVar4 = 1;
      }
      else {
        uVar12 = ((uVar13 - 1) + param_6) / uVar13 & 0xffff;
        iVar6 = (uVar12 < 0x3ff) * uVar12 + (uint)(uVar12 >= 0x3ff) * 0x3ff;
        sVar4 = (short)iVar6;
        uVar12 = iVar6 * 0x80000;
      }
      uVar11 = (int)(short)uVar13 * (int)sVar4;
      iVar6 = param_2 * 0x38 + uVar7 * 0x3dc;
      iVar9 = *(int *)(param_3 + 8);
      *(uint *)(&DAT_3fcb1da4 + iVar6) = uVar11;
      *(short *)(&DAT_3fcb1da2 + iVar6) = sVar4;
      FUN_403834d4(param_1,param_2,*(undefined1 *)(iVar9 + 2),bVar10 | 0x80,0,uVar13,1,
                   *(undefined1 *)(iVar9 + 3));
      iVar6 = param_2 * 0x20 + *(int *)(param_1 + 8);
      memw();
      *(uint *)(iVar6 + 0x510) = iStack_48 << 0x1d | uVar12 | uVar11 & 0x7ffff;
      memw();
      *(undefined4 *)(iVar6 + 0x514) = param_5;
      FUN_403840cc();
      iVar9 = *(int *)(param_1 + 8);
      iVar6 = param_2 * 0x20 + iVar9;
      puVar3 = (uint *)(iVar6 + 0x500);
      memw();
      *(undefined4 *)(iVar6 + 0x50c) = 2;
      iVar6 = (uint)*(byte *)(param_1 + 0xc) * 0x3dc + param_2 * 0x38;
      memw();
      uVar7 = *(uint *)(iVar9 + 0x408) & 1;
      if ((&DAT_3fcb1dc1)[iVar6] == '\0') {
        uVar7 = uVar7 ^ 1;
      }
      else {
        (&DAT_3fcb1dc1)[iVar6] = 0;
      }
      memw();
      memw();
      *puVar3 = *puVar3 & 0xdfffffff;
      memw();
      memw();
      *puVar3 = uVar7 << 0x1d | *puVar3;
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      *puVar3 = *puVar3 & 0xbfffffff | 0x80000000;
      FUN_403840e0();
      return;
    }
    if (cVar1 != '\0') {
LAB_4202b3f5:
      if (cVar1 == '\x03') {
        iVar6 = param_2 * 0x38 + uVar7 * 0x3dc;
        iVar8 = *(int *)(param_3 + 8);
        uVar7 = *(ushort *)(iVar9 + 4) & 0x7ff;
        *(uint *)(&DAT_3fcb1da4 + iVar6) = uVar7;
        *(undefined2 *)(&DAT_3fcb1da2 + iVar6) = 1;
        FUN_403834d4(param_1,param_2,*(undefined1 *)(iVar8 + 2),bVar10 | 0x80,0,uVar7,1,
                     *(undefined1 *)(iVar8 + 3));
        if (uVar7 < 0x101) {
          uVar7 = uVar7 | 0x40080000;
        }
        else {
          uVar7 = 0x40080100;
          *(undefined4 *)(&DAT_3fcb1da4 + iVar6) = 0x100;
        }
        iVar6 = param_2 * 0x20 + *(int *)(param_1 + 8);
        memw();
        DAT_3fcb1d40 = 0;
        memw();
        *(uint *)(iVar6 + 0x510) = uVar7;
        memw();
        *(undefined **)(iVar6 + 0x514) = &DAT_3fca698c;
        FUN_403840cc();
        iVar9 = *(int *)(param_1 + 8);
        iVar6 = param_2 * 0x20 + iVar9;
        puVar3 = (uint *)(iVar6 + 0x500);
        memw();
        *(undefined4 *)(iVar6 + 0x50c) = 2;
        iVar6 = param_2 * 0x38 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc;
        memw();
        uVar7 = *(uint *)(iVar9 + 0x408) & 1;
        if ((&DAT_3fcb1dc1)[iVar6] == '\0') {
          uVar7 = uVar7 ^ 1;
        }
        else {
          (&DAT_3fcb1dc1)[iVar6] = 0;
        }
        memw();
        memw();
        *puVar3 = *puVar3 & 0xdfffffff;
        memw();
        memw();
        *puVar3 = uVar7 << 0x1d | *puVar3;
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        *puVar3 = *puVar3 & 0xbfffffff | 0x80000000;
        FUN_403840e0();
        return;
      }
      if (cVar1 != '\x04') {
        return;
      }
      iVar6 = param_2 * 0x38 + uVar7 * 0x3dc;
      iVar8 = *(int *)(param_3 + 8);
      uVar2 = *(ushort *)(iVar9 + 4);
      *(undefined2 *)(&DAT_3fcb1da2 + iVar6) = 1;
      *(undefined4 *)(&DAT_3fcb1da4 + iVar6) = 0;
      FUN_403834d4(param_1,param_2,*(undefined1 *)(iVar8 + 2),bVar10,0,uVar2 & 0x7ff,1,
                   *(undefined1 *)(iVar8 + 3));
      iVar6 = param_2 * 0x20 + *(int *)(param_1 + 8);
      memw();
      *(undefined4 *)(iVar6 + 0x510) = 0x40080000;
      memw();
      *(undefined4 *)(iVar6 + 0x514) = 0;
      FUN_403840cc();
      iVar9 = *(int *)(param_1 + 8);
      iVar6 = param_2 * 0x20 + iVar9;
      puVar3 = (uint *)(iVar6 + 0x500);
      memw();
      *(undefined4 *)(iVar6 + 0x50c) = 2;
      iVar6 = (uint)*(byte *)(param_1 + 0xc) * 0x3dc + param_2 * 0x38;
      memw();
      uVar7 = *(uint *)(iVar9 + 0x408) & 1;
      if ((&DAT_3fcb1dc1)[iVar6] == '\0') {
        uVar7 = uVar7 ^ 1;
      }
      else {
        (&DAT_3fcb1dc1)[iVar6] = 0;
      }
      memw();
      memw();
      *puVar3 = *puVar3 & 0xdfffffff;
      memw();
      memw();
      *puVar3 = uVar7 << 0x1d | *puVar3;
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      *puVar3 = *puVar3 & 0xbfffffff | 0x80000000;
      FUN_403840e0();
      return;
    }
  }
  uVar13 = *(ushort *)(iVar9 + 4) & 0x7ff;
  iVar9 = param_2 * 0x38 + uVar7 * 0x3dc;
  uVar7 = (uVar13 + 7) / uVar13;
  iVar8 = *(int *)(param_3 + 8);
  iVar6 = (uVar7 < 0x3ff) * uVar7 + (uint)(uVar7 >= 0x3ff) * 0x3ff;
  *(undefined4 *)(&DAT_3fcb1da4 + iVar9) = 8;
  *(short *)(&DAT_3fcb1da2 + iVar9) = (short)iVar6;
  FUN_403834d4(param_1,param_2,*(undefined1 *)(iVar8 + 2),bVar10,0,uVar13,1,
               *(undefined1 *)(iVar8 + 3));
  iVar9 = param_2 * 0x20 + *(int *)(param_1 + 8);
  memw();
  *(uint *)(iVar9 + 0x510) = iVar6 * 0x80000 | (uint)&UART_INT_ST_REG_UART0;
  memw();
  *(undefined4 *)(iVar9 + 0x514) = param_4;
  FUN_403840cc();
  iVar9 = *(int *)(param_1 + 8);
  iVar6 = param_2 * 0x20 + iVar9;
  puVar3 = (uint *)(iVar6 + 0x500);
  memw();
  *(undefined4 *)(iVar6 + 0x50c) = 2;
  iVar6 = (uint)*(byte *)(param_1 + 0xc) * 0x3dc + param_2 * 0x38;
  memw();
  uVar7 = *(uint *)(iVar9 + 0x408) & 1;
  if ((&DAT_3fcb1dc1)[iVar6] == '\0') {
    uVar7 = uVar7 ^ 1;
  }
  else {
    (&DAT_3fcb1dc1)[iVar6] = 0;
  }
  memw();
  memw();
  *puVar3 = *puVar3 & 0xdfffffff;
  memw();
  memw();
  *puVar3 = uVar7 << 0x1d | *puVar3;
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  *puVar3 = *puVar3 & 0xbfffffff | 0x80000000;
  FUN_403840e0();
  return;
}
