/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d354 FUN_4203d354 */

void FUN_4203d354(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  ushort uStack_52;
  ushort uStack_50;
  ushort uStack_4e;
  undefined2 uStack_4c;
  ushort uStack_4a;
  ushort uStack_48;
  ushort uStack_46;
  ushort uStack_44;
  undefined2 uStack_42;
  code *pcStack_40;
  int iStack_3c;
  code *pcStack_38;
  int iStack_34;
  int iStack_30;
  undefined *puStack_2c;
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4202a32c(FUN_4039bd2c,"rptfast",0x1000,0,0x17,&DAT_3fcc47c0,0);
  FUN_42027828(FUN_40379344);
  FUN_42027834(0x10,FUN_40379640,&DAT_3c05837c,0xe);
  FUN_420278b8(&DAT_3c058378,3,&DAT_3c05836c,9);
  FUN_42027948(&DAT_3c058378,3,&DAT_3c05836c,9,FUN_40380034);
  FUN_42027c1c(FUN_40379088);
  FUN_4200c5e4();
  FUN_4200cb1c("imperf",&DAT_3fcc9749);
  uStack_52 = 0;
  iVar1 = FUN_4200cce0(&DAT_3c05265c,&uStack_52);
  if (iVar1 != 0) {
    DAT_3fcc5f34 = (uint)uStack_52 * 1000;
    memw();
  }
  uStack_50 = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  uStack_4a = 0;
  uStack_48 = 0;
  iVar1 = FUN_4200cce0(&DAT_3c052660,&uStack_4a);
  if (iVar1 != 0) {
    DAT_3fcb1480 = (uint)uStack_4a * 1000;
    memw();
  }
  iVar1 = FUN_4200cce0("oc",&uStack_48);
  if ((iVar1 != 0) && (uStack_48 < 2)) {
    DAT_3fcc5f30 = (undefined1)uStack_48;
    memw();
  }
  iVar1 = FUN_4200cce0(&DAT_3c052664,&uStack_50);
  if ((iVar1 != 0) && (uStack_50 < 3)) {
    DAT_3fcc5a70 = (char)uStack_50;
    memw();
  }
  uStack_46 = 0;
  iVar1 = FUN_4200cce0("or",&uStack_46);
  if ((iVar1 != 0) && (uStack_46 < 4)) {
    DAT_3fcb147c = (undefined1)uStack_46;
    memw();
  }
  uStack_44 = 0;
  iVar1 = FUN_4200cce0(&DAT_3c052668,&uStack_44);
  if ((iVar1 != 0) && (uStack_44 < 2)) {
    DAT_3fcc5a6f = (undefined1)uStack_44;
    memw();
  }
  uStack_42 = 0;
  iVar1 = FUN_4200cce0(&DAT_3c05266c,&uStack_42);
  if (iVar1 != 0) {
    DAT_3fcb147e = uStack_42;
  }
  iVar1 = FUN_4200cce0(&DAT_3c052670,&uStack_4e);
  if (iVar1 != 0) {
    memw();
    DAT_3fcc5a6c = uStack_4e;
  }
  iVar1 = FUN_4200cce0(&DAT_3c052674,&uStack_4c);
  if (iVar1 != 0) {
    memw();
    DAT_3fcc5a62 = uStack_4c;
  }
  memw();
  if (DAT_3fcc5a70 == '\x01') {
    memw();
    DAT_3fcc5a64 = DAT_3fcc5a68;
  }
  else {
    DAT_3fcc5a64 = 0;
    if (DAT_3fcc5a70 == '\x02') {
      DAT_3fcc5a64 = 1000;
      memw();
      if (DAT_3fcc5a6c != 0) {
        memw();
        uVar4 = (uint)DAT_3fcc5a6c;
        DAT_3fcc5a64 = 1000000 / ((uVar4 < 1000) * uVar4 + (uint)(uVar4 >= 1000) * 1000);
      }
    }
  }
  memw();
  FUN_4039c20c();
  if (DAT_3fcc5174 == 0) {
    DAT_3fcc5174 = FUN_42029cc0(1);
  }
  if (DAT_3fcc516c == 0) {
    DAT_3fcc516c = FUN_42029d74(1,0,3);
  }
  if (DAT_3fcc5170 == 0) {
    if (DAT_3fcc49e4 == 0) {
      FUN_4202a32c(FUN_4203a6d4,&DAT_3c052678,0xc00,0,0xb,&DAT_3fcc49e4,0);
    }
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_28 = 0;
    pcStack_38 = FUN_4202fe18;
    puStack_2c = &DAT_3c052678;
    uVar5 = FUN_42015830(&pcStack_38,&DAT_3fcc5170);
    if ((int)uVar5 == 0) {
      FUN_40387364(DAT_3fcc5170,(int)((ulonglong)uVar5 >> 0x20),50000,0);
    }
  }
  if (DAT_3fcc4ad4 == 0) {
    pcStack_38 = (code *)0x4;
    iStack_34 = 1;
    iStack_30 = 1000000;
    puStack_2c = (undefined *)0x3;
    iStack_28 = DAT_3fcc4ad4;
    pcStack_40 = FUN_4037a5b8;
    iStack_3c = DAT_3fcc4ad4;
    iVar1 = FUN_42028010(&pcStack_38,&iStack_3c);
    if ((((iVar1 == 0) && (iVar1 = FUN_420282a8(iStack_3c,&pcStack_40,0), iVar1 == 0)) &&
        (iVar1 = FUN_420283ec(iStack_3c), iVar1 == 0)) &&
       (iVar1 = FUN_420284e0(iStack_3c), iVar1 == 0)) {
      DAT_3fcc4ad4 = iStack_3c;
    }
    else {
      uVar3 = FUN_403960b4();
      FUN_4039611c(1,"usbdev","E (%lu) %s: decide timer did not start\n",uVar3,"usbdev");
    }
  }
  FUN_4200bf08();
  if (DAT_3fcc77bc == 0) {
    DAT_3fcc77bc = FUN_42029cc0(1);
  }
  if (DAT_3fcc47dc == 0) {
    DAT_3fcc47dc = FUN_42029cc0(1);
  }
  if (DAT_3fcc77c0 == 0) {
    iStack_34 = DAT_3fcc77c0;
    iStack_30 = DAT_3fcc77c0;
    iStack_28 = DAT_3fcc77c0;
    pcStack_38 = FUN_42037914;
    puStack_2c = &DAT_3c0526a8;
    FUN_42015830(&pcStack_38);
  }
  if (DAT_3fcc57b4 == 0) {
    iStack_34 = DAT_3fcc57b4;
    iStack_30 = DAT_3fcc57b4;
    iStack_28 = DAT_3fcc57b4;
    pcStack_38 = FUN_42033db8;
    puStack_2c = &DAT_3c0526ac;
    FUN_42015830(&pcStack_38);
  }
  FUN_4200bfac();
  DAT_3fcc5a10 = FUN_420045c4(0x10000,0x400);
  iVar1 = 0x10000;
  DAT_3fcc5a14 = DAT_3fcc5a10;
  if (DAT_3fcc5a10 == 0) {
    DAT_3fcc5a14 = FUN_420045c4(0x2000,0x804);
    iVar1 = (uint)(DAT_3fcc5a14 != 0) << 0xd;
  }
  DAT_3fcc5a10 = iVar1;
  FUN_420257fc(&DAT_3fcc59f4,DAT_3fcc5a14,iVar1,&DAT_3fcc57d0);
  if ((DAT_3fcc9a64 == 0) && (DAT_3fcc9a64 = FUN_42029cc0(1), DAT_3fcc9a64 != 0)) {
    FUN_4202a32c(FUN_42031560,"rstrelay",0xc00,0,0x15,&DAT_3fcc9a60,0x7fffffff);
  }
  if (DAT_3fcca2ac == 0) {
    DAT_3fcc9a70 = FUN_42029cc0(1);
    DAT_3fcca298 = FUN_42029d74(1,0,3);
    DAT_3fcca2ac = FUN_42029d74(0x32,0x50,0);
    if (DAT_3fcca2ac != 0) {
      FUN_4202a32c(FUN_4203a1f4,"outfwd",0xc00,0,5,0,0x7fffffff);
    }
  }
  iVar1 = DAT_3fcc4378;
  if (DAT_3fcc4378 == 0) {
    DAT_3fcc4380 = 0;
    DAT_3fcc4418 = 1;
    DAT_3fcc44b0 = 2;
    DAT_3fcc4548 = 3;
    DAT_3fcc45e0 = 4;
    DAT_3fcc4678 = 5;
    DAT_3fcc4710 = 6;
    DAT_3fcc4378 = FUN_42029d74(0x20,0x46,0);
    if ((DAT_3fcc4378 != 0) &&
       (iVar2 = FUN_4202a32c(FUN_42038f28,"ctrlrly",0x1000,0,0xd,0,0), iVar2 != 1)) {
      FUN_42029c60(DAT_3fcc4378);
      DAT_3fcc4378 = iVar1;
      uVar3 = FUN_403960b4();
      FUN_4039611c(1,"usbdev",
                   "E (%lu) %s: control relay task did not start; relayed control requests go unanswered\n"
                   ,uVar3,"usbdev");
    }
  }
  iVar1 = FUN_420045c4(0x6ac,0x400);
  if (iVar1 == 0) {
    iVar1 = FUN_420045c4(0x6ac,0x804);
    memset(&DAT_3fcc57a0,0,0x14);
    DAT_3fcc579c = 0;
    DAT_3fcc57a4 = 0;
    DAT_3fcc5798 = 0;
    DAT_3fcc57a0 = iVar1;
    if (iVar1 == 0) goto LAB_4203d7f0;
  }
  else {
    memset(&DAT_3fcc57a0,0,0x14);
    DAT_3fcc57a0 = iVar1;
  }
  DAT_3fcc579c = DAT_3fcc57a0 + 0x400;
  DAT_3fcc57a4 = 0x400;
  DAT_3fcc5798 = DAT_3fcc57a0 + 0x600;
LAB_4203d7f0:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
