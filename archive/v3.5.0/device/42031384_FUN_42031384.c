/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031384 FUN_42031384 */

void FUN_42031384(void)

{
  size_t __n;
  undefined2 *puVar1;
  byte bVar2;
  uint __n_00;
  undefined1 auStack_424 [1024];
  int local_24;

  puVar1 = &DAT_3fcc63e4;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcc6886 == 0) {
    __n = 0;
  }
  else {
    __n = 0;
    bVar2 = 0;
    do {
      __n_00 = (uint)(ushort)puVar1[3];
      if (__n_00 == 0) {
        puVar1[4] = puVar1[3];
      }
      else if (((ushort)puVar1[4] + __n_00 < 0x401) && (__n_00 + __n < 0x401)) {
        memcpy(auStack_424 + __n,&DAT_3fcc6484 + (ushort)puVar1[4],__n_00);
        puVar1[4] = (short)__n;
        __n = __n + (ushort)puVar1[3] & 0xffff;
      }
      bVar2 = bVar2 + 1;
      puVar1 = puVar1 + 5;
    } while ((bVar2 < DAT_3fcc6886) && (bVar2 != 0x10));
    if (__n != 0) {
      memcpy(&DAT_3fcc6484,auStack_424,__n);
    }
  }
  memw();
  DAT_3fcc6884 = (undefined2)__n;
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
