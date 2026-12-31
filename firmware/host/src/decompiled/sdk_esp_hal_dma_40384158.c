/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40384158. 0 conflicting call view(s).
 * SHA-256 caa36f4840c3ddaaf6b3a7edf34d0bb8d523cd2b8e5807de173fb4dc7de7a6eb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384158 FUN_40384158 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_append(int *param_1, int param_2, int param_3)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x20);
    memw();
    *(uint *)(iVar1 + 0x20) = uVar2 | 0x800000;
  }
  else {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x80);
    memw();
    *(uint *)(iVar1 + 0x80) = uVar2 | 0x400000;
  }
  return;
}

/* Native entry 0x40384194. 0 conflicting call view(s).
 * SHA-256 82c97c51f0331edf9b8668db23ffcc4fd723d78bfd254cd26716f00a7bbab6e9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384194 FUN_40384194 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_clear_intr(int *param_1, int param_2, int param_3, undefined4 param_4)
{
  int iVar1;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    *(undefined4 *)(iVar1 + 0x14) = param_4;
  }
  else {
    memw();
    *(undefined4 *)(iVar1 + 0x74) = param_4;
  }
  return;
}

/* Native entry 0x403841b4. 0 conflicting call view(s).
 * SHA-256 54db4e752f12403dbec7e1739c0bed6468e2c20b61795331590e7c50f84b08d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403841b4 FUN_403841b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_gdma_ahb_hal_get_eof_desc_addr(int *param_1, int param_2, int param_3, char param_4)
{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    if (param_4 == '\0') {
      memw();
      uVar1 = *(undefined4 *)(iVar2 + 0x2c);
    }
    else {
      memw();
      uVar1 = *(undefined4 *)(iVar2 + 0x28);
    }
  }
  else {
    memw();
    uVar1 = *(undefined4 *)(iVar2 + 0x88);
  }
  return uVar1;
}

/* Native entry 0x403841e8. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403841e8 FUN_403841e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_gdma_ahb_hal_is_tx_link_switch_event_supported(void)
{
  return 0;
}

/* Native entry 0x403841f0. 0 conflicting call view(s).
 * SHA-256 fc3fc42299146692ef067225ac1cf38506c624c75328e76277d8def9c69c8f46 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403841f0 FUN_403841f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_gdma_ahb_hal_read_intr_status(int *param_1, int param_2, int param_3, char param_4)
{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    if (param_4 == '\0') {
      memw();
      uVar1 = *(undefined4 *)(iVar2 + 0xc);
    }
    else {
      memw();
      uVar1 = *(undefined4 *)(iVar2 + 8);
    }
  }
  else if (param_4 == '\0') {
    memw();
    uVar1 = *(undefined4 *)(iVar2 + 0x6c);
  }
  else {
    memw();
    uVar1 = *(undefined4 *)(iVar2 + 0x68);
  }
  return uVar1;
}

/* Native entry 0x40384228. 0 conflicting call view(s).
 * SHA-256 484a63fec2fc1bb91f253d28bcf9715b90e8c76d3d89529be58b6e19d295733a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384228 FUN_40384228 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_reset(int *param_1, int param_2, int param_3)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)(*param_1 + param_2 * 0xc0);
  if (param_3 == 1) {
    memw();
    uVar2 = *puVar1;
    memw();
    *puVar1 = uVar2 | 1;
    memw();
    uVar2 = *puVar1;
    memw();
    *puVar1 = uVar2 & 0xfffffffe;
  }
  else {
    memw();
    uVar2 = puVar1[0x18];
    memw();
    puVar1[0x18] = uVar2 | 1;
    memw();
    uVar2 = puVar1[0x18];
    memw();
    puVar1[0x18] = uVar2 & 0xfffffffe;
  }
  return;
}

/* Native entry 0x4038427c. 0 conflicting call view(s).
 * SHA-256 d4f58af7dd7d1e3d2a557e122cb79921dfe160bfb6683d4762eab72ba3d217c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038427c FUN_4038427c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_start_with_desc(int *param_1, int param_2, int param_3, uint param_4)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x20);
    memw();
    *(int *)(iVar1 + 0x20) = (int)(CONCAT44(uVar2 >> 0x14,param_4 << 0xc) >> 0xc);
    memw();
    uVar2 = *(uint *)(iVar1 + 0x20);
    memw();
    *(uint *)(iVar1 + 0x20) = uVar2 | 0x400000;
  }
  else {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x80);
    memw();
    *(int *)(iVar1 + 0x80) = (int)(CONCAT44(uVar2 >> 0x14,param_4 << 0xc) >> 0xc);
    memw();
    uVar2 = *(uint *)(iVar1 + 0x80);
    memw();
    *(uint *)(iVar1 + 0x80) = uVar2 | 0x200000;
  }
  return;
}

/* Native entry 0x403842e8. 0 conflicting call view(s).
 * SHA-256 7a7d4057f1d8ec618de5d6b718b8e2163a7a4fdf520d653bc06322e88a330995 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403842e8 FUN_403842e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_stop(int *param_1, int param_2, int param_3)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x20);
    memw();
    *(uint *)(iVar1 + 0x20) = uVar2 | 0x200000;
  }
  else {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x80);
    memw();
    *(uint *)(iVar1 + 0x80) = uVar2 | 0x100000;
  }
  return;
}

/* Native entry 0x40384324. 0 conflicting call view(s).
 * SHA-256 f069f899795b57607b4c5d27640e5e069825c5d11371af0f301bc9d70666c848 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384324 FUN_40384324 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_hal_clear_intr(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  (**(code **)(param_1 + 0x3c))(param_1,param_2,param_3,param_4);
  return;
}

/* Native entry 0x40384338. 0 conflicting call view(s).
 * SHA-256 23f852fdf74c6543159fb9d207336c60888062f013b60ef578fcefa613e090c8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384338 FUN_40384338 */

void fw_gdma_hal_start_with_desc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  (**(code **)(param_1 + 8))(param_1,param_2,param_3,param_4);
  return;
}

