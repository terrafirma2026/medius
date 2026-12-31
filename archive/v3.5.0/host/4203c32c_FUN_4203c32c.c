/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c32c FUN_4203c32c */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203c32c(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  int extraout_a3;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;

  memw();
  if (((DAT_3fcbadc4 == '\0') && (memw(), DAT_3fcbade8 == '\0')) &&
     ((DAT_3fcbaddc == 0 || (iVar2 = FUN_40386a0c(), iVar2 == 0)))) {
    pcVar1 = DAT_3fcb2a9c;
    if (DAT_3fcb80b3 == param_1) {
      memw();
      if (DAT_3fcb28fd != '\0') {
        return;
      }
      memw();
      if (DAT_3fcb2a9c == (char *)0x0) {
        return;
      }
      if (*DAT_3fcb2a9c == '\0') {
        return;
      }
      if ((param_3 != 0) && (memw(), DAT_3fcb2900 == '\0')) {
        return;
      }
      uVar11 = FUN_40377140();
      iVar7 = (int)((ulonglong)uVar11 >> 0x20);
      uVar4 = (uint)uVar11;
      memw();
      iVar2 = iVar7;
      if (DAT_3fcb2900 == '\0') {
        while (iVar2 = FUN_4200d450(param_2), iVar2 != 0) {
          uVar11 = FUN_40377140();
          uVar6 = (uint)((uint)uVar11 < uVar4);
          uVar8 = (int)((ulonglong)uVar11 >> 0x20) - iVar7;
          if ((0 < (int)(uVar8 - uVar6)) || ((uVar8 == uVar6 && (49999 < (uint)uVar11 - uVar4))))
          break;
          FUN_403879c0(1);
        }
        memw();
        DAT_3fcb2900 = '\x01';
        memw();
        DAT_3fcb28ff = 0;
        FUN_42034bc0();
        FUN_4200d5e0();
        iVar2 = extraout_a3;
      }
      if (param_4 == 0) {
        memw();
        DAT_3fcb28fe = 1;
        iVar2 = FUN_42038010(pcVar1,iVar2,uVar4,iVar7,0,9,pcVar1[0x21],0,0);
        if (*pcVar1 == '\0') {
          return;
        }
        if (iVar2 < 0) {
          FUN_4203c030("SET_CONFIGURATION failed after a bus reset",0);
          return;
        }
      }
      else if (*pcVar1 == '\0') {
        return;
      }
      FUN_42034d44(1);
      FUN_420373bc();
      uVar4 = 0;
      do {
        if ((&DAT_3fcb8c68)[uVar4] != '\0') {
          iVar7 = *(int *)(pcVar1 + 0x28);
          memw();
          memw();
          iVar2 = iVar7 + (uVar4 & 0xffff) * 0x20;
          if (((((iVar7 != 0) && (*(int *)(pcVar1 + 0x28) == iVar7)) &&
               ((uVar4 & 0xffff) < (uint)*(ushort *)(pcVar1 + 0x2c))) &&
              ((*(char *)(iVar2 + 0x1c) != '\0' && (*(char *)(*(int *)(iVar2 + 0x18) + 5) == '\x03')
               ))) && (*(int *)(iVar2 + 0x14) != 0)) {
            FUN_4203c190(pcVar1,*(int *)(iVar2 + 0x14),0);
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x100);
      FUN_4200bea8(pcVar1);
      FUN_4200d630();
      memw();
      DAT_3fcb2900 = '\0';
      memw();
      DAT_3fcb28ff = 1;
      FUN_42034d98(pcVar1);
      return;
    }
    if (param_3 == 0) {
      memw();
      if (param_1 < DAT_3fcb80b4) {
        if (param_1 == 0) {
          uVar9 = (uint)DAT_3fcb80b8;
          if (((uVar9 != 0) && (DAT_3fcb2a9c != (char *)0x0)) &&
             (puVar3 = &DAT_3fcb80bc, *DAT_3fcb2a9c != '\0')) {
LAB_4203c435:
            memw();
            if (DAT_3fcb28fd == '\0') {
              uVar11 = FUN_40377140();
              while (iVar2 = FUN_4200d450(param_2), iVar2 != 0) {
                uVar10 = FUN_40377140();
                uVar4 = (uint)((uint)uVar10 < (uint)uVar11);
                uVar6 = (int)((ulonglong)uVar10 >> 0x20) - (int)((ulonglong)uVar11 >> 0x20);
                if ((0 < (int)(uVar6 - uVar4)) ||
                   ((uVar6 == uVar4 && (49999 < (uint)uVar10 - (uint)uVar11)))) break;
                FUN_403879c0(1);
              }
              memw();
              DAT_3fcb2900 = '\x01';
              memw();
              DAT_3fcb28ff = 0;
              FUN_42034bc0();
              FUN_4200d5e0();
              memw();
              DAT_3fcb28fe = 1;
              memw();
              DAT_3fcbade6 = DAT_3fcbadd8;
              memw();
              DAT_3fcbadd4 = 1;
              memw();
              DAT_3fcbadd3 = 1;
              DAT_3fcbade4 = DAT_3fcbadd6;
              DAT_3fcbade9 = (byte)param_1;
              uVar11 = FUN_4200a83c(pcVar1,puVar3,uVar9,(param_4 ^ 1) & 0xff,4000);
              memw();
              DAT_3fcbadd4 = 0;
              if ((-1 < (int)uVar11) && (DAT_3fcb88d9 != '\0')) {
                memw();
                DAT_3fcb2a9c = pcVar1;
                FUN_420319b8(pcVar1,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
                FUN_4203b08c("configuration %u selected in place",param_1);
                return;
              }
              memw();
              DAT_3fcbadd3 = 0;
              if (*pcVar1 == '\0') {
                DAT_3fcbadd3 = 0;
                DAT_3fcbadd4 = 0;
                return;
              }
              FUN_4203b08c("configuration %u not selected in place (%d); the device is enumerated again"
                           ,param_1);
            }
          }
        }
        else {
          uVar4 = (uint)DAT_3fcb80b6;
          if (3 < uVar4) {
            uVar8 = 0;
            uVar6 = param_1;
            do {
              uVar6 = uVar6 - 1 & 0xff;
              uVar9 = (uint)*(ushort *)(&DAT_3fca87fe + uVar8);
              uVar5 = uVar9 + uVar8 & 0xffff;
              if ((uVar9 < 4) || (uVar4 < uVar9 + uVar8)) break;
              if (uVar6 == 0) {
                if ((DAT_3fcb2a9c != (char *)0x0) && (*DAT_3fcb2a9c != '\0')) {
                  puVar3 = &DAT_3fca87fc + uVar8;
                  goto LAB_4203c435;
                }
                break;
              }
              uVar8 = uVar5;
            } while (uVar5 + 4 <= uVar4);
          }
        }
      }
    }
    else {
      memw();
      if (DAT_3fcb2a9c == (char *)0x0) {
        return;
      }
    }
  }
  else {
    memw();
    if (DAT_3fcbade9 == param_1) {
      memw();
      if (DAT_3fcb28fd == '\0') {
        memw();
        return;
      }
      return;
    }
    if (param_3 != 0) {
      return;
    }
  }
  if (DAT_3fcbaddc != 0) {
    memw();
    DAT_3fcbadc4 = '\x01';
    memw();
    DAT_3fcbade9 = (byte)param_1;
    uVar11 = FUN_40377140();
    DAT_3fcbade0 = __divdi3((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),1000,0);
    memw();
    DAT_3fcbade6 = DAT_3fcbadd8;
    DAT_3fcbade4 = DAT_3fcbadd6;
    FUN_40386324(DAT_3fcbaddc,0,0);
  }
  return;
}
