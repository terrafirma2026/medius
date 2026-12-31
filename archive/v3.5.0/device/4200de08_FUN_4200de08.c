/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200de08 FUN_4200de08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200de08(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined1 uStack_ef;
  undefined1 uStack_ee;
  undefined1 uStack_ed;
  short sStack_ec;
  undefined2 uStack_ea;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [192];
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcc21a4;
  FUN_403905d0();
  FUN_42041f58();
  FUN_420103f0();
  iVar3 = FUN_4203650c();
  uVar7 = 0;
  bVar1 = false;
  do {
    while( true ) {
      FUN_42010424();
      iVar4 = FUN_4203ce0c(&uStack_ed,&uStack_e8,&uStack_ea);
      if (iVar4 == 0) break;
      uVar5 = FUN_403849b0(&DAT_3fcd69f4,0x1ce,0x1b,uStack_ed,uStack_e8,uStack_ea);
      if (((int)uVar5 < 1) || (iVar4 = FUN_4200dd5c(&DAT_3fcd69f4,uVar5 & 0xffff), iVar4 == 0)) {
LAB_4200deac:
        FUN_4038f96c(1);
      }
      else {
        FUN_4203cf34();
      }
    }
    iVar4 = FUN_4203650c();
    bVar2 = false;
    if (iVar3 == iVar4) {
      uVar5 = FUN_4200dd00();
      uVar6 = FUN_4200dc50();
      if (uVar7 == 0) {
        bVar8 = 0x400 < uVar6;
        if (!bVar1) goto LAB_4200ded4;
        if ((ushort)(sStack_ec + 8) <= uVar5) {
          uVar5 = (uVar5 < 0x400) * uVar5 + (uint)(uVar5 >= 0x400) * 0x400;
          goto LAB_4200df53;
        }
        goto LAB_4200defa;
      }
      iVar4 = FUN_4200dd5c(&DAT_3fcd65f4,uVar7);
      if (iVar4 == 0) goto LAB_4200deac;
      uVar7 = 0;
    }
    else {
      uVar5 = FUN_4200dd00();
      uVar6 = FUN_4200dc50();
      bVar8 = 0x400 < uVar6;
LAB_4200ded4:
      bVar1 = bVar2;
      if (uVar5 < 0x15) {
LAB_4200defa:
        FUN_4038f96c(1);
        uVar7 = 0;
        iVar3 = iVar4;
      }
      else {
        iVar3 = FUN_42041f64(&uStack_ef,&uStack_ee,auStack_e4,&sStack_ec);
        if (iVar3 == 0) {
          if (uVar6 < 0x401) {
            iVar3 = FUN_4203d08c(1000);
            FUN_403908dc(0,1,(uint)(iVar3 * 1000) / 1000);
          }
          else {
            FUN_4038f96c(1);
          }
          uVar7 = 0;
          bVar1 = false;
          iVar3 = iVar4;
        }
        else {
          uVar5 = (uVar5 < 0x400) * uVar5 + (uint)(uVar5 >= 0x400) * 0x400;
LAB_4200df53:
          uVar7 = 0;
          while( true ) {
            iVar3 = FUN_403849b0(&DAT_3fcd65f4 + uVar7,(uVar5 & 0xffff) - uVar7,uStack_ef,uStack_ee,
                                 auStack_e4,sStack_ec);
            if (iVar3 < 0) break;
            uVar7 = uVar7 + iVar3 & 0xffff;
            bVar1 = bVar2;
            if (((uVar5 & 0xffff) <= uVar7 + 199) ||
               (iVar3 = FUN_42041f64(&uStack_ef,&uStack_ee,auStack_e4,&sStack_ec,bVar8), iVar3 == 0)
               ) goto LAB_4200dfa6;
          }
          bVar1 = true;
LAB_4200dfa6:
          if ((uVar7 == 0) || (iVar3 = FUN_4200dd5c(&DAT_3fcd65f4,uVar7), iVar3 != 0)) {
            uVar7 = 0;
          }
          iVar3 = iVar4;
        }
      }
    }
  } while( true );
}
