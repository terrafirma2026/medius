/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004370 FUN_42004370 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42004370(undefined **param_1,undefined **param_2,undefined **param_3,undefined **param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 uVar5;
  int iVar6;
  void *__dest;
  undefined **ppuVar7;
  int *piVar8;
  int *piVar9;
  undefined **ppuVar10;
  undefined *puVar11;
  int iVar12;
  int in_WindowStart;
  uint uVar13;
  undefined1 auStack_60 [20];
  size_t sStack_4c;
  undefined **ppuStack_48;
  undefined **ppuStack_44;
  undefined **ppuStack_40;
  undefined **ppuStack_3c;
  undefined **ppuStack_38;
  undefined **ppuStack_34;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar13 = 0;
  iVar3 = FUN_420045f0();
  iVar6 = (uint)(in_WindowStart == 0) * (int)auStack_60;
  iVar3 = (uint)(in_WindowStart != 0) * (int)(auStack_60 + -(iVar3 * 0x14 + 0xfU & 0xfffffff0));
  piVar8 = (int *)(iVar6 + iVar3 + 0x10);
  uVar13 = uVar13 & 0xffffcfff;
  ppuVar4 = (undefined **)FUN_4200460c(piVar8);
  ppuVar7 = ppuVar4;
  if (ppuVar4 < (undefined **)0x2) {
    sStack_4c = (int)ppuVar4 * 0x24;
    iVar12 = (uint)(in_WindowStart == 0) * (iVar6 + iVar3);
    iVar6 = (uint)(in_WindowStart != 0) * ((iVar6 + iVar3) - (sStack_4c + 0xf & 0xfffffff0));
    puVar1 = (undefined4 *)(iVar12 + iVar6);
    ppuStack_34 = (undefined **)(iVar12 + iVar6 + 0x10);
    ppuVar10 = (undefined **)&DAT_3fca4d38;
    if (2 < DAT_3fca4d38) {
      ppuStack_3c = (undefined **)&DAT_3fca4d38;
      ppuStack_38 = ppuVar4;
      uVar5 = FUN_4038c340();
      ets_printf("I (%lu) %s: Initializing. RAM available for dynamic allocation:\n",uVar5,
                 "heap_init");
      ppuVar10 = ppuStack_3c;
      ppuVar7 = ppuStack_38;
    }
    puVar2 = (undefined4 *)(iVar12 + iVar6);
    if (ppuVar7 == (undefined **)0x0) goto LAB_4200449a;
    ppuStack_44 = ppuVar7;
  }
  else {
    iVar12 = (int)ppuVar4 + -2;
    piVar9 = piVar8;
    while( true ) {
      if (((piVar9[5] == *piVar9 + piVar9[1]) && (piVar9[7] == piVar9[2])) &&
         ((char)piVar9[9] == (char)piVar9[4])) {
        piVar9[5] = *piVar9;
        piVar9[2] = -1;
        piVar9[6] = piVar9[6] + piVar9[1];
        ppuVar7 = (undefined **)((int)ppuVar7 + -1);
      }
      piVar9 = piVar9 + 5;
      if (iVar12 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) break;
      iVar12 = iVar12 + -1;
    }
    sStack_4c = (int)ppuVar7 * 0x24;
    iVar12 = (uint)(in_WindowStart == 0) * (iVar6 + iVar3);
    iVar6 = (uint)(in_WindowStart != 0) * ((iVar6 + iVar3) - (sStack_4c + 0xf & 0xfffffff0));
    ppuStack_34 = (undefined **)(iVar12 + iVar6 + 0x10);
    puVar1 = (undefined4 *)(iVar12 + iVar6);
    ppuVar10 = (undefined **)&DAT_3fca4d38;
    ppuStack_44 = ppuVar4;
    if (2 < DAT_3fca4d38) {
      ppuStack_3c = (undefined **)&DAT_3fca4d38;
      ppuStack_38 = ppuVar4;
      uVar5 = FUN_4038c340();
      ets_printf("I (%lu) %s: Initializing. RAM available for dynamic allocation:\n",uVar5,
                 "heap_init");
      puVar1 = (undefined4 *)(iVar12 + iVar6);
      ppuVar10 = ppuStack_3c;
      ppuStack_44 = ppuStack_38;
    }
  }
  param_2 = (undefined **)0x0;
  param_1 = (undefined **)0x0;
  ppuStack_48 = ppuVar10;
  ppuStack_40 = ppuVar7;
  do {
    param_3 = (undefined **)piVar8[2];
    param_4 = (undefined **)((int)param_1 << 3);
    ppuVar7 = ppuStack_34 + (int)param_1 * 9;
    if (param_3 != (undefined **)0xffffffff) {
      ppuStack_3c = (undefined **)((int)param_1 + 1);
      puVar2 = puVar1;
      ppuVar4 = param_3;
      if (ppuStack_3c <= ppuStack_40) goto LAB_420044a8;
      goto LAB_4200449a;
    }
    memset(ppuVar7,0,0x24);
    while( true ) {
      param_4 = ppuStack_40;
      param_2 = (undefined **)((int)param_2 + 1);
      piVar8 = piVar8 + 5;
      if (ppuStack_44 != param_2) break;
      puVar2 = puVar1;
      if (((param_1 == ppuStack_40) &&
          (piVar8 = (int *)&DAT_3fcb14cc, param_2 = DAT_3fcb14cc, DAT_3fcb14cc == (undefined **)0x0)
          ) && (ppuStack_40 != (undefined **)0x0)) {
        param_1 = (undefined **)0x804;
        param_2 = (undefined **)0x0;
        param_3 = ppuStack_34;
        do {
          iVar6 = FUN_4202a5e8(param_3,0x804);
          if ((iVar6 != 0) &&
             (__dest = (void *)FUN_4038b3c4(param_3[7],sStack_4c), ppuVar7 = ppuStack_34,
             __dest != (void *)0x0)) {
            ppuStack_34 = __dest;
            memcpy(__dest,ppuVar7,sStack_4c);
            piVar8 = (int *)((int)ppuStack_34 + -4);
            if (*(int *)((int)ppuStack_34 + 0x1c) != 0) {
              FUN_4038b4a4(*(int *)((int)ppuStack_34 + 0x1c),(int)ppuStack_34 + 0x14);
            }
            ppuVar7 = (undefined **)0x0;
            *(undefined ***)((int)ppuStack_34 + 0x20) = DAT_3fcb14cc;
            DAT_3fcb14cc = ppuStack_34;
            while( true ) {
              ppuVar7 = (undefined **)((int)ppuVar7 + 1);
              piVar9 = piVar8 + 9;
              if (ppuVar7 == param_4) break;
              if (piVar8[0x11] != 0) {
                FUN_4038b4a4(piVar8[0x11],piVar8 + 0xf);
              }
              iVar6 = *piVar9;
              *piVar9 = (int)(piVar8 + 10);
              piVar8[0x12] = iVar6;
              piVar8 = piVar9;
            }
            memw();
            memw();
            if (iStack_24 != DAT_3fcb12a0) {
              FUN_403754e0();
            }
            return;
          }
          param_2 = (undefined **)((int)param_2 + 1);
          param_3 = param_3 + 9;
        } while (param_2 != param_4);
      }
LAB_4200449a:
      do {
        ppuVar7 = (undefined **)0x0;
        FUN_40391eb0(0,0,0);
        puVar1 = puVar2;
        ppuVar4 = param_3;
LAB_420044a8:
        param_3 = (undefined **)((int)ppuVar4 * 0x10);
        ppuStack_38 = ppuVar7;
        memcpy(ppuVar7,param_3 + 0xf0156c1,0xc);
        puVar11 = (undefined *)*piVar8;
        uVar13 = piVar8[1];
        ppuStack_38[5] = (undefined *)0xb33fffff;
        iVar6 = piVar8[4];
        ppuStack_38[4] = puVar11 + uVar13;
        ppuStack_38[3] = puVar11;
        ppuStack_38[6] = (undefined *)0x0;
        puVar11 = (undefined *)0x0;
        if ((char)iVar6 != '\0') goto LAB_420044e5;
        puVar2 = puVar1;
      } while (0x2000000 < uVar13);
      puVar11 = (undefined *)FUN_4203081c();
LAB_420044e5:
      ppuStack_34[(int)param_4 + (int)param_1 + 7] = puVar11;
      puVar11 = *ppuStack_48;
      ppuStack_34[(int)param_4 + (int)param_1 + 8] = (undefined *)0x0;
      if ((undefined *)0x2 < puVar11) {
        uVar5 = FUN_4038c340();
        param_3 = &PTR_DAT_3c055b00 + (int)ppuVar4 * 4;
        uVar13 = piVar8[1];
        *puVar1 = *param_3;
        ets_printf("I (%lu) %s: At %08X len %08X (%d KiB): %s\n",uVar5,"heap_init",*piVar8,uVar13,
                   uVar13 >> 10);
      }
      param_1 = ppuStack_3c;
    }
  } while( true );
}
