/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b330 FUN_4038b330 */

undefined1 FUN_4038b330(uint param_1,uint param_2)

{
  undefined1 uVar1;

  uVar1 = 0;
  if ((param_2 >> 4 & 7) == 0) {
    if ((char)param_2 < '\0') {
      uVar1 = (&DAT_3fcc0e95)[(param_2 & 0x7f) * 0xc + (param_1 & 0xff) * 0xaf4];
    }
    else {
      uVar1 = (&DAT_3fcc0f55)[(param_2 & 0xff) * 0xc + (param_1 & 0xff) * 0xaf4];
    }
  }
  return uVar1;
}
