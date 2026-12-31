/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4038a708. 0 conflicting call view(s).
 * SHA-256 586c413ae8da93362ab52785ca84aef4fe48c330ce4f8a6dda3f3a93c871a94f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a708 FUN_4038a708 */

undefined4 fw_xPortCheckValidTCBMem(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 + 0x9ff02000U < 0x2000 ||
      (param_1 + 0xc0378000U < 0x758000 || param_1 + 0xb0000000U < 0x2000)) {
    uVar1 = fw_esp_ptr_byte_accessible(param_1);
  }
  return uVar1;
}

/* Native entry 0x4038a74c. 0 conflicting call view(s).
 * SHA-256 5069968e0f5772e6166952abdb96b90450c255465ccd9ef4c63ea632204f04f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a74c FUN_4038a74c */

undefined4 fw_xPortcheckValidStackMem(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 + 0x9ff02000U < 0x2000 ||
      (param_1 + 0xc0378000U < 0x758000 || param_1 + 0xb0000000U < 0x2000)) {
    uVar1 = fw_esp_ptr_byte_accessible(param_1);
  }
  return uVar1;
}

/* Native entry 0x4038a7c8. 2 conflicting call view(s).
 * SHA-256 de03e8c2d87a69bbc10b26196a61e6727acaaaf1b00af7a4ebae23265b374888 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a7c8 FUN_4038a7c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_SysTickIsrHandler(int *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;

  uVar3 = rsr_prid();
  uVar4 = uVar3 >> 0xd & 1;
  iVar1 = *param_1;
  uVar3 = 1U << 0x20 - (0x20 - (uVar3 >> 0xd & 1));
  do {
    memw();
    uVar5 = *(uint *)(iVar1 + 0x6c);
    memw();
    *(uint *)(iVar1 + 0x6c) = uVar5 | uVar3;
    uVar8 = fw_systimer_hal_get_counter_value__gh_args2_r64(param_1,1);
    iVar1 = *param_1;
    memw();
    iVar2 = __udivdi3((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),
                      *(uint *)(iVar1 + (uVar4 + 0xc) * 4 + 4) & 0x3ffffff,0);
    iVar6 = *(int *)(&DAT_3fcb36cc + uVar4 * 4);
    if (iVar2 != iVar6) {
      iVar7 = iVar2 - iVar6;
      iVar1 = 1;
      if (iVar6 != 0) {
        iVar7 = iVar2;
        iVar1 = iVar2 - iVar6;
      }
      *(int *)(&DAT_3fcb36cc + uVar4 * 4) = iVar7;
      do {
        fw_esp_vApplicationTickHook();
        uVar5 = rsr_prid();
        if ((uVar5 >> 0xd & 1) == 0) {
          iVar2 = fw_xTaskIncrementTick__gh_args0_r32();
        }
        else {
          iVar2 = fw_xTaskIncrementTickOtherCores();
        }
        if (iVar2 != 0) {
          fw__frxt_setup_switch();
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      iVar1 = *param_1;
    }
    memw();
  } while ((uVar3 & *(uint *)(iVar1 + 0x70)) != 0);
  return;
}

/* Native entry 0x4038a858. 2 conflicting call view(s).
 * SHA-256 56ef9d5ef0cf48bd57c40213fceb95ccb6cb82a04a8d6ccb52b2ca17ef64640b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a858 FUN_4038a858 */

void fw_vSystimerSetup(void)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = DAT_3fcb3174;
  memw();
  memw();
  uVar4 = rsr_prid();
  uVar4 = uVar4 >> 0xd & 1;
  iVar3 = fw_esp_intr_alloc(uVar4 + 0x39,0x402,fw_SysTickIsrHandler,&DAT_3fcb36c0,0);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  if (uVar4 == 0) {
    iVar3 = fw_periph_rcc_acquire_enter(10);
    if (iVar3 == 0) {
      memw();
      uVar4 = SYSTEM_PERIP_CLK_EN0_REG;
      memw();
      SYSTEM_PERIP_CLK_EN0_REG = uVar4 | 0x20000000;
      memw();
      uVar4 = SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar4 | 0x20000000;
      memw();
      uVar4 = SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar4 & 0xdfffffff;
    }
    fw_periph_rcc_acquire_exit(10,iVar3);
    fw_systimer_hal_init(&DAT_3fcb36c0);
    fw_systimer_hal_set_tick_rate_ops__gh_args1(&DAT_3fcb36c0);
    iVar3 = DAT_3fcb36c0;
    memw();
    uVar4 = *(uint *)(DAT_3fcb36c0 + 0x14);
    memw();
    *(uint *)(DAT_3fcb36c0 + 0x14) = uVar4 & 0xfff00000;
    memw();
    *(undefined4 *)(iVar3 + 0x18) = 0;
    memw();
    *(undefined4 *)(iVar3 + 0x60) = 1;
    iVar3 = 0;
    do {
      fw_systimer_hal_counter_can_stall_by_cpu(&DAT_3fcb36c0,1,iVar3,0);
      fw_systimer_hal_select_alarm_mode(&DAT_3fcb36c0,iVar3,0);
      bVar1 = iVar3 != 1;
      iVar5 = 0;
      iVar3 = 1;
    } while (bVar1);
    while( true ) {
      fw_systimer_hal_connect_alarm_counter(&DAT_3fcb36c0,iVar5,1);
      fw_systimer_hal_set_alarm_period(&DAT_3fcb36c0,iVar5,1000);
      fw_systimer_hal_select_alarm_mode(&DAT_3fcb36c0,iVar5,1);
      fw_systimer_hal_counter_can_stall_by_cpu__gh_args3(&DAT_3fcb36c0,1,iVar5);
      if (iVar5 != 0) break;
      fw_systimer_hal_enable_alarm_int(&DAT_3fcb36c0,0);
      fw_systimer_hal_enable_counter(&DAT_3fcb36c0,1);
      fw_systimer_hal_counter_value_advance(&DAT_3fcb36c0,1,500,0);
      iVar5 = 1;
    }
  }
  else {
    fw_systimer_hal_enable_alarm_int(&DAT_3fcb36c0,uVar4);
  }
  memw();
  memw();
  if (iVar2 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038a988. 0 conflicting call view(s).
 * SHA-256 cb6a4b5b7f7db0f6d235e6a65676615939b89b4b5e071fb23271c9a4219c2f49 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a988 FUN_4038a988 */

void fw_vPortSetupTimer(void)
{
  fw_vSystimerSetup();
  return;
}

/* Native entry 0x4038a9c8. 0 conflicting call view(s).
 * SHA-256 5e68d1cae3e2ee078367e83dcab77aa5ef4c6758fddf61581494033de0734c81 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a9c8 FUN_4038a9c8 */

void fw_vListInsertEnd(int *param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  iVar1 = param_1[1];
  memw();
  *(int *)(param_2 + 4) = iVar1;
  memw();
  uVar2 = *(undefined4 *)(iVar1 + 8);
  memw();
  *(undefined4 *)(param_2 + 8) = uVar2;
  memw();
  iVar3 = *(int *)(iVar1 + 8);
  memw();
  *(int *)(iVar3 + 4) = param_2;
  memw();
  *(int *)(iVar1 + 8) = param_2;
  memw();
  *(int **)(param_2 + 0x10) = param_1;
  memw();
  iVar1 = *param_1;
  memw();
  *param_1 = iVar1 + 1;
  return;
}

/* Native entry 0x4038aa04. 0 conflicting call view(s).
 * SHA-256 ec8301153589e0a8eceaa2143a4cf0a9ee3c267a66fc9d26ca567a0d666c4b02 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038aa04 FUN_4038aa04 */

void fw_vListInsert(int *param_1, uint *param_2)
{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;

  memw();
  uVar5 = *param_2;
  if (uVar5 == 0xffffffff) {
    memw();
    piVar1 = (int *)param_1[4];
  }
  else {
    memw();
    puVar3 = (uint *)param_1[3];
    piVar1 = param_1 + 2;
    memw();
    uVar4 = *puVar3;
    while (uVar4 <= uVar5) {
      memw();
      piVar1 = (int *)piVar1[1];
      memw();
      puVar3 = (uint *)piVar1[1];
      memw();
      uVar4 = *puVar3;
    }
  }
  memw();
  uVar5 = piVar1[1];
  memw();
  param_2[1] = uVar5;
  memw();
  uVar5 = param_2[1];
  memw();
  *(uint **)(uVar5 + 8) = param_2;
  memw();
  param_2[2] = (uint)piVar1;
  memw();
  piVar1[1] = (int)param_2;
  memw();
  param_2[4] = (uint)param_1;
  memw();
  iVar2 = *param_1;
  memw();
  *param_1 = iVar2 + 1;
  return;
}

/* Native entry 0x4038aa70. 0 conflicting call view(s).
 * SHA-256 3ffee2a065cd5a874bb4b5b1cbe4b46c60392888667e2acba4172c349207e162 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038aa70 FUN_4038aa70 */

int fw_uxListRemove(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  memw();
  piVar1 = *(int **)(param_1 + 0x10);
  memw();
  iVar2 = *(int *)(param_1 + 4);
  memw();
  uVar3 = *(undefined4 *)(param_1 + 8);
  memw();
  *(undefined4 *)(iVar2 + 8) = uVar3;
  memw();
  iVar2 = *(int *)(param_1 + 8);
  memw();
  uVar3 = *(undefined4 *)(param_1 + 4);
  memw();
  *(undefined4 *)(iVar2 + 4) = uVar3;
  memw();
  if (piVar1[1] == param_1) {
    memw();
    iVar2 = *(int *)(param_1 + 8);
    memw();
    piVar1[1] = iVar2;
  }
  memw();
  *(undefined4 *)(param_1 + 0x10) = 0;
  memw();
  iVar2 = *piVar1;
  memw();
  *piVar1 = iVar2 + -1;
  memw();
  return *piVar1;
}

