/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420340d8 FUN_420340d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_420340d8(uint param_1,ushort param_2,uint param_3,byte *param_4,uint param_5,void *param_6,
            undefined4 *param_7,undefined2 *param_8,undefined1 *param_9)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  size_t __n;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  undefined *__src;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uStack_3c;
  uint uStack_30;

  uVar15 = 0;
  *param_7 = param_4;
  *param_8 = (short)param_5;
  *param_9 = 0;
  uStack_3c = (uint)DAT_3fcc7792;
  if (uStack_3c == 0) {
    if (DAT_3fcc5714 == '\0') {
      return 0;
    }
    if (DAT_3fcc9744 != 0) goto LAB_4203411d;
LAB_4203412f:
    uVar15 = uVar15 & 0xffffcfff;
    iVar3 = FUN_4039b70c(param_1,param_2 & 0xf,param_3,param_4,param_5);
    if (iVar3 != 0) {
LAB_42034345:
      uVar4 = 1;
      goto LAB_42034347;
    }
LAB_42034144:
    uStack_3c = (uint)DAT_3fcc7792;
    if (uStack_3c != 0) goto LAB_42034151;
  }
  else {
    if (DAT_3fcc9744 != 0) {
LAB_4203411d:
      uVar15 = 0;
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
      if (DAT_3fcc5714 != '\0') goto LAB_4203412f;
      goto LAB_42034144;
    }
    if (DAT_3fcc5714 != '\0') goto LAB_4203412f;
LAB_42034151:
    pbVar5 = &DAT_3fcc69a5;
    puVar8 = &DAT_3fcc6990;
    uVar7 = 1;
    iVar3 = -1;
    uStack_30 = 0xffffffff;
    do {
      uVar13 = (uint)(byte)puVar8[1];
      uVar10 = (uint)(byte)puVar8[2];
      if (((*puVar8 == (param_2 & 0xf)) && (iVar16 = 2, param_1 == uVar13)) ||
         ((*puVar8 == 0xffff && (iVar16 = 1, param_1 == uVar13)))) {
LAB_420341a0:
        uVar13 = (uint)(*(byte *)((int)puVar8 + 3) != 0);
        if (((param_3 != *(byte *)((int)puVar8 + 3)) && (uVar13 != 0)) || (0x10 < uVar10))
        goto LAB_42034215;
        if (uVar10 == 0) {
          iVar9 = 0;
        }
        else {
          if ((param_5 < uVar10) || (param_4 == (byte *)0x0)) goto LAB_42034215;
          pbVar14 = (byte *)((int)puVar8 + 5);
          pbVar11 = pbVar5;
          pbVar12 = param_4;
          uVar17 = uVar10;
          do {
            uVar17 = uVar17 - 1;
            if (*pbVar14 != (*pbVar12 & *pbVar11)) goto LAB_42034215;
            pbVar12 = pbVar12 + 1;
            pbVar11 = pbVar11 + 1;
            pbVar14 = pbVar14 + 1;
          } while (uVar17 != 0 && !(bool)((byte)(uVar15 >> 4) & 1));
          iVar9 = 0;
          pbVar11 = pbVar5;
          do {
            bVar1 = *pbVar11;
            pbVar11 = pbVar11 + 1;
            uVar15 = uVar15 & 0xffffcfff;
            iVar6 = __popcountsi2(bVar1);
            iVar9 = iVar9 + iVar6;
          } while (pbVar5 + uVar10 != pbVar11);
          iVar9 = iVar9 * 10;
        }
        iVar16 = iVar16 * 100000 + iVar9 + uVar13;
      }
      else {
        if (uVar13 == 0xff) {
          iVar16 = 0;
          goto LAB_420341a0;
        }
LAB_42034215:
        iVar16 = -1;
      }
      if (iVar3 < iVar16) {
        uStack_30 = uVar7 - 1;
        iVar3 = iVar16;
      }
      uVar10 = uVar7 & 0xff;
      bVar2 = uVar7 != 0x20;
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 0x18;
      pbVar5 = pbVar5 + 0x30;
    } while (uVar10 < uStack_3c && bVar2);
    if (uStack_30 != 0xffffffff) {
      if ((&DAT_3fcc69bc)[uStack_30 * 0xc] != -1) {
        (&DAT_3fcc69bc)[uStack_30 * 0xc] = (&DAT_3fcc69bc)[uStack_30 * 0xc] + 1;
      }
      if ((&DAT_3fcc69b5)[uStack_30 * 0x30] != '\0') {
        uStack_30 = uStack_30 & 0xffff;
        __n = (param_5 < 0x40) * param_5 + (uint)(param_5 >= 0x40) * 0x40;
        memcpy(param_6,param_4,__n);
        uVar15 = (uint)(ushort)(&DAT_3fcc69b8)[uStack_30 * 0x18];
        bVar1 = (&DAT_3fcc69b5)[uStack_30 * 0x30];
        if ((ushort)(&DAT_3fcc69ba)[uStack_30 * 0x18] + uVar15 < 0x801) {
          __src = &DAT_3fcc6f90 + (ushort)(&DAT_3fcc69ba)[uStack_30 * 0x18];
          if (bVar1 != 4) {
            if (bVar1 < 5) {
              if (bVar1 != 2) {
                if (bVar1 != 3) goto LAB_4203436e;
                goto LAB_420342e0;
              }
            }
            else if (bVar1 != 7) {
              if (bVar1 != 8) goto LAB_42034317;
LAB_420342e0:
              if (uVar15 == 0) goto LAB_4203435c;
              __n = (uVar15 < 0x40) * uVar15 + (uint)(uVar15 >= 0x40) * 0x40;
              memcpy(param_6,__src,__n);
              goto LAB_42034317;
            }
            if (uVar15 + (ushort)(&DAT_3fcc69b6)[uStack_30 * 0x18] <= __n) {
              memcpy((void *)((int)param_6 + (uint)(ushort)(&DAT_3fcc69b6)[uStack_30 * 0x18]),__src,
                     uVar15);
            }
            goto LAB_42034317;
          }
          if (uVar15 != 0) {
            __n = (uVar15 < 0x40) * uVar15 + (uint)(uVar15 >= 0x40) * 0x40;
            memcpy(param_6,__src,__n);
            goto LAB_42034317;
          }
LAB_4203435c:
          __n = 0;
joined_r0x42034360:
          if (param_5 == 0) goto LAB_4203414c;
        }
        else {
          if ((bVar1 != 2) && (bVar1 != 7)) {
LAB_4203436e:
            if (bVar1 == 1) {
              *param_9 = 0x80;
              goto LAB_42034345;
            }
          }
LAB_42034317:
          if (param_5 == __n) {
            param_5 = memcmp(param_6,param_4,__n);
            goto joined_r0x42034360;
          }
        }
        *param_7 = param_6;
        *param_8 = (short)__n;
        *param_9 = 0x80;
      }
    }
  }
LAB_4203414c:
  uVar4 = 0;
LAB_42034347:
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  return uVar4;
}
