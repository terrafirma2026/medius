/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201f474. 0 conflicting call view(s).
 * SHA-256 75f790e3975813c29bc09e64acba979d1f3046713763e8f6c6eaae30642fcf62 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f474 FUN_4201f474 */

void fw_uart_hal_set_hw_flow_ctrl(int *param_1, uint param_2, uint param_3)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1;
  if ((param_2 & 1) == 0) {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x24);
    memw();
    *(uint *)(iVar1 + 0x24) = uVar2 & 0xffbfffff;
  }
  else {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x60);
    memw();
    *(uint *)(iVar1 + 0x60) = uVar2 & 0xfffe007f | (param_3 & 0xff) << 7;
    memw();
    uVar2 = *(uint *)(iVar1 + 0x24);
    memw();
    *(uint *)(iVar1 + 0x24) = uVar2 | 0x400000;
  }
  memw();
  uVar2 = *(uint *)(iVar1 + 0x20);
  if ((param_2 & 2) == 0) {
    memw();
    *(uint *)(iVar1 + 0x20) = uVar2 & 0xffff7fff;
  }
  else {
    memw();
    *(uint *)(iVar1 + 0x20) = uVar2 | 0x8000;
  }
  return;
}

/* Native entry 0x4201f4e4. 0 conflicting call view(s).
 * SHA-256 fa9f4782d2ca6819fd7d4be95661d55dd55affd951191f2e35aeec750dbf0dde */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f4e4 FUN_4201f4e4 */

void fw_uart_hal_set_tx_idle_num(int *param_1, uint param_2)
{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  memw();
  uVar1 = *(uint *)(iVar2 + 0x48);
  memw();
  *(uint *)(iVar2 + 0x48) = uVar1 & 0xfff003ff | (param_2 & 0x3ff) << 10;
  return;
}

/* Native entry 0x4201f508. 0 conflicting call view(s).
 * SHA-256 84d7107358f4623c339350e82bb9b50c08ed2992601f42b4c93ffa3c9715729e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f508 FUN_4201f508 */

void fw_uart_hal_init(int *param_1)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x4c);
  memw();
  *(uint *)(iVar1 + 0x4c) = uVar2 & 0xfffffffe;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x4c);
  memw();
  *(uint *)(iVar1 + 0x4c) = uVar2 & 0xfffffff7;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x4c);
  memw();
  *(uint *)(iVar1 + 0x4c) = uVar2 & 0xffffffef;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x20);
  memw();
  *(uint *)(iVar1 + 0x20) = uVar2 & 0xfffeffff;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x20);
  memw();
  *(uint *)(iVar1 + 0x20) = uVar2 & 0xfffffffd;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x20);
  memw();
  *(uint *)(iVar1 + 0x20) = uVar2 | 0xc;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x20);
  memw();
  *(uint *)(iVar1 + 0x20) = uVar2 & 0xffffffcf | 0x10;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x48);
  memw();
  *(uint *)(iVar1 + 0x48) = uVar2 & 0xfff003ff;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x24);
  memw();
  *(uint *)(iVar1 + 0x24) = uVar2 & 0xffbfffff;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x20);
  memw();
  *(uint *)(iVar1 + 0x20) = uVar2 & 0xffff7fff;
  return;
}

/* Native entry 0x420265ac. 0 conflicting call view(s).
 * SHA-256 d41301e76681f7ea32c8bfdbd9b525f0dac93febb399b14fc3c9e16f9499094f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420265ac FUN_420265ac */

void fw_uart_hal_get_sclk(int *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = *param_1;
  uVar3 = 9;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x78) >> 0x14 & 3;
  if ((uVar2 != 2) && (uVar3 = 0xb, uVar2 != 3)) {
    uVar3 = 4;
  }
  *param_2 = uVar3;
  return;
}

/* Native entry 0x420265d0. 0 conflicting call view(s).
 * SHA-256 406a146b79a002910980a51f1fa4514f15f4dc9f62794834f6c983bf7a001094 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420265d0 FUN_420265d0 */

void fw_uart_hal_set_stop_bits(int *param_1, uint param_2)
{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  memw();
  uVar1 = *(uint *)(iVar2 + 0x20);
  memw();
  *(uint *)(iVar2 + 0x20) = uVar1 & 0xffffffcf | (param_2 & 3) << 4;
  return;
}

/* Native entry 0x420265f0. 0 conflicting call view(s).
 * SHA-256 653cf7b94a2f2b3c17aa435e008868e8f676f85b08260c07cc5f7fd758baaeb6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420265f0 FUN_420265f0 */

void fw_uart_hal_set_data_bit_num(int *param_1, uint param_2)
{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  memw();
  uVar1 = *(uint *)(iVar2 + 0x20);
  memw();
  *(uint *)(iVar2 + 0x20) = uVar1 & 0xfffffff3 | (param_2 & 3) << 2;
  return;
}

/* Native entry 0x42026610. 0 conflicting call view(s).
 * SHA-256 993c880eaf2dc4fd743a0c9d00101671e57f01ab13d4950e754dfb4c5d71edab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026610 FUN_42026610 */

void fw_uart_hal_set_parity(int *param_1, uint param_2)
{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (param_2 != 0) {
    memw();
    uVar1 = *(uint *)(iVar2 + 0x20);
    memw();
    *(uint *)(iVar2 + 0x20) = uVar1 & 0xfffffffe | param_2 & 1;
  }
  memw();
  uVar1 = *(uint *)(iVar2 + 0x20);
  memw();
  *(uint *)(iVar2 + 0x20) = uVar1 & 0xfffffffd | (param_2 >> 1 & 1) * 2;
  return;
}

