/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40383fc8. 0 conflicting call view(s).
 * SHA-256 849ef1112dce4859825f0152fb9b7525afcbfc9ea4d987683ff9eb40e3512192 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383fc8 FUN_40383fc8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gptimer_default_isr(int *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      undefined8 uStack_38;
      int iStack_30;
      int iStack_2c;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;

  iVar5 = param_1[9];
  memw();
  uVar3 = param_1[1];
  memw();
  frame.local_24 = DAT_3fcb3174;
  memw();
  if ((1U << 0x20 - (0x20 - (uVar3 & 0x1f)) & *(uint *)(iVar5 + 0x78) & 3) != 0) {
    pcVar2 = (code *)param_1[0x10];
    iVar5 = *param_1;
    frame.uStack_38 = fw_timer_hal_capture_and_get_counter_value(param_1 + 9);
    frame.iStack_30 = param_1[6];
    frame.iStack_2c = param_1[7];
    fw_xPortEnterCriticalTimeout(iVar5 + 4,0xffffffff);
    uVar3 = param_1[1];
    iVar6 = param_1[9];
    bVar1 = *(byte *)(param_1 + 0x13);
    memw();
    *(uint *)(iVar6 + 0x7c) = 1U << 0x20 - (0x20 - (uVar3 & 0x1f));
    if ((bVar1 & 2) != 0) {
      puVar4 = (uint *)(uVar3 * 0x24 + iVar6);
      memw();
      uVar3 = *puVar4;
      memw();
      *puVar4 = uVar3 | 0x400;
    }
    fw_vPortExitCritical(iVar5 + 4);
    if ((pcVar2 != (code *)0x0) && (iVar5 = (*pcVar2)(param_1,&frame.uStack_38,param_1[0x11]), iVar5 != 0)
       ) {
      fw__frxt_setup_switch();
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

