/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036e88 FUN_42036e88 */

/* WARNING: Removing unreachable block (ram,0x420370ae) */

void FUN_42036e88(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;

  memw();
  DAT_3fcc99fc = 1;
  FUN_42032888(0,0);
  memw();
  if (DAT_3fcc516a != '\0') {
    memw();
    DAT_3fcc516a = '\0';
    FUN_4038eff4(DAT_3fcc516c,0,0);
  }
  lVar7 = FUN_4037709c();
  while ((((((memw(), DAT_3fcc5169 != '\0' || (memw(), DAT_3fcc98ed != '\0')) ||
            (memw(), DAT_3fcc98ec != '\0')) ||
           ((memw(), DAT_3fcc5168 != '\0' || (memw(), DAT_3fcc47c7 != '\0')))) ||
          ((memw(), DAT_3fcc47d5 != '\0' || (memw(), DAT_3fcc98e9 != '\0')))) &&
         (lVar8 = FUN_4037709c(), lVar8 < lVar7 + 300000))) {
    FUN_4038f96c(1);
  }
  FUN_4200bec0(0);
  FUN_4038289c();
  FUN_420309cc();
  FUN_40377638();
  FUN_42026d50(0);
  FUN_42032888(0,0);
  memw();
  DAT_3fcc5178 = 0;
  memw();
  DAT_3fcc99fc = 0;
  DAT_3fcc99f7 = 0;
  DAT_3fcc9828 = 0;
  DAT_3fcc99f6 = 0;
  DAT_3fcc9844 = 0;
  DAT_3fcc99f5 = 0;
  DAT_3fcc9848 = 0;
  DAT_3fcca370 = 0;
  DAT_3fcc99f4 = 0;
  DAT_3fcc99f2 = 0;
  DAT_3fcc99f1 = 0;
  DAT_3fcc99f0 = 0;
  DAT_3fcc974a = 0;
  FUN_4202f1c0();
  DAT_3fcc98c4 = 0;
  DAT_3fcc98e0 = 0;
  DAT_3fcc98e4 = 0;
  memset(&DAT_3fcc98f0,0,0x100);
  memw();
  DAT_3fcc98e8 = 0;
  memw();
  DAT_3fcc5a61 = 0;
  memw();
  DAT_3fcc5a60 = 0;
  DAT_3fcc99f3 = 0;
  DAT_3fcc974f = 0;
  DAT_3fcc974b = 0;
  memw();
  DAT_3fcc5a5e = 0;
  memset(&DAT_3fcc974c,0,3);
  DAT_3fcb2160 = 1;
  DAT_3fccdcc0 = 0;
  FUN_42032698(0,0,0,0);
  memw();
  DAT_3fcc5181 = 0;
  FUN_4039c20c();
  memw();
  DAT_3fcc4ada = 1;
  memw();
  DAT_3fcc5180 = 0;
  memw();
  DAT_3fcc98ea = 0;
  memw();
  DAT_3fcc5179 = 0;
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  memset(&DAT_3fcc4c30,0,0x10);
  iVar6 = 0;
  iVar4 = 0x10;
  do {
    memw();
    (&DAT_3fcb213c)[iVar6] = 0xff;
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_3fcc4c50 = 0;
  FUN_4038ecd8(&DAT_3fcb2118);
  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  FUN_4202e74c();
  FUN_403932ec(&DAT_3fcb1490);
  FUN_403932ec(&DAT_3fcb1878);
  FUN_403932ec(&DAT_3fcb1c60);
  FUN_4038ecd8(&DAT_3fcb2118);
  FUN_4202c9b8(&DAT_3fcb1490);
  memw();
  DAT_3fcb17f0 = 0;
  memw();
  DAT_3fcb17f4 = 0;
  DAT_3fcb148c = 0;
  DAT_3fcb1488 = 0xffffffff;
  FUN_4202c9b8(&DAT_3fcb1878);
  DAT_3fcb1874 = 0;
  DAT_3fcb1870 = 0xffffffff;
  FUN_4202c9b8(&DAT_3fcb1c60);
  DAT_3fcb1c5c = 0;
  DAT_3fcb1c58 = 0xffffffff;
  puVar2 = &DAT_3fcc77e0;
  iVar4 = 0;
  if (0 < DAT_3fcc77dc) {
    do {
      FUN_4202c9b8(puVar2 + 2);
      *puVar2 = 0xffffffff;
      iVar6 = DAT_3fcc77dc;
      *(undefined1 *)((int)puVar2 + 0x302) = 0;
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 0xe2;
      if (iVar6 <= iVar4) break;
    } while (iVar4 != 6);
  }
  DAT_3fcc77dc = 0;
  memw();
  memw();
  memw();
  if (DAT_3fcc779c != DAT_3fcc77a4) {
    DAT_3fcc77a0 = DAT_3fcc77a0 + 1;
  }
  DAT_3fcc77a4 = DAT_3fcc779c;
  FUN_4203208c();
  memw();
  DAT_3fcc51c1 = 0;
  memw();
  DAT_3fcc5194 = 0;
  memw();
  DAT_3fcc5182 = 0;
  memset(&DAT_3fcc6990,0,0xe08);
  memset(&DAT_3fcc688c,0,0x102);
  FUN_4203651c();
  memw();
  DAT_3fcc77cc = 0;
  memw();
  DAT_3fcc77c4 = 0;
  memw();
  DAT_3fcb17da = 0;
  memw();
  DAT_3fcc77da = 0;
  memw();
  DAT_3fcc77d8 = 0;
  memw();
  DAT_3fcc77cb = 0;
  memw();
  DAT_3fcc77ca = 0;
  memw();
  DAT_3fcc77c8 = 0;
  memw();
  DAT_3fcc77c6 = 0;
  memw();
  DAT_3fcc5a7c = 0;
  memw();
  DAT_3fcc5a84 = 0;
  memw();
  DAT_3fcc5a7d = 0;
  memw();
  DAT_3fcc5a78 = 0;
  memw();
  DAT_3fcc5a74 = 0;
  memw();
  DAT_3fcc5a72 = 0;
  memset(&DAT_3fcc5c1c,0,0x314);
  DAT_3fcc5a64 = 0;
  memw();
  DAT_3fcc5a68 = 0;
  memw();
  DAT_3fcc5f26 = 0x80;
  if (DAT_3fcc5a70 == '\x01') {
    memw();
    DAT_3fcc5a64 = 0;
  }
  else if (DAT_3fcc5a70 == '\x02') {
    DAT_3fcc5a64 = 1000;
    memw();
    if (DAT_3fcc5a6c != 0) {
      memw();
      uVar5 = (uint)DAT_3fcc5a6c;
      DAT_3fcc5a64 = 1000000 / ((uVar5 < 1000) * uVar5 + (uint)(uVar5 >= 1000) * 1000);
    }
  }
  memw();
  FUN_4039c20c();
  FUN_42030248();
  cVar3 = DAT_3fcb13f0 + '\x01';
  DAT_3fcb13f0 = (cVar3 == '\0') + (cVar3 != '\0') * cVar3;
  FUN_4039c20c();
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  FUN_4038ebd0(&DAT_3fcb1460,0xffffffff);
  DAT_3fcb1438 = 0;
  DAT_3fcb1444 = 0;
  DAT_3fcb1450 = 0;
  DAT_3fcb145c = 0;
  FUN_4038ecd8(&DAT_3fcb1460);
  if (DAT_3fcc77bc != 0) {
    FUN_4038f384(DAT_3fcc77bc,0xffffffff);
    memw();
    if ((DAT_3fcc77b8 != '\0') && (DAT_3fcc77c0 != 0)) {
      FUN_403873f8();
      memw();
      DAT_3fcc77b8 = '\0';
    }
    FUN_4038eff4(DAT_3fcc77bc,0,0);
  }
  uVar1 = FUN_403960b4();
  FUN_4039611c(2,"usbdev","W (%lu) %s: clone down\n",uVar1,"usbdev");
  return;
}
