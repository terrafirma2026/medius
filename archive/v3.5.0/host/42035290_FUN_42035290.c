/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035290 FUN_42035290 */

void FUN_42035290(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int extraout_a3;
  int extraout_a3_00;
  int iVar7;
  undefined8 uVar8;
  char cStack_e2;
  undefined1 uStack_e1;
  undefined1 auStack_e0 [2];
  undefined1 auStack_de [2];
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [176];
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  FUN_4201aa50(40000);
  FUN_4200d9d4();
  FUN_4202d6dc(1);
  FUN_4203b080();
  FUN_4202d4ec(0);
  FUN_4202d4d8(0x14);
  FUN_4202d6cc(FUN_4038f610,0);
  FUN_4203f70c();
  FUN_420336d4();
  FUN_4200d0c8();
  FUN_4201ace8(9,1);
  iVar1 = FUN_42009c60(auStack_d4,0xb0);
  if (iVar1 != 0) {
    FUN_4203b08c(&DAT_3c0521f0,auStack_d4);
  }
  uVar2 = FUN_4200a9b4(0,&SOC_DPORT_USB_BASE,FUN_4203ec90);
  uVar3 = FUN_4201a49c();
  uVar4 = FUN_42002b28();
  FUN_4203b08c("medius host %s: usbh_initialize rc=%d reset=%d",uVar3,uVar2,uVar4);
  FUN_4203661c();
  FUN_4203545c();
  FUN_40389008(FUN_42035224,"link_hb",0xa00,0,5,0,0);
  iVar7 = 0;
  iVar1 = 0;
  iVar5 = extraout_a3;
  do {
    FUN_403879c0(1000,iVar5);
    cStack_e2 = '\0';
    FUN_4202d530(auStack_dc,auStack_d8,auStack_e0,auStack_de,&cStack_e2,&uStack_e1);
    if (cStack_e2 != '\0') {
      FUN_4201ab10();
    }
    FUN_4203ef90();
    FUN_4200dc4c();
    iVar5 = FUN_40391e04();
    if (iVar5 == 0) {
      iVar5 = FUN_4203ed70();
      FUN_4201ad98(iVar5 * 2);
    }
    uVar8 = FUN_4038ebe0();
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    iVar6 = (int)uVar8;
    iVar7 = iVar7 + 1;
    if (((uint)(iVar7 * -0x33333333) < 0x33333334) && (iVar5 = iVar6 - iVar1, iVar1 != iVar6)) {
      FUN_4203b08c("%u reports lost, %u since boot",iVar5,iVar6);
      iVar1 = iVar6;
      iVar5 = extraout_a3_00;
    }
  } while( true );
}
