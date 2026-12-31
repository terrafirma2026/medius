/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203fa30 FUN_4203fa30 */

void FUN_4203fa30(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (param_1 == 0) {
    uVar1 = 0;
    uStack_26 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = (uint)*(byte *)(param_1 + 0xf);
    uStack_26 = (undefined1)((uint)uVar1 >> 0x10);
  }
  local_2c = param_2 & 0xff | (param_3 & 0xff) << 8 | ((param_3 & 0xffff) >> 8) << 0x10 |
             uVar2 << 0x18;
  uStack_28 = (undefined2)uVar1;
  FUN_4038428c(0x3c,0,&local_2c,7);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
