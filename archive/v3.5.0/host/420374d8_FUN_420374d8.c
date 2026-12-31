/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420374d8 FUN_420374d8 */

void FUN_420374d8(uint param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = 0;
  do {
    uVar2 = param_4 - uVar1 & 0xffff;
    uVar2 = (uVar2 < 0x100) * uVar2 + (uint)(uVar2 >= 0x100) * 0x100;
    DAT_3fcb2748 = uVar1 | (uVar2 & 0xff) << 0x10 | (uVar2 >> 8) << 0x18;
    DAT_3fcb2744 = param_1 | param_2 << 8 | (param_4 & 0xff) << 0x10 | (param_4 >> 8) << 0x18;
    memcpy(&DAT_3fcb274c,(void *)(param_3 + uVar1),uVar2);
    FUN_4038428c(0x26,0,&DAT_3fcb2744,uVar2 + 8 & 0xffff);
    uVar1 = uVar1 + uVar2 & 0xffff;
  } while (uVar1 < param_4);
  return;
}
