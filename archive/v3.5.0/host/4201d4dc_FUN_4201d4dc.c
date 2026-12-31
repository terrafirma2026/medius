/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d4dc FUN_4201d4dc */

undefined8 FUN_4201d4dc(uint *param_1,uint *param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  char *pcVar14;
  int iStack_48;
  uint *puStack_34;

  uVar12 = *param_1;
  uVar6 = uVar12 + param_1[0x37];
  uVar9 = uVar6;
  if (*(char *)((int)param_1 + 5) == '\0') {
    param_4 = param_2;
  }
  else {
    puStack_34 = param_1 + 0x27;
    puVar7 = param_1 + 7;
    iStack_48 = 0;
    puVar5 = param_2;
    do {
      iVar1 = FUN_4201d300(uVar9,puVar7,8,1);
      if (iVar1 != 0) {
        uVar2 = FUN_4038c340();
        FUN_4038c3a8(1,"esp_image","E (%lu) %s: bootloader_flash_read failed at 0x%08lx\n",uVar2,
                     "esp_image",uVar9);
        param_4 = puVar5;
        goto LAB_4201d7b8;
      }
      if (param_3 != 0) {
        FUN_4201d990(param_3,puVar7,8);
      }
      uVar12 = puVar7[1];
      puVar13 = (uint *)(uVar9 + 8);
      if ((uVar12 & 3) != 0) {
        param_4 = puVar5;
        if (param_2 == (uint *)0x0) {
          uVar2 = FUN_4038c340();
          FUN_4038c3a8(1,"esp_image","E (%lu) %s: invalid segment length 0x%lx\n",uVar2,"esp_image",
                       param_1[iStack_48 * 2 + 8]);
        }
        goto LAB_4201d768;
      }
      uVar9 = *puVar7;
      param_1[0x41] = 0x10000;
      if ((uVar9 + 0xbe000000 < 0x2000000) || (uVar9 + 0xc4000000 < 0x2000000)) {
        if (((uVar9 ^ (uint)puVar13) & 0xffff) != 0) {
          param_4 = puVar5;
          if (param_2 == (uint *)0x0) {
            uVar2 = FUN_4038c340();
            FUN_4038c3a8(1,"esp_image",
                         "E (%lu) %s: Segment %d load address 0x%08lx, doesn\'t match data 0x%08lx\n"
                         ,uVar2,"esp_image",iStack_48,uVar9,puVar13);
          }
          goto LAB_4201d768;
        }
        if (param_2 == (uint *)0x0) {
          uVar2 = FUN_4038c340();
          pcVar14 = "map";
          goto LAB_4201d5eb;
        }
      }
      else if (param_2 == (uint *)0x0) {
        uVar2 = FUN_4038c340();
        pcVar14 = "";
LAB_4201d5eb:
        FUN_4038c3a8(3,"esp_image",
                     "I (%lu) %s: segment %d: paddr=%08lx vaddr=%08x size=%05lxh (%6lu) %s\n",uVar2,
                     "esp_image",iStack_48,puVar13,uVar9,uVar12,uVar12,pcVar14);
      }
      iVar3 = FUN_4201d248();
      puVar5 = puVar13;
      if (uVar12 != 0) {
        puVar8 = puVar13;
        do {
          uVar9 = (iVar3 - (uint)(((uint)puVar8 & 0xffff) != 0)) * 0x10000;
          puVar10 = (uint *)((uVar9 < uVar12) * uVar9 + (uVar9 >= uVar12) * uVar12);
          if (param_4 != (uint *)0x0) {
            while( true ) {
              puVar4 = (uint *)FUN_4201d254(puVar8,puVar10);
              if (puVar4 == (uint *)0x0) {
                uVar2 = FUN_4038c340();
                FUN_4038c3a8(1,"esp_image","E (%lu) %s: bootloader_mmap(0x%lx, 0x%lx) failed\n",
                             uVar2,"esp_image",puVar8,puVar10);
                iVar1 = -1;
                goto LAB_4201d7b8;
              }
              if (((iStack_48 == 0) && (*param_1 != 0)) &&
                 (iVar1 = FUN_4201cfd4((short)puVar4[0x2c],*(undefined2 *)((int)puVar4 + 0xb2)),
                 iVar1 != 0)) {
                FUN_4201d2e8(puVar4);
                goto LAB_4201d7b8;
              }
              if (puVar10 != (uint *)0x0) break;
              FUN_4201d2e8(puVar4);
              uVar9 = (iVar3 - (uint)(((uint)puVar8 & 0xffff) != 0)) * 0x10000;
              puVar10 = (uint *)((uVar9 < uVar12) * uVar9 + (uVar9 >= uVar12) * uVar12);
            }
            puVar5 = (uint *)0x0;
            puVar11 = puVar4;
            do {
              *param_4 = *param_4 ^ *puVar11;
              if ((param_3 != 0) && (((uint)puVar5 & 0x3ff) == 0)) {
                uVar9 = (int)puVar10 - (int)puVar5;
                FUN_4201d990(param_3,puVar11,
                             (uVar9 < 0x400) * uVar9 + (uint)(uVar9 >= 0x400) * 0x400);
              }
              puVar5 = puVar5 + 1;
              puVar11 = puVar11 + 1;
            } while (puVar5 < puVar10);
            FUN_4201d2e8(puVar4);
          }
          uVar12 = uVar12 - (int)puVar10;
          puVar8 = (uint *)((int)puVar8 + (int)puVar10);
        } while (uVar12 != 0);
      }
      *puStack_34 = (uint)puVar13;
      iStack_48 = iStack_48 + 1;
      uVar9 = (int)puVar13 + puVar7[1];
      puStack_34 = puStack_34 + 1;
      puVar7 = puVar7 + 2;
    } while (iStack_48 < (int)(uint)*(byte *)((int)param_1 + 5));
    uVar12 = *param_1;
    param_4 = puVar5;
  }
  if (uVar9 < uVar12) {
    if (param_2 == (uint *)0x0) {
      uVar2 = FUN_4038c340();
      FUN_4038c3a8(1,"esp_image","E (%lu) %s: image offset has wrapped\n",uVar2,"esp_image");
    }
LAB_4201d768:
    iVar1 = 0x2002;
  }
  else {
    iVar1 = 0;
    param_1[0x37] = (param_1[0x37] - uVar6) + uVar9;
  }
LAB_4201d7b8:
  return CONCAT44(param_4,iVar1);
}
