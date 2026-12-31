/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403917d8 FUN_403917d8 */

undefined4 FUN_403917d8(undefined4 param_1,uint param_2,int param_3,int param_4,uint *param_5)

{
  int extraout_a3;
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *in_t0;

  puVar1 = &DAT_600c5000;
  uVar3 = param_2 >> 0x10;
  iVar5 = 0;
  iVar7 = 1;
  puVar2 = (uint *)0x200;
  if (0x3fffffff < param_2) {
    puVar1 = in_t0;
    FUN_403967c0();
    puVar2 = puVar1;
    iVar5 = extraout_a3;
  }
  do {
    uVar4 = *puVar1;
    if ((uVar4 & 0x4000) == 0) {
      iVar6 = 2;
      if ((uVar4 >> 0xf & 1) == 0) {
        iVar6 = iVar7;
      }
      if ((param_3 == iVar6) && (uVar3 == (uVar4 & 0x3fff))) {
        uVar3 = 0x42000000;
        if (param_4 == 1) {
          uVar3 = 0x3c000000;
        }
        *param_5 = param_2 & 0xffff | iVar5 << 0x10 | uVar3;
        return 1;
      }
    }
    iVar5 = iVar5 + 1;
    puVar1 = puVar1 + 1;
    puVar2 = (uint *)((int)puVar2 + -1);
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
  } while( true );
}
