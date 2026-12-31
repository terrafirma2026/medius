/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f7ac FUN_4202f7ac */

void FUN_4202f7ac(undefined1 *param_1,undefined1 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;

  if (param_1 + (0xf - (int)param_2) < (undefined1 *)0x1f) {
    iVar7 = 0xf;
    puVar3 = param_1;
    puVar4 = param_2;
    while( true ) {
      *puVar4 = 0xff;
      *puVar3 = 0xff;
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    }
  }
  else {
    iVar7 = 0xf;
    puVar3 = param_2;
    while( true ) {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    }
    iVar7 = 0xf;
    puVar3 = param_1;
    while( true ) {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    }
  }
  iVar7 = DAT_3fcca4c0;
  if (0 < DAT_3fcca4c0) {
    pbVar5 = &DAT_3fcca490;
    iVar2 = 0;
    do {
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      if (bVar1 != 0) {
        param_1[bVar1 & 0xf] = (char)iVar2;
      }
      iVar2 = iVar2 + 1;
    } while ((iVar2 != 6) && (iVar2 < iVar7));
  }
  pbVar5 = &DAT_3fccde94;
  cVar6 = '\0';
  iVar7 = 5;
  while( true ) {
    if ((*pbVar5 != 0) && (pbVar5[6] == 0)) {
      param_2[*pbVar5 & 0xf] = cVar6;
    }
    cVar6 = cVar6 + '\x01';
    pbVar5 = pbVar5 + 0x418;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
  }
  return;
}
