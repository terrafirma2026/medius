/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42001a40. 0 conflicting call view(s).
 * SHA-256 24353efda4dbcefb44730a72fdcedc957096b39144f37ff68a9db60afa145f2d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001a40 FUN_42001a40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_app_format_init_elf_sha256(void)
{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;

  pcVar2 = &DAT_3fcc6828;
  iVar3 = 0;
  iVar5 = 4;
  while( true ) {
    memw();
    bVar1 = (byte)(&DAT_3c0500b0)[iVar3] >> 4;
    cVar4 = bVar1 + 0x30;
    if (9 < bVar1) {
      cVar4 = bVar1 + 0x57;
    }
    bVar1 = (&DAT_3c0500b0)[iVar3] & 0xf;
    *pcVar2 = cVar4;
    cVar4 = bVar1 + 0x30;
    if (9 < bVar1) {
      cVar4 = bVar1 + 0x57;
    }
    pcVar2[1] = cVar4;
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 2;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  DAT_3fcc6831 = 0;
  return;
}

/* Native entry 0x42001a88. 0 conflicting call view(s).
 * SHA-256 ca9d0aaef6cfd753a84700fda0ce8db1caf6da301397a38889716e5b72527752 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001a88 FUN_42001a88 */

undefined * fw_esp_app_get_description(void)
{
  return &DAT_3c050020;
}

/* Native entry 0x42001a90. 0 conflicting call view(s).
 * SHA-256 349373f1a1bb4b21a6faa9583c5101457818791f7f92db2c89997e37128d94de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001a90 FUN_42001a90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

size_t fw_esp_app_get_elf_sha256(void *param_1, uint param_2)
{
  size_t __n;

  if ((param_1 == (void *)0x0) || (param_2 < 2)) {
    __n = 0;
  }
  else {
    if (CONCAT13(DAT_3fcc682b,CONCAT12(DAT_3fcc682a,CONCAT11(DAT_3fcc6829,DAT_3fcc6828))) == 0) {
      fw_esp_app_format_init_elf_sha256();
    }
    __n = (param_2 < 10) * param_2 + (uint)(param_2 >= 10) * 10;
    memcpy(param_1,&DAT_3fcc6828,__n);
    *(undefined1 *)((int)param_1 + (__n - 1)) = 0;
  }
  return __n;
}

/* Native entry 0x42001af4. 0 conflicting call view(s).
 * SHA-256 9c0b74c700bc116a07f610c42918da475ec81b4fc2b4986eb54cd80e9d5b192b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001af4 FUN_42001af4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_show_app_info(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_35[3];
      undefined1 auStack_35[17];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (CONCAT13(DAT_3fcc682b,CONCAT12(DAT_3fcc682a,CONCAT11(DAT_3fcc6829,DAT_3fcc6828))) == 0) {
    fw_esp_app_format_init_elf_sha256();
  }
  if (2 < DAT_3fcb71dc) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Application information:\n",uVar1,"app_init");
    if (2 < DAT_3fcb71dc) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf("I (%lu) %s: Project name:     %s\n",uVar1,"app_init","medius_device");
      if (2 < DAT_3fcb71dc) {
        uVar1 = fw_esp_log_timestamp();
        ets_printf("I (%lu) %s: App version:      %s\n",uVar1,"app_init","3.6.2");
      }
    }
  }
  fw_esp_app_get_elf_sha256(frame.auStack_35,0x11);
  if (2 < DAT_3fcb71dc) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: ELF file SHA256:  %s...\n",uVar1,"app_init",frame.auStack_35);
    if (2 < DAT_3fcb71dc) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf("I (%lu) %s: ESP-IDF:          %s\n",uVar1,"app_init",&DAT_3c050090);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

