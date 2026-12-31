/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420046e8. 0 conflicting call view(s).
 * SHA-256 3869a18fdcbb3e54e75a7a17d63304b5d7345b8eada50dbb5a45186a9938a274 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420046e8 FUN_420046e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_esp_log_is_tag_loggable(int param_1, undefined4 param_2)
{
  uint uVar1;

  uVar1 = fw_esp_log_level_get_timeout(param_2);
  return param_1 - 1U < uVar1;
}

/* Native entry 0x420046fc. 0 conflicting call view(s).
 * SHA-256 ed09c561238b1c176d4cacf527a7aba6adf3727b0aff49de4a7180c22cb158a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420046fc FUN_420046fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_log_linked_list_get_level(char *param_1, uint *param_2)
{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)DAT_3fcb3264;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = strcmp(param_1,(char *)((int)piVar2 + 5));
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  *param_2 = (uint)*(byte *)(piVar2 + 1);
  return 1;
}

/* Native entry 0x4200472c. 0 conflicting call view(s).
 * SHA-256 e52240349077d7fc5888685851db178e06f38fc3faa656111585cba988cd5986 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200472c FUN_4200472c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_heap_bubble_down(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_1 < 0xf) {
    while( true ) {
      iVar3 = param_1 * 2 + 2;
      iVar1 = param_1 * 2 + 1;
      if ((uint)(&DAT_3fcb3278)[iVar1 * 2] >> 3 < (uint)(&DAT_3fcb3278)[iVar3 * 2] >> 3) {
        iVar3 = iVar1;
      }
      uVar5 = (&DAT_3fcb3278)[iVar3 * 2];
      uVar4 = (&DAT_3fcb3274)[param_1 * 2];
      uVar2 = (&DAT_3fcb3278)[param_1 * 2];
      (&DAT_3fcb3274)[param_1 * 2] = (&DAT_3fcb3274)[iVar3 * 2];
      (&DAT_3fcb3278)[param_1 * 2] = uVar5;
      (&DAT_3fcb3274)[iVar3 * 2] = uVar4;
      (&DAT_3fcb3278)[iVar3 * 2] = uVar2;
      if (0xe < iVar3) break;
      param_1 = iVar3;
    }
  }
  return;
}

/* Native entry 0x42004780. 2 conflicting call view(s).
 * SHA-256 9381c9ad24bb4966e589f182ab28516ca5a4897d16ed27feeb72a9e7443559c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004780 FUN_42004780 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_log_cache_get_level(int param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  uVar1 = DAT_3fcb326c;
  if (DAT_3fcb326c != 0) {
    piVar3 = &DAT_3fcb3274;
    uVar5 = 0;
    while (param_1 != *piVar3) {
      uVar2 = uVar5 + 1;
      if (DAT_3fcb326c == uVar2) goto LAB_420047d4;
      piVar3 = piVar3 + 2;
      if ((uint)(&DAT_3fcb3278)[uVar2 * 2] >> 3 <= (uint)(&DAT_3fcb3278)[uVar5 & 0xfffffffe] >> 3) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args3(0,0,0);
      }
      uVar5 = uVar2;
    }
    if (DAT_3fcb326c != uVar5) {
      *param_2 = (&DAT_3fcb3278)[uVar5 * 2] & 7;
      if (uVar1 == 0x1f) {
        uVar1 = DAT_3fcb3270 + 1;
        (&DAT_3fcb3278)[uVar5 * 2] = (&DAT_3fcb3278)[uVar5 * 2] & 7 | DAT_3fcb3270 << 3;
        uVar5 = 0;
        DAT_3fcb3270 = uVar1;
        fw_heap_bubble_down__gh_args0();
        if (uVar1 == 0x1fffffff) {
          DAT_3fcb3270 = 0;
          iVar4 = 0x1f;
          do {
            iVar4 = iVar4 + -1;
            (&DAT_3fcb3278)[DAT_3fcb3270 * 2] =
                 (&DAT_3fcb3278)[DAT_3fcb3270 * 2] & 7 | DAT_3fcb3270 << 3;
            DAT_3fcb3270 = DAT_3fcb3270 + 1;
          } while (iVar4 != 0 && !(bool)((byte)(uVar5 >> 4) & 1));
        }
      }
      return 1;
    }
  }
LAB_420047d4:
  DAT_3fcb3268 = DAT_3fcb3268 + 1;
  return 0;
}

/* Native entry 0x42004840. 0 conflicting call view(s).
 * SHA-256 ffb1db445e17ff2c61c01ed705302768350c961f0c331e421966ad92a8299fcb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004840 FUN_42004840 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_log_cache_add(undefined4 param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;

  uVar2 = DAT_3fcb3270 + 1;
  if (DAT_3fcb326c < 0x1f) {
    uVar1 = DAT_3fcb3270 << 3;
    DAT_3fcb3270 = uVar2;
    (&DAT_3fcb3274)[DAT_3fcb326c * 2] = param_1;
    (&DAT_3fcb3278)[DAT_3fcb326c * 2] = param_2 & 7 | uVar1;
    DAT_3fcb326c = DAT_3fcb326c + 1;
  }
  else {
    DAT_3fcb3278 = param_2 & 7 | DAT_3fcb3270 << 3;
    DAT_3fcb3270 = uVar2;
    DAT_3fcb3274 = param_1;
    fw_heap_bubble_down(0);
  }
  if (uVar2 == 0x1fffffff) {
    DAT_3fcb3270 = DAT_3fcb326c;
    uVar1 = 0;
    uVar2 = DAT_3fcb326c;
    do {
      (&DAT_3fcb3278)[uVar1 * 2] = (&DAT_3fcb3278)[uVar1 * 2] & 7 | uVar1 << 3;
      uVar1 = uVar1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}

/* Native entry 0x4202cfc4. 0 conflicting call view(s).
 * SHA-256 cd9f5fbfee84221706f1dc50eeb11e5cc2b31cf3d4db5b5c541a243f6ddf5f93 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cfc4 FUN_4202cfc4 */

void fw_esp_log_set_vprintf(undefined *param_1)
{
  memw();
  PTR_FUN_3fca5bbc = param_1;
  return;
}

