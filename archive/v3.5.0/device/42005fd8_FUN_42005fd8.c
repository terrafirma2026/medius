/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005fd8 FUN_42005fd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_42005fd8(void *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint *__base;
  int extraout_a3;
  uint uVar4;
  void *pvVar5;
  uint *__dest;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint *in_t0;
  int in_WindowStart;
  ulonglong uVar19;
  undefined1 auStack_140 [224];
  undefined1 auStack_60 [20];
  void *pvStack_4c;
  void *pvStack_48;
  uint *puStack_44;
  uint uStack_38;
  uint uStack_34;
  int iStack_24;

  memw();
  iVar10 = (uint)(in_WindowStart == 0) * (int)auStack_60;
  iVar11 = (uint)(in_WindowStart != 0) * (int)auStack_140;
  memw();
  iStack_24 = DAT_3fcc21a4;
  __dest = (uint *)(iVar10 + iVar11 + 0x10);
  pvStack_48 = (void *)0xdc;
  puStack_44 = (uint *)0xdc;
  pvStack_4c = param_1;
  memcpy(__dest,&PTR_DAT_3c0561dc,0xdc);
  iVar1 = (uint)(in_WindowStart == 0) * (iVar10 + iVar11);
  iVar10 = (uint)(in_WindowStart != 0) * (iVar10 + iVar11 + -0x40);
  __base = (uint *)(iVar1 + iVar10 + 0x10);
  *__base = *(uint *)(_DAT_3ff1fffc + 4);
  puVar6 = (uint *)0x7;
  *(undefined4 *)(iVar1 + iVar10 + 0x14) = 0x3fcf0000;
  memcpy((void *)(iVar1 + iVar10 + 0x18),&PTR_DAT_3c0583d0,0x30);
  qsort(__base,7,8,FUN_42025714);
  iVar11 = 0;
  pcVar14 = (char *)0xfffffffc;
  puVar16 = puStack_44;
  puVar2 = __base;
  do {
    while( true ) {
      uVar9 = (uint)pcVar14 & *puVar2;
      uVar19 = CONCAT44(iVar11,uVar9);
      puVar7 = (uint *)(puVar2[1] + 3 & (uint)pcVar14);
      *puVar2 = uVar9;
      puVar2[1] = (uint)puVar7;
      if ((int)uVar9 <= (int)puVar7) goto LAB_42006099;
      do {
        puVar16 = in_t0;
        puVar2 = (uint *)0x0;
        pcVar14 = (char *)0x0;
        uVar19 = FUN_40396858(0,0);
        puVar7 = puVar16;
        in_t0 = puVar16;
LAB_42006099:
        iVar12 = (int)(uVar19 >> 0x20);
        if (0x5ffffffff < uVar19) goto LAB_420060da;
      } while ((int)puVar2[2] <= (int)uVar19);
      if ((int)puVar2[2] < (int)puVar7) break;
      iVar11 = iVar12 + 1;
      puVar2 = puVar2 + 2;
    }
    puVar16 = in_t0;
    if (DAT_3fcb1150 != 0) {
      puStack_44 = puVar2;
      uVar3 = FUN_403960b4();
      *(uint *)(iVar1 + iVar10) = puVar2[3];
      pcVar14 = "memory_layout";
      puVar16 = (uint *)*puStack_44;
      ets_printf("E (%lu) %s: SOC_RESERVE_MEMORY_REGION region range 0x%08x - 0x%08x overlaps with 0x%08x - 0x%08x\n"
                 ,uVar3,"memory_layout",puVar16,puStack_44[1],puStack_44[2]);
      puVar6 = puVar2;
      puVar2 = puVar16;
      puVar16 = in_t0;
    }
    FUN_403967c0();
    iVar12 = extraout_a3;
    in_t0 = puVar16;
LAB_420060da:
    iVar11 = iVar12 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar12 != 6);
  puVar2 = (uint *)((int)__dest + (int)puVar16);
  if (puVar16 != (uint *)0x0) {
    pvStack_48 = pvStack_4c;
    puStack_44 = __base;
    do {
      memcpy(&uStack_38,__dest,0x14);
      uVar18 = *__dest;
      uVar4 = __dest[1];
      uVar9 = uVar18;
      uVar17 = uVar4;
      if (puVar6 != (uint *)0x0) {
        puVar16 = puStack_44;
        iVar10 = 0;
        uVar15 = uVar18 + uVar4;
        do {
          uVar8 = puVar16[1];
          uVar13 = uVar15;
          if ((int)uVar9 < (int)uVar8) {
            uVar13 = *puVar16;
            if ((int)uVar15 <= (int)uVar13) break;
            if ((int)uVar9 < (int)uVar13) {
              uVar17 = uVar13 - uVar9;
              if ((int)uVar8 < (int)uVar15) {
                __dest[1] = uVar4 - (uVar8 - uVar18);
                *__dest = uVar8;
                if (0x10 < (int)uVar17) {
                  pvVar5 = (void *)((int)pvStack_48 + 0x14);
                  uStack_38 = uVar9;
                  uStack_34 = uVar17;
                  memcpy(pvStack_48,&uStack_38,0x14);
                  pvStack_48 = pvVar5;
                }
                goto LAB_4200616b;
              }
            }
            else {
              if ((int)uVar15 <= (int)uVar8) goto LAB_42006168;
              uVar17 = uVar15 - uVar8;
              uVar13 = uVar15;
              uVar9 = uVar8;
            }
          }
          puVar16 = puVar16 + 2;
          if (iVar10 == 6) break;
          iVar10 = iVar10 + 1;
          uVar15 = uVar13;
        } while( true );
      }
      if (0x10 < uVar17) {
        pvVar5 = (void *)((int)pvStack_48 + 0x14);
        uStack_38 = uVar9;
        uStack_34 = uVar17;
        memcpy(pvStack_48,&uStack_38,0x14);
        pvStack_48 = pvVar5;
      }
LAB_42006168:
      __dest = __dest + 5;
LAB_4200616b:
    } while (__dest != puVar2);
    pvStack_48 = (void *)(((int)pvStack_48 - (int)pvStack_4c >> 2) * -0x33333333);
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return (int)pvStack_48;
}
