/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032888 FUN_42032888 */

void FUN_42032888(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_6a;
  byte bStack_69;
  undefined1 uStack_68;
  undefined1 local_67 [67];
  int iStack_24;

  uVar7 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  pbVar2 = &DAT_3fcc4380 + param_1 * 0x98;
  do {
    if (param_2 == 0) {
      while( true ) {
        uVar7 = uVar7 & 0xffffcfff;
        FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
        memw();
        if ((&DAT_3fcc4385)[param_1 * 0x98] != '\0') break;
        param_1 = param_1 + 1;
        uVar7 = uVar7 & 0xffffcfff;
        FUN_4038ecd8(&DAT_3fcb13c0);
        pbVar2 = pbVar2 + 0x98;
        if ((param_1 & 0xff) == 7) goto LAB_42032a39;
      }
    }
    else {
      while( true ) {
        uVar7 = uVar7 & 0xffffcfff;
        FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
        memw();
        if ((&DAT_3fcc4385)[param_1 * 0x98] != '\0') break;
        param_1 = param_1 + 1;
        uVar7 = uVar7 & 0xffffcfff;
        FUN_4038ecd8(&DAT_3fcb13c0);
        pbVar2 = pbVar2 + 0x98;
        if ((param_1 & 0xff) == 7) goto LAB_42032a39;
      }
    }
    memw();
    uStack_68 = (&DAT_3fcc4386)[param_1 * 0x98];
    bStack_69 = *pbVar2;
    uVar3 = (uint)bStack_69;
    puVar5 = local_67;
    iVar6 = 0x42;
    while( true ) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
      iVar6 = iVar6 + -1;
    }
    local_6a = 4;
    if (((param_3 != 0) && (memw(), DAT_3fcc5178 != '\0')) && (memw(), DAT_3fcc99fc == '\0')) {
      if (uVar3 == 0) {
        memw();
        uVar1 = USB_DIEPCTL0_REG;
        if ((int)uVar1 < 0) {
          uVar7 = uVar7 & 0xffffcfff;
          FUN_403878c0();
          uVar3 = (uint)*pbVar2;
        }
      }
      else {
        uVar7 = uVar7 & 0xffffcfff;
        FUN_40377d2c();
        uVar3 = (uint)*pbVar2;
      }
      if (pbVar2[0x6f] != 0) {
        puVar4 = (uint *)((uVar3 + 0x3004058) * 0x20);
        memw();
        uVar3 = *puVar4;
        pbVar2[0x6f] = 0;
        memw();
        *puVar4 = uVar3 | 0x8000000;
        uVar3 = (uint)*pbVar2;
      }
    }
    iVar6 = param_1 * 0x98;
    memw();
    (&DAT_3fcc4385)[iVar6] = 0;
    memw();
    memw();
    (&DAT_3fcc4386)[iVar6] = (&DAT_3fcc4386)[iVar6] + '\x01';
    memw();
    DAT_3fcc4374 = (byte)(1 << 0x20 - (0x20 - (uVar3 & 0x1f))) | DAT_3fcc4374;
    memw();
    pbVar2[0x5d] = 0;
    pbVar2[0x5e] = 0;
    uVar7 = uVar7 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb13c0);
    uVar7 = uVar7 & 0xffffcfff;
    FUN_40378490(&local_6a,param_2);
    param_1 = param_1 + 1;
    pbVar2 = pbVar2 + 0x98;
  } while ((param_1 & 0xff) != 7);
LAB_42032a39:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
