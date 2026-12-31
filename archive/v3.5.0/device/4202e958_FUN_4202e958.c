/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e958 FUN_4202e958 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202e958(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;

  uVar8 = 0;
  uVar9 = FUN_4037709c();
  uVar2 = 0;
  do {
    uVar8 = uVar8 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    iVar6 = 0;
    iVar7 = 5;
    pcVar3 = &DAT_3fccde94;
    while (((*pcVar3 == '\0' || (pcVar3[6] != '\0')) || ((byte)pcVar3[2] != uVar2))) {
      iVar6 = iVar6 + 1;
      pcVar3 = pcVar3 + 0x418;
      if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) goto LAB_4202e9b0;
      iVar7 = iVar7 + -1;
    }
    iVar7 = iVar6 * 0x418;
    if ((((&DAT_3fccde95)[iVar7] != '\x02') && (memw(), (&DAT_3fccdea8)[iVar7] == '\0')) &&
       ((memw(), DAT_3fcc5181 == '\0' &&
        ((memw(), (&DAT_3fccdea6)[iVar7] == '\0' && (memw(), (&DAT_3fccdea4)[iVar7] != '\0')))))) {
      memw();
      memw();
      uVar5 = (uint)((uint)uVar9 < (uint)(&DAT_3fccde60)[iVar6 * 0x106]);
      uVar4 = (int)((ulonglong)uVar9 >> 0x20) - (&DAT_3fccde64)[iVar6 * 0x106];
      if ((0 < (int)(uVar4 - uVar5)) ||
         ((uVar4 == uVar5 && (100000 < (uint)uVar9 - (&DAT_3fccde60)[iVar6 * 0x106])))) {
        iVar7 = iVar6 * 0x418;
        uVar8 = uVar8 & 0xffffcfff;
        iVar1 = FUN_40388544(0,(&DAT_3fccde94)[iVar7]);
        if (iVar1 == 0) {
          memw();
          (&DAT_3fccdea4)[iVar7] = 0;
          uVar8 = uVar8 & 0xffffcfff;
          FUN_40398fe4(iVar6);
        }
        else {
          memw();
          if (*(int *)((((byte)(&DAT_3fccde94)[iVar7] & 0xf) + 0x3004048) * 0x20) < 0) {
            memw();
            if (((&DAT_3fccdea5)[iVar7] != '\0') && ((&DAT_3fccdea9)[iVar7] == '\0')) {
              memw();
              DAT_3fcc9738 = DAT_3fcc9738 + 1;
              memw();
            }
            (&DAT_3fccdea9)[iVar6 * 0x418] = 1;
          }
        }
      }
    }
LAB_4202e9b0:
    uVar2 = uVar2 + 1;
    uVar8 = uVar8 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb2118);
    if (uVar2 == 6) {
      return;
    }
  } while( true );
}
