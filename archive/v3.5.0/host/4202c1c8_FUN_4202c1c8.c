/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c1c8 FUN_4202c1c8 */

undefined4 FUN_4202c1c8(int param_1,byte *param_2,void *param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if ((*param_2 & 3) != 0) {
    bVar1 = param_2[1];
    bVar2 = param_2[4];
    if (bVar1 == 1) {
      if (bVar2 != 1) {
LAB_4202c55a:
        uVar5 = 0xfffffffe;
        goto LAB_4202c55c;
      }
      uVar3 = *(ushort *)(param_2 + 2);
      if (uVar3 == 0x10) {
        memw();
        (&DAT_3fcb1d44)[(uint)*(byte *)(param_1 + 0xc) * 0x3dc] = 0;
      }
      else if (uVar3 < 0x11) {
        if (uVar3 != 2) {
          if (uVar3 == 8) {
            memw();
            puVar6 = (uint *)(*(int *)(param_1 + 8) + 0x440);
            memw();
            uVar7 = *puVar6;
            memw();
            memw();
            memw();
            memw();
            memw();
            if ((uVar7 & 0x1000) != 0) {
              memw();
              memw();
              *puVar6 = uVar7 & 0xffffefd1;
            }
          }
          else {
            if (uVar3 != 1) {
LAB_4202c31a:
              uVar5 = 0xfffffffb;
              goto LAB_4202c55c;
            }
            puVar6 = (uint *)(*(int *)(param_1 + 8) + 0x440);
            memw();
            memw();
            *puVar6 = *puVar6 & 0xfffffffb;
          }
        }
      }
      else if (uVar3 == 0x13) {
        memw();
        (&DAT_3fcb1d46)[(uint)*(byte *)(param_1 + 0xc) * 0x3dc] = 0;
      }
      else if (uVar3 < 0x14) {
        if (uVar3 == 0x11) {
          memw();
          (&DAT_3fcb1d45)[(uint)*(byte *)(param_1 + 0xc) * 0x3dc] = 0;
        }
      }
      else if (uVar3 != 0x14) goto LAB_4202c31a;
    }
    else if (bVar1 == 3) {
      if (bVar2 != 1) goto LAB_4202c55a;
      sVar4 = *(short *)(param_2 + 2);
      if (sVar4 == 4) {
        memw();
        memw();
        local_30 = 0;
        puVar6 = (uint *)(*(int *)(param_1 + 8) + 0x440);
        memw();
        uVar7 = *puVar6;
        memw();
        memw();
        memw();
        memw();
        memw();
        *puVar6 = uVar7 & 0xffffff11 | 0x100;
        FUN_4202c904(0x33);
        memw();
        memw();
        *(uint *)(*(int *)(param_1 + 8) + 0x440) = uVar7 & 0xfffffe11;
        FUN_4202c904(10);
        puVar6 = (uint *)(*(int *)(param_1 + 8) + 0x440);
        memw();
        uVar7 = *puVar6;
        while ((uVar7 & 4) == 0) {
          memw();
          if ((*puVar6 & 1) == 0) {
            uVar5 = 0xfffffffc;
            goto LAB_4202c55c;
          }
          memw();
          local_30 = local_30 + 1;
          memw();
          memw();
          if (10 < local_30) {
            uVar5 = 0xfffffff2;
            goto LAB_4202c55c;
          }
          FUN_4202c904(10);
          puVar6 = (uint *)(*(int *)(param_1 + 8) + 0x440);
          memw();
          uVar7 = *puVar6;
        }
      }
      else if (sVar4 == 8) {
        memw();
        puVar6 = (uint *)(*(int *)(param_1 + 8) + 0x440);
        memw();
        uVar7 = *puVar6;
        memw();
        memw();
        memw();
        memw();
        if ((uVar7 & 0x1000) == 0) {
          memw();
          memw();
          *puVar6 = uVar7 & 0xffffffd1 | 0x1000;
        }
        memw();
      }
      else if (sVar4 != 2) goto LAB_4202c31a;
    }
    else if (bVar1 == 0) {
      if (bVar2 != 1) goto LAB_4202c55a;
      uVar7 = (uint)*(byte *)(param_1 + 0xc);
      puVar6 = (uint *)(*(int *)(param_1 + 8) + 0x440);
      memw();
      uVar8 = *puVar6;
      memw();
      memw();
      local_30 = 0;
      if ((&DAT_3fcb1d44)[uVar7 * 0x3dc] != '\0') {
        local_30 = 0x10000;
      }
      memw();
      if ((&DAT_3fcb1d45)[uVar7 * 0x3dc] != '\0') {
        local_30 = local_30 | 0x20000;
      }
      memw();
      if ((&DAT_3fcb1d46)[uVar7 * 0x3dc] != '\0') {
        local_30 = local_30 | 0x80000;
      }
      memw();
      if ((uVar8 & 1) != 0) {
        local_30 = local_30 | 1;
      }
      memw();
      uVar7 = local_30;
      if ((uVar8 & 4) != 0) {
        memw();
        memw();
        uStack_2c = *puVar6;
        memw();
        memw();
        if ((uStack_2c >> 0x11 & 3) == 2) {
          uVar7 = local_30 | 0x202;
        }
        else {
          memw();
          memw();
          uStack_28 = *puVar6;
          memw();
          memw();
          uVar7 = local_30 | 2;
          if ((uStack_28 >> 0x11 & 3) == 0) {
            uVar7 = local_30 | 0x402;
          }
        }
      }
      local_30 = uVar7;
      memw();
      if ((uVar8 & 0x10) != 0) {
        local_30 = local_30 | 8;
      }
      memw();
      if ((uVar8 & 0x100) != 0) {
        local_30 = local_30 | 0x10;
      }
      memw();
      if ((uVar8 & 0x1000) != 0) {
        local_30 = local_30 | 0x100;
      }
      memcpy(param_3,&local_30,4);
    }
  }
  uVar5 = 0;
LAB_4202c55c:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar5;
}
