/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014014 FUN_42014014 */

/* WARNING: Removing unreachable block (ram,0x4201426b) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42014014(int param_1,int param_2)

{
  ulonglong uVar1;
  int iVar2;
  ushort *puVar3;
  char *pcVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  char cVar16;
  ushort uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  undefined1 *puVar24;
  ulonglong uVar25;
  uint uStack_b4;
  char local_8c [24];
  ushort local_74 [40];
  int iStack_24;

  iVar2 = DAT_3fcc2c38;
  uVar10 = (uint)*(byte *)(param_1 + 2);
  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  if ((uVar10 != 0) && (*(char *)(param_2 * 0x104 + DAT_3fcc2c38 + 0x6fa) == '\x01'))
  goto LAB_42014349;
  iVar12 = uVar10 * 0x10c + param_2 * 0x84;
  uVar18 = (uint)*(byte *)(uVar10 * 0x10c + DAT_3fcc2c38 + 0x3e1);
  uVar22 = (uint)*(byte *)(param_1 + 3);
  puVar3 = (ushort *)(param_1 + param_2 * 0x20 + 0x86);
  uVar13 = (uVar22 < 0x10) * uVar22 + (uint)(uVar22 >= 0x10) * 0x10;
  iVar21 = DAT_3fcc2c38 + iVar12 + 0x3e4;
  puVar15 = (undefined1 *)(DAT_3fcc2c38 + iVar12 + 0x447);
  iVar7 = (uVar18 < 0x18) * uVar18 + (uint)(uVar18 >= 0x18) * 0x18;
  iVar8 = 0;
  uVar23 = 0xff;
  if (uVar18 == 0) {
    uVar23 = uVar13;
    if (uVar13 != 0) goto LAB_4201410a;
LAB_42014290:
    *(undefined2 *)(iVar2 + param_2 * 0x84 + uVar10 * 0x10c + 0x464) = 0;
    uVar11 = 1;
  }
  else {
    iVar19 = 1;
    if (iVar7 != 0) {
      iVar19 = (iVar7 - 1U & 0xff) + 1;
    }
    do {
      uVar18 = (uint)*(byte *)(iVar21 + iVar8);
      iVar8 = iVar8 + 1;
      if (uVar18 != 0) {
        uVar23 = (uVar23 < uVar18) * uVar23 + (uVar23 >= uVar18) * uVar18 & 0xff;
      }
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
    iVar19 = 0;
    pcVar4 = local_8c;
    iVar8 = (iVar7 - 1U & 0xff) + 1;
    if (iVar7 == 0) {
      iVar8 = 1;
    }
    do {
      iVar8 = iVar8 + -1;
      cVar16 = -((uVar23 + 3 < (uint)*(byte *)(iVar21 + iVar19)) + -1);
      if (*(byte *)(iVar21 + iVar19) == 0) {
        cVar16 = '\0';
      }
      *pcVar4 = cVar16;
      iVar19 = iVar19 + 1;
      pcVar4 = pcVar4 + 1;
    } while (iVar8 != 0);
    uVar23 = uVar13 + iVar7;
LAB_4201410a:
    uVar18 = 0;
    iVar7 = DAT_3fcc2c38 + iVar12 + 0x414;
    uVar20 = 0;
    puVar6 = puVar3;
    puVar24 = puVar15;
    do {
      if (uVar20 < uVar13) {
        *puVar24 = 0;
        uVar17 = *puVar6;
LAB_4201415f:
        uVar5 = uVar18 + 1;
        if (uVar18 != 0) {
          puVar9 = local_74 + uVar18 + 0x7fffffff;
          iVar8 = (uVar18 - 1 & 0xff) + 1;
          do {
            if (*puVar9 <= uVar17) goto LAB_4201419a;
            puVar9[1] = *puVar9;
            uVar18 = uVar18 - 1;
            puVar9 = puVar9 + -1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        uVar18 = 0;
LAB_4201419a:
        local_74[uVar18] = uVar17;
        uVar18 = uVar5 & 0xff;
      }
      else {
        uVar5 = (int)puVar24 - (int)(puVar15 + uVar13) & 0xff;
        if ((*(byte *)(iVar21 + uVar5) != 0) && (local_8c[uVar5] == '\0')) {
          uVar17 = (ushort)*(byte *)(iVar21 + uVar5) + *(short *)(uVar5 * 2 + iVar7);
          goto LAB_4201415f;
        }
      }
      uVar20 = uVar20 + 1 & 0xff;
      puVar24 = puVar24 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar20 != (uVar23 & 0xff));
    if (uVar18 == 0) goto LAB_42014290;
    uVar23 = uVar18 * 2 - 2 >> 1;
    iVar7 = 0;
    puVar6 = local_74;
    while( true ) {
      uVar17 = *puVar6;
      puVar6 = puVar6 + 1;
      iVar7 = iVar7 + (uint)uVar17;
      if (uVar23 == 0) break;
      uVar23 = uVar23 - 1;
    }
    if (uVar18 == 1) goto LAB_42014290;
    iVar8 = 0;
    uStack_b4 = 0;
    uVar1 = 0;
    uVar5 = 0;
    puVar6 = local_74;
    uVar20 = 1;
    uVar23 = uVar18;
    do {
      uVar23 = uVar23 - 1;
      uVar5 = uVar5 + *puVar6;
      if ((((uVar20 & 0xff) != 1) && (1 < (int)uVar23)) && (*puVar6 + 4 < (uint)puVar6[1])) {
        uVar14 = iVar7 - uVar5;
        iVar19 = uVar20 * uVar23;
        iVar21 = (int)((ulonglong)((longlong)iVar19 * 10) >> 0x20);
        iVar12 = ((iVar8 * uVar14 + (int)((ulonglong)uVar14 * (ulonglong)uVar20 >> 0x20)) -
                 (int)((ulonglong)uVar5 * (ulonglong)uVar23 >> 0x20)) -
                 (uint)(uVar14 * uVar20 < uVar5 * uVar23);
        uVar14 = uVar14 * uVar20 - uVar5 * uVar23;
        if (((iVar21 <= iVar12) && ((iVar21 != iVar12 || ((uint)(iVar19 * 10) <= uVar14)))) &&
           (uVar25 = __udivdi3(uVar14 * uVar14,
                               iVar12 * uVar14 * 2 +
                               (int)((ulonglong)uVar14 * (ulonglong)uVar14 >> 0x20),iVar19,
                               (int)((ulonglong)uVar23 * (ulonglong)uVar20 >> 0x20)), uVar1 < uVar25
           )) {
          uStack_b4 = uVar20 & 0xff;
          uVar1 = uVar25;
        }
      }
      uVar14 = uVar20 + 1;
      puVar6 = puVar6 + 1;
      iVar8 = (uint)(uVar14 < uVar20) + iVar8;
      uVar20 = uVar14;
    } while ((uVar14 & 0xff) < uVar18);
    if (uStack_b4 == 0) goto LAB_42014290;
    uVar17 = local_74[uStack_b4];
    *(ushort *)(iVar2 + param_2 * 0x84 + uVar10 * 0x10c + 0x464) = uVar17;
    iVar7 = 0;
    if (uVar22 != 0) {
      iVar8 = (uVar13 - 1 & 0xff) + 1;
      if (uVar13 == 0) {
        iVar8 = 1;
      }
      do {
        puVar15[iVar7] = -((*puVar3 < uVar17) + -1);
        iVar7 = iVar7 + 1;
        puVar3 = puVar3 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    uVar11 = 2;
  }
  *(undefined1 *)(iVar2 + param_2 * 0x84 + uVar10 * 0x10c + 0x446) = uVar11;
LAB_42014349:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
