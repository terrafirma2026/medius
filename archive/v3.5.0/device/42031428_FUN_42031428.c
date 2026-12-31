/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031428 FUN_42031428 */

void FUN_42031428(void)

{
  size_t __n;
  undefined2 *puVar1;
  byte bVar2;
  uint __n_00;
  undefined1 auStack_824 [2048];
  int local_24;

  puVar1 = &DAT_3fcc6990;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcc7792 == 0) {
    __n = 0;
  }
  else {
    __n = 0;
    bVar2 = 0;
    do {
      __n_00 = (uint)(ushort)puVar1[0x14];
      if (__n_00 == 0) {
        puVar1[0x15] = puVar1[0x14];
      }
      else if (((ushort)puVar1[0x15] + __n_00 < 0x801) && (__n_00 + __n < 0x801)) {
        memcpy(auStack_824 + __n,&DAT_3fcc6f90 + (ushort)puVar1[0x15],__n_00);
        puVar1[0x15] = (short)__n;
        __n = __n + (ushort)puVar1[0x14] & 0xffff;
      }
      bVar2 = bVar2 + 1;
      puVar1 = puVar1 + 0x18;
    } while ((bVar2 < DAT_3fcc7792) && (bVar2 != 0x20));
    if (__n != 0) {
      memcpy(&DAT_3fcc6f90,auStack_824,__n);
    }
  }
  DAT_3fcc7790 = (undefined2)__n;
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
