/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420029a4. 0 conflicting call view(s).
 * SHA-256 2dccd69b00246e70d5f95bcfea0060bc33f3e28888141e72ff00c78b59ff3de7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420029a4 FUN_420029a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_app_format_init_elf_sha256(void)
{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  char cVar5;
  int iVar6;

  pbVar4 = &DAT_3c0400b0;
  pcVar3 = (char *)&DAT_3fcb30d8;
  iVar6 = 4;
  while( true ) {
    memw();
    bVar2 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    bVar1 = bVar2 >> 4;
    cVar5 = bVar1 + 0x30;
    bVar2 = bVar2 & 0xf;
    if (9 < bVar1) {
      cVar5 = bVar1 + 0x57;
    }
    *pcVar3 = cVar5;
    cVar5 = bVar2 + 0x30;
    if (9 < bVar2) {
      cVar5 = bVar2 + 0x57;
    }
    pcVar3[1] = cVar5;
    pcVar3 = pcVar3 + 2;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  DAT_3fcb30e1 = 0;
  return;
}

/* Native entry 0x420029ec. 0 conflicting call view(s).
 * SHA-256 685f45600b4129841b2fab5c25c7c3b2ba76113b564091d5a413c77c4f207bbc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420029ec FUN_420029ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_show_app_info(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_35[3];
      undefined1 auStack_35[9];
      undefined1 uStack_2c;
      byte pad_1_local_24[7];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (DAT_3fcb30d8 == 0) {
    fw_esp_app_format_init_elf_sha256();
  }
  if (2 < DAT_3fca5bc0) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Application information:\n",uVar1,"app_init");
    if (2 < DAT_3fca5bc0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf("I (%lu) %s: Project name:     %s\n",uVar1,"app_init","medius_host");
      if (2 < DAT_3fca5bc0) {
        uVar1 = fw_esp_log_timestamp();
        ets_printf("I (%lu) %s: App version:      %s\n",uVar1,"app_init","3.6.2");
      }
    }
  }
  if (DAT_3fcb30d8 == 0) {
    fw_esp_app_format_init_elf_sha256();
  }
  memcpy(frame.auStack_35,&DAT_3fcb30d8,10);
  frame.uStack_2c = 0;
  if (2 < DAT_3fca5bc0) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: ELF file SHA256:  %s...\n",uVar1,"app_init",frame.auStack_35);
    if (2 < DAT_3fca5bc0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf("I (%lu) %s: ESP-IDF:          %s\n",uVar1,"app_init",&DAT_3c040090);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x42002ac8. 0 conflicting call view(s).
 * SHA-256 759c2f0b50d483e9149e39aa952d62cbe2813083f196e035d192d2ea6015fabb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002ac8 FUN_42002ac8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined * fw_esp_app_get_description(void)
{
  return &DAT_3c040020;
}

