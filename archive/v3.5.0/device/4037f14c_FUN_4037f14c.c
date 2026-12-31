/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f14c FUN_4037f14c */

byte FUN_4037f14c(void)

{
  byte bVar1;

  bVar1 = 0;
  memw();
  if ((((DAT_3fcc3fb2 == '\0') && (memw(), DAT_3fcc3fa0 == '\0')) && (memw(), DAT_3fcc9a12 == '\0'))
     && (((memw(), DAT_3fcc4385 == '\0' || (bVar1 = 0, DAT_3fcc43f1 != '\0')) &&
         ((bVar1 = 0, DAT_3fcc7792 == '\0' && DAT_3fcc5714 == '\0' && (memw(), DAT_3fcc99fc == '\0')
          ))))) {
    bVar1 = FUN_4038b0e0(0);
    bVar1 = bVar1 ^ 1;
  }
  return bVar1;
}
