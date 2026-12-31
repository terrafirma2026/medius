/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42002674. 0 conflicting call view(s).
 * SHA-256 748c485e7d8995308aa12740e8249a1325a88d734cfe4436e2367ad194351d9e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002674 FUN_42002674 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_fstat(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  int iVar2;

  if (*(code **)(DAT_3fca5b10 + 0x1c) == (code *)0x0) {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  else {
    uVar1 = (**(code **)(DAT_3fca5b10 + 0x1c))(DAT_3fca5b14,param_2,param_3);
  }
  return uVar1;
}

/* Native entry 0x420026a0. 0 conflicting call view(s).
 * SHA-256 f38a07de5d9225e25ed49a2d042f5e3ffc474d0360855f1d3d261ce2f338eb4f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420026a0 FUN_420026a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_read(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;

  if (*(code **)(DAT_3fca5b10 + 8) == (code *)0x0) {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  else {
    uVar1 = (**(code **)(DAT_3fca5b10 + 8))(DAT_3fca5b14,param_2,param_3,param_4);
  }
  return uVar1;
}

/* Native entry 0x420026d0. 0 conflicting call view(s).
 * SHA-256 e8915a66dbf676f61cbf3f4c2b586f524be23a44d7195d4919c8d69e37e1a161 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420026d0 FUN_420026d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_fcntl(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;

  if (*(code **)(DAT_3fca5b10 + 0x20) == (code *)0x0) {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  else {
    uVar1 = (**(code **)(DAT_3fca5b10 + 0x20))(DAT_3fca5b14,param_2,param_3,param_4);
  }
  return uVar1;
}

/* Native entry 0x42002700. 0 conflicting call view(s).
 * SHA-256 31cf31c7edbb8fa956a59a7edeb90df149feafb81838c3ba2b8d3de43bb1484a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002700 FUN_42002700 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_access(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  if ((*(int *)(DAT_3fca5b10 + 0x2c) == 0) ||
     (pcVar3 = *(code **)(*(int *)(DAT_3fca5b10 + 0x2c) + 0x30), pcVar3 == (code *)0x0)) {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  else {
    uVar1 = (*pcVar3)(DAT_3fca5b14,DAT_3fca5b18,param_3);
  }
  return uVar1;
}

/* Native entry 0x42002730. 0 conflicting call view(s).
 * SHA-256 964217c7d03862dbe59c268d0be74cb9136184dcb564d9852b9e6428b864fc21 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002730 FUN_42002730 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_start_select(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  undefined4 uVar1;
  code *pcVar2;

  if (((DAT_3fca5b10 == 0) || (*(undefined4 **)(DAT_3fca5b10 + 0x30) == (undefined4 *)0x0)) ||
     (pcVar2 = (code *)**(undefined4 **)(DAT_3fca5b10 + 0x30), pcVar2 == (code *)0x0)) {
    uVar1 = 0x106;
  }
  else {
    uVar1 = (*pcVar2)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}

/* Native entry 0x42002768. 0 conflicting call view(s).
 * SHA-256 092587edd71725609768815f9e628ad348d8c19bdac852177b54fa48c2cafddc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002768 FUN_42002768 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_end_select(undefined4 param_1)
{
  undefined4 uVar1;
  code *pcVar2;

  if (((DAT_3fca5b10 == 0) || (*(int *)(DAT_3fca5b10 + 0x30) == 0)) ||
     (pcVar2 = *(code **)(*(int *)(DAT_3fca5b10 + 0x30) + 0x14), pcVar2 == (code *)0x0)) {
    uVar1 = 0x106;
  }
  else {
    uVar1 = (*pcVar2)(param_1);
  }
  return uVar1;
}

/* Native entry 0x4200278c. 0 conflicting call view(s).
 * SHA-256 8feb8390929a7cb147daabcebce0fabe0c2ea56eb350ccfc9ac5aa130e51bf1c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200278c FUN_4200278c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_console_open(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  bool bVar1;
  int iVar2;

  if ((DAT_3fca5b10 == 0) || (*(code **)(DAT_3fca5b10 + 0x14) == (code *)0x0)) {
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  else {
    iVar2 = (**(code **)(DAT_3fca5b10 + 0x14))(DAT_3fca5b14,DAT_3fca5b18,param_3,param_4);
    if (-1 < iVar2) {
      fw__lock_acquire(&DAT_3fcb30d0);
      if (DAT_3fcb30d4 == 0) {
        bVar1 = false;
        while ((((!bVar1 && (DAT_3fca5b00 != 0)) && (*(code **)(DAT_3fca5b00 + 0x14) != (code *)0x0)
                ) && (DAT_3fca5b0c < 0))) {
          DAT_3fca5b0c = (**(code **)(DAT_3fca5b00 + 0x14))(DAT_3fca5b04,DAT_3fca5b08,1,0);
          bVar1 = true;
        }
      }
      DAT_3fcb30d4 = DAT_3fcb30d4 + 1;
      fw__lock_release(&DAT_3fcb30d0);
      return iVar2;
    }
  }
  return -1;
}

/* Native entry 0x4200280c. 0 conflicting call view(s).
 * SHA-256 65fb713b9a07d5bcc09a5012bca0d718375ca292c720760a46b5c9470f0a5f2e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200280c FUN_4200280c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_console_write(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  bool bVar1;

  (*(code *)*DAT_3fca5b10__ptr)(DAT_3fca5b14,param_2,param_3,param_4);
  fw__lock_acquire(&DAT_3fcb30d0);
  bVar1 = false;
  while( true ) {
    if ((((bVar1) || (DAT_3fca5b00 == (undefined4 *)0x0)) || ((code *)*DAT_3fca5b00__ptr == (code *)0x0))
       || (DAT_3fca5b0c < 0)) break;
    (*(code *)*DAT_3fca5b00__ptr)(DAT_3fca5b04,DAT_3fca5b0c,param_3,param_4);
    bVar1 = true;
  }
  fw__lock_release(&DAT_3fcb30d0);
  return;
}

/* Native entry 0x42002860. 0 conflicting call view(s).
 * SHA-256 9e4fc6af1ab030ee0a0b501f19e524b9ec9e7a43984fc7ba07b355321bf5110a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002860 FUN_42002860 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_fsync(undefined4 param_1, undefined4 param_2)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  if (*(code **)(DAT_3fca5b10 + 0x28) == (code *)0x0) {
    iVar3 = rur(0xe7);
    uVar2 = 0xffffffff;
    *(undefined4 *)(iVar3 + 8) = 0x58;
  }
  else {
    uVar2 = (**(code **)(DAT_3fca5b10 + 0x28))(DAT_3fca5b14,param_2);
    fw__lock_acquire(&DAT_3fcb30d0);
    bVar1 = false;
    while( true ) {
      if ((((bVar1) || (DAT_3fca5b00 == 0)) || (*(code **)(DAT_3fca5b00 + 0x28) == (code *)0x0)) ||
         (DAT_3fca5b0c < 0)) break;
      (**(code **)(DAT_3fca5b00 + 0x28))(DAT_3fca5b04,DAT_3fca5b0c);
      bVar1 = true;
    }
    fw__lock_release(&DAT_3fcb30d0);
  }
  return uVar2;
}

/* Native entry 0x420028c0. 0 conflicting call view(s).
 * SHA-256 f74663f815a64bebe59729dcd10ab169f1b1e57fffa5c9cf31d6acf23512fb1e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420028c0 FUN_420028c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_console_close(undefined4 param_1, undefined4 param_2)
{
  bool bVar1;
  int iVar2;
  int iVar3;

  if ((DAT_3fca5b10 == 0) || (*(code **)(DAT_3fca5b10 + 0x18) == (code *)0x0)) {
    iVar3 = rur(0xe7);
    iVar2 = -1;
    *(undefined4 *)(iVar3 + 8) = 0x58;
  }
  else {
    iVar2 = (**(code **)(DAT_3fca5b10 + 0x18))(DAT_3fca5b14,param_2);
    if (iVar2 == 0) {
      fw__lock_acquire(&DAT_3fcb30d0);
      if (0 < DAT_3fcb30d4) {
        DAT_3fcb30d4 = DAT_3fcb30d4 + -1;
      }
      if (DAT_3fcb30d4 == 0) {
        bVar1 = false;
        while ((((!bVar1 && (DAT_3fca5b00 != 0)) && (*(code **)(DAT_3fca5b00 + 0x18) != (code *)0x0)
                ) && (-1 < DAT_3fca5b0c))) {
          (**(code **)(DAT_3fca5b00 + 0x18))(DAT_3fca5b04,DAT_3fca5b0c);
          bVar1 = true;
          DAT_3fca5b0c = -1;
        }
      }
      fw__lock_release(&DAT_3fcb30d0);
    }
  }
  return iVar2;
}

/* Native entry 0x42002940. 1 conflicting call view(s).
 * SHA-256 39865e799395fd59627e87287ae4c211031c07cd1f0dc235bd78f2fdc055c3cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002940 FUN_42002940 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_stdio_register(void)
{
  undefined4 uVar1;

  fw__lock_init(&DAT_3fcb30d0);
  DAT_3fca5b10 = fw_esp_vfs_uart_get_vfs();
  DAT_3fca5b18 = &DAT_3c040150;
  DAT_3fca5b14 = 0;
  DAT_3fca5b1c = 0xffffffff;
  if (DAT_3fca5b10 == 0) {
    if (DAT_3fca5bc0 != 0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: No primary console backend available\n",uVar1,"esp_stdio");
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = fw_esp_vfs_register_fs__gh_args3("/dev/console",&PTR_FUN_3c045eac,10);
  }
  return uVar1;
}

/* Native entry 0x42002998. 0 conflicting call view(s).
 * SHA-256 18b07532b31f4eafcaadc5c6a8d94c8da261d1936c2c3486178316cbd42cab1b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002998 FUN_42002998 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_vfs_console(void)
{
  undefined4 uVar1;

  uVar1 = fw_esp_stdio_register();
  return uVar1;
}

