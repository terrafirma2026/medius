/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42025ab0. 0 conflicting call view(s).
 * SHA-256 8ef573ae95b39f335fcbf758f45dd2fe6ff45d01b160ad10d9c6825b6cca5095 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025ab0 FUN_42025ab0 */

void fw_uart_hal_set_hw_flow_ctrl(int *param_1, uint param_2, uint param_3)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1;
  if ((param_2 & 1) == 0) {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x24) & 0xffbfffff;
  }
  else {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x60);
    memw();
    *(uint *)(iVar1 + 0x60) = uVar2 & 0xfffe007f | (param_3 & 0xff) << 7;
    memw();
    uVar2 = *(uint *)(iVar1 + 0x24) | 0x400000;
  }
  memw();
  *(uint *)(iVar1 + 0x24) = uVar2;
  memw();
  if ((param_2 & 2) == 0) {
    uVar2 = *(uint *)(iVar1 + 0x20) & 0xffff7fff;
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0x20) | 0x8000;
  }
  memw();
  *(uint *)(iVar1 + 0x20) = uVar2;
  return;
}

/* Native entry 0x42025b18. 0 conflicting call view(s).
 * SHA-256 4bd09dcf0d1ed234886489c60fe95ba914735a7f4a1844dea42deddde3c1c743 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025b18 FUN_42025b18 */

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

/* Native entry 0x42025b3c. 0 conflicting call view(s).
 * SHA-256 69fb9e5acee7f26c63645a9c6d95eecf3dcf5e016b36de605efe5e5a8affa2af */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025b3c FUN_42025b3c */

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

/* Native entry 0x4202918c. 0 conflicting call view(s).
 * SHA-256 f7d69c89a281f5b2ff34974c05dc088673099b6a88169b4b04c2f5d22b898533 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202918c FUN_4202918c */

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

/* Native entry 0x420291ac. 0 conflicting call view(s).
 * SHA-256 406a146b79a002910980a51f1fa4514f15f4dc9f62794834f6c983bf7a001094 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420291ac FUN_420291ac */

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

/* Native entry 0x420291cc. 0 conflicting call view(s).
 * SHA-256 653cf7b94a2f2b3c17aa435e008868e8f676f85b08260c07cc5f7fd758baaeb6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420291cc FUN_420291cc */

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

/* Native entry 0x420291ec. 0 conflicting call view(s).
 * SHA-256 993c880eaf2dc4fd743a0c9d00101671e57f01ab13d4950e754dfb4c5d71edab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420291ec FUN_420291ec */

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

