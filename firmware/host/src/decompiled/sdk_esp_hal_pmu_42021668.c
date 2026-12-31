/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42021668. 0 conflicting call view(s).
 * SHA-256 212e48c429885736342a0898348ae3277c55ddc90b128d189775bb6e826093f1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021668 FUN_42021668 */

void fw_brownout_hal_config(undefined1 *param_1)
{
  byte bVar1;
  uint uVar2;

  memw();
  uVar2 = DAT_60008148;
  memw();
  DAT_60008148 = uVar2 & 0xfffffffd;
  memw();
  uVar2 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar2 & 0xefffffff;
  memw();
  uVar2 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar2 & 0xffffc00f | 0x20;
  bVar1 = param_1[3];
  memw();
  uVar2 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar2 & 0xffffbfff | (bVar1 & 1) << 0xe;
  bVar1 = param_1[4];
  memw();
  uVar2 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar2 & 0xffff7fff | (bVar1 & 1) << 0xf;
  memw();
  uVar2 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar2 | 0x20000000;
  memw();
  uVar2 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar2 & 0xdfffffff;
  memw();
  uVar2 = DAT_600080e8;
  bVar1 = param_1[2];
  memw();
  DAT_600080e8 = uVar2 | 0x3ff0000;
  memw();
  uVar2 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar2 & 0xfbffffff | (bVar1 & 1) << 0x1a;
  memw();
  uVar2 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar2 | 0x8000000;
  fw_regi2c_ctrl_write_reg_mask(0x61,1,5,2,0,*param_1);
  bVar1 = param_1[1];
  memw();
  uVar2 = DAT_600080e8;
  memw();
  DAT_600080e8 = uVar2 & 0xbfffffff | (bVar1 & 1) << 0x1e;
  return;
}

