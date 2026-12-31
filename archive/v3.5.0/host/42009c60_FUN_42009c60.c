/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009c60 FUN_42009c60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009c60(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;

  iVar1 = FUN_42002514();
  if (iVar1 != 0) {
    memcpy(&DAT_3fcb1978,(void *)(iVar1 + 0x90),4);
  }
  iVar1 = _DAT_50000004;
  if (param_1 != 0) {
    uVar3 = 1;
    if (param_2 != 0) {
      uVar3 = (uint)(param_1 == 0);
    }
    if ((uVar3 == 0) && (memw(), _DAT_50000000 == -0x3f214111)) {
      memw();
      iVar2 = FUN_4200985c();
      iVar6 = _DAT_50000044;
      if ((iVar1 == iVar2) && (memw(), _DAT_5000003c < 7)) {
        memw();
        memw();
        memw();
        pcVar7 = "";
        if ((_DAT_50000008 != DAT_3fcb1978) && (memw(), _DAT_50000008 != 0)) {
          pcVar7 = " (PREVIOUS IMAGE: addresses are not this one\'s)";
        }
        memw();
        memw();
        pcVar8 = "";
        if ((DAT_3fcb1978 != _DAT_50000008) && (memw(), _DAT_50000008 != 0)) {
          pcVar8 = " (prev image)";
        }
        _DAT_50000000 = uVar3;
        if (_DAT_5000000c == 2) {
          memw();
          memw();
          uVar3 = FUN_420223b4(param_1,param_2,"PANIC was: int watchdog, core=%u pc=0x%08x%s",
                               _DAT_50000010,_DAT_50000014,pcVar8);
          if (((0 < (int)uVar3) && (iVar6 == 0x54574456)) && (uVar3 < param_2)) {
            FUN_420223b4(param_1 + uVar3,param_2 - uVar3,",%.*s",0x60,0x50000048);
          }
        }
        else if (_DAT_50000044 == 0x54574456) {
          memw();
          FUN_420223b4(param_1,param_2,"PANIC was: task watchdog, core=%u%s,%.*s",_DAT_50000010,
                       pcVar8,0x60,0x50000048);
        }
        else {
          if ((_DAT_5000000c - 4 < 2) || (_DAT_5000000c == 1)) {
            memw();
            if (_DAT_50000020 < 0x40) {
              if (_DAT_5000000c == 4) {
                pcVar8 = "abort";
              }
              else {
                pcVar8 = "fault";
                if (_DAT_5000000c != 5) {
                  pcVar8 = "debug";
                }
              }
              memw();
              memw();
              memw();
              memw();
              memw();
              uVar3 = FUN_420223b4(param_1,param_2,
                                   "PANIC was: %s core=%u pc=0x%08x a0=0x%08x vaddr=0x%08x cause=%u%s"
                                   ,pcVar8,_DAT_50000010,_DAT_50000014,_DAT_50000018,_DAT_5000001c,
                                   _DAT_50000020,pcVar7);
              memw();
              uVar4 = 0;
              if (_DAT_5000003c != 0) {
                do {
                  iVar1 = uVar4 + 8;
                  if (((int)uVar3 < 1) || (param_2 <= uVar3)) break;
                  memw();
                  uVar4 = uVar4 + 1;
                  iVar1 = FUN_420223b4(param_1 + uVar3,param_2 - uVar3," <-0x%08x",
                                       *(undefined4 *)(&DAT_50000004 + iVar1 * 4));
                  memw();
                  uVar3 = uVar3 + iVar1;
                } while (uVar4 < _DAT_5000003c);
              }
              goto LAB_42009d52;
            }
            if (_DAT_5000000c == 4) {
              pcVar8 = "abort";
            }
            else {
              pcVar8 = "debug";
              if (_DAT_5000000c == 5) {
                pcVar8 = "fault";
              }
            }
          }
          else {
            pcVar8 = "?";
            if ((_DAT_5000000c < 5) && (_DAT_5000000c == 3)) {
              pcVar8 = "task-wdt";
            }
          }
          memw();
          memw();
          memw();
          pcVar5 = "";
          if (0x3f < _DAT_50000020) {
            pcVar5 = " (no exception frame: watchdog or abort)";
          }
          uVar3 = FUN_420223b4(param_1,param_2,"PANIC was: %s core=%u pc=0x%08x%s%s",pcVar8,
                               _DAT_50000010,_DAT_50000014,pcVar5,pcVar7);
          memw();
          uVar4 = 0;
          if (_DAT_5000003c != 0) {
            do {
              iVar1 = uVar4 + 8;
              if (((int)uVar3 < 1) || (param_2 <= uVar3)) break;
              memw();
              uVar4 = uVar4 + 1;
              iVar1 = FUN_420223b4(param_1 + uVar3,param_2 - uVar3," <-0x%08x",
                                   *(undefined4 *)(&DAT_50000004 + iVar1 * 4));
              memw();
              uVar3 = uVar3 + iVar1;
            } while (uVar4 < _DAT_5000003c);
          }
        }
LAB_42009d52:
        iVar1 = 0;
        iVar6 = 0x60;
        do {
          memw();
          *(undefined1 *)(iVar1 + 0x50000048) = 0;
          iVar1 = iVar1 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        memw();
        _DAT_50000044 = 0;
        return 1;
      }
    }
  }
  return 0;
}
