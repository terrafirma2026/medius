/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cc94 FUN_4202cc94 */

bool FUN_4202cc94(int param_1,char param_2,char param_3)

{
  byte bVar1;
  byte bVar2;

  if (param_2 == '\x01') {
    bVar2 = *(byte *)(param_1 + 0x29e);
    bVar1 = bVar2 | 1;
    if (param_3 != '\0') {
LAB_4202ccf8:
      *(byte *)(param_1 + 0x29e) = bVar1;
      memset((void *)(param_1 + 0x27e),0,0x20);
      bVar1 = *(byte *)(param_1 + 0x29e);
      goto LAB_4202cd0f;
    }
    bVar1 = 0xfe;
  }
  else if (param_2 == '\x02') {
    bVar2 = *(byte *)(param_1 + 0x29e);
    if (param_3 != '\0') {
      bVar1 = bVar2 | 2;
      *(byte *)(param_1 + 0x29e) = bVar1;
      goto LAB_4202cd0f;
    }
    bVar1 = 0xfd;
  }
  else {
    if (param_2 != '\0') {
      return false;
    }
    bVar2 = *(byte *)(param_1 + 0x29e);
    if (param_3 != '\0') {
      bVar1 = bVar2 | 3;
      goto LAB_4202ccf8;
    }
    bVar1 = 0xfc;
  }
  bVar1 = bVar1 & bVar2;
  *(byte *)(param_1 + 0x29e) = bVar1;
LAB_4202cd0f:
  return bVar1 != bVar2;
}
