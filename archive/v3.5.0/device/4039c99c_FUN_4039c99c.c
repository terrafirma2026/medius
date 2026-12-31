/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c99c FUN_4039c99c */

bool FUN_4039c99c(int *param_1,void *param_2,void *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  undefined1 auStack_a4 [64];
  undefined1 auStack_64 [64];
  int local_24;

  memw();
  __n = (param_4 < 0x40) * param_4 + (uint)(param_4 >= 0x40) * 0x40;
  memw();
  local_24 = DAT_3fcc21a4;
  memcpy(auStack_a4,param_2,__n);
  memcpy(auStack_64,param_3,__n);
  iVar2 = *param_1;
  if (iVar2 != 0) {
    FUN_403a0c44(iVar2,auStack_a4,__n);
    FUN_403a0c44(iVar2,auStack_64,__n);
    cVar1 = *(char *)(iVar2 + 0xd8);
    if (cVar1 != '\0') {
      uVar3 = (uint)*(ushort *)(iVar2 + 0xcc);
      if (((*(byte *)(param_1 + 0x32) & 0x80) == 0) && (uVar3 < __n)) {
        auStack_64[uVar3] = 0;
        auStack_a4[uVar3] = 0;
      }
      if (((cVar1 != '\x01') &&
          (uVar3 = (uint)*(ushort *)(iVar2 + 0xd2), (*(byte *)((int)param_1 + 0xc9) & 0x80) == 0))
         && (uVar3 < __n)) {
        auStack_64[uVar3] = 0;
        auStack_a4[uVar3] = 0;
      }
    }
  }
  iVar2 = memcmp(auStack_a4,auStack_64,__n);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar2 != 0;
}
