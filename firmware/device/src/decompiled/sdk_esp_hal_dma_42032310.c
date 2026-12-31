/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42032310. 0 conflicting call view(s).
 * SHA-256 37acf0dbde499f2af436ec0024ccf08f80726d96d4082dd8be1ec4b3755737e6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032310 FUN_42032310 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_set_burst_size(int *param_1, int param_2, int param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if (param_3 == 1) {
    uVar1 = 1;
    if (((param_4 != 0x20) && (uVar1 = 2, param_4 != 0x40)) && (uVar1 = 0, param_4 != 0x10)) {
LAB_4203232a:
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    iVar3 = *param_1 + param_2 * 0xc0;
    memw();
    uVar2 = *(uint *)(iVar3 + 4);
    memw();
    *(uint *)(iVar3 + 4) = uVar2 & 0xffff9fff | uVar1 << 0xd;
  }
  else {
    if (param_4 == 0x20) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
      if ((param_4 != 0x40) && (uVar1 = 0, param_4 != 0x10)) goto LAB_4203232a;
    }
    iVar3 = *param_1 + param_2 * 0xc0;
    memw();
    uVar2 = *(uint *)(iVar3 + 100);
    memw();
    *(uint *)(iVar3 + 100) = uVar2 & 0xffff9fff | uVar1 << 0xd;
  }
  return;
}

/* Native entry 0x42032384. 0 conflicting call view(s).
 * SHA-256 09a64754e1385fdc73631872a263bd50255cf6a3db7fd7ad389f18401118ceb3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032384 FUN_42032384 */

void fw_gdma_ahb_hal_init(undefined4 *param_1, int *param_2)
{
  uint *puVar1;

  puVar1 = (uint *)0x0;
  if (*param_2 == 0) {
    puVar1 = &DR_REG_GDMA_BASE;
  }
  *param_1 = puVar1;
  param_1[2] = fw_gdma_ahb_hal_start_with_desc;
  param_1[3] = fw_gdma_ahb_hal_stop;
  param_1[4] = fw_gdma_ahb_hal_append;
  param_1[5] = fw_gdma_ahb_hal_reset;
  param_1[6] = fw_gdma_ahb_hal_set_priority;
  param_1[7] = fw_gdma_ahb_hal_connect_peri;
  param_1[8] = fw_gdma_ahb_hal_connect_mem;
  param_1[9] = fw_gdma_ahb_hal_disconnect_all;
  param_1[10] = fw_gdma_ahb_hal_enable_burst;
  param_1[0xc] = fw_gdma_ahb_hal_set_strategy;
  param_1[0xe] = fw_gdma_ahb_hal_enable_intr;
  param_1[0xf] = fw_gdma_ahb_hal_clear_intr;
  param_1[0x10] = fw_gdma_ahb_hal_read_intr_status;
  param_1[0xd] = fw_gdma_ahb_hal_get_intr_status_reg;
  param_1[0x11] = fw_gdma_ahb_hal_get_eof_desc_addr;
  param_1[0xb] = fw_gdma_ahb_hal_set_burst_size;
  param_1[0x12] = fw_gdma_ahb_hal_is_tx_link_switch_event_supported;
  param_1[1] = &DAT_3fcb8b58;
  return;
}

/* Native entry 0x420323f4. 0 conflicting call view(s).
 * SHA-256 37b2dff7613305a91641197a8c6b0c7cd5d92ba468a7b8b18b351ff2b88d91f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420323f4 FUN_420323f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_set_priority(int *param_1, int param_2, int param_3, uint param_4)
{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    uVar1 = *(uint *)(iVar2 + 0x44);
    memw();
    *(uint *)(iVar2 + 0x44) = uVar1 & 0xfffffff0 | param_4 & 0xf;
  }
  else {
    memw();
    uVar1 = *(uint *)(iVar2 + 0xa4);
    memw();
    *(uint *)(iVar2 + 0xa4) = uVar1 & 0xfffffff0 | param_4 & 0xf;
  }
  return;
}

/* Native entry 0x42032438. 0 conflicting call view(s).
 * SHA-256 1455a82a8d8678fe7c352bfb425d6c214d1dfae3b49fc8c316014e4f0fe5048a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032438 FUN_42032438 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_connect_peri(int *param_1, int param_2, int param_3, uint param_4)
{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)(*param_1 + param_2 * 0xc0);
  if (param_3 == 1) {
    memw();
    uVar1 = puVar2[0x12];
    memw();
    puVar2[0x12] = uVar1 & 0xffffffc0 | param_4 & 0x3f;
    memw();
    uVar1 = *puVar2;
    memw();
    *puVar2 = uVar1 & 0xffffffef;
  }
  else {
    memw();
    uVar1 = puVar2[0x2a];
    memw();
    puVar2[0x2a] = uVar1 & 0xffffffc0 | param_4 & 0x3f;
  }
  return;
}

/* Native entry 0x42032490. 0 conflicting call view(s).
 * SHA-256 769f035836a5d87d6020cfaade1c047c53f0146ef88ed3cbadd139493acd3003 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032490 FUN_42032490 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_connect_mem(int *param_1, int param_2, int param_3, uint param_4)
{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)(*param_1 + param_2 * 0xc0);
  if (param_3 == 1) {
    memw();
    uVar1 = puVar2[0x12];
    memw();
    puVar2[0x12] = uVar1 & 0xffffffc0 | param_4 & 0x3f;
    memw();
    uVar1 = *puVar2;
    memw();
    *puVar2 = uVar1 | 0x10;
  }
  else {
    memw();
    uVar1 = puVar2[0x2a];
    memw();
    puVar2[0x2a] = uVar1 & 0xffffffc0 | param_4 & 0x3f;
  }
  return;
}

/* Native entry 0x420324e8. 0 conflicting call view(s).
 * SHA-256 419733316de18d9e0e9901b07a80c11ab9814f804c2d2aa1c0d0efbed912e4f1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420324e8 FUN_420324e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_disconnect_all(int *param_1, int param_2, int param_3)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)(*param_1 + param_2 * 0xc0);
  if (param_3 == 1) {
    memw();
    uVar2 = puVar1[0x12];
    memw();
    puVar1[0x12] = uVar2 | 0x3f;
    memw();
    uVar2 = *puVar1;
    memw();
    *puVar1 = uVar2 & 0xffffffef;
  }
  else {
    memw();
    uVar2 = puVar1[0x2a];
    memw();
    puVar1[0x2a] = uVar2 | 0x3f;
  }
  return;
}

/* Native entry 0x42032534. 0 conflicting call view(s).
 * SHA-256 40f58ef1dac1290da4138312bcb237fc6bd3d5e57b10567dc6b8f9bc50beebd8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032534 FUN_42032534 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_enable_burst(int *param_1, int param_2, int param_3, uint param_4, uint param_5)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)(*param_1 + param_2 * 0xc0);
  if (param_3 == 1) {
    memw();
    uVar2 = *puVar1;
    memw();
    *puVar1 = uVar2 & 0xfffffff7 | (param_4 & 1) << 3;
    memw();
    uVar2 = *puVar1;
    memw();
    *puVar1 = uVar2 & 0xfffffffb | (param_5 & 1) << 2;
  }
  else {
    memw();
    uVar2 = puVar1[0x18];
    memw();
    puVar1[0x18] = uVar2 & 0xffffffdf | (param_4 & 1) << 5;
    memw();
    uVar2 = puVar1[0x18];
    memw();
    puVar1[0x18] = uVar2 & 0xffffffef | (param_5 & 1) << 4;
  }
  return;
}

/* Native entry 0x420325ac. 0 conflicting call view(s).
 * SHA-256 4527948e48dd838de628a39519fa0ba3d0e7998382646d26b87fb1ec39eac73d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420325ac FUN_420325ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_set_strategy(int *param_1, int param_2, int param_3, uint param_4, uint param_5, uint param_6)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    uVar2 = *(uint *)(iVar1 + 4);
    memw();
    *(uint *)(iVar1 + 4) = uVar2 & 0xffffefff | (param_4 & 1) << 0xc;
  }
  else {
    memw();
    uVar2 = *(uint *)(iVar1 + 100);
    memw();
    *(uint *)(iVar1 + 100) = uVar2 & 0xffffefff | (param_4 & 1) << 0xc;
    memw();
    uVar2 = *(uint *)(iVar1 + 0x60);
    memw();
    *(uint *)(iVar1 + 0x60) = uVar2 & 0xfffffffb | (param_5 & 1) << 2;
    memw();
    uVar2 = *(uint *)(iVar1 + 0x60);
    memw();
    *(uint *)(iVar1 + 0x60) = uVar2 & 0xfffffff7 | (param_6 & 1) << 3;
  }
  return;
}

/* Native entry 0x4203262c. 0 conflicting call view(s).
 * SHA-256 b3706de7e4ced10e22b653cbb4b9cfc7c7121f8c2a179b740bbdc34372e5edb7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203262c FUN_4203262c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_gdma_ahb_hal_get_intr_status_reg(int *param_1, int param_2, int param_3)
{
  int iVar1;

  iVar1 = param_2 * 0xc0 + 0x6c;
  if (param_3 == 1) {
    iVar1 = param_2 * 0xc0 + 0xc;
  }
  return *param_1 + iVar1;
}

/* Native entry 0x42032648. 0 conflicting call view(s).
 * SHA-256 b01bb471d2e61554634d3f411de77dcd6141e4534b3a004769a4ffe553470470 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032648 FUN_42032648 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_enable_intr(int *param_1, int param_2, int param_3, uint param_4, char param_5)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x10);
    if (param_5 == '\0') {
      memw();
      *(uint *)(iVar1 + 0x10) = param_4 & uVar2 ^ uVar2;
    }
    else {
      memw();
      *(uint *)(iVar1 + 0x10) = param_4 | uVar2;
    }
  }
  else {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x70);
    if (param_5 == '\0') {
      memw();
      *(uint *)(iVar1 + 0x70) = param_4 & uVar2 ^ uVar2;
    }
    else {
      memw();
      *(uint *)(iVar1 + 0x70) = param_4 | uVar2;
    }
  }
  return;
}

/* Native entry 0x420326a0. 0 conflicting call view(s).
 * SHA-256 2a8ded8a20c01220a93c8a02a611e2cf40d42e8b6cf20610e3b4d58ba1cb4e9f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420326a0 FUN_420326a0 */

void fw_gdma_hal_deinit(undefined4 *param_1)
{
  *param_1 = 0;
  return;
}

/* Native entry 0x420326ac. 0 conflicting call view(s).
 * SHA-256 bcd1f47ae1460e04f1fab95dc46a948aa1add256449190602b78ef1d3711440b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420326ac FUN_420326ac */

void fw_gdma_hal_set_priority(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  (**(code **)(param_1 + 0x18))(param_1,param_2,param_3,param_4);
  return;
}

/* Native entry 0x420326c0. 0 conflicting call view(s).
 * SHA-256 446d2579ae95f810aadc9ac993a46726e844cc99e91df7bbe18376975e289f00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420326c0 FUN_420326c0 */

void fw_gdma_hal_connect_peri(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  (**(code **)(param_1 + 0x1c))(param_1,param_2,param_3,param_4);
  return;
}

/* Native entry 0x420326d4. 0 conflicting call view(s).
 * SHA-256 3fff3d149b7e19394e1975337eab8430c78663ee05c0c7e940e85432f171987d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420326d4 FUN_420326d4 */

void fw_gdma_hal_connect_mem(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  (**(code **)(param_1 + 0x20))(param_1,param_2,param_3,param_4);
  return;
}

/* Native entry 0x420326e8. 0 conflicting call view(s).
 * SHA-256 36160d8144fa31f9947e8320c6d1de70dc8117f5aa0f0f68c03baad135e8767e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420326e8 FUN_420326e8 */

void fw_gdma_hal_disconnect_all(int param_1, undefined4 param_2, undefined4 param_3)
{
  (**(code **)(param_1 + 0x24))(param_1,param_2,param_3);
  return;
}

/* Native entry 0x420326f8. 0 conflicting call view(s).
 * SHA-256 08381786ad880247ce123b082215f29aa5e178dbbc20715a8bd3c616b776fc89 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420326f8 FUN_420326f8 */

void fw_gdma_hal_enable_burst(
    int param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4,
    undefined1 param_5)
{
  (**(code **)(param_1 + 0x28))(param_1,param_2,param_3,param_4,param_5);
  return;
}

/* Native entry 0x42032710. 0 conflicting call view(s).
 * SHA-256 a6d71fad557740e4b617ec834eaff4e06e9b41d3780e16dcbe71129f4c3ae34a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032710 FUN_42032710 */

void fw_gdma_hal_set_burst_size(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
    (**(code **)(param_1 + 0x2c))(param_1,param_2,param_3,param_4);
  }
  return;
}

/* Native entry 0x42032724. 0 conflicting call view(s).
 * SHA-256 e9a1730eac447b80355eba6425b69f149a5d257981e9edd578e50a0d0907d3a9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032724 FUN_42032724 */

void fw_gdma_hal_enable_intr(
    int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined1 param_5)
{
  (**(code **)(param_1 + 0x38))(param_1,param_2,param_3,param_4,param_5);
  return;
}

