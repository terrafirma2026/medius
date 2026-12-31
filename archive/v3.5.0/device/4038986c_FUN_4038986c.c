/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038986c FUN_4038986c */

undefined4 FUN_4038986c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  param_1 = param_1 & 0xff;
  if ((param_3 & 3) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  cVar1 = (&DAT_3fcc103e)[param_1 * 0x3e4];
  if ((param_3 == 0) && (param_4 != 0)) {
    return 0xffffffff;
  }
  if ((param_2 & 0x70) == 0) {
    iVar7 = (&DAT_3fcd7bd0)[param_1 * 2];
    uVar5 = param_2 & 0x7f;
    puVar4 = (uint *)((param_2 & 0x7f) * 0x20 + iVar7 + 0xb00);
    if (uVar5 == 0) {
      memw();
      uVar3 = puVar4[4];
      iVar6 = param_1 * 0x3e4;
      *(uint *)(&DAT_3fcc1240 + iVar6) = param_3;
      *(uint *)(&DAT_3fcc1244 + iVar6) = param_4;
      *(undefined4 *)(&DAT_3fcc1248 + iVar6) = 0;
      memw();
      puVar4[4] = uVar3 & 0xe007ffff;
      memw();
      memw();
      puVar4[4] = puVar4[4] & 0xfff80000;
      if (param_4 == 0) {
        uVar5 = 0;
        goto LAB_403898d5;
      }
      uVar8 = (uint)*(ushort *)(&DAT_3fcc123c + iVar6);
      memw();
      uVar3 = puVar4[4];
      uVar8 = (uVar8 < param_4) * uVar8 + (uVar8 >= param_4) * param_4;
      *(uint *)(&DAT_3fcc1244 + iVar6) = uVar8;
      memw();
      puVar4[4] = uVar3 | 0x80000;
      memw();
      memw();
      puVar4[4] = puVar4[4] | uVar8;
      iVar6 = 0;
LAB_40389989:
      if (cVar1 != '\0') {
        memw();
        puVar4[5] = param_3;
      }
      if ((&DAT_3fcc123e)[(iVar6 - uVar5) * 4 + param_1 * 0x3e4] == '\x01') {
        memw();
        if ((*(uint *)(iVar7 + 0x808) & 0x100) == 0) {
          memw();
          memw();
          *puVar4 = *puVar4 & 0xefffffff;
          memw();
          memw();
          *puVar4 = *puVar4 | 0x20000000;
        }
        else {
          memw();
          memw();
          *puVar4 = *puVar4 & 0xdfffffff;
          memw();
          memw();
          *puVar4 = *puVar4 | 0x10000000;
        }
      }
    }
    else {
      memw();
      if ((*puVar4 & 0x7ff) == 0) goto LAB_40389a05;
      iVar9 = uVar5 * 0x1c + param_1 * 0x3e4;
      memw();
      uVar3 = puVar4[4];
      *(uint *)(&DAT_3fcc1248 + iVar9) = param_2 & 0x70;
      *(uint *)(&DAT_3fcc1240 + iVar9) = param_3;
      *(uint *)(&DAT_3fcc1244 + iVar9) = param_4;
      memw();
      puVar4[4] = uVar3 & 0xe007ffff;
      memw();
      memw();
      puVar4[4] = puVar4[4] & 0xfff80000;
      iVar6 = uVar5 << 3;
      if (param_4 != 0) {
        memw();
        memw();
        puVar4[4] = (((param_4 - 1) + (uint)*(ushort *)(&DAT_3fcc123c + iVar9)) /
                     (uint)*(ushort *)(&DAT_3fcc123c + iVar9) & 0x3ff) << 0x13 | puVar4[4];
        memw();
        memw();
        puVar4[4] = param_4 & 0x7ffff | puVar4[4];
        goto LAB_40389989;
      }
LAB_403898d5:
      memw();
      memw();
      puVar4[4] = puVar4[4] | 0x80000;
      memw();
      memw();
      puVar4[4] = (uint)*(ushort *)(&DAT_3fcc123c + uVar5 * 0x1c + param_1 * 0x3e4) | puVar4[4];
    }
    memw();
    uVar2 = 0;
    memw();
    *puVar4 = *puVar4 | 0x84000000;
  }
  else {
LAB_40389a05:
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
