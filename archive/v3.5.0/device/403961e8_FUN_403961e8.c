/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403961e8 FUN_403961e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403961e8(byte param_1,undefined1 param_2,char *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  size_t __n;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined1 uStack_4b;
  undefined1 auStack_4a [26];
  undefined1 auStack_30 [11];
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar12 = FUN_4037709c();
  FUN_4038ebd0(&DAT_3fcb219c,0xffffffff);
  DAT_3fcd0d98 = 1;
  DAT_3fcd0d90 = (uint)uVar12;
  DAT_3fcd0d94 = (int)((ulonglong)uVar12 >> 0x20);
  FUN_4038ecd8(&DAT_3fcb219c);
  param_4 = param_4 & 0xffff;
  if (param_1 == 0x36) {
    if (0x19 < param_4) {
      memcpy(auStack_4a,param_3,0x1a);
      FUN_40380310(auStack_4a);
    }
    goto LAB_403967a8;
  }
  if (param_1 < 0x37) {
    if (param_1 == 0x17) {
      if ((param_4 != 0) &&
         (FUN_42042138(*param_3,param_3 + 1,param_4 - 1 & 0xffff), *param_3 == -1)) {
        DAT_3fccfd08 = 0;
      }
    }
    else if (param_1 < 0x18) {
      if (param_1 == 0x10) {
        if (5 < param_4) {
          FUN_4039dc88(param_3,param_4);
          FUN_4203b638(*param_3);
        }
      }
      else if (param_1 < 0x11) {
        if (param_1 == 1) {
          if (3 < param_4) {
            FUN_42041f9c(*(undefined4 *)param_3);
          }
        }
        else if (param_1 == 3) {
          uVar5 = FUN_403960b4();
          FUN_4039611c(3,s_hostlog_3fcc17d0,s_I___lu___s_____s_3fcc17d8,uVar5,s_hostlog_3fcc17d0,
                       param_4,param_3);
          if (((5 < param_4) && (iVar6 = memcmp(param_3,s_PANIC_3fcc17ec,6), iVar6 == 0)) &&
             (iVar6 = FUN_4200dde8(), iVar6 == 0)) {
            __n = (param_4 < 0x9f) * param_4 + (uint)(param_4 >= 0x9f) * 0x9f;
            memcpy(&DAT_3fccfc68,param_3,__n);
            (&DAT_3fccfc68)[__n] = 0;
          }
        }
      }
      else if (param_1 == 0x11) {
        FUN_4038ebd0(&DAT_3fcb21a4,0xffffffff);
        memw();
        if (DAT_3fcd0dcf == '\0') {
          FUN_4038ecd8(&DAT_3fcb21a4);
          if (((DAT_3fccfc50 == 0) && (8 < param_4)) &&
             ((*param_3 == '\x11' && (uVar9 = (uint)*(ushort *)(param_3 + 3), uVar9 == 0)))) {
            uVar3 = (uint)*(ushort *)(param_3 + 1);
            FUN_42025a5c(&DAT_3fcd0dd0,0,0);
            FUN_420061e4(DAT_3fccfc4c);
            DAT_3fccfc4c = uVar9;
            if ((uVar3 - 1 & 0xffff) < 0x3000) {
              iVar6 = FUN_4200be08(uVar3,param_3[8]);
              uVar9 = FUN_42004724(0x800);
              if (((iVar6 + 0x2000U < uVar9) && (uVar9 = FUN_420047f0(0x800), uVar3 <= uVar9)) &&
                 (DAT_3fccfc4c = FUN_420045c4(uVar3,0x804), DAT_3fccfc4c != 0)) {
                FUN_42025a5c(&DAT_3fcd0dd0,DAT_3fccfc4c,uVar3);
              }
            }
          }
          iVar6 = FUN_42010028(&DAT_3fcd0dd0,param_2,param_3,param_4);
          if (DAT_3fcd54fc != '\0') {
            DAT_3fcd54fc = '\0';
            memw();
            memw();
            DAT_3fcd0dcc = 1;
          }
          DAT_3fcd0dc8 = 0;
          if (((DAT_3fcd54fb != '\0') && (DAT_3fcd54f8 == '\0')) && (DAT_3fcd54fa == '\0')) {
            DAT_3fcd0dc8 = (uint)uVar12 | 1;
          }
          memw();
          memw();
          if (iVar6 != 0) {
            memw();
            memw();
            DAT_3fcd0dcf = '\x01';
            iVar6 = FUN_403968b8(&DAT_3fcd0dc4,0,4);
            uStack_4b = 1;
            iVar4 = FUN_4038eff4(DAT_3fcd0da0,&uStack_4b,0);
            if (iVar4 == 1) {
              if (iVar6 == 0) {
                FUN_42041088(6,0,0);
              }
            }
            else {
              if (iVar6 != 0) {
                memw();
                memw();
                DAT_3fcd0dc4 = 1;
              }
              FUN_42010004(&DAT_3fcd0dd0);
              memw();
              memw();
              DAT_3fcd0dcf = '\0';
              memw();
              memw();
              DAT_3fcd0dcd = 1;
            }
          }
        }
        else {
          memw();
          DAT_3fcd0dce = 1;
          FUN_4038ecd8(&DAT_3fcb21a4);
        }
      }
      else if (param_1 == 0x12) {
        memw();
        memw();
        if (DAT_3fcd0dcf == '\0') {
          FUN_42010004(&DAT_3fcd0dd0);
          DAT_3fcd54fa = '\x01';
          memw();
          memw();
          DAT_3fcd0dc8 = 0;
        }
        memw();
        memw();
        DAT_3fcd0dc4 = 0;
        FUN_42041088(7,0);
        uStack_4b = 2;
        FUN_4038eff4(DAT_3fcd0da0,&uStack_4b,0);
      }
    }
    else {
      if (param_1 != 0x29) {
        if (param_1 < 0x2a) {
          if (param_1 == 0x1c) {
            if (7 < param_4) {
              FUN_4203b550(param_3,param_4);
              FUN_4203b638(*param_3);
            }
          }
          else if (param_1 == 0x26) {
            FUN_4203d884(param_3,param_4);
          }
          goto LAB_403967a8;
        }
        if (param_1 != 0x2e) {
          if (param_1 == 0x32) {
            FUN_4203d10c(param_2,param_3,param_4);
          }
          goto LAB_403967a8;
        }
      }
      FUN_4200f6f0(param_1,param_3,param_4);
    }
  }
  else if (param_1 == 0x49) {
    FUN_4037fa98(param_3,param_4);
  }
  else if (param_1 < 0x4a) {
    if (param_1 == 0x3d) {
      FUN_4203b68c(param_3,param_4);
    }
    else if (param_1 < 0x3e) {
      if (param_1 == 0x37) {
        FUN_4203f52c(param_3,param_4);
      }
      else if (param_1 == 0x3c) {
        FUN_42042fe0(param_3,param_4);
      }
    }
    else if (param_1 == 0x43) {
      FUN_4203f480();
    }
    else if (param_1 == 0x44) {
      FUN_4203bd94(param_3,param_4);
    }
  }
  else if (param_1 == 0x4f) {
    FUN_4203d828(param_3,param_4);
  }
  else if (param_1 < 0x50) {
    if (param_1 == 0x4a) {
      FUN_4037fcb0(param_3,param_4);
    }
    else if (param_1 == 0x4b) {
      FUN_4037fd4c(param_3,param_4);
    }
  }
  else if (param_1 == 0x51) {
    if ((DAT_3fccfc54 == 0) && (iVar6 = FUN_4200be74(), iVar6 == 0)) {
      if (((param_4 < 0xd) || (bVar1 = param_3[10], 1 < (byte)(bVar1 | param_3[1]))) ||
         (uVar9 = (uint)(byte)param_3[0xc], 0xf < (uVar9 - 1 & 0xff))) goto LAB_403967a8;
      bVar2 = param_3[0xb];
      uVar3 = (uint)bVar2;
      uVar10 = 0xf8;
      if (bVar1 != 0) {
        uVar10 = 0x78;
      }
      if (((uVar3 & uVar10) != 0) ||
         (iVar6 = (uVar3 & 1) + 2 + (bVar2 >> 1 & 1) + (bVar2 >> 2 & 1),
         param_4 != uVar9 * iVar6 + 0xd)) goto LAB_403967a8;
      pcVar11 = param_3 + 0xd;
      uVar8 = uVar3 & uVar10;
      do {
        uVar7 = uVar3 & uVar10;
        if (*pcVar11 == -1) {
          uVar7 = 1;
        }
        if (uVar7 != ((bVar1 ^ 0xffffffff) & 1)) goto LAB_403967a8;
        uVar8 = uVar8 + 1 & 0xff;
        pcVar11 = pcVar11 + iVar6;
      } while (uVar9 != uVar8);
      memcpy(auStack_30,param_3,0xb);
      iVar6 = 0xc;
      uStack_25 = 1;
    }
    else {
      iVar6 = FUN_4200bbc4(param_3,param_4,auStack_30);
      if (iVar6 == 0) goto LAB_403967a8;
    }
    FUN_4038c364(0x52,0,auStack_30,iVar6);
  }
LAB_403967a8:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
