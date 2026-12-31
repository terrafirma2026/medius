/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42001730. 0 conflicting call view(s).
 * SHA-256 943c679bb5d1ae131c797307056fe812acc36fe9d0554a84f93bbc3555b1b7ac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001730 FUN_42001730 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_fstat(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  int iVar2;

  if (*(code **)(DAT_3fcb7110 + 0x1c) == (code *)0x0) {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  else {
    uVar1 = (**(code **)(DAT_3fcb7110 + 0x1c))(DAT_3fcb7114,param_2,param_3);
  }
  return uVar1;
}

/* Native entry 0x4200175c. 0 conflicting call view(s).
 * SHA-256 4595f698906bb7971ba82b073839f415dc9518fd7d651d56f9b3380893e1f28d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200175c FUN_4200175c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_read(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;

  if (*(code **)(DAT_3fcb7110 + 8) == (code *)0x0) {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  else {
    uVar1 = (**(code **)(DAT_3fcb7110 + 8))(DAT_3fcb7114,param_2,param_3,param_4);
  }
  return uVar1;
}

/* Native entry 0x42001788. 0 conflicting call view(s).
 * SHA-256 7b5ee75f29d1af60088da04defc0bde98da19a573f44be29d1389b856761e66c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001788 FUN_42001788 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_fcntl(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;

  if (*(code **)(DAT_3fcb7110 + 0x20) == (code *)0x0) {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  else {
    uVar1 = (**(code **)(DAT_3fcb7110 + 0x20))(DAT_3fcb7114,param_2,param_3,param_4);
  }
  return uVar1;
}

/* Native entry 0x420017b4. 0 conflicting call view(s).
 * SHA-256 3e8a5a912cae952f3c87c9eaf075badb96f6f9202ce2d4091f02bcc9779ac7cc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420017b4 FUN_420017b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_access(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  if ((*(int *)(DAT_3fcb7110 + 0x2c) == 0) ||
     (pcVar3 = *(code **)(*(int *)(DAT_3fcb7110 + 0x2c) + 0x30), pcVar3 == (code *)0x0)) {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  else {
    uVar1 = (*pcVar3)(DAT_3fcb7114,DAT_3fcb7118,param_3);
  }
  return uVar1;
}

/* Native entry 0x420017e4. 0 conflicting call view(s).
 * SHA-256 0f5bec694422599a6bd61e27244e891a0d8f364ca996b39da1e2b17ddcfef449 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420017e4 FUN_420017e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_start_select(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  undefined4 uVar1;
  code *pcVar2;

  uVar1 = 0x106;
  if (((DAT_3fcb7110 != 0) && (*(undefined4 **)(DAT_3fcb7110 + 0x30) != (undefined4 *)0x0)) &&
     (pcVar2 = (code *)**(undefined4 **)(DAT_3fcb7110 + 0x30), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}

/* Native entry 0x42001818. 0 conflicting call view(s).
 * SHA-256 5b1bab09251a5860bf29f9f45cfe74fe0f29acedb2b4938cb1f5ab1393808890 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001818 FUN_42001818 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_end_select(undefined4 param_1)
{
  undefined4 uVar1;
  code *pcVar2;

  uVar1 = 0x106;
  if (((DAT_3fcb7110 != 0) && (*(int *)(DAT_3fcb7110 + 0x30) != 0)) &&
     (pcVar2 = *(code **)(*(int *)(DAT_3fcb7110 + 0x30) + 0x14), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)(param_1);
  }
  return uVar1;
}

/* Native entry 0x42001838. 0 conflicting call view(s).
 * SHA-256 5c1e83ca256fac63205432e0daa9e31327e381ea909a1e3dd02fb45c9a2e64e2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001838 FUN_42001838 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_console_open(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  bool bVar1;
  int iVar2;

  if ((DAT_3fcb7110 == 0) || (*(code **)(DAT_3fcb7110 + 0x14) == (code *)0x0)) {
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  else {
    iVar2 = (**(code **)(DAT_3fcb7110 + 0x14))(DAT_3fcb7114,DAT_3fcb7118,param_3,param_4);
    if (-1 < iVar2) {
      fw__lock_acquire(&DAT_3fcc6820);
      if (DAT_3fcc6824 == 0) {
        bVar1 = false;
        while ((((!bVar1 && (DAT_3fcb7100 != 0)) && (*(code **)(DAT_3fcb7100 + 0x14) != (code *)0x0)
                ) && (DAT_3fcb710c < 0))) {
          DAT_3fcb710c = (**(code **)(DAT_3fcb7100 + 0x14))(DAT_3fcb7104,DAT_3fcb7108,1,0);
          bVar1 = true;
        }
      }
      DAT_3fcc6824 = DAT_3fcc6824 + 1;
      fw__lock_release(&DAT_3fcc6820);
      return iVar2;
    }
  }
  return -1;
}

/* Native entry 0x420018b4. 0 conflicting call view(s).
 * SHA-256 b3d9ea308e82c54e8fc85e4fe6ca07a687115f5e7f6d11dc714933a9b29404ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420018b4 FUN_420018b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_console_write(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  bool bVar1;

  (*(code *)*DAT_3fcb7110__ptr)(DAT_3fcb7114,param_2,param_3,param_4);
  fw__lock_acquire(&DAT_3fcc6820);
  bVar1 = false;
  while( true ) {
    if ((((bVar1) || (DAT_3fcb7100 == (undefined4 *)0x0)) || ((code *)*DAT_3fcb7100__ptr == (code *)0x0))
       || (DAT_3fcb710c < 0)) break;
    bVar1 = true;
    (*(code *)*DAT_3fcb7100__ptr)(DAT_3fcb7104,DAT_3fcb710c,param_3,param_4);
  }
  fw__lock_release(&DAT_3fcc6820);
  return;
}

/* Native entry 0x42001904. 0 conflicting call view(s).
 * SHA-256 c7b8a996d4b79462012cc8cadf2d74a469cbf073be462d6314e6502930db89d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001904 FUN_42001904 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_console_fsync(undefined4 param_1, undefined4 param_2)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  if (*(code **)(DAT_3fcb7110 + 0x28) == (code *)0x0) {
    iVar3 = rur(0xe7);
    uVar2 = 0xffffffff;
    *(undefined4 *)(iVar3 + 8) = 0x58;
  }
  else {
    uVar2 = (**(code **)(DAT_3fcb7110 + 0x28))(DAT_3fcb7114,param_2);
    fw__lock_acquire(&DAT_3fcc6820);
    bVar1 = false;
    while( true ) {
      if ((((bVar1) || (DAT_3fcb7100 == 0)) || (*(code **)(DAT_3fcb7100 + 0x28) == (code *)0x0)) ||
         (DAT_3fcb710c < 0)) break;
      bVar1 = true;
      (**(code **)(DAT_3fcb7100 + 0x28))(DAT_3fcb7104);
    }
    fw__lock_release(&DAT_3fcc6820);
  }
  return uVar2;
}

/* Native entry 0x42001960. 0 conflicting call view(s).
 * SHA-256 e6ac6ad45c3178eb1e10331482c3b3e4f8cdab6c188128c80b2d6bb15853f6fa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001960 FUN_42001960 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_console_close(undefined4 param_1, undefined4 param_2)
{
  bool bVar1;
  int iVar2;
  int iVar3;

  if ((DAT_3fcb7110 == 0) || (*(code **)(DAT_3fcb7110 + 0x18) == (code *)0x0)) {
    iVar3 = rur(0xe7);
    iVar2 = -1;
    *(undefined4 *)(iVar3 + 8) = 0x58;
  }
  else {
    iVar2 = (**(code **)(DAT_3fcb7110 + 0x18))(DAT_3fcb7114,param_2);
    if (iVar2 == 0) {
      fw__lock_acquire(&DAT_3fcc6820);
      if (0 < DAT_3fcc6824) {
        DAT_3fcc6824 = DAT_3fcc6824 + -1;
      }
      if (DAT_3fcc6824 == 0) {
        bVar1 = false;
        while ((((!bVar1 && (DAT_3fcb7100 != 0)) && (*(code **)(DAT_3fcb7100 + 0x18) != (code *)0x0)
                ) && (-1 < DAT_3fcb710c))) {
          (**(code **)(DAT_3fcb7100 + 0x18))(DAT_3fcb7104);
          bVar1 = true;
          DAT_3fcb710c = -1;
        }
      }
      fw__lock_release(&DAT_3fcc6820);
    }
  }
  return iVar2;
}

/* Native entry 0x420019d8. 0 conflicting call view(s).
 * SHA-256 ecc9501a17b172e396820f6502f170d2ecd148e89f8354bc3810610957f70aa2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420019d8 FUN_420019d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_stdio_register(void)
{
  undefined4 uVar1;

  fw__lock_init(&DAT_3fcc6820);
  DAT_3fcb7110 = fw_esp_vfs_null_get_vfs();
  DAT_3fcb7114 = 0;
  DAT_3fcb7118 = &DAT_3c050150;
  DAT_3fcb711c = 0xffffffff;
  if (DAT_3fcb7110 == 0) {
    if (DAT_3fcb71dc != 0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: No primary console backend available\n",uVar1,"esp_stdio");
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = fw_esp_vfs_register_fs("/dev/console",&PTR_FUN_3c0562b4,10,0);
  }
  return uVar1;
}

/* Native entry 0x42001a34. 0 conflicting call view(s).
 * SHA-256 3827410bc8527abcd567406f2aa1263f664562890515ea9e403971ca946a0ef8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001a34 FUN_42001a34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_vfs_console(void)
{
  undefined4 uVar1;

  uVar1 = fw_esp_stdio_register();
  return uVar1;
}

