/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420321e0 FUN_420321e0 */

void FUN_420321e0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint __n;
  undefined2 local_74;
  undefined1 uStack_72;
  undefined2 uStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 auStack_66 [66];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uStack_6c = FUN_40377140();
  local_74 = *(undefined2 *)(param_1 + 0x1e);
  uStack_70 = FUN_4038e2e8(param_1);
  __n = (param_2 < 0x40) * param_2 + (uint)(param_2 >= 0x40) * 0x40;
  uStack_68 = (undefined2)__n;
  uStack_72 = 0;
  if (*(char *)(param_1 + 0x1f) == '\x02') {
    uStack_72 = 1;
    if ((uint)*(ushort *)(param_1 + 0x24) == (__n & 0xffff)) {
      uStack_72 = 0;
    }
  }
  memcpy(auStack_66,&DAT_3fcaa294 + (uint)*(byte *)(param_1 + 0x1a) * 0x80,__n);
  if (*(char *)(param_1 + 0x1f) == '\x02') {
    uVar2 = DAT_3fcbc458;
  }
  else {
    uVar2 = DAT_3fcbbfa4;
  }
  iVar1 = FUN_40386324(uVar2,&local_74,0x14,0);
  if (iVar1 != 1) {
    FUN_4038e32c(param_1,uStack_70,1);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
