/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40392b6c. 0 conflicting call view(s).
 * SHA-256 b5371937e93bc035c8a4e9d47c89e459fd7144331e08ab7cc4e34ccbd782436a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392b6c FUN_40392b6c */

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

/* Native entry 0x40392bac. 0 conflicting call view(s).
 * SHA-256 0328005c673300bb1860b70f0c2092b3e0948192a4a56ca353a9e9695252c513 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392bac FUN_40392bac */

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

/* Native entry 0x40392bd0. 0 conflicting call view(s).
 * SHA-256 d879e14a98430e36e7ddca667ad76c30087fd0d9a0e707d4b5ecb5d83378f824 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392bd0 FUN_40392bd0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_gdma_ahb_hal_get_eof_desc_addr(int *param_1, int param_2, int param_3, char param_4)
{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (param_3 == 1) {
    iVar2 = iVar2 + param_2 * 0xc0;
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
    uVar1 = *(undefined4 *)(iVar2 + param_2 * 0xc0 + 0x88);
  }
  return uVar1;
}

/* Native entry 0x40392c04. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392c04 FUN_40392c04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_gdma_ahb_hal_is_tx_link_switch_event_supported(void)
{
  return 0;
}

/* Native entry 0x40392c0c. 0 conflicting call view(s).
 * SHA-256 135f0e1fa1436e7c6bbf6b8451dd8e5a7bf45c96837df403fab751f65a05ad0d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392c0c FUN_40392c0c */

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

/* Native entry 0x40392c48. 0 conflicting call view(s).
 * SHA-256 74421893adc7a400246bbd8c57912dbfde30d066bbf8cfb2c132ecce0caa452b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392c48 FUN_40392c48 */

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

/* Native entry 0x40392c9c. 0 conflicting call view(s).
 * SHA-256 257dbb9441f912baa088fe73f04a87cb6c9ae1ef6a1ae5005f6be39ee6824bfa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392c9c FUN_40392c9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_ahb_hal_start_with_desc(int *param_1, int param_2, int param_3, uint param_4)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    uVar3 = *(uint *)(iVar1 + 0x20);
    memw();
    *(uint *)(iVar1 + 0x20) = uVar3 & 0xfff00000 | param_4 & 0xfffff;
    memw();
    uVar3 = *(uint *)(iVar1 + 0x20);
    memw();
    *(uint *)(iVar1 + 0x20) = uVar3 | 0x400000;
  }
  else {
    puVar2 = (uint *)(iVar1 + 0x80);
    memw();
    uVar3 = *puVar2;
    memw();
    *puVar2 = uVar3 & 0xfff00000 | param_4 & 0xfffff;
    memw();
    uVar3 = *puVar2;
    memw();
    *puVar2 = uVar3 | 0x200000;
  }
  return;
}

/* Native entry 0x40392d08. 0 conflicting call view(s).
 * SHA-256 3cca4af93cb22683c39d878dd7ddafcdb4fa47b0eebfd74161bedf3058a2267a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392d08 FUN_40392d08 */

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

/* Native entry 0x40392d48. 0 conflicting call view(s).
 * SHA-256 f069f899795b57607b4c5d27640e5e069825c5d11371af0f301bc9d70666c848 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392d48 FUN_40392d48 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_gdma_hal_clear_intr(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  (**(code **)(param_1 + 0x3c))(param_1,param_2,param_3,param_4);
  return;
}

/* Native entry 0x40392d5c. 0 conflicting call view(s).
 * SHA-256 23f852fdf74c6543159fb9d207336c60888062f013b60ef578fcefa613e090c8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392d5c FUN_40392d5c */

void fw_gdma_hal_start_with_desc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  (**(code **)(param_1 + 8))(param_1,param_2,param_3,param_4);
  return;
}

