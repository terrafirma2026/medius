/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203062c FUN_4203062c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203062c(uint param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;

  uVar4 = 1 << 0x20 - (0x20 - (param_1 & 0x1f));
  uVar7 = param_1 + 4 & 0xff;
  uVar5 = uVar4 & 0xffff & (uint)DAT_3fcc5590;
  uVar2 = (ushort)uVar4;
  if (param_2 == 0) {
    if (uVar5 != 0) {
      FUN_4202cfbc(&DAT_3fcb1490,uVar7,0,100);
      puVar8 = &DAT_3fcc77e8;
      if (0 < DAT_3fcc77dc) {
        iVar6 = 0;
        do {
          FUN_4202cfbc(puVar8,uVar7,0,100);
          bVar1 = iVar6 != 5;
          puVar8 = puVar8 + 0xe2;
          if (DAT_3fcc77dc <= iVar6 + 1) break;
          iVar6 = iVar6 + 1;
        } while (bVar1);
      }
      DAT_3fcc5590 = uVar2 & DAT_3fcc5590 ^ DAT_3fcc5590;
      DAT_3fcb177a = 1;
      DAT_3fcc555c = DAT_3fcc555c + -1;
    }
  }
  else if (uVar5 == 0) {
    iVar6 = 0;
    do {
      iVar3 = FUN_4202d38c(&DAT_3fcb1490,uVar7,iVar6);
      iVar6 = iVar6 + 1;
      if (iVar3 != 100) {
        return;
      }
    } while (iVar6 != 4);
    FUN_4202cfbc(&DAT_3fcb1490,uVar7,0);
    iVar6 = 0;
    puVar8 = &DAT_3fcc77e8;
    if (0 < DAT_3fcc77dc) {
      do {
        FUN_4202cfbc(puVar8,uVar7,0,0);
        iVar6 = iVar6 + 1;
        puVar8 = puVar8 + 0xe2;
        if (DAT_3fcc77dc <= iVar6) break;
      } while (iVar6 != 6);
    }
    DAT_3fcc5590 = uVar2 | DAT_3fcc5590;
    DAT_3fcc555c = DAT_3fcc555c + '\x01';
  }
  return;
}
