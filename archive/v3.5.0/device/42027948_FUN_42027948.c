/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027948 FUN_42027948 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42027948(byte *param_1,uint param_2,byte *param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint local_44 [8];
  int iStack_24;

  memw();
  param_2 = param_2 & 0xff;
  memw();
  iStack_24 = DAT_3fcc21a4;
  param_4 = param_4 & 0xff;
  iVar3 = 7;
  puVar2 = local_44;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  memset(&DAT_3fcbdaf8,0,0x20);
  memw();
  if (DAT_3fcd7a70 == 0) {
    DAT_3fcd7a70 = FUN_42029d74(0x14,0x66);
  }
  memset(&DAT_3fcbdad8,0,0x20);
  for (; param_4 != 0; param_4 = param_4 - 1) {
    bVar1 = *param_3;
    param_3 = param_3 + 1;
    *(uint *)(&DAT_3fcbdad8 + (uint)(bVar1 >> 5) * 4) =
         1 << 0x20 - (0x20 - (bVar1 & 0x1f)) | *(uint *)(&DAT_3fcbdad8 + (uint)(bVar1 >> 5) * 4);
  }
  for (; param_2 != 0; param_2 = param_2 - 1) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = local_44 + (bVar1 >> 5);
    *puVar2 = 1 << 0x20 - (0x20 - (bVar1 & 0x1f)) | *puVar2;
  }
  memw();
  DAT_3fcbdb18 = param_5;
  if ((param_5 != 0) && (DAT_3fcd7a70 != 0)) {
    memcpy(&DAT_3fcbdaf8,local_44,0x20);
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
