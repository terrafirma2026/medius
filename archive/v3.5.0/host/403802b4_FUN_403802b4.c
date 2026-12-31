/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403802b4 FUN_403802b4 */

int FUN_403802b4(undefined1 *param_1,uint param_2,undefined1 param_3,undefined1 param_4,
                void *param_5,uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint __n;
  int iVar3;
  int iVar4;
  uint uStack_28;
  int local_24;

  memw();
  __n = param_6 & 0xffff;
  memw();
  local_24 = DAT_3fcb12a0;
  if ((__n < 0x201) && (__n + 8 <= param_2)) {
    uStack_28 = (uint)CONCAT11(param_4,param_3) | (param_6 & 0xff) << 0x10 | (__n >> 8) << 0x18;
    uVar1 = FUN_40380514(0xffff,&uStack_28,4);
    if (__n == 0) {
      *param_1 = 0xa5;
      param_1[1] = param_3;
      param_1[2] = param_4;
      param_1[3] = 0;
      param_1[4] = 0;
      iVar2 = 7;
      iVar4 = 6;
      iVar3 = 5;
    }
    else {
      uVar1 = FUN_40380514(uVar1,param_5,__n);
      *param_1 = 0xa5;
      param_1[1] = param_3;
      param_1[2] = param_4;
      param_1[3] = (char)param_6;
      param_1[4] = (char)(__n >> 8);
      memcpy(param_1 + 5,param_5,__n);
      iVar3 = __n + 5;
      iVar4 = __n + 6;
      iVar2 = __n + 7;
    }
    param_1[iVar3] = (char)uVar1;
    param_1[iVar4] = (char)((uint)uVar1 >> 8);
  }
  else {
    iVar2 = -1;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar2;
}
