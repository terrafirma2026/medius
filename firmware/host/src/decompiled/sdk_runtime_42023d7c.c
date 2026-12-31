/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42023d7c. 1 conflicting call view(s).
 * SHA-256 65507b743788df272bd8a9c60b393432f98d60889e32951fd795cd2ba07bb68e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023d7c FUN_42023d7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZL15eh_globals_dtorPv(int *param_1)
{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x10);
      fw___wrap__Unwind_DeleteException__gh_args1(iVar2 + 0x30);
      iVar2 = iVar1;
    }
    fw_free(param_1);
  }
  return;
}

/* Native entry 0x42023da0. 0 conflicting call view(s).
 * SHA-256 e1e0b4b0f02cf4df4ca0d33b796afe63d8068ea661fc96673b308911ec99bfc5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023da0 FUN_42023da0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__GLOBAL__sub_I__ZN17__eh_globals_init7_S_initE(void)
{
  int iVar1;

  iVar1 = fw_pthread_key_create(&DAT_3fcd5e8c,fw__ZL15eh_globals_dtorPv);
  DAT_3fcd5e90 = iVar1 == 0;
  return;
}

/* Native entry 0x42023df0. 0 conflicting call view(s).
 * SHA-256 af6efa05340d463ba73f4fceedd5da396e6c55a8efc1eb0dacc96c5fcdc7df05 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023df0 FUN_42023df0 */

void * fw_strdup(char *param_1)
{
  size_t sVar1;
  void *__dest;

  sVar1 = strlen(param_1);
  __dest = (void *)fw_malloc(sVar1 + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,sVar1 + 1);
  }
  return __dest;
}

/* Native entry 0x42023e1c. 1 conflicting call view(s).
 * SHA-256 c06067be22757159a2ad92b4276c7dd39c5e73c56f2d31ba4f80749e8ab2abc3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023e1c FUN_42023e1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___bufio_buffer_allocate_locked(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_80[72];
      int iStack_38;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x30) == -1) {
    iVar1 = fw_fstat(*(undefined4 *)(param_1 + 0x20),frame.auStack_80);
    iVar3 = 0x80;
    if ((iVar1 == 0) && (iVar3 = frame.iStack_38, frame.iStack_38 < 1)) {
      iVar3 = 0x80;
    }
    *(int *)(param_1 + 0x30) = iVar3;
  }
  iVar3 = fw_calloc__gh_args1(1);
  *(int *)(param_1 + 0x2c) = iVar3;
  uVar2 = 0xffffffff;
  if (iVar3 != 0) {
    *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) | 1;
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x42023e60. 0 conflicting call view(s).
 * SHA-256 11ef5f58b7b7a75f4e12d52fa5b7a7b0911aa3061f65a75da2fa4a4d013fc708 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023e60 FUN_42023e60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___bufio_fill_locked(int param_1)
{
  int iVar1;

  if ((*(int *)(param_1 + 0x2c) != 0) || (iVar1 = fw___bufio_buffer_allocate_locked(param_1), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    iVar1 = (**(code **)(param_1 + 0x3c))
                      (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x2c),
                       *(undefined4 *)(param_1 + 0x30));
    if (0 < iVar1) {
      *(int *)(param_1 + 0x34) = iVar1;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar1;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (iVar1 == 0) {
      return 0xfffffffe;
    }
  }
  return 0xffffffff;
}

/* Native entry 0x42023ea0. 0 conflicting call view(s).
 * SHA-256 ffb9529408fbacd676178b35535b588e98ba5f4d0b98260c1064a1e716d66307 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023ea0 FUN_42023ea0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___bufio_flush(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw___bufio_flush_locked(param_1);
  return uVar1;
}

/* Native entry 0x42023eb0. 0 conflicting call view(s).
 * SHA-256 17903e0d2664d29596156c17f8a43b026f57658eeb8df7db760b5bca7b2c5a08 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023eb0 FUN_42023eb0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___bufio_setdir_locked(int param_1, char param_2)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(char *)(param_1 + 0x24) != param_2) {
    uVar1 = fw___bufio_flush_locked(param_1);
    *(char *)(param_1 + 0x24) = param_2;
  }
  return uVar1;
}

/* Native entry 0x42023ed0. 0 conflicting call view(s).
 * SHA-256 877acfdaa56cab77723abaf229ec7cdf01a9cbc6483d17ac46b009a245b62995 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023ed0 FUN_42023ed0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw___bufio_put(byte param_1, int param_2)
{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  iVar2 = fw___bufio_setdir_locked(param_2,2);
  if ((iVar2 != -1) &&
     ((*(int *)(param_2 + 0x2c) != 0 || (iVar2 = fw___bufio_buffer_allocate_locked(param_2), iVar2 == 0)))) {
    iVar2 = *(int *)(param_2 + 0x34);
    *(int *)(param_2 + 0x34) = iVar2 + 1;
    *(byte *)(*(int *)(param_2 + 0x2c) + iVar2) = param_1;
    if (*(int *)(param_2 + 0x34) < *(int *)(param_2 + 0x30)) {
      if (uVar1 != 10) {
        return uVar1;
      }
      if ((*(byte *)(param_2 + 0x25) & 2) == 0) {
        return 10;
      }
    }
    iVar2 = fw___bufio_flush_locked(param_2);
    if (iVar2 != -1) {
      return uVar1;
    }
  }
  return 0xffffffff;
}

/* Native entry 0x42023f30. 0 conflicting call view(s).
 * SHA-256 7401c9ef8365fa9ad8b92238e2d07fd77140349381ac1fb352ba920805aeeea6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023f30 FUN_42023f30 */

/* WARNING: Removing unreachable block (ram,0x42023f3d) */
/* WARNING: Removing unreachable block (ram,0x42023f40) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw___bufio_get(undefined *param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 2;
  while( true ) {
    iVar1 = fw___bufio_setdir_locked(param_1,1);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x38) < *(int *)(param_1 + 0x34)) break;
    if ((iVar3 == 1) || (PTR_DAT_3fca5cec != param_1)) {
      uVar2 = fw___bufio_fill_locked(param_1);
      if (uVar2 != 0) {
        return uVar2;
      }
      break;
    }
    fw_fflush(PTR_DAT_3fca5ce8);
    iVar3 = 1;
  }
  iVar3 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar3 + 1;
  return (uint)*(byte *)(*(int *)(param_1 + 0x2c) + iVar3);
}

/* Native entry 0x42023f9c. 0 conflicting call view(s).
 * SHA-256 53279d2ca44856f93abe1b2d71c8bfb17f4d1d95fda7de98ce2bb718d3e5dd6b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023f9c FUN_42023f9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw___bufio_seek(int param_1, int param_2, int param_3)
{
  int iVar1;

  iVar1 = fw___bufio_setdir_locked(param_1,1);
  if (iVar1 == -1) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x34);
  if (param_3 != 0) {
    if (param_3 != 1) goto LAB_42023fe8;
    param_2 = param_2 + iVar1 + *(int *)(param_1 + 0x38);
  }
  if ((param_2 <= *(int *)(param_1 + 0x28)) && (iVar1 <= param_2)) {
    *(int *)(param_1 + 0x38) = param_2 - iVar1;
    return param_2;
  }
  param_3 = 0;
LAB_42023fe8:
  iVar1 = -1;
  if ((*(code **)(param_1 + 0x44) != (code *)0x0) &&
     (iVar1 = (**(code **)(param_1 + 0x44))(*(undefined4 *)(param_1 + 0x20),param_2,param_3),
     -1 < iVar1)) {
    *(int *)(param_1 + 0x28) = iVar1;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return iVar1;
}

/* Native entry 0x42024008. 0 conflicting call view(s).
 * SHA-256 758c1c80b5cac972be677c4d48c992eeb4a9460e5cc2e3afae6cbe417ef47fea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024008 FUN_42024008 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___bufio_close(int param_1)
{
  undefined4 uVar1;

  uVar1 = fw___bufio_flush_locked(param_1);
  if ((*(byte *)(param_1 + 0x25) & 1) != 0) {
    fw_free(*(undefined4 *)(param_1 + 0x2c));
  }
  if ((*(byte *)(param_1 + 0x25) & 4) != 0) {
    uVar1 = 0;
    if (*(code **)(param_1 + 0x48) != (code *)0x0) {
      uVar1 = (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 0x20));
    }
    fw_free(param_1);
  }
  return uVar1;
}

/* Native entry 0x42024044. 2 conflicting call view(s).
 * SHA-256 49788c967c6b5697b655ba90cb03a034326fc365d768dee46c0bcfc62fe1b47a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024044 FUN_42024044 */

undefined4 fw_fflush(int param_1)
{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x10) == 0) {
    fw___flockfile_init(param_1);
  }
  if (*(int *)(param_1 + 0x10) != 1) {
    fw___retarget_lock_acquire_recursive__gh_args0();
  }
  uVar1 = 0;
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0xc))(param_1);
  }
  if (*(int *)(param_1 + 0x10) != 1) {
    fw___retarget_lock_release_recursive__gh_args0();
  }
  return uVar1;
}

/* Native entry 0x42024080. 0 conflicting call view(s).
 * SHA-256 03ee12856940517992ac0f903880ff3b640432a3d72d0a3b698c1afe3b679b43 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024080 FUN_42024080 */

void fw___flockfile_init(int param_1)
{
  fw___retarget_lock_acquire_recursive(&DAT_3fcb377c);
  if (*(int *)(param_1 + 0x10) == 0) {
    fw___retarget_lock_init_recursive(param_1 + 0x10);
  }
  fw___retarget_lock_release_recursive(&DAT_3fcb377c);
  return;
}

/* Native entry 0x420240a4. 0 conflicting call view(s).
 * SHA-256 ecd52ab0ee25af0db835472bdbe127f2027b82ebbea4a85f203d741924cccea3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420240a4 FUN_420240a4 */

undefined4 fw_fprintf(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[8];
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      byte pad_1_auStack_20[8];
      undefined1 auStack_20[32];
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  frame.uStack_38 = param_3;
  frame.uStack_34 = param_4;
  frame.uStack_30 = param_5;
  frame.uStack_2c = param_6;
  uVar1 = fw_vfprintf(param_1,param_2,frame.auStack_20,frame.auStack_40,8);
  return uVar1;
}

/* Native entry 0x420240d0. 0 conflicting call view(s).
 * SHA-256 2303a5cf672083283be665125659b45d591166f8cd3004e27ec478000354e8b1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420240d0 FUN_420240d0 */

undefined4 fw_printf(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[4];
      undefined4 uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      byte pad_1_auStack_20[8];
      undefined1 auStack_20[32];
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  frame.uStack_3c = param_2;
  frame.uStack_38 = param_3;
  frame.uStack_34 = param_4;
  frame.uStack_30 = param_5;
  frame.uStack_2c = param_6;
  uVar1 = fw_vfprintf(PTR_DAT_3fca5ce8,param_1,frame.auStack_20,frame.auStack_40,4);
  return uVar1;
}

/* Native entry 0x42024100. 0 conflicting call view(s).
 * SHA-256 9b79522d554fc294e3ea07b3b8b92c6d5cf115351d00555e21e684742547c5e2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024100 FUN_42024100 */

undefined4 fw_snprintf(
    undefined1 *param_1, int param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_70[2];
      undefined1 uStack_6e;
      byte pad_1_pcStack_6c[1];
      code *pcStack_6c;
      byte pad_1_uStack_60[8];
      undefined4 uStack_60;
      undefined1 *puStack_5c;
      undefined1 *puStack_58;
      byte pad_1_puStack_4c[8];
      undefined1 *puStack_4c;
      undefined1 *puStack_48;
      undefined4 uStack_44;
      undefined1 auStack_40[12];
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      byte pad_1_auStack_20[8];
      undefined1 auStack_20[32];
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  frame.uStack_34 = param_4;
  frame.uStack_30 = param_5;
  frame.uStack_2c = param_6;
  memset(frame.auStack_70,0,0x24);
  frame.uStack_6e = 2;
  frame.pcStack_6c = fw___file_str_put;
  frame.uStack_60 = 1;
  if (param_2 < 0) {
    frame.puStack_58 = (undefined1 *)0x0;
  }
  else {
    frame.puStack_58 = param_1;
    if (param_2 != 0) {
      frame.puStack_58 = param_1 + param_2 + -1;
    }
  }
  frame.puStack_48 = frame.auStack_40;
  frame.puStack_4c = frame.auStack_20;
  frame.uStack_44 = 0xc;
  frame.puStack_5c = param_1;
  uVar1 = fw_vfprintf(frame.auStack_70,param_3,frame.puStack_4c,frame.puStack_48,0xc);
  if (param_2 != 0) {
    *frame.puStack_5c = 0;
  }
  return uVar1;
}

/* Native entry 0x42024164. 0 conflicting call view(s).
 * SHA-256 9e10d55779858fa77b9326be40dfc5fdb38a99aebf5fbeca09f81afdfb3a08ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024164 FUN_42024164 */

char * fw___ultoa_invert(undefined4 param_1, undefined4 param_2, char *param_3, uint param_4)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar5 = CONCAT44(param_2,param_1);
  uVar4 = param_4 & 0x1f;
  do {
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    uVar2 = (uint)uVar5;
    bVar1 = __umoddi3(uVar2,iVar3,uVar4,0);
    uVar5 = __udivdi3(uVar2,iVar3,uVar4,0);
    if (9 < bVar1) {
      bVar1 = bVar1 - ((char)param_4 + -0x37);
    }
    *param_3 = bVar1 + 0x30;
    param_3 = param_3 + 1;
  } while ((iVar3 != 0) || (uVar4 <= uVar2));
  return param_3;
}

/* Native entry 0x420241c8. 0 conflicting call view(s).
 * SHA-256 376735e42dc87904cbc440089c8f41ad8ef49b4f666dd059b53c252b6383543c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420241c8 FUN_420241c8 */

void fw_skip_to_arg(byte *param_1, int param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;

  iVar5 = 1;
  do {
    if (param_3 <= iVar5) {
      return;
    }
    pbVar4 = param_1;
    do {
      do {
        while( true ) {
          if (*pbVar4 == 0) {
            return;
          }
          if (*pbVar4 == 0x25) break;
          pbVar4 = pbVar4 + 1;
        }
        uVar1 = (uint)pbVar4[1];
        pbVar4 = pbVar4 + 2;
      } while (uVar1 == 0x25);
      iVar3 = 0;
      iVar6 = 0;
      uVar2 = 0;
      do {
        if (uVar2 < 0x20) {
          if ((uVar1 - 0x20 < 0x11) && ((1U << ((byte)(uVar1 - 0x20) & 0x1f) & 0x12889) != 0)) {
            uVar2 = 0;
          }
          else {
LAB_4202421a:
            if (uVar1 - 0x30 < 10) {
              iVar3 = iVar3 * 10 + (uVar1 - 0x30);
              uVar2 = 0x20;
            }
            else {
              if (uVar1 == 0x24) {
                if (iVar6 == 0) {
                  iVar6 = iVar3;
                }
                else if (iVar3 == iVar5) {
                  uVar1 = 99;
                  goto LAB_420242c3;
                }
              }
              else if ((uVar1 & 0xfffffffb) != 0x2a) goto LAB_42024248;
              iVar3 = 0;
            }
          }
        }
        else {
          if (uVar2 < 0x80) goto LAB_4202421a;
LAB_42024248:
          if (uVar1 == 0x6c) {
            if ((uVar2 & 0x80) != 0) {
              uVar2 = uVar2 | 0x200;
            }
            uVar1 = 0x80;
          }
          else {
            if (0x6c < uVar1) {
              if ((uVar1 == 0x74) || (uVar1 == 0x7a)) goto LAB_420242aa;
              break;
            }
            if (uVar1 == 0x68) {
              if ((uVar2 & 0x100) != 0) {
                uVar2 = uVar2 | 0x200;
              }
              uVar1 = 0x100;
            }
            else {
              if ((uVar1 != 0x6a) && (uVar1 != 0x4c)) break;
              uVar1 = 0x280;
            }
          }
          uVar2 = uVar2 | uVar1;
        }
LAB_420242aa:
        uVar1 = (uint)*pbVar4;
        pbVar4 = pbVar4 + 1;
      } while (uVar1 != 0);
      if (iVar6 == 0) {
        return;
      }
    } while (iVar6 != iVar5);
LAB_420242c3:
    iVar6 = *(int *)(param_2 + 8);
    if ((((uVar1 | 0x20) - 0x65 < 3) || ((uVar1 | 0x20) == 0x61)) ||
       ((uVar1 != 99 && (((uVar1 != 0x73 && ((uVar2 & 0x80) != 0)) && ((uVar2 & 0x200) != 0)))))) {
      uVar1 = iVar6 + 7U & 0xfffffff8;
      iVar3 = uVar1 + 8;
      if ((0x18 < iVar3) && ((int)uVar1 < 0x19)) {
        iVar3 = 0x28;
      }
    }
    else {
      iVar3 = iVar6 + 4;
      if ((0x18 < iVar3) && (iVar6 < 0x19)) {
        iVar3 = 0x24;
      }
    }
    *(int *)(param_2 + 8) = iVar3;
    iVar5 = iVar5 + 1;
  } while( true );
}

/* Native entry 0x42024344. 3 conflicting call view(s).
 * SHA-256 41f2f2d050577f1ae4708ba752ee50516a93f43f45f06689dd4d8a961e85f4d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024344 FUN_42024344 */

undefined1 * fw_vfprintf(int param_1, byte *param_2, int param_3, int param_4, int param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_81[7];
      undefined1 uStack_81;
      uint local_80;
      byte bStack_7c;
      undefined1 auStack_7b[19];
      int iStack_68;
      int iStack_64;
      int iStack_60;
      byte pad_1_iStack_50[12];
      int iStack_50;
      int iStack_4c;
      int iStack_48;
      int iStack_44;
      undefined1 *puStack_40;
      undefined1 *puStack_3c;
      undefined1 *puStack_38;
      byte *pbStack_34;
      uint uStack_30;
      byte *pbStack_2c;
      undefined1 *puStack_28;
      undefined1 *puStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  code *pcVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  uint *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined1 uVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  byte bVar22;
  undefined1 *puVar23;

  frame.iStack_50 = param_3;
  frame.iStack_44 = param_1;
  frame.pbStack_2c = param_2;
  frame.iStack_4c = param_4;
  frame.iStack_48 = param_5;
  pcVar7 = *(code **)(param_1 + 4);
  if (*(int *)(param_1 + 0x10) == 0) {
    fw___flockfile_init(param_1);
  }
  if (*(int *)(frame.iStack_44 + 0x10) != 1) {
    fw___retarget_lock_acquire_recursive__gh_args0();
  }
  if ((*(byte *)(frame.iStack_44 + 2) & 2) == 0) {
    if (*(int *)(frame.iStack_44 + 0x10) != 1) {
      fw___retarget_lock_release_recursive__gh_args0();
    }
    puVar8 = (undefined1 *)0xffffffff;
  }
  else {
    frame.iStack_68 = frame.iStack_50;
    frame.iStack_64 = frame.iStack_4c;
    frame.iStack_60 = frame.iStack_48;
    puVar8 = (undefined1 *)0x0;
    pbVar10 = frame.pbStack_2c;
LAB_420243a1:
    bVar22 = *pbVar10;
    if (bVar22 != 0) {
      if (bVar22 == 0x25) {
        puVar23 = (undefined1 *)(uint)pbVar10[1];
        frame.pbStack_34 = pbVar10 + 2;
        if (puVar23 != (undefined1 *)0x25) {
          puVar5 = (undefined1 *)0x0;
          puVar2 = (undefined1 *)0x0;
          puVar9 = (undefined1 *)0x0;
          puVar11 = (undefined1 *)0x0;
LAB_420243d6:
          if (puVar11 < (undefined1 *)0x20) {
            switch((uintptr_t)puVar23) {
            default:
              goto switchD_420243eb_caseD_21;
            case 0x23:
              uVar17 = 0x10;
              break;
            case 0x27:
              goto switchD_420243eb_caseD_27;
            case 0x2b:
              puVar11 = (undefined1 *)((uint)puVar11 | 2);
            case 0x20:
              uVar17 = 4;
              break;
            case 0x2d:
              uVar17 = 8;
              break;
            case 0x30:
              uVar17 = 1;
            }
          }
          else {
            if (puVar11 < (undefined1 *)0x80) {
switchD_420243eb_caseD_21:
              puVar16 = puVar23 + -0x30;
              if (puVar16 < (undefined1 *)0xa) {
                if (((uint)puVar11 & 0x40) == 0) {
                  puVar9 = puVar16 + (int)puVar9 * 10;
LAB_4202445f:
                  uVar17 = 0x20;
                  goto LAB_42024543;
                }
                puVar2 = puVar16 + (int)puVar2 * 10;
              }
              else {
                if (puVar23 == (undefined1 *)0x2a) {
                  if (puVar5 == (undefined1 *)0x0) {
                    iVar3 = frame.iStack_60 + 4;
                    iVar1 = frame.iStack_60;
                    if (((uint)puVar11 & 0x40) == 0) {
                      if (iVar3 < 0x19) {
                        iVar1 = frame.iStack_64;
                        frame.iStack_60 = iVar3;
                      }
                      else {
                        if (frame.iStack_60 < 0x19) {
                          iVar3 = 0x24;
                        }
                        iVar1 = frame.iStack_68;
                        frame.iStack_60 = iVar3;
                      }
                      puVar9 = *(undefined1 **)(iVar1 + frame.iStack_60 + -4);
                      if (-1 < (int)puVar9) goto LAB_4202445f;
                      puVar9 = (undefined1 *)-(int)puVar9;
                      uVar17 = 0x28;
                      goto LAB_42024543;
                    }
LAB_420244b4:
                    frame.iStack_60 = iVar3;
                    if (frame.iStack_60 < 0x19) {
                      iVar1 = frame.iStack_64;
                    }
                    else {
                      if (iVar1 < 0x19) {
                        frame.iStack_60 = 0x24;
                      }
                      iVar1 = frame.iStack_68;
                    }
                    puVar2 = *(undefined1 **)(iVar1 + frame.iStack_60 + -4);
                  }
                  goto switchD_420243eb_caseD_27;
                }
                if (puVar23 == (undefined1 *)0x2e) {
                  if (((uint)puVar11 & 0x40) == 0) {
                    uVar17 = 0x40;
                    goto LAB_42024543;
                  }
                  goto LAB_42024e25;
                }
                if (puVar23 != (undefined1 *)0x24) goto LAB_420244f4;
                if (puVar5 == (undefined1 *)0x0) {
                  puVar2 = (undefined1 *)0x0;
                  puVar11 = (undefined1 *)0x0;
                  puVar5 = puVar9;
                  puVar9 = (undefined1 *)0x0;
                }
                else {
                  uVar17 = (uint)puVar11 & 0x40;
                  frame.iStack_68 = frame.iStack_50;
                  frame.iStack_60 = frame.iStack_48;
                  frame.iStack_64 = frame.iStack_4c;
                  puVar23 = puVar2;
                  if (uVar17 == 0) {
                    puVar23 = puVar9;
                  }
                  frame.puStack_40 = puVar11;
                  fw_skip_to_arg(frame.pbStack_2c,&frame.iStack_68,puVar23);
                  iVar3 = frame.iStack_60 + 4;
                  puVar11 = frame.puStack_40;
                  iVar1 = frame.iStack_60;
                  if (uVar17 != 0) goto LAB_420244b4;
                  if (iVar3 < 0x19) {
                    iVar1 = frame.iStack_64;
                    frame.iStack_60 = iVar3;
                  }
                  else {
                    if (frame.iStack_60 < 0x19) {
                      iVar3 = 0x24;
                    }
                    iVar1 = frame.iStack_68;
                    frame.iStack_60 = iVar3;
                  }
                  puVar9 = *(undefined1 **)(iVar1 + frame.iStack_60 + -4);
                }
              }
              goto switchD_420243eb_caseD_27;
            }
LAB_420244f4:
            if (puVar23 == (undefined1 *)0x6c) {
              if (((uint)puVar11 & 0x80) != 0) {
                puVar11 = (undefined1 *)((uint)puVar11 | 0x200);
              }
              uVar17 = 0x80;
            }
            else {
              if ((undefined1 *)0x6c < puVar23) {
                if ((puVar23 == (undefined1 *)0x74) || (puVar23 == (undefined1 *)0x7a))
                goto switchD_420243eb_caseD_27;
                goto LAB_42024562;
              }
              if (puVar23 == (undefined1 *)0x68) {
                if (((uint)puVar11 & 0x100) != 0) {
                  puVar11 = (undefined1 *)((uint)puVar11 | 0x200);
                }
                uVar17 = 0x100;
                goto LAB_42024543;
              }
              if ((puVar23 != (undefined1 *)0x6a) && (puVar23 != (undefined1 *)0x4c))
              goto LAB_42024562;
              uVar17 = 0x280;
            }
          }
LAB_42024543:
          puVar11 = (undefined1 *)((uint)puVar11 & 0xffff | uVar17);
switchD_420243eb_caseD_27:
          puVar23 = (undefined1 *)(uint)*frame.pbStack_34;
          frame.pbStack_34 = frame.pbStack_34 + 1;
          if (puVar23 == (undefined1 *)0x0) goto LAB_42024562;
          goto LAB_420243d6;
        }
      }
      else {
        frame.pbStack_34 = pbVar10 + 1;
      }
      iVar1 = (*pcVar7)(bVar22,frame.iStack_44);
      if (-1 < iVar1) {
        puVar8 = puVar8 + 1;
        goto LAB_4202439e;
      }
      goto LAB_42024e35;
    }
LAB_42024e25:
    if (*(int *)(frame.iStack_44 + 0x10) != 1) {
      fw___retarget_lock_release_recursive__gh_args0();
    }
  }
  return puVar8;
LAB_42024562:
  if (puVar5 != (undefined1 *)0x0) {
    frame.iStack_60 = frame.iStack_48;
    frame.iStack_68 = frame.iStack_50;
    frame.iStack_64 = frame.iStack_4c;
    frame.puStack_40 = puVar23;
    frame.puStack_3c = puVar11;
    fw_skip_to_arg(frame.pbStack_2c,&frame.iStack_68,puVar5);
    puVar11 = frame.puStack_3c;
    puVar23 = frame.puStack_40;
  }
  iVar1 = frame.iStack_60;
  if ((int)puVar2 < 0) {
    puVar11 = (undefined1 *)((uint)puVar11 & 0xffbf);
    puVar2 = (undefined1 *)0x0;
  }
  frame.puStack_40 = (undefined1 *)((uint)puVar23 | 0x20);
  bVar22 = -(((undefined1 *)0x2 < frame.puStack_40 + -0x65) + -1) | frame.puStack_40 == (undefined1 *)0x61;
  if (bVar22 != 0) {
    frame.uStack_30 = (uint)puVar23 & 0x20 ^ 0x20;
    uVar17 = frame.iStack_60 + 7U & 0xfffffff8;
    frame.iStack_60 = uVar17 + 8;
    if (frame.iStack_60 < 0x19) {
      iVar1 = frame.iStack_64;
    }
    else {
      if ((int)uVar17 < 0x19) {
        frame.iStack_60 = 0x28;
      }
      iVar1 = frame.iStack_68;
    }
    uVar21 = *(undefined4 *)(iVar1 + frame.iStack_60 + -4);
    uVar18 = *(undefined4 *)(iVar1 + frame.iStack_60 + -8);
    if (frame.puStack_40 == (undefined1 *)0x61) {
      if (((uint)puVar11 & 0x40) == 0) {
        puVar2 = (undefined1 *)0xffffffff;
      }
      frame.puStack_40 = (undefined1 *)((uint)puVar11 & 0xffff | 0x1800);
      iVar1 = fw___dtox_engine(uVar18,uVar21,&frame.local_80,puVar2,frame.uStack_30);
      puVar23 = frame.puStack_40;
      frame.puStack_3c = (undefined1 *)(iVar1 + 1U & 0xff);
      if ((int)puVar2 <= (int)frame.puStack_3c) {
        puVar2 = frame.puStack_3c + -1;
      }
      frame.puStack_38 = (undefined1 *)0x1;
      frame.puStack_40 = (undefined1 *)0x70;
    }
    else {
      if (((uint)puVar11 & 0x40) == 0) {
        puVar2 = (undefined1 *)0x6;
      }
      if (frame.puStack_40 == (undefined1 *)0x65) {
        uVar17 = (uint)(puVar2 + 1) & 0xff;
        puVar11 = (undefined1 *)((uint)puVar11 & 0xffff | 0x1000);
LAB_42024686:
        iVar1 = (uVar17 < 0x11) * uVar17 + (uint)(uVar17 >= 0x11) * 0x11;
        bVar22 = 0;
        frame.puStack_40 = (undefined1 *)0x65;
        puVar23 = (undefined1 *)0x0;
      }
      else if (frame.puStack_40 == (undefined1 *)0x66) {
        puVar11 = (undefined1 *)((uint)puVar11 & 0xffff | 0x2000);
        iVar1 = 0x11;
        puVar23 = puVar2;
      }
      else {
        uVar17 = (uint)puVar2 & 0xff;
        if (uVar17 != 0) goto LAB_42024686;
        bVar22 = 0;
        puVar23 = (undefined1 *)0x0;
        frame.puStack_40 = (undefined1 *)0x65;
        iVar1 = 1;
      }
      frame.puStack_28 = puVar11;
      uVar17 = fw___dtoa_engine(uVar18,uVar21,&frame.local_80,iVar1,bVar22,puVar23);
      frame.puStack_3c = (undefined1 *)(uVar17 & 0xff);
      frame.puStack_38 = (undefined1 *)0x2;
      puVar23 = frame.puStack_28;
    }
    uVar17 = frame.local_80;
    if ((0x12 < frame.local_80 + 9) && (frame.puStack_38 = (undefined1 *)0x2, 0xc6 < frame.local_80 + 99)) {
      frame.puStack_38 = (undefined1 *)((0x7ce < frame.local_80 + 999) + 3);
    }
    puVar5 = (undefined1 *)0x2d;
    if (((frame.bStack_7c & 1) == 0) && (puVar5 = (undefined1 *)0x2b, ((uint)puVar23 & 2) == 0)) {
      puVar5 = (undefined1 *)(((uint)puVar23 >> 2 & 1) << 5);
    }
    if ((frame.bStack_7c >> 2 & 3) == 0) {
      if (((uint)puVar23 >> 0xc & 3) == 0) {
        if (puVar2 == (undefined1 *)0x0) {
          puVar2 = (undefined1 *)0x1;
        }
        puVar11 = (undefined1 *)((int)&frame.local_80 + (int)frame.puStack_3c);
        while ((frame.puStack_3c != (undefined1 *)0x0 &&
               (pcVar6 = puVar11 + 4, puVar11 = puVar11 + -1, *pcVar6 == '0'))) {
          frame.puStack_3c = (undefined1 *)((uint)(frame.puStack_3c + -1) & 0xff);
        }
        puVar11 = frame.puStack_3c;
        if (((uint)puVar23 >> 4 & 1) != 0) {
          puVar11 = puVar2;
        }
        if (((int)frame.local_80 < -4) || ((int)puVar2 <= (int)frame.local_80)) {
          puVar2 = puVar11 + -1;
          goto LAB_420247e8;
        }
        puVar2 = (undefined1 *)0x0;
        puVar23 = (undefined1 *)((uint)puVar23 & 0xffff | 0x2000);
        if ((int)frame.local_80 < (int)puVar11) {
          puVar2 = puVar11 + -(frame.local_80 + 1);
        }
LAB_420247dc:
        puVar11 = (undefined1 *)((-1 < (int)frame.local_80) * frame.local_80 + 1);
      }
      else {
        if (((uint)puVar23 & 0x2000) != 0) goto LAB_420247dc;
LAB_420247e8:
        iVar1 = 5;
        if (((uint)puVar23 >> 0xb & 1) == 0) {
          iVar1 = 3;
        }
        puVar11 = frame.puStack_38 + iVar1;
      }
      if (puVar5 != (undefined1 *)0x0) {
        puVar11 = puVar11 + 1;
      }
      if (puVar2 == (undefined1 *)0x0) {
        if (((uint)puVar23 & 0x10) != 0) {
          puVar11 = puVar11 + 1;
        }
      }
      else {
        puVar11 = puVar11 + (int)(puVar2 + 1);
      }
      iVar1 = 0;
      if ((int)puVar11 < (int)puVar9) {
        iVar1 = (int)puVar9 - (int)puVar11;
      }
      if (((uint)puVar23 & 9) == 0) {
        puVar9 = puVar8 + iVar1;
        for (; puVar8 != puVar9; puVar8 = puVar8 + 1) {
          frame.puStack_28 = puVar23;
          frame.puStack_24 = puVar5;
          iVar1 = (*pcVar7)(0x20,frame.iStack_44);
          if (iVar1 < 0) goto LAB_42024e35;
          puVar23 = frame.puStack_28;
          puVar5 = frame.puStack_24;
        }
        iVar1 = 0;
      }
      if (puVar5 != (undefined1 *)0x0) {
        frame.puStack_28 = puVar23;
        iVar3 = (*pcVar7)(puVar5,frame.iStack_44);
        if (iVar3 < 0) goto LAB_42024e35;
        puVar8 = puVar8 + 1;
        puVar23 = frame.puStack_28;
      }
      if (((uint)puVar23 & 0x800) != 0) {
        frame.puStack_28 = puVar23;
        iVar3 = (*pcVar7)(0x30,frame.iStack_44);
        if ((iVar3 < 0) || (iVar3 = (*pcVar7)(-(frame.uStack_30 - 0x78) & 0xff,frame.iStack_44), iVar3 < 0))
        goto LAB_42024e35;
        puVar8 = puVar8 + 2;
        puVar23 = frame.puStack_28;
      }
      if (((uint)puVar23 & 8) == 0) {
        puVar5 = puVar8 + iVar1;
        for (; puVar8 != puVar5; puVar8 = puVar8 + 1) {
          frame.puStack_28 = puVar23;
          iVar1 = (*pcVar7)(0x30,frame.iStack_44);
          if (iVar1 < 0) goto LAB_42024e35;
          puVar23 = frame.puStack_28;
        }
        iVar1 = 0;
      }
      if (((uint)puVar23 & 0x2000) == 0) {
        frame.puStack_28 = puVar23;
        iVar3 = (*pcVar7)(frame.auStack_7b[0],frame.iStack_44);
        if (iVar3 < 0) goto LAB_42024e35;
        if ((int)puVar2 < 1) {
          if (((uint)frame.puStack_28 & 0x10) == 0) {
            puVar8 = puVar8 + 1;
          }
          else {
            iVar3 = (*pcVar7)(0x2e,frame.iStack_44);
            if (iVar3 < 0) goto LAB_42024e35;
            puVar8 = puVar8 + 2;
          }
        }
        else {
          iVar3 = (*pcVar7)(0x2e,frame.iStack_44);
          if (iVar3 < 0) goto LAB_42024e35;
          iVar3 = 1;
          puVar12 = &frame.local_80;
          while( true ) {
            uVar15 = 0x30;
            if (iVar3 < (int)frame.puStack_3c) {
              uVar15 = *(undefined1 *)((int)puVar12 + 6);
            }
            frame.puStack_28 = (undefined1 *)puVar12;
            iVar4 = (*pcVar7)(uVar15,frame.iStack_44);
            if (iVar4 < 0) goto LAB_42024e35;
            puVar12 = (uint *)(frame.puStack_28 + 1);
            if ((int)puVar2 < iVar3 + 1) break;
            iVar3 = iVar3 + 1;
          }
          puVar8 = puVar8 + iVar3 + 2;
        }
        iVar3 = (*pcVar7)((int)frame.puStack_40 - frame.uStack_30 & 0xff,frame.iStack_44);
        if (iVar3 < 0) goto LAB_42024e35;
        uVar18 = 0x2b;
        if ((int)uVar17 < 0) {
          uVar17 = -uVar17;
          uVar18 = 0x2d;
        }
        iVar3 = (*pcVar7)(uVar18,frame.iStack_44);
        if (iVar3 < 0) goto LAB_42024e35;
        if (frame.puStack_38 == (undefined1 *)0x4) {
          iVar3 = (*pcVar7)(uVar17 / 1000 + 0x30 & 0xff,frame.iStack_44);
          if (iVar3 < 0) goto LAB_42024e35;
          puVar8 = puVar8 + 3;
          uVar17 = uVar17 % 1000;
LAB_420249e8:
          iVar3 = (*pcVar7)(uVar17 / 100 + 0x30 & 0xff,frame.iStack_44);
          if (iVar3 < 0) goto LAB_42024e35;
          puVar8 = puVar8 + 1;
          uVar17 = uVar17 % 100;
LAB_42024a17:
          iVar3 = (*pcVar7)(uVar17 / 10 + 0x30 & 0xff,frame.iStack_44);
          if (iVar3 < 0) goto LAB_42024e35;
          puVar8 = puVar8 + 1;
          uVar17 = uVar17 % 10;
        }
        else {
          puVar8 = puVar8 + 2;
          if (frame.puStack_38 == (undefined1 *)0x3) goto LAB_420249e8;
          if (frame.puStack_38 != (undefined1 *)0x1) goto LAB_42024a17;
        }
        iVar3 = (*pcVar7)(uVar17 + 0x30 & 0xff,frame.iStack_44);
        if (iVar3 < 0) goto LAB_42024e35;
        puVar16 = puVar8 + 1;
      }
      else {
        iVar3 = (-1 < (int)uVar17) * uVar17;
        puVar5 = (undefined1 *)(uVar17 - iVar3);
        frame.puStack_40 = puVar23;
        while( true ) {
          uVar15 = 0x30;
          if (puVar5 < frame.puStack_3c) {
            uVar15 = frame.auStack_7b[(int)puVar5];
          }
          iVar3 = iVar3 + -1;
          puVar16 = puVar8 + 1;
          if (iVar3 < -(int)puVar2) break;
          frame.puStack_38 = puVar5;
          iVar4 = (*pcVar7)();
          if (iVar4 < 0) goto LAB_42024e35;
          if (iVar3 == -1) {
            iVar4 = (*pcVar7)(0x2e,frame.iStack_44);
            if (iVar4 < 0) goto LAB_42024e35;
            puVar16 = puVar8 + 2;
          }
          puVar5 = frame.puStack_38 + 1;
          puVar8 = puVar16;
        }
        iVar4 = (*pcVar7)(uVar15,frame.iStack_44);
        if (iVar4 < 0) goto LAB_42024e35;
        if ((((uint)frame.puStack_40 & 0x10) != 0) && (iVar3 == -1)) {
          iVar3 = (*pcVar7)(0x2e,frame.iStack_44);
          if (iVar3 < 0) goto LAB_42024e35;
          puVar16 = puVar8 + 2;
        }
      }
    }
    else {
      iVar1 = 3;
      if (puVar5 != (undefined1 *)0x0) {
        iVar1 = 4;
      }
      if (iVar1 < (int)puVar9) {
        iVar1 = (int)puVar9 - iVar1;
        if (((uint)puVar23 & 8) == 0) {
          puVar23 = puVar8 + iVar1;
          frame.puStack_40 = puVar5;
          do {
            iVar1 = (*pcVar7)(0x20,frame.iStack_44);
            if (iVar1 < 0) goto LAB_42024e35;
            puVar8 = puVar8 + 1;
            puVar5 = frame.puStack_40;
          } while (puVar8 != puVar23);
          goto LAB_4202472c;
        }
      }
      else {
LAB_4202472c:
        iVar1 = 0;
      }
      if (puVar5 != (undefined1 *)0x0) {
        iVar3 = (*pcVar7)(puVar5,frame.iStack_44);
        if (iVar3 < 0) goto LAB_42024e35;
        puVar8 = puVar8 + 1;
      }
      puVar23 = &DAT_3c052e29;
      if ((frame.bStack_7c & 8) == 0) {
        puVar23 = &DAT_3c052e25;
      }
      puVar16 = puVar8;
      while (iVar3 = (int)puVar16 - (int)puVar8, (byte)puVar23[iVar3] != 0) {
        puVar16 = puVar16 + 1;
        iVar3 = (*pcVar7)((byte)puVar23[iVar3] - frame.uStack_30 & 0xff,frame.iStack_44);
        if (iVar3 < 0) goto LAB_42024e35;
      }
    }
    goto LAB_42024e18;
  }
  switch((uintptr_t)puVar23) {
  case 0x63:
    frame.iStack_60 = frame.iStack_60 + 4;
    if (frame.iStack_60 < 0x19) {
      iVar1 = frame.iStack_64;
    }
    else {
      if (iVar1 < 0x19) {
        frame.iStack_60 = 0x24;
      }
      iVar1 = frame.iStack_68;
    }
    puVar23 = (undefined1 *)0x1;
    frame.local_80 = CONCAT31(GH_SLICE3(frame.local_80,1),(char)*(undefined4 *)(iVar1 + frame.iStack_60 + -4));
    pcVar6 = (char *)&frame.local_80;
    goto LAB_42024ad1;
  case 0x64:
  case 0x69:
    if (((uint)puVar11 & 0x80) == 0) {
      frame.iStack_60 = frame.iStack_60 + 4;
      if (frame.iStack_60 < 0x19) {
        iVar1 = frame.iStack_64;
      }
      else {
        if (iVar1 < 0x19) {
          frame.iStack_60 = 0x24;
        }
        iVar1 = frame.iStack_68;
      }
      uVar17 = *(uint *)(iVar1 + frame.iStack_60 + -4);
      if (((uint)puVar11 & 0x100) != 0) {
        uVar20 = (uint)(short)uVar17;
        iVar1 = (int)uVar20 >> 0x1f;
        if (((uint)puVar11 & 0x200) == 0) goto LAB_42024b9c;
        uVar17 = (uint)(char)uVar17;
      }
LAB_42024b99:
      iVar1 = (int)uVar17 >> 0x1f;
      uVar20 = uVar17;
    }
    else {
      if (((uint)puVar11 & 0x200) == 0) {
        frame.iStack_60 = frame.iStack_60 + 4;
        if (frame.iStack_60 < 0x19) {
          iVar1 = frame.iStack_64;
        }
        else {
          if (iVar1 < 0x19) {
            frame.iStack_60 = 0x24;
          }
          iVar1 = frame.iStack_68;
        }
        uVar17 = *(uint *)(iVar1 + frame.iStack_60 + -4);
        goto LAB_42024b99;
      }
      uVar17 = frame.iStack_60 + 7U & 0xfffffff8;
      frame.iStack_60 = uVar17 + 8;
      if (frame.iStack_60 < 0x19) {
        iVar3 = frame.iStack_64;
      }
      else {
        if ((int)uVar17 < 0x19) {
          frame.iStack_60 = 0x28;
        }
        iVar3 = frame.iStack_68;
      }
      iVar1 = *(int *)(iVar3 + frame.iStack_60 + -4);
      uVar20 = *(uint *)(iVar3 + frame.iStack_60 + -8);
    }
LAB_42024b9c:
    puVar5 = (undefined1 *)((uint)puVar11 & 0xffffffef);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
      if (uVar20 != 0) {
        iVar1 = iVar1 + -1;
      }
      uVar20 = -uVar20;
      puVar5 = (undefined1 *)((uint)puVar5 | 0x400);
LAB_42024bd0:
      uVar17 = 10;
      frame.puStack_40 = puVar23;
      goto LAB_42024ce0;
    }
    if (((uVar20 != 0 || iVar1 != 0) || (((uint)puVar11 & 0x40) == 0)) ||
       (puVar2 != (undefined1 *)0x0)) goto LAB_42024bd0;
    puVar11 = (undefined1 *)((uint)puVar11 & 0xffffffee);
    puVar16 = (undefined1 *)0x0;
    puVar13 = (undefined1 *)0x0;
    goto LAB_42024d19;
  default:
    if (frame.puStack_40 != (undefined1 *)0x78) {
      frame.puStack_40 = puVar23;
      iVar1 = (*pcVar7)(0x25,frame.iStack_44);
      if ((-1 < iVar1) && (iVar1 = (*pcVar7)(frame.puStack_40,frame.iStack_44), -1 < iVar1)) {
        puVar8 = puVar8 + 2;
        goto LAB_4202439e;
      }
      goto LAB_42024e35;
    }
    uVar17 = 0x78U - (int)puVar23 | 0x10;
    break;
  case 0x6f:
    uVar17 = 8;
    puVar23 = (undefined1 *)0x0;
    break;
  case 0x70:
    puVar11 = (undefined1 *)((uint)puVar11 & 0xffff | 0x10);
    uVar17 = 0x10;
    puVar23 = (undefined1 *)0x78;
    break;
  case 0x73:
    iVar1 = frame.iStack_60 + 4;
    if (iVar1 < 0x19) {
      iVar3 = frame.iStack_64;
      frame.iStack_60 = iVar1;
    }
    else {
      if (frame.iStack_60 < 0x19) {
        iVar1 = 0x24;
      }
      iVar3 = frame.iStack_68;
      frame.iStack_60 = iVar1;
    }
    pcVar6 = *(char **)(iVar3 + frame.iStack_60 + -4);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "(null)";
    }
    puVar23 = (undefined1 *)0xffffffff;
    if (((uint)puVar11 >> 6 & 1) != 0) {
      puVar23 = puVar2;
    }
    frame.puStack_40 = puVar11;
    puVar23 = (undefined1 *)strnlen(pcVar6,(size_t)puVar23);
    puVar11 = frame.puStack_40;
LAB_42024ad1:
    if (((uint)puVar11 & 8) == 0) {
      for (puVar2 = puVar9; puVar23 < puVar2; puVar2 = puVar2 + -1) {
        iVar1 = (*pcVar7)(0x20,frame.iStack_44);
        if (iVar1 < 0) goto LAB_42024e35;
      }
      puVar8 = puVar8 + (int)puVar9 + -(int)puVar2;
      puVar9 = puVar2;
    }
    puVar2 = (undefined1 *)0x0;
    while (puVar23 != puVar2) {
      pcVar14 = pcVar6 + (int)puVar2;
      puVar2 = puVar2 + 1;
      iVar1 = (*pcVar7)(*pcVar14,frame.iStack_44);
      if (iVar1 < 0) goto LAB_42024e35;
    }
    puVar16 = puVar8 + (int)puVar23;
    iVar1 = (int)puVar9 - (int)puVar23;
    goto LAB_42024e18;
  case 0x75:
    puVar11 = (undefined1 *)((uint)puVar11 & 0xffef);
    uVar17 = 10;
  }
  if (((uint)puVar11 & 0x80) == 0) {
    frame.iStack_60 = frame.iStack_60 + 4;
    if (frame.iStack_60 < 0x19) {
      iVar1 = frame.iStack_64;
    }
    else {
      if (iVar1 < 0x19) {
        frame.iStack_60 = 0x24;
      }
      iVar1 = frame.iStack_68;
    }
    uVar19 = *(uint *)(iVar1 + frame.iStack_60 + -4);
    if (((uint)puVar11 & 0x100) == 0) {
      uVar20 = uVar19;
      goto LAB_42024ca9;
    }
    uVar20 = uVar19 & 0xffff;
    iVar1 = 0;
    if (((uint)puVar11 & 0x200) != 0) {
      uVar20 = uVar19 & 0xff;
    }
  }
  else if (((uint)puVar11 & 0x200) == 0) {
    frame.iStack_60 = frame.iStack_60 + 4;
    if (frame.iStack_60 < 0x19) {
      iVar1 = frame.iStack_64;
    }
    else {
      if (iVar1 < 0x19) {
        frame.iStack_60 = 0x24;
      }
      iVar1 = frame.iStack_68;
    }
    uVar20 = *(uint *)(iVar1 + frame.iStack_60 + -4);
LAB_42024ca9:
    iVar1 = 0;
  }
  else {
    uVar19 = frame.iStack_60 + 7U & 0xfffffff8;
    frame.iStack_60 = uVar19 + 8;
    if (frame.iStack_60 < 0x19) {
      iVar1 = frame.iStack_64;
    }
    else {
      if ((int)uVar19 < 0x19) {
        frame.iStack_60 = 0x28;
      }
      iVar1 = frame.iStack_68;
    }
    uVar20 = *(uint *)(iVar1 + frame.iStack_60 + -8);
    iVar1 = *(int *)(iVar1 + frame.iStack_60 + -4);
  }
  if (uVar20 == 0 && iVar1 == 0) {
    if ((((uint)puVar11 & 0x40) == 0) || (puVar2 != (undefined1 *)0x0)) {
      uVar19 = 0xffffffe9;
      goto LAB_42024cda;
    }
    puVar11 = (undefined1 *)((uint)puVar11 & 0xffffffe8);
    puVar16 = (undefined1 *)0x0;
    puVar13 = (undefined1 *)0x0;
  }
  else {
    uVar19 = 0xfffffff9;
LAB_42024cda:
    puVar5 = (undefined1 *)((uint)puVar11 & uVar19);
    frame.puStack_40 = puVar23;
LAB_42024ce0:
    iVar1 = fw___ultoa_invert(uVar20,iVar1,&frame.local_80,uVar17);
    puVar16 = (undefined1 *)(iVar1 - (int)&frame.local_80);
    puVar13 = puVar16;
    puVar11 = puVar5;
    puVar23 = frame.puStack_40;
    if (((((uint)puVar5 & 0x40) == 0) ||
        (puVar11 = (undefined1 *)((uint)puVar5 & 0xfffffffe), (int)puVar2 <= (int)puVar16)) ||
       (puVar13 = puVar2, frame.puStack_40 != (undefined1 *)0x0)) {
      if (((uint)puVar11 & 0x10) == 0) goto LAB_42024d19;
      if (frame.puStack_40 != (undefined1 *)0x0) {
        puVar13 = puVar13 + 2;
        goto LAB_42024d21;
      }
    }
    else {
      puVar11 = (undefined1 *)((uint)puVar5 & 0xffffffee);
LAB_42024d19:
      if (((uint)puVar11 & 0x406) == 0) goto LAB_42024d21;
    }
    puVar13 = puVar13 + 1;
  }
LAB_42024d21:
  if (((uint)puVar11 & 8) == 0) {
    if (((uint)puVar11 & 1) != 0) {
      puVar2 = puVar16;
      if ((int)puVar13 < (int)puVar9) {
        puVar2 = puVar16 + ((int)puVar9 - (int)puVar13);
        puVar13 = puVar9;
      }
    }
    puVar5 = puVar13;
    for (; (int)puVar13 < (int)puVar9; puVar13 = puVar13 + 1) {
      frame.puStack_40 = puVar5;
      frame.puStack_3c = puVar11;
      frame.puStack_38 = puVar23;
      iVar1 = (*pcVar7)(0x20,frame.iStack_44);
      if (iVar1 < 0) goto LAB_42024e35;
      puVar5 = frame.puStack_40;
      puVar11 = frame.puStack_3c;
      puVar23 = frame.puStack_38;
    }
    puVar8 = puVar13 + ((int)puVar8 - (int)puVar5);
  }
  if (((uint)puVar11 & 0x10) == 0) {
    if (((uint)puVar11 & 0x406) != 0) {
      uVar18 = 0x2b;
      if (((uint)puVar11 >> 1 & 1) == 0) {
        uVar18 = 0x20;
      }
      if (((uint)puVar11 >> 10 & 1) != 0) {
        uVar18 = 0x2d;
      }
      frame.puStack_40 = puVar13;
      iVar1 = (*pcVar7)(uVar18,frame.iStack_44);
      if (iVar1 < 0) goto LAB_42024e35;
      puVar8 = puVar8 + 1;
LAB_42024db5:
      puVar13 = frame.puStack_40;
    }
  }
  else {
    frame.puStack_40 = puVar13;
    frame.puStack_3c = puVar23;
    iVar1 = (*pcVar7)(0x30,frame.iStack_44);
    if (iVar1 < 0) {
LAB_42024e35:
      puVar8 = (undefined1 *)0xffffffff;
      *(byte *)(frame.iStack_44 + 2) = *(byte *)(frame.iStack_44 + 2) | 4;
      goto LAB_42024e25;
    }
    if (frame.puStack_3c != (undefined1 *)0x0) {
      iVar1 = (*pcVar7)(frame.puStack_3c,frame.iStack_44);
      if (iVar1 < 0) goto LAB_42024e35;
      puVar8 = puVar8 + 2;
      goto LAB_42024db5;
    }
    puVar8 = puVar8 + 1;
    puVar13 = frame.puStack_40;
  }
  puVar2 = puVar2 + (int)puVar8;
  for (; (int)puVar16 < (int)puVar2 - (int)puVar8; puVar8 = puVar8 + 1) {
    frame.puStack_40 = puVar13;
    iVar1 = (*pcVar7)(0x30,frame.iStack_44);
    if (iVar1 < 0) goto LAB_42024e35;
    puVar13 = frame.puStack_40;
  }
  puVar23 = puVar16;
  while (puVar23 != (undefined1 *)0x0) {
    puVar23 = puVar23 + -1;
    frame.puStack_40 = puVar13;
    iVar1 = (*pcVar7)(*(undefined1 *)((int)&frame.local_80 + (int)puVar23),frame.iStack_44);
    puVar13 = frame.puStack_40;
    if (iVar1 < 0) goto LAB_42024e35;
  }
  puVar16 = puVar16 + (int)puVar8;
  iVar1 = (int)puVar9 - (int)puVar13;
LAB_42024e18:
  puVar8 = puVar16;
  while (0 < (int)(puVar16 + (iVar1 - (int)puVar8))) {
    puVar8 = puVar8 + 1;
    iVar3 = (*pcVar7)(0x20,frame.iStack_44);
    if (iVar3 < 0) goto LAB_42024e35;
  }
LAB_4202439e:
  pbVar10 = frame.pbStack_34;
  goto LAB_420243a1;
}

/* Native entry 0x42024e50. 0 conflicting call view(s).
 * SHA-256 4d7fa7e78dad681fe22af9798b1dda9d89389dca310de0e8c89522fd67cfb528 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024e50 FUN_42024e50 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vprintf(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_vfprintf(PTR_DAT_3fca5ce8,param_1,param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x42024e6c. 0 conflicting call view(s).
 * SHA-256 3a579174ddf8f2eb6a130e32a1e42e4be6fdeb3155465e5cce8533aaea84fdef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024e6c FUN_42024e6c */

undefined4 fw_vsnprintf(
    undefined1 *param_1, int param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_60[2];
      undefined1 uStack_5e;
      byte pad_1_pcStack_5c[1];
      code *pcStack_5c;
      byte pad_1_uStack_50[8];
      undefined4 uStack_50;
      undefined1 *puStack_4c;
      undefined1 *puStack_48;
      byte pad_1_uStack_30[20];
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  frame.uStack_30 = param_4;
  frame.uStack_2c = param_5;
  frame.uStack_28 = param_6;
  memset(frame.auStack_60,0,0x24);
  frame.uStack_5e = 2;
  frame.pcStack_5c = fw___file_str_put;
  frame.uStack_50 = 1;
  if (param_2 < 0) {
    frame.puStack_48 = (undefined1 *)0x0;
  }
  else {
    frame.puStack_48 = param_1;
    if (param_2 != 0) {
      frame.puStack_48 = param_1 + param_2 + -1;
    }
  }
  frame.puStack_4c = param_1;
  uVar1 = fw_vfprintf(frame.auStack_60,param_3,frame.uStack_30,frame.uStack_2c,frame.uStack_28);
  if (param_2 != 0) {
    *frame.puStack_4c = 0;
  }
  return uVar1;
}

/* Native entry 0x42024ec0. 1 conflicting call view(s).
 * SHA-256 6594dec32bb9f72c6f9808094a4feeb295e4bcc4feb3902e8fa834978579e0d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024ec0 FUN_42024ec0 */

/* WARNING: Removing unreachable block (ram,0x42024f9f) */
/* WARNING: Removing unreachable block (ram,0x42024f36) */
/* WARNING: Removing unreachable block (ram,0x42024fe1) */

undefined8 fw_mulShiftAll64(
    int param_1, undefined4 param_2, ulonglong *param_3, int param_4,
    undefined8 *param_5, undefined8 *param_6, int param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      uint local_40;
      int iStack_3c;
      uint uStack_38;
      uint uStack_34;
      int iStack_30;
      int iStack_2c;
      undefined8 *puStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;

  uVar1 = (undefined4)(CONCAT44(param_2,param_1) >> 0x1f);
  frame.iStack_2c = param_4;
  frame.puStack_28 = param_6;
  uVar13 = fw___umul128(param_1 * 2,uVar1,(int)*param_3,*(undefined4 *)((int)param_3 + 4),&frame.uStack_38
                       );
  uVar14 = fw___umul128(param_1 * 2,uVar1,(int)param_3[1],*(undefined4 *)((int)param_3 + 0xc),
                        &frame.local_40);
  uVar3 = (int)uVar14 + frame.uStack_38;
  uVar4 = (int)((ulonglong)uVar14 >> 0x20) + frame.uStack_34;
  if (uVar3 < frame.uStack_38) {
    uVar4 = uVar4 + 1;
  }
  iVar9 = 1;
  if ((frame.uStack_34 <= uVar4) && ((frame.uStack_34 != uVar4 || (frame.uStack_38 <= uVar3)))) {
    iVar9 = 0;
  }
  if (iVar9 + frame.local_40 < frame.local_40) {
    frame.iStack_3c = frame.iStack_3c + 1;
  }
  frame.iStack_30 = frame.iStack_2c + -0x41;
  frame.local_40 = iVar9 + frame.local_40;
  uVar14 = fw___shiftright128__gh_args0();
  *param_5 = uVar14;
  frame.iStack_24 = frame.iStack_3c;
  uVar6 = (uint)param_3[1];
  if (param_7 == 1) {
    uVar8 = uVar4 - *(int *)((int)param_3 + 0xc);
    if (uVar3 < uVar6) {
      uVar8 = uVar8 - 1;
    }
    if (uVar3 - uVar6 < (uint)(uVar13 < *param_3)) {
      uVar8 = uVar8 - 1;
    }
    uVar6 = (uVar3 - uVar6) - (uint)(uVar13 < *param_3);
    uVar10 = 1;
    if ((uVar8 <= uVar4) && ((uVar8 != uVar4 || (uVar6 <= uVar3)))) {
      uVar10 = 0;
    }
    iVar9 = frame.iStack_3c;
    if (frame.local_40 < uVar10) {
      iVar9 = frame.iStack_3c + -1;
    }
    iVar11 = frame.local_40 - uVar10;
    iVar12 = frame.iStack_30;
  }
  else {
    uVar8 = (uint)(uVar13 >> 0x1f);
    uVar5 = (int)uVar13 * 2;
    uVar10 = (uint)(CONCAT44(uVar4,uVar3) >> 0x1f);
    uVar7 = (uint)(CONCAT44(uVar8,uVar5) < uVar13);
    uVar2 = uVar3 * 2 + uVar7;
    if (uVar2 < uVar7) {
      uVar10 = uVar10 + 1;
    }
    uVar7 = 1;
    if ((*(uint *)((int)param_3 + 4) <= uVar8) &&
       ((*(uint *)((int)param_3 + 4) != uVar8 || ((uint)*param_3 <= uVar5)))) {
      uVar7 = 0;
    }
    uVar8 = uVar10;
    if (uVar2 < uVar7) {
      uVar8 = uVar10 - 1;
    }
    uVar8 = uVar8 - *(int *)((int)param_3 + 0xc);
    if (uVar2 - uVar7 < uVar6) {
      uVar8 = uVar8 - 1;
    }
    uVar6 = (uVar2 - uVar7) - uVar6;
    iVar12 = frame.iStack_2c + -0x40;
    iVar9 = (int)(CONCAT44(frame.iStack_3c,frame.local_40) >> 0x1f);
    uVar5 = 1;
    if ((uVar4 <= uVar10) && ((uVar4 != uVar10 || (uVar3 <= uVar2)))) {
      uVar5 = 0;
    }
    uVar7 = frame.local_40 * 2 + uVar5;
    if (uVar7 < uVar5) {
      iVar9 = iVar9 + 1;
    }
    uVar5 = 1;
    if ((uVar8 <= uVar10) && ((uVar8 != uVar10 || (uVar6 <= uVar2)))) {
      uVar5 = 0;
    }
    if (uVar7 < uVar5) {
      iVar9 = iVar9 + -1;
    }
    iVar11 = uVar7 - uVar5;
  }
  uVar14 = fw___shiftright128(uVar6,uVar8,iVar11,iVar9,iVar12);
  *frame.puStack_28 = uVar14;
  uVar14 = fw___shiftright128(uVar3,uVar4,frame.local_40,frame.iStack_3c,frame.iStack_30);
  return uVar14;
}

/* Native entry 0x4202506c. 0 conflicting call view(s).
 * SHA-256 4d57db033f8a37e4673fcbe304b3bd32b9a822b4f07b2d854cf07b356ce2f369 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202506c FUN_4202506c */

undefined8 fw_div10(undefined4 param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_30;
      uint uStack_2c;
    };
  } __attribute__((aligned(8))) frame;

  fw___umul128(param_1,param_2,0xcccccccd,0xcccccccc,&frame.local_30);
  return CONCAT44(frame.uStack_2c >> 3,(int)(CONCAT44(frame.uStack_2c,frame.local_30) >> 3));
}

/* Native entry 0x42025090. 0 conflicting call view(s).
 * SHA-256 00992573c4f0b5fefa3f27de9df61c4b93eb6a28b31b59f5177f9ee79b78aef9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025090 FUN_42025090 */

/* WARNING: Removing unreachable block (ram,0x42025322) */
/* WARNING: Removing unreachable block (ram,0x42025381) */
/* WARNING: Removing unreachable block (ram,0x420253a9) */

int fw___dtoa_engine(uint param_1, uint param_2, int *param_3, int param_4, uint param_5, int param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_90[16];
      ulonglong uStack_80;
      undefined8 uStack_78;
      uint uStack_70;
      int iStack_6c;
      byte pad_1_uStack_60[8];
      uint uStack_60;
      uint uStack_5c;
      uint uStack_58;
      int *piStack_54;
      uint uStack_50;
      int iStack_4c;
      uint uStack_48;
      uint uStack_44;
      uint uStack_40;
      int iStack_3c;
      int iStack_38;
      uint uStack_34;
      uint uStack_30;
      undefined8 uStack_2c;
    };
  } __attribute__((aligned(8))) frame;
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  ulonglong uVar18;

  frame.uStack_34 = param_5 & 0xff;
  frame.uStack_48 = param_2 >> 0x1f;
  uVar10 = param_2 & 0xfffff;
  uVar13 = param_2 >> 0x14 & 0x7ff;
  frame.uStack_40 = (uint)(uVar13 == 0 && (uVar10 == 0 && param_1 == 0));
  bVar4 = (byte)(param_2 >> 0x18);
  if (frame.uStack_40 != 0) {
    *(undefined1 *)((int)param_3 + 5) = 0x30;
    *(byte *)(param_3 + 1) = bVar4 >> 7 | 2;
    *param_3 = 0;
    return 1;
  }
  if (uVar13 == 0x7ff) {
    bVar4 = bVar4 >> 7;
    bVar9 = bVar4 | 4;
    if (uVar10 != 0 || param_1 != 0) {
      bVar9 = bVar4 | 8;
    }
    *(byte *)(param_3 + 1) = bVar9;
    return 0;
  }
  iVar6 = -0x434;
  uVar7 = uVar10;
  if (uVar13 != 0) {
    iVar6 = uVar13 - 0x435;
    uVar7 = uVar10 | 0x100000;
  }
  frame.uStack_58 = param_1 & 1;
  uVar13 = (uint)(CONCAT44(uVar7,param_1) >> 0x1e);
  uVar5 = param_1 * 4;
  frame.uStack_60 = (uint)((param_2 >> 0x14 & 0x7fe) == 0 || (uVar10 != 0 || param_1 != 0));
  frame.piStack_54 = param_3;
  frame.uStack_50 = param_1;
  frame.iStack_3c = param_4;
  frame.iStack_38 = param_6;
  if (iVar6 < 0) {
    iVar3 = fw___log10Pow5(-iVar6);
    uVar10 = iVar3 - (uint)(iVar6 != -1);
    iVar3 = -iVar6 - uVar10;
    frame.uStack_5c = iVar6 + uVar10;
    iVar6 = fw___pow5bits(iVar3);
    fw___double_computePow5(iVar3,frame.auStack_90);
    uVar16 = fw_mulShiftAll64(frame.uStack_50,uVar7,frame.auStack_90,uVar10 - (iVar6 + -0x7d),&frame.uStack_70,&frame.uStack_78,
                          frame.uStack_60);
    if (1 < uVar10) {
      frame.uStack_60 = 0;
      bVar4 = 0;
      if (uVar10 < 0x3f) {
        uVar17 = __ashldi3(0xffffffff,0xffffffff,uVar10);
        bVar4 = ((uint)uVar17 & uVar5) == uVar5 &&
                ((uint)((ulonglong)uVar17 >> 0x20) & uVar13) == uVar13;
      }
      goto LAB_420252f9;
    }
    bVar4 = 1;
    if (frame.uStack_58 == 0) goto LAB_420252f9;
    iVar6 = frame.iStack_6c + -1;
    if (frame.uStack_70 != 0) {
      iVar6 = frame.iStack_6c;
    }
    frame.uStack_70 = frame.uStack_70 - 1;
    frame.iStack_6c = iVar6;
  }
  else {
    iVar3 = fw___log10Pow2(iVar6);
    frame.uStack_5c = iVar3 - (uint)(3 < iVar6);
    iVar3 = fw___pow5bits(frame.uStack_5c);
    iVar6 = frame.uStack_5c - iVar6;
    fw___double_computeInvPow5(frame.uStack_5c,frame.auStack_90);
    uVar16 = fw_mulShiftAll64(frame.uStack_50,uVar7,frame.auStack_90,iVar3 + 0x7c + iVar6,&frame.uStack_70,&frame.uStack_78,
                          frame.uStack_60);
    iVar6 = frame.iStack_6c;
    uVar10 = frame.uStack_70;
    if (frame.uStack_5c < 0x16) {
      fw___umul128(uVar5,uVar13,0xcccccccd,0xcccccccc,&frame.uStack_80);
      uVar7 = (int)(frame.uStack_80 >> 2) * 5;
      if (uVar7 == uVar5) {
        uVar10 = fw___pow5Factor(uVar7,uVar13);
        bVar4 = -((uVar10 < frame.uStack_5c) + -1);
        goto LAB_420252c2;
      }
      if (frame.uStack_58 == 0) {
        if (uVar5 < frame.uStack_60) {
          uVar13 = uVar13 - 1;
        }
        uVar10 = uVar13 - 1;
        if (uVar5 - frame.uStack_60 != 0) {
          uVar10 = uVar13;
        }
        uVar10 = fw___pow5Factor((uVar5 - frame.uStack_60) + -1,uVar10);
        bVar4 = 0;
        frame.uStack_60 = -((uVar10 < frame.uStack_5c) - 1) & 0xff;
        goto LAB_420252f9;
      }
      if (uVar5 + 2 < 2) {
        uVar13 = uVar13 + 1;
      }
      uVar13 = fw___pow5Factor(uVar5 + 2,uVar13);
      iVar3 = (uVar13 < frame.uStack_5c) - 1;
      if (uVar10 < (uint)-iVar3) {
        iVar6 = iVar6 + -1;
      }
      frame.uStack_70 = uVar10 + iVar3;
      frame.iStack_6c = iVar6;
    }
    bVar4 = 0;
  }
LAB_420252c2:
  frame.uStack_60 = 0;
LAB_420252f9:
  if (frame.uStack_34 == 0) {
    frame.uStack_58 = frame.iStack_3c;
  }
  else {
    uVar10 = 10;
    iVar6 = 1;
    for (iVar3 = 0; CONCAT44(iVar3,uVar10) <= uVar16;
        iVar3 = iVar3 * 10 + (int)(uVar18 * 10 >> 0x20)) {
      uVar18 = (ulonglong)uVar10;
      iVar6 = iVar6 + 1;
      uVar10 = uVar10 * 10;
    }
    iVar3 = frame.iStack_38 + iVar6 + frame.uStack_5c;
    iVar6 = -(frame.iStack_38 >> 0x1f);
    iVar6 = (uint)(iVar3 < iVar6) * iVar6 + (uint)(iVar3 >= iVar6) * iVar3;
    frame.uStack_58 = (uint)(iVar6 < frame.iStack_3c) * iVar6 + (uint)(iVar6 >= frame.iStack_3c) * frame.iStack_3c;
  }
  uVar10 = 0;
  frame.uStack_44 = (uint)(frame.uStack_58 == 0);
  frame.iStack_4c = 0;
  frame.uStack_78 = CONCAT44(GH_SLICE4(frame.uStack_78,4),(int)frame.uStack_78);
  do {
    iVar11 = (int)uVar16;
    uVar17 = fw_div10(frame.uStack_70,frame.iStack_6c);
    iVar6 = (int)frame.uStack_78;
    iVar3 = (int)((ulonglong)uVar17 >> 0x20);
    frame.uStack_30 = (uint)uVar17;
    GH_SLICE4(frame.uStack_2c,0) = GH_SLICE4(frame.uStack_78,4);
    uVar18 = fw_div10((int)frame.uStack_78,GH_SLICE4(frame.uStack_78,4));
    if (CONCAT44(iVar3,frame.uStack_30) <= uVar18) {
      uVar13 = 10;
      iVar15 = 1;
      for (iVar12 = 0; CONCAT44(iVar12,uVar13) <= uVar16;
          iVar12 = iVar12 * 10 + (int)(uVar1 * 10 >> 0x20)) {
        uVar1 = (ulonglong)uVar13;
        iVar15 = iVar15 + 1;
        uVar13 = uVar13 * 10;
      }
      if (iVar15 <= (int)frame.uStack_58) goto LAB_42025420;
      if ((uVar16 == 0) && (frame.uStack_44 != 0)) break;
      frame.uStack_40 = 1;
    }
    frame.uStack_2c = uVar18;
    uVar16 = fw_div10(iVar11,(int)(uVar16 >> 0x20));
    frame.uStack_60 = frame.uStack_60 & (uint)frame.uStack_2c * 10 == iVar6;
    bVar4 = bVar4 & uVar10 == 0;
    frame.iStack_4c = frame.iStack_4c + 1;
    uVar10 = iVar11 + (int)uVar16 * -10 & 0xff;
    frame.uStack_70 = frame.uStack_30;
    frame.iStack_6c = iVar3;
    frame.uStack_78 = frame.uStack_2c;
  } while( true );
  uVar16 = 0;
LAB_42025420:
  uVar13 = (uint)frame.uStack_2c;
  if (frame.uStack_60 != 0) {
    while( true ) {
      iVar11 = (int)uVar16;
      uVar17 = fw_div10(iVar6,uVar13);
      iVar3 = (int)uVar17;
      if (iVar3 * 10 != iVar6) break;
      frame.uStack_30 = (uint)((ulonglong)uVar17 >> 0x20);
      uVar17 = fw_div10(frame.uStack_70,frame.iStack_6c);
      frame.uStack_44 = (uint)uVar17;
      uVar16 = fw_div10(iVar11,(int)(uVar16 >> 0x20));
      frame.uStack_70 = frame.uStack_44;
      frame.iStack_4c = frame.iStack_4c + 1;
      bVar4 = bVar4 & uVar10 == 0;
      uVar10 = iVar11 + (int)uVar16 * -10 & 0xff;
      frame.uStack_78 = CONCAT44(frame.uStack_30,iVar3);
      iVar6 = iVar3;
      uVar13 = frame.uStack_30;
      frame.iStack_6c = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  uVar13 = (uint)(uVar16 >> 0x20);
  if ((uVar10 == 5) && (bVar4 != 0)) {
    uVar10 = ((uint)uVar16 & 1) + 4;
  }
  iVar6 = frame.uStack_5c + frame.iStack_4c;
  if ((frame.uStack_40 == 0) && (uVar16 == frame.uStack_78)) {
    uVar5 = (frame.uStack_60 ^ 1) & 0xff | frame.uStack_50 & 1;
    uVar7 = 1;
    if (uVar5 != 0) goto LAB_420254d5;
  }
  uVar5 = (uint)(4 < uVar10);
  uVar7 = uVar5;
LAB_420254d5:
  uVar10 = uVar7 + (uint)uVar16;
  if (uVar10 < uVar7) {
    uVar13 = uVar13 + 1;
  }
  uVar7 = 0;
  iVar3 = 1;
  for (uVar14 = 10; (uVar7 <= uVar13 && ((uVar7 != uVar13 || (uVar14 <= uVar10))));
      uVar14 = uVar14 * 10) {
    iVar3 = iVar3 + 1;
    uVar7 = uVar7 * 10 + (int)((ulonglong)uVar14 * 10 >> 0x20);
  }
  uVar17 = CONCAT44(uVar13,uVar10);
  if ((((int)frame.uStack_58 < iVar3) && (uVar17 = CONCAT44(uVar13,uVar10), uVar5 != 0)) &&
     ((frame.uStack_34 == 0 ||
      (iVar11 = frame.iStack_38 + iVar6 + iVar3,
      iVar11 = (uint)(iVar11 < 1) + (uint)(iVar11 >= 1) * iVar11,
      frame.uStack_58 = (uint)(iVar11 < frame.iStack_3c) * iVar11 + (uint)(iVar11 >= frame.iStack_3c) * frame.iStack_3c,
      uVar17 = CONCAT44(uVar13,uVar10), (int)frame.uStack_58 < iVar3)))) {
    if (uVar10 + 5 < 5) {
      uVar13 = uVar13 + 1;
    }
    uVar17 = __udivdi3(uVar10 + 5,uVar13,10,0);
    iVar6 = iVar6 + 1;
    iVar3 = iVar3 + -1;
  }
  iVar3 = (int)(short)((ushort)((int)frame.uStack_58 < iVar3) * (short)frame.uStack_58 +
                      (ushort)((int)frame.uStack_58 >= iVar3) * (short)iVar3);
  iVar11 = (int)frame.piStack_54 + iVar3;
  iVar12 = 0;
  while( true ) {
    uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if (iVar3 <= iVar12) break;
    cVar2 = __umoddi3((int)uVar17,uVar8,10,0);
    *(char *)(iVar11 + 4) = cVar2 + '0';
    uVar17 = __udivdi3((int)uVar17,uVar8,10,0);
    iVar11 = iVar11 + -1;
    iVar12 = iVar12 + 1;
  }
  *frame.piStack_54 = (short)iVar6 + iVar3 + -1;
  *(char *)(frame.piStack_54 + 1) = (char)frame.uStack_48;
  return iVar3;
}

/* Native entry 0x42025594. 0 conflicting call view(s).
 * SHA-256 0691a02f0534ed7b90e18c070adf3f10a29842ff00944f3243f60a0b31c434d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025594 FUN_42025594 */

uint fw___log10Pow2(int param_1)
{
  return (uint)(param_1 * 0x13441) >> 0x12;
}

/* Native entry 0x420255a4. 0 conflicting call view(s).
 * SHA-256 df6e6e53be92e113e3bc93f16b47a52abfc1fd4a68e31dd4d50b228c01e31c55 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420255a4 FUN_420255a4 */

uint fw___log10Pow5(int param_1)
{
  return (uint)(param_1 * 0xb2efb) >> 0x14;
}

/* Native entry 0x420255b4. 0 conflicting call view(s).
 * SHA-256 49c9cda3f851ec66c4d4887d1d902d4f0aadc98880dab35f50d8576fe9dfa06e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420255b4 FUN_420255b4 */

int fw___pow5bits(int param_1)
{
  return ((uint)(param_1 * 0x12934f) >> 0x13) + 1;
}

/* Native entry 0x420255c4. 0 conflicting call view(s).
 * SHA-256 1cb1b49ce38dba5a7a41cadd82d0dc062d7f53f3815b81844b4aa25a91907936 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420255c4 FUN_420255c4 */

int fw___pow5Factor(uint param_1, uint param_2)
{
  ulonglong uVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  while( true ) {
    iVar3 = param_1 * -0x33333334;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 * -0x33333333;
    param_2 = param_2 * -0x33333333 + iVar3 + (int)(uVar1 * 0xcccccccd >> 0x20);
    if ((0x33333333 < param_2) || ((param_2 == 0x33333333 && (0x33333333 < param_1)))) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

/* Native entry 0x420255f4. 0 conflicting call view(s).
 * SHA-256 80b2103191094d9ff00bd889699e3ac5640adf52b0d2c30fd6d48392ae6c5813 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420255f4 FUN_420255f4 */

void fw___double_computePow5(uint param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      uint local_40;
      uint uStack_3c;
      int iStack_38;
      int iStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      uint uStack_28;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;

  iVar3 = (param_1 / 0x1a) * 0x10;
  if (param_1 % 0x1a == 0) {
    uVar5 = *(uint *)(&DAT_3c0530a4 + iVar3);
    *param_2 = *(uint *)(&DAT_3c0530a0 + iVar3);
    param_2[1] = uVar5;
    uVar8 = *(undefined8 *)(&DAT_3c0530a8 + iVar3);
  }
  else {
    iVar1 = (param_1 % 0x1a) * 8;
    frame.uStack_30 = *(undefined4 *)(&DAT_3c052f78 + iVar1);
    frame.uStack_2c = *(undefined4 *)(&DAT_3c052f7c + iVar1);
    uVar8 = fw___umul128(frame.uStack_30,frame.uStack_2c,*(undefined4 *)(&DAT_3c0530a8 + iVar3),
                         *(undefined4 *)(&DAT_3c0530ac + iVar3),&frame.iStack_38);
    frame.uStack_28 = (uint)uVar8;
    uVar9 = fw___umul128(frame.uStack_30,frame.uStack_2c,*(uint *)(&DAT_3c0530a0 + iVar3),
                         *(undefined4 *)(&DAT_3c0530a4 + iVar3),&frame.local_40);
    frame.uStack_30 = (undefined4)uVar9;
    uVar5 = frame.local_40 + frame.uStack_28;
    uVar2 = frame.uStack_3c + (int)((ulonglong)uVar8 >> 0x20);
    if (uVar5 < frame.uStack_28) {
      uVar2 = uVar2 + 1;
    }
    if (((uVar2 < frame.uStack_3c) || ((frame.uStack_3c == uVar2 && (uVar5 < frame.local_40)))) &&
       (frame.iStack_38 = frame.iStack_38 + 1, frame.iStack_38 == 0)) {
      frame.iStack_34 = frame.iStack_34 + 1;
    }
    frame.uStack_28 = (int)((ulonglong)uVar9 >> 0x20);
    iVar3 = fw___pow5bits(param_1);
    iVar1 = fw___pow5bits((param_1 / 0x1a) * 0x1a);
    uVar8 = fw___shiftright128(frame.uStack_30,frame.uStack_28,uVar5,uVar2,iVar3 - iVar1);
    uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
    uVar4 = *(uint *)(&DAT_3c053048 + (param_1 >> 4) * 4) >> (param_1 * 2 & 0x1f) & 3;
    uVar6 = uVar4 + (int)uVar8;
    if (uVar6 < uVar4) {
      uVar7 = uVar7 + 1;
    }
    *param_2 = uVar6;
    param_2[1] = uVar7;
    uVar8 = fw___shiftright128(uVar5,uVar2,frame.iStack_38,frame.iStack_34,iVar3 - iVar1);
  }
  *(undefined8 *)(param_2 + 2) = uVar8;
  return;
}

/* Native entry 0x420256e4. 0 conflicting call view(s).
 * SHA-256 5ced112d02cda339cad8d956a360701dd61185d2babfea1f82dde1b507fcb833 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420256e4 FUN_420256e4 */

void fw___double_computeInvPow5(uint param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      uint local_40;
      uint uStack_3c;
      int iStack_38;
      int iStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      int iStack_28;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;

  uVar1 = (param_1 + 0x19) / 0x1a;
  frame.iStack_28 = uVar1 * 0x1a;
  iVar2 = uVar1 * 0x10;
  iVar4 = uVar1 * 0x1a - param_1;
  if (iVar4 == 0) {
    uVar1 = *(uint *)(&DAT_3c0531cc + iVar2);
    *param_2 = *(uint *)(&DAT_3c0531c8 + iVar2);
    param_2[1] = uVar1;
    uVar8 = *(undefined8 *)(&DAT_3c0531d0 + iVar2);
  }
  else {
    iVar4 = iVar4 * 8;
    frame.uStack_2c = *(undefined4 *)(&DAT_3c052f7c + iVar4);
    frame.uStack_30 = *(undefined4 *)(&DAT_3c052f78 + iVar4);
    uVar8 = fw___umul128(frame.uStack_30,frame.uStack_2c,*(undefined4 *)(&DAT_3c0531d0 + iVar2),
                         *(undefined4 *)(&DAT_3c0531d4 + iVar2),&frame.iStack_38);
    uVar1 = *(uint *)(&DAT_3c0531c8 + iVar2);
    iVar4 = *(int *)(&DAT_3c0531cc + iVar2) + -1;
    if (uVar1 != 0) {
      iVar4 = *(int *)(&DAT_3c0531cc + iVar2);
    }
    uVar9 = fw___umul128(frame.uStack_30,frame.uStack_2c,uVar1 - 1,iVar4,&frame.local_40);
    frame.uStack_30 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar1 = frame.local_40 + (uint)uVar8;
    uVar3 = frame.uStack_3c + (int)((ulonglong)uVar8 >> 0x20);
    if (uVar1 < (uint)uVar8) {
      uVar3 = uVar3 + 1;
    }
    if (((uVar3 < frame.uStack_3c) || ((frame.uStack_3c == uVar3 && (uVar1 < frame.local_40)))) &&
       (frame.iStack_38 = frame.iStack_38 + 1, frame.iStack_38 == 0)) {
      frame.iStack_34 = frame.iStack_34 + 1;
    }
    iVar4 = fw___pow5bits(frame.iStack_28);
    iVar2 = fw___pow5bits(param_1);
    uVar8 = fw___shiftright128((int)uVar9,frame.uStack_30,uVar1,uVar3,iVar4 - iVar2);
    uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
    uVar5 = (*(uint *)(&DAT_3c053170 + (param_1 >> 4) * 4) >> (param_1 * 2 & 0x1f) & 3) + 1;
    uVar6 = uVar5 + (int)uVar8;
    if (uVar6 < uVar5) {
      uVar7 = uVar7 + 1;
    }
    *param_2 = uVar6;
    param_2[1] = uVar7;
    uVar8 = fw___shiftright128(uVar1,uVar3,frame.iStack_38,frame.iStack_34,iVar4 - iVar2);
  }
  *(undefined8 *)(param_2 + 2) = uVar8;
  return;
}

/* Native entry 0x420257e0. 0 conflicting call view(s).
 * SHA-256 785c8f3f27d2bbb72dbb6f336a2da54d498cc2acbb1c25fa108ab86ce12c2495 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420257e0 FUN_420257e0 */

ulonglong fw___shiftright128(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    int param_5)
{
  ulonglong uVar1;
  ulonglong uVar2;

  uVar1 = __ashldi3(param_3,param_4,-(param_5 + -0x40));
  uVar2 = __lshrdi3(param_1,param_2,param_5);
  return uVar1 | uVar2;
}

/* Native entry 0x4202580c. 1 conflicting call view(s).
 * SHA-256 ec7b50462a350cb6b3cd18f76dd9ed8e7c40217a146b338c0624f7c59da1f72b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202580c FUN_4202580c */

undefined4 fw_sqrtf(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw___ieee754_sqrtf__gh_args1_r32(param_1);
  return uVar1;
}

/* Native entry 0x4202581c. 1 conflicting call view(s).
 * SHA-256 aedff826ceadb626d57a7a6e6aa7e703f3e9bf51aed0a3582da7c786f6415bf5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202581c FUN_4202581c */

float fw_tanhf(float param_1)
{
  float fVar1;
  float fVar2;

  fVar1 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar1) {
    fVar1 = (float)__divsf3(0x3f800000,param_1);
    if ((int)param_1 < 0) {
      return fVar1 - 1.0;
    }
    return fVar1 + 1.0;
  }
  if ((uint)fVar1 < 0x41b00000) {
    if ((uint)fVar1 < 0x24000000) {
      return (param_1 + 1.0) * param_1;
    }
    fVar2 = ABS(param_1);
    if ((uint)fVar1 < 0x3f800000) {
      fVar1 = (float)fw_expm1f(fVar2 * -2.0);
      fVar1 = (float)__divsf3(0.0 - fVar1,fVar1 + GH_FLOAT_BITS(0x40000000u));
    }
    else {
      fVar1 = (float)fw_expm1f(fVar2 + fVar2);
      fVar1 = (float)__divsf3(GH_FLOAT_BITS(0x40000000u),
                              fVar1 + GH_FLOAT_BITS(0x40000000u));
      fVar1 = 1.0 - fVar1;
    }
  }
  else {
    fVar1 = (float)fw___math_inexactf__gh_args1_r32(0x3f800000);
  }
  if ((int)param_1 < 0) {
    fVar1 = 0.0 - fVar1;
  }
  return fVar1;
}

/* Native entry 0x42025904. 0 conflicting call view(s).
 * SHA-256 8d1b5229f7ba6782e2797e4a745b2cfcaabdf55c114a465763af07ed80d144d6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025904 FUN_42025904 */

float fw_expm1f(float param_1)
{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float in_f3 = gh_abi.at_42025904_in_f3;
  float local_30;

  fVar2 = ABS(param_1);
  if ((uint)fVar2 < 0x4195b844) {
    if (0x3eb17218 < (uint)fVar2) {
      if (0x3f851591 < (uint)fVar2) {
        fVar2 = -0.5;
        if (-1 < (int)param_1) goto LAB_420259e0;
        goto LAB_420259e6;
      }
      if ((int)param_1 < 0) {
        param_1 = param_1 + 0.6931381;
        fVar2 = -9.058001e-06;
        uVar1 = 0xffffffff;
      }
      else {
        param_1 = param_1 - 0.6931381;
        fVar2 = 9.058001e-06;
        uVar1 = 1;
      }
      goto LAB_42025a07;
    }
    uVar1 = 0;
    local_30 = param_1;
    if (0x32ffffff < (uint)fVar2) goto LAB_42025a3d;
    fVar2 = (param_1 + 1e+30) - (param_1 + 1e+30);
LAB_42025a32:
    local_30 = local_30 - fVar2;
  }
  else {
    if (0x7f800000 < (uint)fVar2) {
      return param_1 + param_1;
    }
    if (fVar2 == INFINITY) {
      if ((int)param_1 < 0) {
        return -1.0;
      }
      return param_1;
    }
    if ((int)param_1 < 0) {
LAB_42025954:
      local_30 = 1e-30;
      if (0.0 <= param_1 + 1e-30) {
        fVar2 = -0.5;
        goto LAB_420259e6;
      }
      fVar4 = 1.0;
    }
    else {
      if (0x42b17217 < (uint)fVar2) {
        fVar2 = (float)fw___math_oflowf(0);
        return fVar2;
      }
      if ((int)param_1 < 0) goto LAB_42025954;
LAB_420259e0:
      fVar2 = 0.5;
LAB_420259e6:
      fVar2 = (fVar2 + param_1 * 1.442695) * 1.0;
      if (2.1474836e+09 <= fVar2) {
        uVar1 = 0x7fffffff;
      }
      else if (fVar2 <= -2.1474836e+09) {
        uVar1 = 0x80000000;
      }
      else {
        uVar1 = (uint)fVar2;
      }
      param_1 = param_1 - ((float)(int)uVar1 / 1.0) * 0.6931381;
      fVar2 = ((float)(int)uVar1 / 1.0) * 9.058001e-06;
LAB_42025a07:
      local_30 = param_1 - fVar2;
      in_f3 = (param_1 - local_30) - fVar2;
LAB_42025a3d:
      fVar2 = local_30 * local_30 * 0.5;
      fVar3 = ((((fVar2 * -2.0109921e-07 + 4.0082177e-06) * fVar2 - 7.9365076e-05) * fVar2 +
               0.0015873016) * fVar2 - 0.033333335) * fVar2 + 1.0;
      fVar4 = 3.0 - local_30 * 0.5 * fVar3;
      fVar3 = (float)__divsf3(fVar3 - fVar4,6.0 - local_30 * fVar4);
      fVar4 = 0.5;
      if (uVar1 == 0) {
        fVar2 = local_30 * fVar3 * fVar2 - fVar2;
        goto LAB_42025a32;
      }
      fVar2 = ((fVar3 * fVar2 - in_f3) * local_30 - in_f3) - fVar2;
      if (uVar1 != 0xffffffff) {
        if (uVar1 != 1) {
          if (0x39 < uVar1 + 1) {
            return (float)(uVar1 * 0x800000 + (int)(1.0 - (fVar2 - local_30))) - 1.0;
          }
          if ((int)uVar1 < 0x17) {
            fVar2 = (float)(0x3f800000 - (0x1000000 >> (uVar1 & 0x1f))) - (fVar2 - local_30);
          }
          else {
            fVar2 = (local_30 - (fVar2 + (float)((uVar1 - 0x7f) * -0x800000))) + 1.0;
          }
          return (float)(uVar1 * 0x800000 + (int)fVar2);
        }
        if (-0.25 <= local_30) {
          return (local_30 - fVar2) + (local_30 - fVar2) + 1.0;
        }
        return (fVar2 - (local_30 + 0.5)) * -2.0;
      }
      local_30 = (local_30 - fVar2) * 0.5;
    }
    local_30 = local_30 - fVar4;
  }
  return local_30;
}

/* Native entry 0x42025bc4. 0 conflicting call view(s).
 * SHA-256 9cb2b5d3ba9095a8d350014aa705f0300bc8a62b1421f4dff7556833bbc59847 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025bc4 FUN_42025bc4 */

float fw_log1pf(float param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float local_30;

  if (0x7f7fffff < (int)param_1) {
    return param_1 + param_1;
  }
  if ((int)param_1 < 0x3ed413d7) {
    fVar1 = ABS(param_1);
    if (0x3f7fffff < (uint)fVar1) {
      if (param_1 == -1.0) {
        fVar1 = (float)fw___math_divzerof(1);
      }
      else {
        fVar1 = (float)fw___math_invalidf(param_1);
      }
      return fVar1;
    }
    local_30 = param_1;
    if ((uint)fVar1 < 0x31000000) {
      if ((0.0 < param_1 + 33554432.0) && ((uint)fVar1 < 0x24800000)) {
        return param_1;
      }
      fVar5 = param_1 * param_1 * 0.5;
      goto LAB_42025e30;
    }
    if ((int)param_1 + 0x416a09e0U < 0x416a09e1) goto LAB_42025c76;
    uVar4 = 1;
    iVar3 = 0;
    fVar1 = 0.0;
  }
  else {
    if ((int)param_1 < 0x5a000000) {
LAB_42025c76:
      fVar5 = param_1 + 1.0;
      iVar3 = ((int)fVar5 >> 0x17) + -0x7f;
      if (iVar3 < 1) {
        param_1 = param_1 - (fVar5 - 1.0);
      }
      else {
        param_1 = 1.0 - (fVar5 - param_1);
      }
      fVar1 = (float)__divsf3(param_1,fVar5);
      param_1 = fVar5;
    }
    else {
      iVar3 = ((int)param_1 >> 0x17) + -0x7f;
      fVar1 = 0.0;
    }
    uVar4 = (uint)param_1 & 0x7fffff;
    if (uVar4 < 0x3504f7) {
      local_30 = (float)(uVar4 | 0x3f800000);
    }
    else {
      local_30 = (float)(uVar4 | 0x3f000000);
      iVar3 = iVar3 + 1;
      uVar4 = (int)(0x800000 - uVar4) >> 2;
    }
    local_30 = local_30 - 1.0;
  }
  fVar5 = local_30 * 0.5 * local_30;
  if (uVar4 == 0) {
    if (local_30 == 0.0) {
      if (iVar3 == 0) {
        return 0.0;
      }
      return ((float)iVar3 / 1.0) * 9.058001e-06 + fVar1 + ((float)iVar3 / 1.0) * 0.6931381;
    }
    fVar2 = (float)__truncdfsf2(0x55555555,0x3fe55555);
    fVar5 = (1.0 - fVar2 * local_30) * fVar5;
    if (iVar3 != 0) {
      return ((float)iVar3 / 1.0) * 0.6931381 -
             ((fVar5 - (((float)iVar3 / 1.0) * 9.058001e-06 + fVar1)) - local_30);
    }
  }
  else {
    fVar2 = (float)__divsf3(local_30,local_30 + 2.0);
    fVar6 = fVar2 * fVar2;
    fVar2 = (((((((fVar6 * 0.14798199 + 0.15313838) * fVar6 + 0.18183573) * fVar6 + 0.22222199) *
                fVar6 + 0.2857143) * fVar6 + 0.4) * fVar6 + 0.6666667) * fVar6 + fVar5) * fVar2;
    if (iVar3 != 0) {
      return ((float)iVar3 / 1.0) * 0.6931381 -
             ((fVar5 - (((float)iVar3 / 1.0) * 9.058001e-06 + fVar1 + fVar2)) - local_30);
    }
    fVar5 = fVar5 - fVar2;
  }
LAB_42025e30:
  return local_30 - fVar5;
}

/* Native entry 0x42025e68. 0 conflicting call view(s).
 * SHA-256 ab3df10318b47272cd4418df53db8186b48f0f7bdd616165f83ed3a12a0a18f2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025e68 FUN_42025e68 */

float fw_nearbyintf(float param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 in_EXCCAUSE = gh_abi.at_42025e68_in_EXCCAUSE;
  undefined1 in_DEBUGCAUSE = gh_abi.at_42025e68_in_DEBUGCAUSE;
  float local_30;

  iVar1 = fw_isnanf(param_1);
  if (iVar1 == 0) {
    uVar2 = rur(0xe9);
    uVar3 = rur(0xe8);
    local_30 = (float)fw_rintf(param_1);
    wur(in_DEBUGCAUSE,uVar2 | uVar3);
    wur(in_EXCCAUSE,uVar2 | uVar3);
  }
  else {
    local_30 = param_1 + param_1;
  }
  return local_30;
}

/* Native entry 0x42025ea4. 0 conflicting call view(s).
 * SHA-256 168365176546f3f81f9d4b06fb5d46184ccf462ceb9e474c11b90a74e883d336 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025ea4 FUN_42025ea4 */

float fw___math_oflowf(int param_1)
{
  float fVar1;

  fVar1 = 3.4028235e+38;
  if (param_1 != 0) {
    fVar1 = -3.4028235e+38;
  }
  return fVar1 * 3.4028235e+38;
}

/* Native entry 0x42025ec4. 0 conflicting call view(s).
 * SHA-256 cbcda7be66026370d46eec2f361ec3c3cf07a67f020d34541e1cae073ad8efc0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025ec4 FUN_42025ec4 */

undefined4 fw___math_divzerof(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0x3f800000;
  if (param_1 != 0) {
    uVar1 = 0xbf800000;
  }
  uVar1 = __divsf3(uVar1,0);
  return uVar1;
}

/* Native entry 0x42025ee4. 0 conflicting call view(s).
 * SHA-256 e13f2ed61559e24e88d5a7698987b3a34b8d0e460ae3288d126a3ebfbe896afa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025ee4 FUN_42025ee4 */

float fw___math_invalidf(float param_1)
{
  int iVar1;
  float local_30;

  iVar1 = fw_isnanf(param_1);
  if (iVar1 == 0) {
    local_30 = (float)__divsf3(0);
  }
  else {
    local_30 = param_1 + param_1;
  }
  return local_30;
}

/* Native entry 0x42025f10. 0 conflicting call view(s).
 * SHA-256 622e4787ca1759bae7ccb5ed0935b6457e690c586c71343bdb0593c8f5d0e3a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025f10 FUN_42025f10 */

/* WARNING: Removing unreachable block (ram,0x42025fcb) */

int fw___dtox_engine(uint param_1, uint param_2, int *param_3, int param_4, char param_5)
{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;

  uVar7 = param_2 & 0xfffff;
  bVar1 = (byte)(param_2 >> 0x18);
  *(byte *)(param_3 + 1) = bVar1 >> 7;
  uVar10 = param_2 >> 0x14 & 0x7ff;
  if (uVar7 == 0 && param_1 == 0) {
    iVar11 = 0;
    uVar4 = 0;
    uVar3 = 0;
    if (uVar10 == 0) goto LAB_42025f76;
  }
  if (uVar10 == 0x7ff) {
    bVar5 = bVar1 >> 7 | 4;
    if (uVar7 != 0 || param_1 != 0) {
      bVar5 = bVar1 >> 7 | 8;
    }
    *(byte *)(param_3 + 1) = bVar5;
    return 0;
  }
  if (uVar10 == 0) {
    uVar10 = 1;
    uVar4 = uVar7;
  }
  else {
    uVar4 = uVar7 | 0x100000;
  }
  iVar11 = uVar10 - 0x3ff;
  uVar3 = param_1;
LAB_42025f76:
  lVar2 = CONCAT44(uVar4,uVar3);
  *param_3 = iVar11;
  if (param_4 < 0) {
    param_4 = 0;
  }
  else if (param_4 < 0xd) {
    iVar9 = (param_4 + -0xd) * -4;
    uVar12 = __ashldi3(1,0,iVar9 + -1);
    uVar7 = (uint)(uVar12 >> 0x1f);
    iVar11 = (int)uVar12 * 2;
    uVar10 = -uVar7;
    uVar8 = uVar7 - 1;
    if (iVar11 != 0) {
      uVar10 = uVar10 - 1;
      uVar8 = uVar7;
    }
    if (((longlong)uVar12 < CONCAT44(uVar8 & uVar4,iVar11 - 1U & uVar3)) ||
       (uVar7 = __ashrdi3(uVar3,uVar4,iVar9), (uVar7 & 1) != 0)) {
      lVar2 = uVar12 + lVar2;
    }
    uVar3 = (uint)lVar2 & (int)uVar12 * -2;
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20) & uVar10;
  }
  else {
    param_4 = 0xd;
  }
  iVar11 = 0xd;
  iVar9 = 0xe;
  do {
    uVar7 = uVar3 & 0xf;
    cVar6 = (char)uVar7;
    uVar3 = (uint)(CONCAT44(uVar4,uVar3) >> 4);
    uVar4 = (int)uVar4 >> 4;
    if ((uVar7 != 0) || (iVar11 <= param_4)) {
      if (9 < uVar7) {
        cVar6 = cVar6 - (param_5 + -0x27);
      }
      *(char *)((int)param_3 + iVar11 + 5) = cVar6 + '0';
      param_4 = (uint)(param_4 < iVar11) * iVar11 + (uint)(param_4 >= iVar11) * param_4;
    }
    iVar11 = iVar11 + -1;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  return param_4;
}

/* Native entry 0x42026044. 0 conflicting call view(s).
 * SHA-256 279d03dfbc43384e9d63ec9370a08d1ba192ebd318f303125fb62a08e68ac014 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026044 FUN_42026044 */

float fw_rintf(float param_1)
{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fStack_30;

  uVar2 = ((uint)param_1 >> 0x17 & 0xff) - 0x7f;
  if ((int)uVar2 < 0x17) {
    if (ABS(param_1) != 0.0) {
      if ((int)uVar2 < 0) {
        fVar3 = *(float *)(&DAT_3c0532b8 + ((int)param_1 >> 0x1f) * -4);
        memw();
        memw();
        param_1 = (float)(CONCAT44((uint)param_1 >> 0x1f,
                                   (int)((fVar3 + (float)((-((uint)param_1 & 0x7fffff) >> 0x1f) <<
                                                          0x16 | (uint)param_1 & 0xfff00000)) -
                                        fVar3) * 2) >> 1);
      }
      else {
        uVar1 = 0x7fffff >> (uVar2 & 0x1f);
        if ((uVar1 & (uint)param_1) != 0) {
          uVar1 = uVar1 >> 1;
          fStack_30 = param_1;
          if ((uVar1 & (uint)param_1) != 0) {
            fStack_30 = (float)(uVar1 & (uint)param_1 ^ (uint)param_1 | 0x200000 >> (uVar2 & 0x1f));
          }
          param_1 = *(float *)(&DAT_3c0532b8 + ((int)param_1 >> 0x1f) * -4);
          memw();
          memw();
          param_1 = (param_1 + fStack_30) - param_1;
        }
      }
    }
  }
  else if (0x7f7fffff < (uint)ABS(param_1)) {
    param_1 = param_1 + param_1;
    memw();
    memw();
  }
  return param_1;
}

/* Native entry 0x42026738. 0 conflicting call view(s).
 * SHA-256 788d7e2c8ca152e4766f51adfe3e3f4930146434780a313dd43f00aefd601369 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026738 FUN_42026738 */

undefined4 fw___bufio_flush_locked(int param_1)
{
  int iVar1;

  if (*(char *)(param_1 + 0x24) == '\x01') {
    iVar1 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x38);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x28) - iVar1;
      *(int *)(param_1 + 0x28) = iVar1;
      if (*(code **)(param_1 + 0x44) != (code *)0x0) {
        (**(code **)(param_1 + 0x44))(*(undefined4 *)(param_1 + 0x20),iVar1,0);
      }
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else if (*(char *)(param_1 + 0x24) == '\x02') {
    while (*(int *)(param_1 + 0x34) != 0) {
      iVar1 = (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x20));
      if (iVar1 < 1) {
        *(undefined4 *)(param_1 + 0x34) = 0;
        return 0xffffffff;
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar1;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - iVar1;
    }
  }
  return 0;
}

/* Native entry 0x420267a4. 0 conflicting call view(s).
 * SHA-256 e597a18dc49e527da194ba8a280b5b6bc69caeb85e29bfd456e964dee3e32512 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420267a4 FUN_420267a4 */

undefined4 fw___bufio_setvbuf(int param_1, int param_2, int param_3, undefined4 param_4)
{
  byte bVar1;

  if (*(int *)(param_1 + 0x30) == -1) {
    bVar1 = *(byte *)(param_1 + 0x25);
    *(byte *)(param_1 + 0x25) = bVar1 & 0xfd;
    if (param_3 == 1) {
      *(byte *)(param_1 + 0x25) = bVar1 | 2;
    }
    else if (param_3 == 2) {
      param_2 = param_1 + 0x2c;
      param_4 = 1;
    }
    else if (param_3 != 0) {
      return 0xffffffff;
    }
    *(int *)(param_1 + 0x2c) = param_2;
    *(undefined4 *)(param_1 + 0x30) = param_4;
  }
  return 0;
}

/* Native entry 0x420267dc. 0 conflicting call view(s).
 * SHA-256 f3f2e9aa75b5c71356111df009e296954dfb592e4f873a084bb79f07f7a9e1f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420267dc FUN_420267dc */

int fw___umul128(uint param_1, uint param_2, uint param_3, uint param_4, uint *param_5)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) + param_2 * param_3;
  iVar1 = (int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20);
  if (uVar4 < param_2 * param_3) {
    iVar1 = iVar1 + 1;
  }
  uVar3 = (uint)((ulonglong)param_4 * (ulonglong)param_1 >> 0x20);
  if (param_4 * param_1 + uVar4 < uVar4) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = (uint)((ulonglong)param_2 * (ulonglong)param_4 >> 0x20);
  uVar4 = iVar1 + param_2 * param_4;
  if (uVar4 < param_2 * param_4) {
    uVar2 = uVar2 + 1;
  }
  uVar4 = uVar4 + uVar3;
  if (uVar4 < uVar3) {
    uVar2 = uVar2 + 1;
  }
  *param_5 = uVar4;
  param_5[1] = uVar2;
  return param_1 * param_3;
}

/* Native entry 0x42026820. 0 conflicting call view(s).
 * SHA-256 d8bcfd4be22b366fced1ce614326d02180882321d0d8fba3bcf150a95d4c9f1c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026820 FUN_42026820 */

void fw___math_inexactf(void)
{
  memw();
  memw();
  return;
}

/* Native entry 0x42026844. 0 conflicting call view(s).
 * SHA-256 5d310759bc3a510ccdf4645def1bbddaa4d9723ffe861f55da9fd1bd6eb5968a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026844 FUN_42026844 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___file_str_put(undefined1 param_1, int param_2)
{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)(param_2 + 0x14);
  if (puVar1 != *(undefined1 **)(param_2 + 0x18)) {
    *(undefined1 **)(param_2 + 0x14) = puVar1 + 1;
    *puVar1 = param_1;
  }
  return;
}

/* Native entry 0x4202685c. 0 conflicting call view(s).
 * SHA-256 9c0474ba3b6269f0beb286831a5ec07308af0c57da5a1410704cb350da531134 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202685c FUN_4202685c */

bool fw_isnanf(uint param_1)
{
  return 0x7f800000 < (param_1 & 0x7fffffff);
}

