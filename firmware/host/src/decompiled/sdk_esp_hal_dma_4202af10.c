/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4202af10. 0 conflicting call view(s).
 * SHA-256 b544e6785ab1783b2ef0eb2bee42cc1aa2949b0effa32b8dba6cdf07ad008b5d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202af10 FUN_4202af10 */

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

/* Native entry 0x4202af98. 0 conflicting call view(s).
 * SHA-256 f13edb820734ae50ae86fc36ea796ae07797cad2d939cf579bbf76ec8c37953e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202af98 FUN_4202af98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_set_burst_size(int *param_1, int param_2, int param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if (param_3 == 1) {
    uVar1 = 1;
    if (((param_4 != 0x20) && (uVar1 = 2, param_4 != 0x40)) && (uVar1 = 0, param_4 != 0x10)) {
LAB_4202afac:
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
      if (param_4 != 0x40) {
        if (param_4 != 0x10) goto LAB_4202afac;
        uVar1 = 0;
      }
    }
    iVar3 = *param_1 + param_2 * 0xc0;
    memw();
    uVar2 = *(uint *)(iVar3 + 100);
    memw();
    *(uint *)(iVar3 + 100) = uVar2 & 0xffff9fff | uVar1 << 0xd;
  }
  return;
}

/* Native entry 0x4202b00c. 0 conflicting call view(s).
 * SHA-256 b80806aa95552c147c3c2859b1e91d43b2229bc6557e96c6f0673f745e355311 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b00c FUN_4202b00c */

void fw_gdma_ahb_hal_init(undefined4 *param_1, int *param_2)
{
  uint *puVar1;

  puVar1 = &DR_REG_GDMA_BASE;
  if (*param_2 != 0) {
    puVar1 = (uint *)0x0;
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
  param_1[1] = &DAT_3fca6648;
  return;
}

/* Native entry 0x4202b07c. 0 conflicting call view(s).
 * SHA-256 2a0508c25b1cd74ed059491279c11f77b6ed91d417ba722107a136bfc6dd56f2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b07c FUN_4202b07c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_set_priority(int *param_1, int param_2, int param_3, uint param_4)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x44);
    memw();
    *(uint *)(iVar1 + 0x44) = uVar2 & 0xfffffff0 | param_4 & 0xf;
  }
  else {
    memw();
    uVar2 = *(uint *)(iVar1 + 0xa4);
    memw();
    *(uint *)(iVar1 + 0xa4) = uVar2 & 0xfffffff0 | param_4 & 0xf;
  }
  return;
}

/* Native entry 0x4202b0c0. 0 conflicting call view(s).
 * SHA-256 928e02ef876dcac51f02e8b1abdd9c40578e15a52690d993c5c404702606d41d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b0c0 FUN_4202b0c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_connect_peri(int *param_1, int param_2, int param_3, uint param_4)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)(*param_1 + param_2 * 0xc0);
  if (param_3 == 1) {
    memw();
    uVar2 = puVar1[0x12];
    memw();
    puVar1[0x12] = uVar2 & 0xffffffc0 | param_4 & 0x3f;
    memw();
    uVar2 = *puVar1;
    memw();
    *puVar1 = uVar2 & 0xffffffef;
  }
  else {
    memw();
    uVar2 = puVar1[0x2a];
    memw();
    puVar1[0x2a] = uVar2 & 0xffffffc0 | param_4 & 0x3f;
  }
  return;
}

/* Native entry 0x4202b118. 0 conflicting call view(s).
 * SHA-256 561473b0c923371b2baf57fcdd9c91cd91865f117e742f82aad51a42d5f3e0eb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b118 FUN_4202b118 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_connect_mem(int *param_1, int param_2, int param_3, uint param_4)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)(*param_1 + param_2 * 0xc0);
  if (param_3 == 1) {
    memw();
    uVar2 = puVar1[0x12];
    memw();
    puVar1[0x12] = uVar2 & 0xffffffc0 | param_4 & 0x3f;
    memw();
    uVar2 = *puVar1;
    memw();
    *puVar1 = uVar2 | 0x10;
  }
  else {
    memw();
    uVar2 = puVar1[0x2a];
    memw();
    puVar1[0x2a] = uVar2 & 0xffffffc0 | param_4 & 0x3f;
  }
  return;
}

/* Native entry 0x4202b170. 0 conflicting call view(s).
 * SHA-256 c6daa32d6380b91fea05fc1f54b080fd759401856cfd6c7d8450b4185f0354ee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b170 FUN_4202b170 */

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

/* Native entry 0x4202b1bc. 0 conflicting call view(s).
 * SHA-256 d4a2a8712029a30603a947aa108ad12ba8e2d16b095c7cbf33722b9d3d34f39f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b1bc FUN_4202b1bc */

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

/* Native entry 0x4202b23c. 0 conflicting call view(s).
 * SHA-256 ce9be90843c97d25708298c05db645a4aad6381fddd1960539d50a0284065d68 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b23c FUN_4202b23c */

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

/* Native entry 0x4202b25c. 0 conflicting call view(s).
 * SHA-256 bb29d0e4e8df71fa88a87c614770e316436fb1349da5b083631797fc6277e181 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b25c FUN_4202b25c */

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

/* Native entry 0x4202b2b4. 0 conflicting call view(s).
 * SHA-256 2a8ded8a20c01220a93c8a02a611e2cf40d42e8b6cf20610e3b4d58ba1cb4e9f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b2b4 FUN_4202b2b4 */

void fw_gdma_hal_deinit(undefined4 *param_1)
{
  *param_1 = 0;
  return;
}

/* Native entry 0x4202b2c0. 0 conflicting call view(s).
 * SHA-256 bcd1f47ae1460e04f1fab95dc46a948aa1add256449190602b78ef1d3711440b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b2c0 FUN_4202b2c0 */

void fw_gdma_hal_set_priority(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  (**(code **)(param_1 + 0x18))(param_1,param_2,param_3,param_4);
  return;
}

/* Native entry 0x4202b2d4. 0 conflicting call view(s).
 * SHA-256 446d2579ae95f810aadc9ac993a46726e844cc99e91df7bbe18376975e289f00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b2d4 FUN_4202b2d4 */

void fw_gdma_hal_connect_peri(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  (**(code **)(param_1 + 0x1c))(param_1,param_2,param_3,param_4);
  return;
}

/* Native entry 0x4202b2e8. 0 conflicting call view(s).
 * SHA-256 3fff3d149b7e19394e1975337eab8430c78663ee05c0c7e940e85432f171987d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b2e8 FUN_4202b2e8 */

void fw_gdma_hal_connect_mem(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  (**(code **)(param_1 + 0x20))(param_1,param_2,param_3,param_4);
  return;
}

/* Native entry 0x4202b2fc. 0 conflicting call view(s).
 * SHA-256 36160d8144fa31f9947e8320c6d1de70dc8117f5aa0f0f68c03baad135e8767e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b2fc FUN_4202b2fc */

void fw_gdma_hal_disconnect_all(int param_1, undefined4 param_2, undefined4 param_3)
{
  (**(code **)(param_1 + 0x24))(param_1,param_2,param_3);
  return;
}

/* Native entry 0x4202b30c. 0 conflicting call view(s).
 * SHA-256 08381786ad880247ce123b082215f29aa5e178dbbc20715a8bd3c616b776fc89 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b30c FUN_4202b30c */

void fw_gdma_hal_enable_burst(
    int param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4,
    undefined1 param_5)
{
  (**(code **)(param_1 + 0x28))(param_1,param_2,param_3,param_4,param_5);
  return;
}

/* Native entry 0x4202b324. 0 conflicting call view(s).
 * SHA-256 a6d71fad557740e4b617ec834eaff4e06e9b41d3780e16dcbe71129f4c3ae34a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b324 FUN_4202b324 */

void fw_gdma_hal_set_burst_size(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
    (**(code **)(param_1 + 0x2c))(param_1,param_2,param_3,param_4);
  }
  return;
}

/* Native entry 0x4202b338. 0 conflicting call view(s).
 * SHA-256 b9173f5e3ebde2e20b87fcd41c45f9424b8fa79f435f3be7ad522587a339d910 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b338 FUN_4202b338 */

void fw_gdma_hal_enable_intr(
    int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined1 param_5)
{
  (**(code **)(param_1 + 0x38))(param_1,param_2,param_3,param_4,param_5);
  return;
}

