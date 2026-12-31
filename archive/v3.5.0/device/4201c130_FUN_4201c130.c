/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c130 FUN_4201c130 */

void FUN_4201c130(void)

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
  local_24 = DAT_3fcc21a4;
  while (iVar1 = FUN_4202877c(&uStack_54,&DAT_3fcd7d0c), iVar1 != 0) {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      DAT_3fcd7d0c = 0;
      goto LAB_4201c1e7;
    }
    FUN_4038f96c(100);
  }
  iVar3 = 0xb;
  do {
    iVar1 = FUN_4202877c(&uStack_48,&DAT_3fcd7d10);
    if (iVar1 == 0) {
      iStack_5c = 0x10;
      uStack_58 = 1;
      FUN_42028f50(DAT_3fcd7d0c,&iStack_5c);
      iStack_5c = iVar1;
      FUN_42028f50(DAT_3fcd7d10,&iStack_5c);
      FUN_42028d3c(DAT_3fcd7d10,4,6,0);
      FUN_42028d3c(DAT_3fcd7d0c,4,6,0);
LAB_4201c207:
      memw();
      memw();
      if (local_24 != DAT_3fcc21a4) {
        FUN_403758c4();
      }
      return;
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      DAT_3fcd7d10 = iVar3;
      FUN_42028cb0(DAT_3fcd7d0c);
LAB_4201c1e7:
      uVar2 = FUN_403960b4();
      FUN_4039611c(1,"crypto_shared_gdma","E (%lu) %s: Failed to acquire DMA channel, Err=%d\n",
                   uVar2,"crypto_shared_gdma",iVar1);
      DAT_3fcd7d0c = 0;
      DAT_3fcd7d10 = 0;
      goto LAB_4201c207;
    }
    FUN_4038f96c(100);
  } while( true );
}
