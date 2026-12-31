/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42009d9c. 0 conflicting call view(s).
 * SHA-256 e260a8b4b31639b286b3210f7df517d0661ad46a80ac660184396be7aa614ce8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009d9c FUN_42009d9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fw_panic_record_checksum(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = 0;
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  iVar2 = _DAT_50000008 + _DAT_50000014 + _DAT_5000001c + _DAT_50000010 * 5 + _DAT_5000000c * 3 +
          _DAT_50000018 * 7 + _DAT_5000003c * 0xd + _DAT_50000020 * 0xb;
  iVar5 = 5;
  while( true ) {
    iVar1 = iVar3 * 4;
    memw();
    iVar4 = iVar3 + 0x11;
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + iVar4 * *(int *)(iVar1 + 0x50000024);
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  return iVar2;
}

/* Native entry 0x42009e08. 0 conflicting call view(s).
 * SHA-256 365d6489b6f05401662b747eba0e98b38ca9606f39ae3ab714a4dba601712fcb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009e08 FUN_42009e08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_panic_append_unfed_task(uint *param_1, int param_2)
{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;

  uVar1 = *param_1 >> 0x10;
  uVar3 = *param_1 & 0xffff;
  if ((1 < uVar1) && ((uVar1 - 2) * -0x55555555 < 0x55555556)) {
    if (uVar1 == 2) {
      pcVar2 = " unfed=";
      cVar6 = ' ';
    }
    else {
      pcVar2 = ",";
      cVar6 = ',';
    }
    uVar4 = uVar3;
    do {
      uVar5 = uVar4 + 1;
      if (0x5f < uVar5) break;
      memw();
      *(char *)(uVar4 + 0x50000048) = cVar6;
      cVar6 = pcVar2[uVar5 - uVar3];
      uVar4 = uVar5;
    } while (cVar6 != '\0');
    memw();
    *(undefined1 *)(uVar4 + 0x50000048) = 0;
    uVar3 = uVar4;
    if (param_2 != 0) {
      while( true ) {
        cVar6 = *(char *)(param_2 + (uVar3 - uVar4));
        if ((cVar6 == '\0') || (0x5f < uVar3 + 1)) break;
        memw();
        *(char *)(uVar3 + 0x50000048) = cVar6;
        uVar3 = uVar3 + 1;
      }
    }
    memw();
    *(undefined1 *)(uVar3 + 0x50000048) = 0;
  }
  *param_1 = (uVar1 + 1) * 0x10000 | uVar3;
  return;
}

/* Native entry 0x4201b730. 0 conflicting call view(s).
 * SHA-256 7628b9e989e32459bc24f8cbb240f0625d75e39fe4a5027934935bfea5f2bd59 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b730 FUN_4201b730 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_worker_watchdog_feed(void)
{
  fw_esp_task_wdt_reset();
  return;
}

