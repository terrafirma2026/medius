/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033098 FUN_42033098 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42033098(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  ushort local_26;
  int local_24;

  puVar1 = DAT_3fcc579c;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar9 = CONCAT44(DAT_3fcc578c,DAT_3fcc5788);
  if ((DAT_3fcc5790 == '\0') && (uVar9 = CONCAT44(DAT_3fcc578c,DAT_3fcc5788), DAT_3fcc57b0 != 0)) {
    if (DAT_3fcc9749 == '\0') {
      DAT_3fcc57ac = DAT_3fcc57a8;
      DAT_3fcc59da = DAT_3fcc59da + DAT_3fcc57b0;
      DAT_3fcc57b0 = 0;
      uVar9 = CONCAT44(DAT_3fcc578c,DAT_3fcc5788);
    }
    else {
      memw();
      memw();
      uVar9 = CONCAT44(DAT_3fcc578c,DAT_3fcc5788);
      if (DAT_3fcc9a6c <= DAT_3fcc9a68) {
        uVar7 = DAT_3fcc57a4 - 1 & DAT_3fcc57ac;
        uVar5 = DAT_3fcc57a4 - uVar7;
        uVar2 = (DAT_3fcc57a4 < 2) * DAT_3fcc57a4 + (uint)(DAT_3fcc57a4 >= 2) * 2;
        sVar6 = (uVar2 < uVar5) * uVar2 + (uVar2 >= uVar5) * uVar5;
        memcpy(&local_26,(void *)((int)DAT_3fcc57a0 + uVar7),sVar6);
        if (uVar5 < uVar2) {
          memcpy((void *)((int)&local_26 + sVar6),DAT_3fcc57a0,uVar2 - sVar6);
        }
        uVar2 = (uint)local_26;
        if (uVar2 < 0x1ff) {
          uVar7 = DAT_3fcc57ac + 2 & DAT_3fcc57a4 - 1;
          uVar8 = (uVar2 < DAT_3fcc57a4) * uVar2 + (uVar2 >= DAT_3fcc57a4) * DAT_3fcc57a4;
          uVar5 = DAT_3fcc57a4 - uVar7;
          sVar6 = (uVar8 < uVar5) * uVar8 + (uVar8 >= uVar5) * uVar5;
          memcpy(puVar1 + 2,(void *)((int)DAT_3fcc57a0 + uVar7),sVar6);
          if (uVar5 < uVar8) {
            memcpy(puVar1 + 2 + sVar6,DAT_3fcc57a0,uVar8 - sVar6);
          }
          puVar1 = DAT_3fcc579c;
          if (8 < uVar2) {
            bVar4 = DAT_3fcb1470 + 1 | 0x80;
            *DAT_3fcc579c = DAT_3fcc579c[2];
            puVar1[1] = 0xa0;
            puVar1[2] = 0xf;
            iVar3 = FUN_42027e9c(0x31,bVar4,puVar1,uVar2 + 2 & 0xffff);
            uVar9 = CONCAT44(DAT_3fcc578c,DAT_3fcc5788);
            if (iVar3 != 0) {
              if (DAT_3fcc57b0 != 0) {
                uVar2 = DAT_3fcc57a4 - 1 & DAT_3fcc57ac;
                uVar7 = (DAT_3fcc57a4 < 2) * DAT_3fcc57a4 + (uint)(DAT_3fcc57a4 >= 2) * 2;
                uVar5 = DAT_3fcc57a4 - uVar2;
                sVar6 = (uVar7 < uVar5) * uVar7 + (uVar7 >= uVar5) * uVar5;
                memcpy(&local_26,(void *)((int)DAT_3fcc57a0 + uVar2),sVar6);
                if (uVar5 < uVar7) {
                  memcpy((void *)((int)&local_26 + sVar6),DAT_3fcc57a0,uVar7 - sVar6);
                }
                DAT_3fcc57ac = DAT_3fcc57ac + 2 + (uint)local_26;
                DAT_3fcc57b0 = DAT_3fcc57b0 + -1;
              }
              DAT_3fcc5780 = *DAT_3fcc579c;
              DAT_3fcb1470 = bVar4;
              memcpy(&DAT_3fcc5778,DAT_3fcc579c + 3,8);
              DAT_3fcc5794 = 0;
              DAT_3fcc5792 = 0;
              uVar9 = FUN_4037709c();
              DAT_3fcc5790 = '\x01';
            }
            goto LAB_420332ad;
          }
        }
        uVar9 = CONCAT44(DAT_3fcc578c,DAT_3fcc5788);
        if (DAT_3fcc57b0 != 0) {
          uVar7 = DAT_3fcc57a4 - 1 & DAT_3fcc57ac;
          uVar5 = DAT_3fcc57a4 - uVar7;
          uVar2 = (DAT_3fcc57a4 < 2) * DAT_3fcc57a4 + (uint)(DAT_3fcc57a4 >= 2) * 2;
          sVar6 = (uVar2 < uVar5) * uVar2 + (uVar2 >= uVar5) * uVar5;
          memcpy(&local_26,(void *)((int)DAT_3fcc57a0 + uVar7),sVar6);
          if (uVar5 < uVar2) {
            memcpy((void *)((int)&local_26 + sVar6),DAT_3fcc57a0,uVar2 - sVar6);
          }
          DAT_3fcc57ac = DAT_3fcc57ac + 2 + (uint)local_26;
          DAT_3fcc57b0 = DAT_3fcc57b0 + -1;
          uVar9 = CONCAT44(DAT_3fcc578c,DAT_3fcc5788);
        }
      }
    }
  }
LAB_420332ad:
  DAT_3fcc578c = (undefined4)((ulonglong)uVar9 >> 0x20);
  DAT_3fcc5788 = (undefined4)uVar9;
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
    uVar9 = CONCAT44(DAT_3fcc578c,DAT_3fcc5788);
  }
  DAT_3fcc578c = (undefined4)((ulonglong)uVar9 >> 0x20);
  DAT_3fcc5788 = (undefined4)uVar9;
  return;
}
