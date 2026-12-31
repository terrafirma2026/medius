/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40382dcc. 0 conflicting call view(s).
 * SHA-256 22995a70c4b6855543b12e1ff2dbf2d53ac4a411086eba13f1d062027ca29b74 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382dcc FUN_40382dcc */

undefined4 fw_usbh_rearm_in_with_alignment(undefined4 param_1, int param_2, int param_3, int param_4)
{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;

  puVar4 = (undefined *)(*(int *)(param_4 + 0x1c) + *(int *)(param_4 + 0x28));
  if (((uint)puVar4 & 3) == 0) {
    iVar5 = *(int *)(param_4 + 0x20);
  }
  else {
    uVar1 = *(ushort *)(*(int *)(param_4 + 0xc) + 4);
    uVar2 = uVar1 & 0x7ff;
    if ((uVar1 & 0x7ff) == 0) {
      return 0;
    }
    iVar5 = *(int *)(param_4 + 0x20);
    uVar3 = iVar5 + -1 + uVar2;
    if (0x40 < uVar3 - uVar3 % uVar2) {
      return 0;
    }
    *(undefined **)(param_3 + 0x1c) = puVar4;
    puVar4 = &DAT_3fca828c + param_2 * 0x40;
  }
  fw_dwc2_host_start_noncontrol(param_1,param_2,param_4,puVar4,iVar5);
  return 1;
}

/* Native entry 0x4038e9ac. 0 conflicting call view(s).
 * SHA-256 cf32e3cc5a12d57b6a80ac6648e26bce877eb1e09c8d6a4dc936796657b093c6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e9ac FUN_4038e9ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_host_get_frame(void)
{
  uint uVar1;

  memw();
  uVar1 = USB_HFNUM_REG;
  return uVar1 & 0xffff;
}

/* Native entry 0x403918c4. 0 conflicting call view(s).
 * SHA-256 2a7af7cfd94d79049fb36dab97c900a10947d370925be6a33a3905584de87cfa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403918c4 FUN_403918c4 */

undefined4 fw_host_frame_phase_threshold_ns(void)
{
  undefined4 uVar1;

  uVar1 = 400000;
  memw();
  if (DAT_3fcc353d != '\0') {
    uVar1 = 500000;
  }
  return uVar1;
}

