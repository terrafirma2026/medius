/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403991a4. 0 conflicting call view(s).
 * SHA-256 c48f3721f236d5dcf3aba0a61c94f47ff54bd6306995d2eb99ca218c99627c75 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403991a4 FUN_403991a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_xTaskGetCoreID(int param_1)
{
  if (param_1 == 0) {
    param_1 = fw_xTaskGetCurrentTaskHandle();
  }
  return *(undefined4 *)(param_1 + 0x44);
}

/* Native entry 0x403991b8. 1 conflicting call view(s).
 * SHA-256 579b342e34694752fd15502f08fb62d6c35465824e8e663f4336fc42e032e22d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403991b8 FUN_403991b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_xTaskGetCurrentTaskHandleForCore(uint param_1)
{
  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  memw();
  return (&DAT_3fcc6dd0)[param_1];
}

/* Native entry 0x403991dc. 0 conflicting call view(s).
 * SHA-256 0a4a2fc5693eba42aad15b87fd959f1d5d934ba9660b1d62f61c8964bf20e082 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403991dc FUN_403991dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vTaskGetSnapshot(int *param_1, int *param_2)
{
  char cVar1;
  undefined4 uVar2;

  cVar1 = fw_xPortCheckValidTCBMem(param_1);
  if ((cVar1 == '\x01') && (param_2 != (int *)0x0)) {
    *param_2 = (int)param_1;
    param_2[1] = *param_1;
    uVar2 = 1;
    param_2[2] = param_1[0x12];
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

