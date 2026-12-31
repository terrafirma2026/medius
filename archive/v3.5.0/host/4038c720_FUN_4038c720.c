/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c720 FUN_4038c720 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038c720(char param_1,byte *param_2,ushort param_3,undefined4 param_4)

{
  uint __n;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 local_80;
  ushort uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_68 [68];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar3 = 0;
  uVar4 = FUN_40377140();
  DAT_3fcc1c9c = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fcc1c98 = (undefined4)uVar4;
  memw();
  memw();
  __n = (uint)param_3;
  iVar2 = 0x16;
  puVar1 = &local_80;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  local_80._1_1_ = param_1;
  uStack_78 = param_4;
  uStack_74 = FUN_403779f0();
  if ((DAT_3fcbfc78 != 0) && (__n < 0x44)) {
    if ((param_1 == 'E' || 0x43 < __n) && ((__n != 0 && (*param_2 < 7)))) {
      memw();
      DAT_3fcbfc58 = DAT_3fcbfc58 | 1 << 0x20 - (0x20 - (*param_2 & 0x1f));
    }
    uStack_7c = param_3;
    memcpy(auStack_68,param_2,__n);
    FUN_40386324(DAT_3fcbfc7c,&local_80,0xffffffff,0);
    FUN_40388ad4(DAT_3fcbfc78,0,0x100,1);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
