/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42042cf4 FUN_42042cf4 */

undefined4 FUN_42042cf4(undefined1 *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;

  uVar1 = 0;
  if (DAT_3fcb1870 < 6) {
    uVar4 = 0xff;
    if (*(char *)(DAT_3fcb1870 * 0x130 + 0x3fcc90f9) == '\0') {
      uVar4 = *(undefined1 *)(DAT_3fcb1870 * 0x130 + 0x3fcc90fc);
    }
    iVar3 = DAT_3fcb1870 * 0x130;
    *param_1 = uVar4;
    bVar2 = *(byte *)(iVar3 + 0x3fcc90f9);
    if ((&DAT_3fcc90f3)[iVar3] != '\0') {
      bVar2 = bVar2 | 8;
    }
    if (-1 < DAT_3fcb1c58) {
      bVar2 = bVar2 | 2;
    }
    *param_2 = bVar2;
    uVar1 = 1;
  }
  return uVar1;
}
