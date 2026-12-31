/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e710 FUN_4202e710 */

void FUN_4202e710(undefined1 *param_1)

{
  byte *pbVar1;
  undefined1 *puVar2;
  char cVar3;
  char cVar4;
  int iVar5;

  iVar5 = 0xf;
  puVar2 = param_1;
  while( true ) {
    *puVar2 = 0xff;
    puVar2 = puVar2 + 1;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  pbVar1 = &DAT_3fccde94;
  cVar4 = '\0';
  iVar5 = 5;
  while( true ) {
    if (*pbVar1 != 0) {
      cVar3 = -2;
      if (pbVar1[6] == 0) {
        cVar3 = cVar4;
      }
      param_1[*pbVar1 & 0xf] = cVar3;
    }
    cVar4 = cVar4 + '\x01';
    pbVar1 = pbVar1 + 0x418;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  return;
}
