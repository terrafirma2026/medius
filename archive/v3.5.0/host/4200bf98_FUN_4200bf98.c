/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bf98 FUN_4200bf98 */

void FUN_4200bf98(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int local_54 [12];
  int iStack_24;

  uVar7 = 0;
  memw();
  puVar2 = &DAT_3fcbaf54;
  uVar3 = 0;
  memw();
  iStack_24 = DAT_3fcb12a0;
  do {
    if (((DAT_3fcbaf50 & 1 << ((byte)uVar3 & 0x1f)) != 0) && (*(char *)((int)puVar2 + 7) != '\0')) {
      uVar7 = uVar7 & 0xffffcfff;
      iVar1 = FUN_42033890(600);
      memw();
      (&DAT_3fcbaf5a)[uVar3 * 0x98] = 0;
      if (*(byte *)((int)puVar2 + 5) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        uVar4 = ((((uint)*(byte *)((int)puVar2 + 5) * 0xc + (uVar3 & 0xffff) * 0x98) - (int)puVar2)
                 + 0x3fcbaf48 >> 2) * -0x55555554 >> 2;
        puVar5 = puVar2;
        while( true ) {
          if (puVar5[3] != 0) {
            local_54[uVar6] = puVar5[3];
            uVar6 = uVar6 + 1 & 0xff;
          }
          puVar5 = puVar5 + 3;
          if (uVar4 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
          uVar4 = uVar4 - 1;
        }
      }
      uVar7 = uVar7 & 0xffffcfff;
      FUN_42033d08(local_54,uVar6,0);
      uVar7 = uVar7 & 0xffffcfff;
      FUN_4200b790(puVar2);
      if (iVar1 != 0) {
        uVar7 = uVar7 & 0xffffcfff;
        FUN_420338c4();
      }
    }
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x26;
  } while (uVar3 != 0xc);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
