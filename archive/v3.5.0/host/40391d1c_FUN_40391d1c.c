/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391d1c FUN_40391d1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_40391d1c(int param_1,void *param_2,uint param_3,uint param_4,int param_5,undefined1 param_6
                 ,undefined4 param_7,char param_8,char param_9)

{
  byte bVar1;
  bool bVar2;
  size_t __n;
  undefined2 *puVar3;
  int iVar4;
  int local_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  undefined2 local_6a;
  undefined1 uStack_68;
  undefined1 auStack_67 [67];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  bVar1 = *(byte *)(param_1 + 0x1b);
  param_3 = param_3 & 0xff;
  if (param_8 == '\0') {
    *(undefined4 *)(&DAT_3fcb8d78 + (uint)bVar1 * 0xc) = 0;
  }
  puVar3 = &local_6a;
  iVar4 = 0x22;
  while( true ) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  uStack_74 = (uint)CONCAT11(bVar1,*(undefined1 *)(param_1 + 0x1e)) | (param_4 & 0xff) << 0x10 |
              param_5 << 0x18;
  uStack_70 = param_7;
  local_6a._1_1_ = 1;
  uStack_6c = (undefined2)__n;
  uStack_68 = param_6;
  memcpy(auStack_67,param_2,__n);
  local_78 = 0;
  if (param_9 == '\0') {
    iVar4 = FUN_40386324(DAT_3fcbae4c,&uStack_74,0,0);
    bVar2 = true;
    if (iVar4 != 1) {
      bVar2 = false;
    }
  }
  else {
    iVar4 = FUN_40386520(DAT_3fcbae4c,&uStack_74,&local_78);
    bVar2 = iVar4 == 1;
  }
  if (local_78 != 0) {
    FUN_40386d54();
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return bVar2;
}
