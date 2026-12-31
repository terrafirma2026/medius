/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403783b0 FUN_403783b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403783b0(byte *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;

  memw();
  if (param_1[5] != 0) {
    memw();
    bVar1 = param_1[6];
    bVar2 = *param_1;
    uVar6 = (uint)bVar2;
    iVar7 = 0x45;
    puVar5 = param_2;
    while( true ) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    }
    *param_2 = 4;
    param_2[1] = bVar2;
    param_2[2] = bVar1;
    if (((param_3 != 0) && (memw(), DAT_3fcc5178 != '\0')) && (memw(), DAT_3fcc99fc == '\0')) {
      if (uVar6 == 0) {
        memw();
        uVar3 = USB_DIEPCTL0_REG;
        if ((int)uVar3 < 0) {
          FUN_403878c0();
          uVar6 = (uint)*param_1;
        }
      }
      else {
        FUN_40377d2c();
        uVar6 = (uint)*param_1;
      }
      if (param_1[0x6f] != 0) {
        puVar4 = (uint *)((uVar6 + 0x3004058) * 0x20);
        memw();
        uVar6 = *puVar4;
        param_1[0x6f] = 0;
        memw();
        *puVar4 = uVar6 | 0x8000000;
        uVar6 = (uint)*param_1;
      }
    }
    memw();
    param_1[5] = 0;
    memw();
    memw();
    param_1[6] = param_1[6] + 1;
    memw();
    DAT_3fcc4374 = (byte)(1 << 0x20 - (0x20 - (uVar6 & 0x1f))) | DAT_3fcc4374;
    param_1[0x5d] = 0;
    param_1[0x5e] = 0;
    memw();
  }
  return;
}
