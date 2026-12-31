/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377108 FUN_40377108 */

char FUN_40377108(int param_1)

{
  char cVar1;

  cVar1 = DAT_3fcc2858;
  if ((DAT_3fcc2858 != '\0') &&
     (((param_1 < DAT_3fcc2874 || (DAT_3fcc2878 <= param_1)) &&
      (cVar1 = '\0', DAT_3fcc2880 <= param_1)))) {
    cVar1 = param_1 < DAT_3fcc2884;
  }
  return cVar1;
}
