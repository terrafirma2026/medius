/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420212b8 FUN_420212b8 */

void FUN_420212b8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int local_24;

  memw();
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_44 = 1;
  iVar3 = 0xb;
  memw();
  local_24 = DAT_3fcb12a0;
  while (iVar1 = FUN_4202f0fc(&uStack_54,&DAT_3fcd4ff0), iVar1 != 0) {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      DAT_3fcd4ff0 = 0;
      goto LAB_4202136f;
    }
    FUN_403879c0(100);
  }
  iVar3 = 0xb;
  do {
    iVar1 = FUN_4202f0fc(&uStack_48,&DAT_3fcd4ff4);
    if (iVar1 == 0) {
      iStack_5c = 0x10;
      uStack_58 = 1;
      FUN_4202f8e8(DAT_3fcd4ff0,&iStack_5c);
      iStack_5c = iVar1;
      FUN_4202f8e8(DAT_3fcd4ff4,&iStack_5c);
      FUN_4202f6d4(DAT_3fcd4ff4,4,6,0);
      FUN_4202f6d4(DAT_3fcd4ff0,4,6,0);
LAB_4202138f:
      memw();
      memw();
      if (local_24 != DAT_3fcb12a0) {
        FUN_403754e0();
      }
      return;
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      DAT_3fcd4ff4 = iVar3;
      FUN_4202f648(DAT_3fcd4ff0);
LAB_4202136f:
      uVar2 = FUN_4038c340();
      FUN_4038c3a8(1,"crypto_shared_gdma","E (%lu) %s: Failed to acquire DMA channel, Err=%d\n",
                   uVar2,"crypto_shared_gdma",iVar1);
      DAT_3fcd4ff0 = 0;
      DAT_3fcd4ff4 = 0;
      goto LAB_4202138f;
    }
    FUN_403879c0(100);
  } while( true );
}
