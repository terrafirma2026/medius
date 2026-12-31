/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389244 FUN_40389244 */

undefined4 FUN_40389244(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;

  param_1 = param_1 & 0xff;
  uVar2 = param_2 & 0x7f;
  if ((param_2 >> 4 & 7) == 0) {
    if ((char)param_2 < '\0') {
      FUN_4038ebac();
      FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
      puVar3 = (uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + uVar2 * 0x20);
      memw();
      uVar4 = *puVar3;
      uVar5 = uVar4 & 0x3fdfffff;
      if ((-1 < (int)uVar4) && ((byte)((&DAT_3fcc107e)[uVar2 * 0x1c + param_1 * 0x3e4] - 2) < 2)) {
        uVar5 = uVar5 | 0x10000000;
      }
      memw();
      *puVar3 = uVar5;
      FUN_4038ebac();
      FUN_4038ecd8(&DAT_3fcb2204);
    }
    else {
      puVar3 = (uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0xb00 + uVar2 * 0x20);
      memw();
      memw();
      *puVar3 = *puVar3 & 0xffdfffff;
      if ((byte)((&DAT_3fcc123e)[uVar2 * 0x1c + param_1 * 0x3e4] - 2) < 2) {
        memw();
        memw();
        *puVar3 = *puVar3 | 0x10000000;
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
