/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032cfc FUN_42032cfc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42032cfc(void)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  undefined1 *puVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 uStack_6a;
  undefined1 local_69 [69];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar7 = 0;
  FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
  uVar7 = uVar7 & 0xffffcfff;
  uVar8 = FUN_4037709c();
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  uVar2 = (uint)uVar8;
  memw();
  if (((DAT_3fcc3fb2 != 0) && (DAT_3fcc3fa2 == '\0')) && (memw(), DAT_3fcc5181 == '\0')) {
    if ((0 < (int)((iVar6 - DAT_3fcc3fac) - (uint)(uVar2 < DAT_3fcc3fa8))) ||
       ((iVar6 - DAT_3fcc3fac == (uint)(uVar2 < DAT_3fcc3fa8) && (599999 < uVar2 - DAT_3fcc3fa8))))
    {
      memw();
      DAT_3fcc3fa8 = uVar2;
      DAT_3fcc3fac = iVar6;
      if (DAT_3fcc3fb2 != 0) {
        puVar4 = &DAT_3fcc3fb4;
        bVar3 = 0;
        bVar1 = false;
        sVar5 = DAT_3fcc3fb0;
        do {
          if ((puVar4[3] & 1) != 0) {
            sVar5 = sVar5 + 1;
            puVar4[3] = puVar4[3] & 0xfe;
            *(short *)(puVar4 + 4) = sVar5;
            bVar1 = true;
          }
          memw();
          bVar3 = bVar3 + 1;
          puVar4 = puVar4 + 6;
        } while (bVar3 < DAT_3fcc3fb2);
        if (bVar1) {
          DAT_3fcc3fa2 = '\x01';
          uVar7 = uVar7 & 0xffffcfff;
          DAT_3fcc3fb0 = sVar5;
          FUN_4038ecd8(&DAT_3fcb13c0);
          puVar4 = local_69;
          iVar6 = 0x44;
          while( true ) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
            if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
            iVar6 = iVar6 + -1;
          }
          uStack_6a = 0xb;
          FUN_40378490(&uStack_6a,1);
          goto LAB_42032e0d;
        }
      }
      DAT_3fcc3fa2 = '\x01';
      FUN_4038ecd8(&DAT_3fcb13c0);
      goto LAB_42032e0d;
    }
  }
  FUN_4038ecd8(&DAT_3fcb13c0);
LAB_42032e0d:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
