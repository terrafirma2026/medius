/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002ba8 FUN_42002ba8 */

undefined4 * FUN_42002ba8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,code *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *local_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  local_28 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)FUN_420255f0(param_1);
  puVar2 = DAT_3fcc218c;
  if (param_3 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)
             ((uint)(puVar3 < param_3) * (int)puVar3 + (uint)(puVar3 >= param_3) * (int)param_3);
  }
  memw();
  puVar10 = (undefined1 *)*param_1;
  puVar8 = puVar3;
  if ((int)local_28 < (int)puVar3) {
    puVar5 = puVar3;
    if (puVar10 != (undefined1 *)0x0) {
      do {
        while( true ) {
          bVar1 = puVar10[1];
          uVar11 = (uint)*(ushort *)(puVar10 + 2) + (uint)bVar1;
          if (0x100 < uVar11) {
            if (DAT_3fcb1150 != 0) {
              uVar4 = FUN_403960b4();
              puVar5 = (undefined4 *)
                       ets_printf("E (%lu) %s: Range of data does not match the coding scheme\n",
                                  uVar4,"efuse");
            }
            puVar13 = (undefined4 *)0x1604;
            memw();
            puVar6 = local_28;
            goto LAB_42002cf0;
          }
          iVar9 = uVar11 - 1;
          iVar14 = uVar11 + 0x1e;
          if (-1 < iVar9) {
            iVar14 = iVar9;
          }
          uVar7 = (uint)(bVar1 >> 5);
          uVar12 = iVar14 >> 5;
          uVar11 = bVar1 & 0x1f;
          if ((int)uVar12 < (int)uVar7) break;
          do {
            iVar14 = 0x1f;
            if (uVar12 == uVar7) {
              iVar14 = iVar9 % 0x20;
            }
            iVar14 = (iVar14 - uVar11) + 1;
            if ((int)puVar3 < iVar14 + (int)local_28) {
              iVar14 = (int)puVar3 - (int)local_28;
            }
            puVar13 = (undefined4 *)(*param_4)(uVar7,*puVar10,uVar11,iVar14,param_2,&local_28);
            puVar6 = local_28;
            if (puVar13 != (undefined4 *)0x0) goto LAB_42002d01;
            param_1 = puVar3;
            if ((int)puVar3 <= (int)local_28) goto LAB_42002cb8;
            uVar7 = uVar7 + 1;
            uVar11 = 0;
          } while (uVar7 != uVar12 + 1);
          puVar10 = puVar10 + 4;
          puVar5 = local_28;
        }
        puVar10 = puVar10 + 4;
      } while ((int)local_28 < (int)puVar3);
    }
LAB_42002cb8:
    memw();
  }
  else {
    memw();
  }
  puVar13 = (undefined4 *)(uint)(param_4 == FUN_42002d6c);
  puVar5 = (undefined4 *)0x0;
  puVar6 = local_28;
  if (param_4 != FUN_42002d6c) {
    puVar5 = (undefined4 *)0x1;
    if (param_4 != FUN_42002b44) {
      puVar5 = puVar13;
    }
    if (puVar5 == (undefined4 *)0x0) goto LAB_42002cf0;
  }
  puVar13 = (undefined4 *)0x1606;
  if ((DAT_3fcc218c == puVar2) && (puVar5 = (undefined4 *)0x0, ((uint)DAT_3fcc218c & 1) == 0)) {
    puVar13 = (undefined4 *)0x0;
  }
LAB_42002cf0:
  while (puVar3 = param_1, (int)puVar8 < (int)puVar6) {
    puVar13 = (undefined4 *)0x0;
    puVar6 = (undefined4 *)FUN_40396858(0,0,0);
LAB_42002d01:
    memw();
    param_1 = puVar3;
    puVar8 = puVar3;
    puVar5 = DAT_3fcc218c;
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4(puVar5);
  }
  return puVar13;
}
