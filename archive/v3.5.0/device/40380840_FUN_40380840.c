/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380840 FUN_40380840 */

void FUN_40380840(uint param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  char *pcVar3;

  iVar1 = param_1 * 0x14 + DAT_3fccdd74;
  if ((((param_1 < DAT_3fccdd3e) && (*(byte *)(DAT_3fccdd48 + param_1) != 0xff)) &&
      (pcVar3 = (char *)(((uint)*(byte *)(DAT_3fccdd48 + param_1) * 2 + param_2) * 4 + DAT_3fccdd44)
      , pcVar3 != (char *)0x0)) &&
     ((*pcVar3 != '\0' && (((pcVar3[2] != '\0' || (pcVar3[1] != -1)) || ((byte)pcVar3[3] < 0xfe)))))
     ) {
    bVar2 = *(byte *)(iVar1 + 0xf) | 0x80;
  }
  else {
    bVar2 = *(byte *)(iVar1 + 0xf) & 0x7f;
  }
  *(byte *)(iVar1 + 0xf) = bVar2;
  return;
}
