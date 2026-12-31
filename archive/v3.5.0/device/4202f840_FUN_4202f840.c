/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f840 FUN_4202f840 */

char FUN_4202f840(void)

{
  char cVar1;

  cVar1 = DAT_3fcc974a;
  if (((((DAT_3fcc974a == '\0') && (cVar1 = DAT_3fcc974f, DAT_3fcc974f == '\0')) &&
       (cVar1 = DAT_3fcc98e4._1_1_, DAT_3fcc98e4._1_1_ == '\0')) &&
      ((cVar1 = DAT_3fcc974b, DAT_3fcc974b == '\0' && (cVar1 = DAT_3fcc99f2, DAT_3fcc99f2 == '\0')))
      ) && ((cVar1 = DAT_3fcc98e4._2_1_, DAT_3fcc98e4._2_1_ == '\0' &&
            ((cVar1 = DAT_3fcc99f1, DAT_3fcc99f1 == '\0' &&
             (cVar1 = DAT_3fcc99f0, DAT_3fcc99f0 == '\0')))))) {
    memw();
    cVar1 = DAT_3fcc5a60;
    if ((DAT_3fcc5a60 == '\0') && (DAT_3fcc974c != '\0')) {
      cVar1 = '\x01';
    }
  }
  return cVar1;
}
