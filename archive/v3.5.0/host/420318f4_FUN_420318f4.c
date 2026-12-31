/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420318f4 FUN_420318f4 */

void FUN_420318f4(void)

{
  undefined2 *puVar1;
  int iVar2;
  code *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  puVar1 = &DAT_3fcc1ca8;
  memw();
  local_24 = DAT_3fcb12a0;
  iVar2 = 6;
  while( true ) {
    *(undefined4 *)(puVar1 + 0x22) = 0xffffffff;
    *(undefined4 *)(puVar1 + 0x1c) = 0xffffffff;
    *(undefined1 *)(puVar1 + 0x21) = 0xff;
    puVar1 = puVar1 + 0x54;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  DAT_3fcbfc7c = FUN_4038626c(0x18,0x5c,0);
  DAT_3fcbfc74 = FUN_4038626c(1,0,3);
  DAT_3fcbfc70 = FUN_4038626c(1,0,3);
  FUN_40389008(FUN_4038c7f4,"ctrlpipe",0x1000,0,0xd,&DAT_3fcbfc78,0);
  pcStack_38 = FUN_42030dfc;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  pcStack_2c = "crdrain";
  iVar2 = FUN_4201f974(&pcStack_38,&DAT_3fcc2140);
  if (iVar2 != 0) {
    DAT_3fcc2140 = 0;
  }
  FUN_4202d3fc(&DAT_3c05620c,3,&DAT_3c056204,8,FUN_40379ac8);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
