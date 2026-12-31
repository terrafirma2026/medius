/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42042b60 FUN_42042b60 */

char FUN_42042b60(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 byte *param_5)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  undefined2 uVar4;

  uVar2 = DAT_3fccdb3c;
  cVar1 = DAT_3fcc5178;
  memw();
  if (DAT_3fcc5178 == '\0') {
    return '\0';
  }
  if (DAT_3fccdb3c < 4) {
    *param_4 = 0;
    *param_1 = 0;
LAB_42042bab:
    *param_2 = 0;
  }
  else {
    *param_4 = DAT_3fcb8882;
    if (uVar2 < 10) {
      *param_1 = 0;
      goto LAB_42042bab;
    }
    *param_1 = DAT_3fcb8888;
    if (uVar2 < 0xc) goto LAB_42042bab;
    *param_2 = DAT_3fcb888a;
    if (0xd < uVar2) {
      uVar4 = DAT_3fcb888c;
      goto LAB_42042bc7;
    }
  }
  uVar4 = 0;
LAB_42042bc7:
  *param_3 = uVar4;
  bVar3 = DAT_3fccdb40 != '\0';
  if (DAT_3fcb1414 != 0) {
    bVar3 = DAT_3fccdb40 != '\0' | 2;
  }
  *param_5 = bVar3;
  return cVar1;
}
