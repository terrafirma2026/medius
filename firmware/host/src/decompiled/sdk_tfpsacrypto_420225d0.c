/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420225d0. 0 conflicting call view(s).
 * SHA-256 e03e47e19472f204bfe5e2da5e6b8101e0c76b52bb0b8a4b76b92b6b18365254 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420225d0 FUN_420225d0 */

undefined4 fw_psa_get_initialized(void)
{
  char cVar1;
  undefined4 uVar2;

  fw_mbedtls_mutex_lock(&DAT_3fca6630);
  cVar1 = DAT_3fcd5dbd;
  fw_mbedtls_mutex_unlock(&DAT_3fca6630);
  fw_mbedtls_mutex_lock(&DAT_3fca6638);
  uVar2 = 0;
  if ((cVar1 == '\x02') && (DAT_3fcd5dbc == '\a')) {
    uVar2 = 1;
  }
  fw_mbedtls_mutex_unlock(&DAT_3fca6638);
  return uVar2;
}

/* Native entry 0x42022608. 0 conflicting call view(s).
 * SHA-256 34b7f54e3e2145ac103977eb600d4c88d216493da9aaced7f87c080c0d5a2324 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022608 FUN_42022608 */

undefined4 fw_psa_remove_key_data_from_memory(int param_1)
{
  if (*(int *)(param_1 + 0x24) != 0) {
    fw_mbedtls_zeroize_and_free(*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return 0;
}

/* Native entry 0x42022620. 0 conflicting call view(s).
 * SHA-256 59a965bc8b92c58e19413e07c99c660c6bb526c8f0388677523e5ab8b6b97cd2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022620 FUN_42022620 */

undefined4 fw_psa_wipe_key_slot(void *param_1)
{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  fw_psa_remove_key_data_from_memory(param_1);
  if (*(int *)((int)param_1 + 0x18) == 1) {
    iVar2 = -0x97;
    if (*(int *)((int)param_1 + 0x20) == 0) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = -0x97;
    if ((*(int *)((int)param_1 + 0x18) - 2U < 2) && (*(int *)((int)param_1 + 0x20) == 1)) {
      iVar2 = 0;
    }
  }
  uVar1 = *(undefined1 *)((int)param_1 + 0x1c);
  memset(param_1,0,0x2c);
  uVar3 = 0xffffff69;
  if (iVar2 == 0) {
    uVar3 = fw_psa_free_key_slot(uVar1,param_1);
  }
  return uVar3;
}

/* Native entry 0x4202266c. 0 conflicting call view(s).
 * SHA-256 1fd1d4ba432f8bdfe98404509b5aada127569304fd470770983440a2a596448e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202266c FUN_4202266c */

undefined4 fw_psa_hash_abort(int *param_1)
{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar2 == 5) {
    uVar1 = fw_esp_sha_hash_abort(param_1 + 1);
  }
  else {
    uVar1 = 0xffffff77;
    if (iVar2 == 7) {
      uVar1 = fw_esp_md5_hash_abort(param_1 + 1);
    }
  }
  *param_1 = 0;
  return uVar1;
}

/* Native entry 0x4202269c. 1 conflicting call view(s).
 * SHA-256 b5fe6a64887ae132ef27a16006bed2a349477a10ede560c3c8d8fc0cfaf562a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202269c FUN_4202269c */

undefined4 fw_psa_hash_finish_internal(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  int iVar2;

  *param_4 = 0;
  iVar2 = *param_1;
  uVar1 = 0xffffff77;
  if (iVar2 == 0) {
    return 0xffffff77;
  }
  if (iVar2 == 5) {
    uVar1 = fw_esp_sha_hash_finish(param_1 + 1,param_2,param_3,param_4);
  }
  else if (iVar2 == 7) {
    uVar1 = fw_esp_md5_hash_finish__gh_args1(param_1 + 1);
  }
  fw_psa_hash_abort(param_1);
  return uVar1;
}

/* Native entry 0x420226d4. 0 conflicting call view(s).
 * SHA-256 7c00fddea2664ef969deec80eba0b56ce5915fcafac0c2de135e8c30fc508b9c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420226d4 FUN_420226d4 */

int fw_psa_hash_setup(int *param_1, uint param_2)
{
  int iVar1;
  int *__s;
  int iVar2;

  if (*param_1 == 0) {
    iVar1 = -0x87;
    if ((param_2 >> 0x18 & 0x7f) == 2) {
      __s = param_1 + 1;
      memset(__s,0,0x5c);
      iVar1 = fw_esp_sha_hash_setup(__s,param_2);
      iVar2 = 5;
      if (iVar1 != 0) {
        if ((iVar1 != -0x86) || (iVar1 = fw_esp_md5_hash_setup(__s,param_2), iVar1 != 0)) goto LAB_4202272c;
        iVar2 = 7;
      }
      *param_1 = iVar2;
      return 0;
    }
  }
  else {
    iVar1 = -0x89;
  }
LAB_4202272c:
  fw_psa_hash_abort(param_1);
  return iVar1;
}

/* Native entry 0x42022734. 1 conflicting call view(s).
 * SHA-256 2001146aff749feb9a9e093feb6b3387fcfc62805f07cf3a4fbe7f14dba6a28c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022734 FUN_42022734 */

int fw_psa_hash_update(int *param_1, undefined4 param_2, int param_3)
{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
LAB_4202276d:
    iVar1 = -0x89;
LAB_42022770:
    fw_psa_hash_abort(param_1);
  }
  else {
    if (param_3 != 0) {
      if (iVar1 == 5) {
        iVar1 = fw_esp_sha_hash_update(param_1 + 1,param_2,param_3);
      }
      else {
        if (iVar1 != 7) goto LAB_4202276d;
        iVar1 = fw_esp_md5_hash_update__gh_args1(param_1 + 1);
      }
      if (iVar1 != 0) goto LAB_42022770;
    }
    iVar1 = 0;
  }
  return iVar1;
}

/* Native entry 0x42022778. 0 conflicting call view(s).
 * SHA-256 c50f688bdfa4a339868be31213ae116ac8a798c25b62e94c47e73b0b434e9342 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022778 FUN_42022778 */

undefined4 fw_psa_hash_finish(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_psa_hash_finish_internal(param_1,param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x42022790. 0 conflicting call view(s).
 * SHA-256 066e06210daba6779bbf5e7865e203bd8f1fb04285452d0d8bcbea733342a55b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022790 FUN_42022790 */

void fw_mbedtls_psa_crypto_free(void)
{
  fw_mbedtls_mutex_lock(&DAT_3fca6638);
  if ((DAT_3fcd5dbc & 4) != 0) {
    DAT_3fcd5dbc = DAT_3fcd5dbc & 0xfb;
  }
  if ((DAT_3fcd5dbc & 2) != 0) {
    fw_psa_wipe_all_key_slots();
    DAT_3fcd5dbc = DAT_3fcd5dbc & 0xfd;
  }
  fw_mbedtls_mutex_unlock(&DAT_3fca6638);
  fw_mbedtls_mutex_lock(&DAT_3fca6630);
  if (DAT_3fcd5dbd != '\0') {
    memset(&DAT_3fcd5dc0,0,8);
  }
  DAT_3fcd5dbd = 0;
  fw_mbedtls_platform_zeroize(&DAT_3fcd5dc0,8);
  fw_mbedtls_mutex_unlock(&DAT_3fca6630);
  fw_mbedtls_mutex_lock(&DAT_3fca6638);
  if ((DAT_3fcd5dbc & 1) != 0) {
    DAT_3fcd5dbc = DAT_3fcd5dbc & 0xfe;
  }
  fw_mbedtls_mutex_unlock(&DAT_3fca6638);
  return;
}

/* Native entry 0x42022814. 0 conflicting call view(s).
 * SHA-256 a5e5c4c6ec63369b2cf1bb975e4a4b55ad2863798b6f0c5098b6bd608d220b19 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022814 FUN_42022814 */

int fw_psa_crypto_init(void)
{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar2 = fw_psa_get_initialized();
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = fw_mbedtls_mutex_lock(&DAT_3fca6638);
  if (iVar2 == 0) {
    if ((DAT_3fcd5dbc & 1) == 0) {
      DAT_3fcd5dbc = DAT_3fcd5dbc | 1;
    }
    iVar2 = fw_mbedtls_mutex_unlock(&DAT_3fca6638);
    if ((iVar2 == 0) && (iVar2 = fw_mbedtls_mutex_lock(&DAT_3fca6638), iVar2 == 0)) {
      iVar2 = 0;
      if ((DAT_3fcd5dbc & 2) == 0) {
        iVar2 = fw_psa_initialize_key_slots();
        DAT_3fcd5dbc = DAT_3fcd5dbc | 2;
      }
      iVar3 = fw_mbedtls_mutex_unlock(&DAT_3fca6638);
      if (iVar3 == 0) {
        if (iVar2 != 0) goto LAB_420228ec;
        iVar2 = fw_mbedtls_mutex_lock(&DAT_3fca6638);
        bVar1 = DAT_3fcd5dbc;
        if (((iVar2 == 0) && (iVar2 = fw_mbedtls_mutex_unlock(&DAT_3fca6638), iVar2 == 0)) &&
           (iVar2 = fw_mbedtls_mutex_lock(&DAT_3fca6630), iVar2 == 0)) {
          if ((DAT_3fcd5dbd == '\0') && ((bVar1 & 1) != 0)) {
            memset(&DAT_3fcd5dc0,0,8);
            DAT_3fcd5dbd = '\x02';
          }
          iVar2 = fw_mbedtls_mutex_unlock(&DAT_3fca6630);
          if ((iVar2 == 0) && (iVar2 = fw_mbedtls_mutex_lock(&DAT_3fca6638), iVar2 == 0)) {
            if ((DAT_3fcd5dbc & 4) == 0) {
              DAT_3fcd5dbc = DAT_3fcd5dbc | 4;
            }
            iVar2 = fw_mbedtls_mutex_unlock(&DAT_3fca6638);
            if (iVar2 == 0) {
              return 0;
            }
          }
        }
      }
      else if (iVar2 != 0) goto LAB_420228ec;
    }
  }
  iVar2 = -0x90;
LAB_420228ec:
  fw_mbedtls_psa_crypto_free();
  return iVar2;
}

/* Native entry 0x420228f4. 0 conflicting call view(s).
 * SHA-256 9ebbbb2b71934ab0109712f67943a56f93358e3af17ca01afe459a1d4c5e1041 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420228f4 FUN_420228f4 */

undefined4 fw_psa_initialize_key_slots(void)
{
  undefined4 uVar1;

  DAT_3fcd5e20 = fw_mbedtls_calloc(0x20,0x2c);
  uVar1 = 0xffffff73;
  if (DAT_3fcd5e20 != 0) {
    DAT_3fcd5e7c = 1;
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42022914. 2 conflicting call view(s).
 * SHA-256 c18d6d72aa35a68bfaac0ddffc1706324652996b27693bf10328047fde34a7bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022914 FUN_42022914 */

void fw_psa_wipe_all_key_slots(void)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  piVar3 = &DAT_3fcd5dc8;
  uVar1 = 0;
  do {
    if (*piVar3 != 0) {
      uVar2 = 0;
      while( true ) {
        uVar4 = 0x20;
        if (uVar1 != 0x16) {
          uVar4 = 0x10U << 0x20 - (0x20 - (uVar1 & 0x1f));
        }
        if (uVar4 <= uVar2) break;
        iVar5 = uVar2 * 0x2c + *piVar3;
        if (*(int *)(iVar5 + 0x18) != 0) {
          *(undefined4 *)(iVar5 + 0x20) = 1;
          *(undefined4 *)(iVar5 + 0x18) = 3;
          fw_psa_wipe_key_slot__gh_args0();
        }
        uVar2 = uVar2 + 1;
      }
      fw_mbedtls_free__gh_args0();
      *piVar3 = 0;
    }
    uVar1 = uVar1 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar1 != 0x17);
  memset(&DAT_3fcd5e24,0,0x58);
  DAT_3fcd5e7c = 0;
  return;
}

/* Native entry 0x4202297c. 0 conflicting call view(s).
 * SHA-256 c06a4e05436f15feaac43797cb089ae9beaf3a9986a6dabc92f51a00425992b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202297c FUN_4202297c */

undefined4 fw_psa_free_key_slot(uint param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (param_1 != 0x16) {
    if (0x15 < param_1) {
      return 0xffffff69;
    }
    uVar2 = 0x10U << 0x20 - (0x20 - (param_1 & 0x1f));
    uVar3 = (&DAT_3fcd5dc8)[param_1];
    if ((uVar2 * 0x2c + uVar3 <= param_2) || (param_2 < uVar3)) {
      return 0xffffff69;
    }
    iVar1 = (param_1 + 0x14) * 4;
    iVar4 = (int)(param_2 - uVar3) >> 2;
    uVar3 = *(uint *)(&DAT_3fcd5dd4 + iVar1);
    *(int *)(&DAT_3fcd5dd4 + iVar1) = iVar4 * -0x45d1745d;
    *(uint *)(param_2 + 0x20) =
         (uVar2 < uVar3) * uVar2 + (uVar2 >= uVar3) * uVar3 + iVar4 * 0x45d1745d + -1;
  }
  return 0;
}

/* Native entry 0x420229e4. 3 conflicting call view(s).
 * SHA-256 530df623f73cd99f703135df0483a9b4841d457a572469d9be286fb9b7c27376 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420229e4 FUN_420229e4 */

undefined4 fw_esp_sha_hash_update(int *param_1, int param_2, int param_3)
{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0xffffff79;
  if (param_1 != (int *)0x0) {
    uVar1 = 0xffffff77;
    if ((*param_1 != 0) &&
       (((param_2 != 0 || (uVar1 = 0xffffff79, param_3 == 0)) && (uVar1 = 0, param_3 != 0)))) {
      iVar2 = param_1[1];
      if (iVar2 == 0) {
        uVar1 = fw_esp_sha1_driver_update__gh_args0();
      }
      else if (iVar2 - 1U < 2) {
        uVar1 = fw_esp_sha256_driver_update__gh_args0();
      }
      else {
        if (1 < iVar2 - 3U) {
          return 0xffffff77;
        }
        uVar1 = fw_esp_sha512_driver_update__gh_args2(*param_1,param_2);
      }
    }
  }
  return uVar1;
}

/* Native entry 0x42022a34. 3 conflicting call view(s).
 * SHA-256 c8b917b49d492665b401fef51cb5e4116d538d0119c95e48939fec58dc3d9e3f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022a34 FUN_42022a34 */

undefined4 fw_esp_sha_hash_finish(int *param_1, int param_2, uint param_3, int param_4)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  if ((param_2 == 0 || param_4 == 0) || (param_1 == (int *)0x0)) {
    return 0xffffff79;
  }
  if (*param_1 == 0) {
    return 0xffffff77;
  }
  uVar3 = param_1[1];
  if (uVar3 == 2) {
    uVar2 = 0x1b;
  }
  else {
    if (2 < uVar3) {
      if (uVar3 == 3) {
        uVar2 = 0x40;
      }
      else {
        uVar2 = 0x30;
        if (uVar3 != 4) {
          return 0xffffff77;
        }
      }
      if (param_3 < uVar2) {
        return 0xffffff76;
      }
      uVar1 = fw_esp_sha512_driver_finish__gh_args4(*param_1,param_2,param_3,param_4);
      return uVar1;
    }
    uVar2 = 0x1f;
    if (uVar3 == 0) {
      if (param_3 < 0x14) {
        return 0xffffff76;
      }
      uVar1 = fw_esp_sha1_driver_finish__gh_args0();
      return uVar1;
    }
  }
  if (uVar2 < param_3) {
    uVar1 = fw_esp_sha256_driver_finish__gh_args0();
    return uVar1;
  }
  return 0xffffff76;
}

/* Native entry 0x42022abc. 3 conflicting call view(s).
 * SHA-256 e5b054df807a320c3846d48099245702a829a6e89eb90cbfa4acbb3776b4ec2d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022abc FUN_42022abc */

undefined4 fw_esp_sha_hash_abort(int *param_1)
{
  bool bVar1;
  uint uVar2;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 == 0) {
    return 0;
  }
  uVar2 = param_1[1];
  if (uVar2 < 3) {
    if (uVar2 == 0) {
      fw_esp_sha1_driver_abort__gh_args0();
    }
    else {
      fw_esp_sha256_driver_abort__gh_args0();
    }
  }
  else {
    bVar1 = true;
    if (1 < uVar2 - 3) goto LAB_42022afa;
    fw_esp_sha512_driver_abort__gh_args0();
  }
  bVar1 = false;
LAB_42022afa:
  fw_free(*param_1);
  *param_1 = 0;
  if (bVar1) {
    return 0xffffff77;
  }
  return 0;
}

/* Native entry 0x42022b10. 0 conflicting call view(s).
 * SHA-256 809a9633fe3388906e6a0d0a5a7087b0e782abb5de85feca5f1b5060bc2b3278 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022b10 FUN_42022b10 */

int fw_esp_sha_hash_setup(int *param_1, uint param_2)
{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == (int *)0x0) {
    return -0x87;
  }
  if (*param_1 != 0) {
    return -0x89;
  }
  if (param_2 == 0x2000005) {
    pvVar1 = (void *)fw_heap_caps_malloc(100,0x808);
    if (pvVar1 != (void *)0x0) {
      memset(pvVar1,0,100);
      *param_1 = (int)pvVar1;
      param_1[1] = 0;
      iVar2 = fw_esp_sha1_starts(pvVar1);
      if (iVar2 == 0) {
        return 0;
      }
      fw_esp_sha_hash_abort(param_1);
      return -0x93;
    }
  }
  else if (param_2 + 0xfdfffff8 < 2) {
    pvVar1 = (void *)fw_heap_caps_malloc(0x74,0x808);
    if (pvVar1 != (void *)0x0) {
      memset(pvVar1,0,0x74);
      *param_1 = (int)pvVar1;
      iVar2 = 1;
      uVar3 = 2;
      if (param_2 == 0x2000008) {
        iVar2 = 2;
        uVar3 = 1;
      }
      param_1[1] = iVar2;
      iVar2 = fw_esp_sha256_starts(pvVar1,uVar3);
LAB_42022be3:
      if (iVar2 == 0) {
        return 0;
      }
      fw_esp_sha_hash_abort(param_1);
      return iVar2;
    }
  }
  else {
    if (1 < param_2 + 0xfdfffff6) {
      if ((param_2 >> 0x18 & 0x7f) == 2) {
        return -0x86;
      }
      return -0x87;
    }
    pvVar1 = (void *)fw_heap_caps_malloc(0xe0,0x808);
    if (pvVar1 != (void *)0x0) {
      memset(pvVar1,0,0xe0);
      *param_1 = (int)pvVar1;
      iVar2 = 3;
      uVar3 = 4;
      if (param_2 == 0x200000a) {
        iVar2 = 4;
        uVar3 = 3;
      }
      param_1[1] = iVar2;
      iVar2 = fw_esp_sha512_starts(pvVar1,uVar3);
      goto LAB_42022be3;
    }
  }
  return -0x8d;
}

/* Native entry 0x42022c08. 1 conflicting call view(s).
 * SHA-256 7167109c1d2357c3db47897d09a6fa1649b4c7eb52a7b164aac63078fe115117 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022c08 FUN_42022c08 */

int fw_esp_sha256_update(int param_1, void *param_2, uint param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;

  if ((param_3 != 0) && (param_2 != (void *)0x0 && param_3 != 0)) {
    uVar3 = *(uint *)(param_1 + 0x40) & 0x3f;
    uVar4 = *(uint *)(param_1 + 0x40) + param_3;
    *(uint *)(param_1 + 0x40) = uVar4;
    uVar2 = -(uVar3 - 0x40);
    if (uVar4 < param_3) {
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    }
    if ((uVar3 == 0) || (param_3 < uVar2)) {
      iVar1 = 0;
    }
    else {
      param_3 = param_3 + (uVar3 - 0x40);
      memcpy((void *)(param_1 + uVar3),param_2,uVar2);
      param_2 = (void *)((int)param_2 + uVar2);
      iVar1 = 0x40;
      uVar3 = 0;
    }
    uVar2 = param_3 & 0xffffffc0;
    if (iVar1 != 0 || uVar2 != 0) {
      fw_esp_sha_acquire_hardware();
      fw_esp_sha_set_mode(*(undefined4 *)(param_1 + 0x70));
      if (*(int *)(param_1 + 0x6c) == 0) {
        *(undefined1 *)(param_1 + 0x68) = 1;
        *(undefined4 *)(param_1 + 0x6c) = 1;
      }
      else if (*(int *)(param_1 + 0x6c) == 1) {
        *(undefined1 *)(param_1 + 0x68) = 0;
        fw_esp_sha_write_digest_state(*(undefined4 *)(param_1 + 0x70),param_1 + 0x48);
      }
      if (uVar2 < 0x101) {
        if ((iVar1 != 0) &&
           (fw_esp_sha_block__gh_args3_r32(*(undefined4 *)(param_1 + 0x70),param_1,*(undefined1 *)(param_1 + 0x68)),
           *(char *)(param_1 + 0x68) != '\0')) {
          *(undefined1 *)(param_1 + 0x68) = 0;
        }
        for (pvVar5 = param_2; (void *)(uVar2 + (int)param_2) != pvVar5;
            pvVar5 = (void *)((int)pvVar5 + 0x40)) {
          fw_esp_sha_block(*(undefined4 *)(param_1 + 0x70),pvVar5,*(undefined1 *)(param_1 + 0x68));
          if (*(char *)(param_1 + 0x68) != '\0') {
            *(undefined1 *)(param_1 + 0x68) = 0;
          }
        }
      }
      else {
        iVar1 = fw_esp_sha_dma(*(undefined4 *)(param_1 + 0x70),param_2,uVar2,param_1,iVar1,
                             *(undefined1 *)(param_1 + 0x68));
        if (iVar1 != 0) {
          fw_esp_sha_release_hardware();
          return iVar1;
        }
      }
      fw_esp_sha_read_digest_state(*(undefined4 *)(param_1 + 0x70),param_1 + 0x48);
      fw_esp_sha_release_hardware();
    }
    if (param_3 != 0) {
      memcpy((void *)(param_1 + uVar3),(void *)((int)param_2 + uVar2),param_3 - uVar2);
    }
  }
  return 0;
}

/* Native entry 0x42022d34. 0 conflicting call view(s).
 * SHA-256 21ed0b29256c5afb7d6fe11a407ea9a711eb12bd1754c2180d8287ddf6bb6497 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022d34 FUN_42022d34 */

int fw_esp_sha256_finish(int param_1, void *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined1 uStack_2c;
      undefined1 uStack_2b;
      undefined1 uStack_2a;
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  size_t __n;

  memw();
  uVar3 = *(uint *)(param_1 + 0x44);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar2 = *(uint *)(param_1 + 0x40);
  uVar1 = CONCAT44(uVar3,uVar2) >> 0x1d;
  frame.uStack_2c = (undefined1)(uVar3 >> 0x15);
  frame.uStack_2b = (undefined1)(uVar3 >> 0xd);
  frame.uStack_2a = (undefined1)(uVar1 >> 8);
  frame.uStack_28 = (undefined1)(uVar2 >> 0x15);
  frame.uStack_27 = (undefined1)(uVar2 >> 0xd);
  uVar3 = uVar2 & 0x3f;
  frame.uStack_26 = (undefined1)((uVar2 & 0x1fffffff) >> 5);
  iVar4 = uVar3 - 0x78;
  frame.uStack_29 = (undefined1)uVar1;
  frame.uStack_25 = (undefined1)(uVar2 << 3);
  if (uVar3 < 0x38) {
    iVar4 = uVar3 - 0x38;
  }
  iVar4 = fw_esp_sha256_update(param_1,&DAT_3c052af4,-iVar4);
  if ((iVar4 == 0) && (iVar4 = fw_esp_sha256_update(param_1,&frame.uStack_2c,8), iVar4 == 0)) {
    __n = 0x1c;
    if (*(int *)(param_1 + 0x70) != 1) {
      __n = 0x20;
    }
    memcpy(param_2,(void *)(param_1 + 0x48),__n);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x42022de0. 0 conflicting call view(s).
 * SHA-256 8dc33b13c64f18d1e8c6fadb12a7f24b5fe1217078abb13f426c46476dc5d7f7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022de0 FUN_42022de0 */

undefined4 fw_esp_sha256_starts(void *param_1, undefined4 param_2)
{
  memset(param_1,0,0x74);
  *(undefined4 *)((int)param_1 + 0x70) = param_2;
  return 0;
}

/* Native entry 0x42022df8. 0 conflicting call view(s).
 * SHA-256 6b97af795bfda34af5402cf2a87b4d1560b25c01655ac30ad5fc7d1ae24c9551 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022df8 FUN_42022df8 */

undefined4 fw_esp_sha256_driver_update(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (param_2 == 0 || param_1 == 0)) {
    uVar2 = 0xffffff79;
  }
  else {
    iVar1 = fw_esp_sha256_update(param_1,param_2,param_3);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffff6d;
    }
  }
  return uVar2;
}

/* Native entry 0x42022e28. 0 conflicting call view(s).
 * SHA-256 a10921246a2a8384876c87a8e9d1512314fbded16f938bcc610bee189dbb7c00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022e28 FUN_42022e28 */

undefined4 fw_esp_sha256_driver_finish(int param_1, int param_2, uint param_3, uint *param_4, int param_5)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if ((param_2 == 0 || param_4 == (uint *)0x0) || (param_1 == 0)) {
    uVar2 = 0xffffff79;
  }
  else {
    iVar1 = fw_esp_sha256_finish(param_1,param_2);
    if (iVar1 == 0) {
      if (param_5 == 2) {
        uVar3 = 0x1c;
      }
      else {
        uVar3 = 0x20;
        if (param_5 != 1) {
          return 0xffffff7a;
        }
      }
      *param_4 = uVar3;
      uVar2 = 0;
      if (param_3 < uVar3) {
        uVar2 = 0xffffff76;
      }
    }
    else {
      uVar2 = 0xffffff6d;
    }
  }
  return uVar2;
}

/* Native entry 0x42022e80. 0 conflicting call view(s).
 * SHA-256 a7e9b4a27a2dabbd87c26586e8aabfe15022e4545dce9c61037b78a4871bdeae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022e80 FUN_42022e80 */

undefined4 fw_esp_sha256_driver_abort(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0xffffff79;
  if (param_1 != 0) {
    fw_mbedtls_platform_zeroize(param_1,0x74);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42022e94. 1 conflicting call view(s).
 * SHA-256 7828bd6714dfcbd53821c6610a8d1dd4c50cf7aaf7c3ea93a8e75963c5d22788 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022e94 FUN_42022e94 */

int fw_esp_sha512_update(uint *param_1, void *param_2, uint param_3)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;

  if (param_3 != 0) {
    uVar8 = param_1[1];
    uVar4 = *param_1 & 0x7f;
    uVar7 = *param_1 + param_3;
    uVar5 = -(uVar4 - 0x80);
    if (uVar7 < param_3) {
      uVar8 = uVar8 + 1;
    }
    *param_1 = uVar7;
    param_1[1] = uVar8;
    if ((uVar8 == 0) && (uVar7 < param_3)) {
      uVar7 = param_1[3];
      if (param_1[2] + 1 == 0) {
        uVar7 = uVar7 + 1;
      }
      param_1[2] = param_1[2] + 1;
      param_1[3] = uVar7;
    }
    if ((uVar4 == 0) || (param_3 < uVar5)) {
      iVar2 = 0;
    }
    else {
      param_3 = uVar4 + (param_3 - 0x80);
      memcpy((void *)((int)param_1 + uVar4 + 0x50),param_2,uVar5);
      param_2 = (void *)((int)param_2 + uVar5);
      iVar2 = 0x80;
      uVar4 = 0;
    }
    uVar5 = param_3 & 0xffffff80;
    if (iVar2 != 0 || uVar5 != 0) {
      fw_esp_sha_acquire_hardware();
      fw_esp_sha_set_mode(param_1[0x36]);
      if (param_1[0x35] == 0) {
        uVar6 = 1;
        if (param_1[0x36] == 7) {
          iVar1 = fw_esp_sha_512_t_init_hash((short)param_1[0x37]);
          uVar6 = 0;
          if (iVar1 != 0) goto LAB_42022f76;
        }
        *(undefined1 *)(param_1 + 0x34) = uVar6;
        param_1[0x35] = 1;
      }
      else if (param_1[0x35] == 1) {
        *(undefined1 *)(param_1 + 0x34) = 0;
        fw_esp_sha_write_digest_state(param_1[0x36],param_1 + 4);
      }
      if (uVar5 < 0x101) {
        if ((iVar2 != 0) &&
           (fw_esp_sha_block__gh_args3_r32(param_1[0x36],param_1 + 0x14,(char)param_1[0x34]),
           (char)param_1[0x34] != '\0')) {
          *(undefined1 *)(param_1 + 0x34) = 0;
        }
        for (pvVar3 = param_2; (void *)(uVar5 + (int)param_2) != pvVar3;
            pvVar3 = (void *)((int)pvVar3 + 0x80)) {
          fw_esp_sha_block(param_1[0x36],pvVar3,(char)param_1[0x34]);
          if ((char)param_1[0x34] != '\0') {
            *(undefined1 *)(param_1 + 0x34) = 0;
          }
        }
      }
      else {
        iVar1 = fw_esp_sha_dma(param_1[0x36],param_2,uVar5,param_1 + 0x14,iVar2,(char)param_1[0x34]);
        if (iVar1 != 0) {
LAB_42022f76:
          fw_esp_sha_release_hardware();
          return iVar1;
        }
      }
      fw_esp_sha_read_digest_state(param_1[0x36],param_1 + 4);
      fw_esp_sha_release_hardware();
    }
    if (param_3 != 0) {
      memcpy((void *)((int)param_1 + uVar4 + 0x50),(void *)((int)param_2 + uVar5),param_3 - uVar5);
    }
  }
  return 0;
}

/* Native entry 0x42022fe4. 0 conflicting call view(s).
 * SHA-256 ebe6340c613c7bc2e6fecddbd07b987db858d2022d235c1c8c1c125ccf705bc1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022fe4 FUN_42022fe4 */

int fw_esp_sha512_finish(uint *param_1, void *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_34[4];
      undefined1 uStack_34;
      undefined1 uStack_33;
      undefined1 uStack_32;
      undefined1 uStack_31;
      undefined1 uStack_30;
      undefined1 uStack_2f;
      undefined1 uStack_2e;
      undefined1 uStack_2d;
      undefined1 uStack_2c;
      undefined1 uStack_2b;
      undefined1 uStack_2a;
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  size_t __n;
  uint uVar7;

  uVar5 = (uint)*(ulonglong *)(param_1 + 2);
  uVar7 = param_1[3];
  uVar1 = *(ulonglong *)(param_1 + 2);
  memw();
  uVar1 = uVar1 >> 0x1d;
  uVar4 = param_1[1];
  frame.uStack_34 = (undefined1)(uVar7 >> 0x15);
  frame.uStack_33 = (undefined1)(uVar7 >> 0xd);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar7 = *param_1;
  uVar2 = CONCAT44(uVar5,uVar4) >> 0x1d;
  frame.uStack_32 = (undefined1)(uVar1 >> 8);
  frame.uStack_2f = (undefined1)(uVar5 >> 0xd);
  uVar3 = CONCAT44(uVar4,uVar7) >> 0x1d;
  frame.uStack_2c = (undefined1)(uVar4 >> 0x15);
  frame.uStack_2b = (undefined1)(uVar4 >> 0xd);
  frame.uStack_2a = (undefined1)(uVar3 >> 8);
  frame.uStack_28 = (undefined1)(uVar7 >> 0x15);
  frame.uStack_31 = (undefined1)uVar1;
  frame.uStack_29 = (undefined1)uVar3;
  frame.uStack_2e = (undefined1)(uVar2 >> 8);
  frame.uStack_27 = (undefined1)(uVar7 >> 0xd);
  uVar4 = uVar7 & 0x7f;
  frame.uStack_30 = (undefined1)(uVar5 >> 0x15);
  frame.uStack_2d = (undefined1)uVar2;
  frame.uStack_26 = (undefined1)((uVar7 << 3) >> 8);
  frame.uStack_25 = (undefined1)(uVar7 << 3);
  iVar6 = 0xf0 - uVar4;
  if (uVar4 < 0x70) {
    iVar6 = -(uVar4 - 0x70);
  }
  iVar6 = fw_esp_sha512_update(param_1,&DAT_3c052b34,iVar6);
  if ((iVar6 == 0) && (iVar6 = fw_esp_sha512_update(param_1,&frame.uStack_34,0x10), iVar6 == 0)) {
    __n = 0x30;
    if (param_1[0x36] != 3) {
      __n = 0x40;
    }
    memcpy(param_2,param_1 + 4,__n);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar6;
}

/* Native entry 0x420230d0. 0 conflicting call view(s).
 * SHA-256 f8e5a01db2868c5dc610baf858aaf1d021a7a897585543a4734f8336118d6127 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420230d0 FUN_420230d0 */

undefined4 fw_esp_sha512_starts(void *param_1, undefined4 param_2)
{
  memset(param_1,0,0xe0);
  *(undefined4 *)((int)param_1 + 0xd8) = param_2;
  return 0;
}

/* Native entry 0x420230e8. 0 conflicting call view(s).
 * SHA-256 2373d1727f97e307b48e62d4fd264397ef8d8791354f5274057e1bb1907e6907 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420230e8 FUN_420230e8 */

undefined4 fw_esp_sha512_driver_update(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (param_2 == 0 || param_1 == 0)) {
    uVar2 = 0xffffff79;
  }
  else {
    iVar1 = fw_esp_sha512_update(param_1,param_2,param_3);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffff6d;
    }
  }
  return uVar2;
}

/* Native entry 0x42023118. 0 conflicting call view(s).
 * SHA-256 a9ffec6a0de9bfb79396583775904fc8d50459326c2c20b4875996b71234eb5f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023118 FUN_42023118 */

undefined4 fw_esp_sha512_driver_finish(int param_1, int param_2, uint param_3, uint *param_4, int param_5)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if ((param_2 == 0 || param_4 == (uint *)0x0) || (param_1 == 0)) {
    uVar2 = 0xffffff79;
  }
  else {
    iVar1 = fw_esp_sha512_finish(param_1,param_2);
    if (iVar1 == 0) {
      if (param_5 == 4) {
        uVar3 = 0x30;
      }
      else {
        uVar3 = 0x40;
        if (param_5 != 3) {
          return 0xffffff7a;
        }
      }
      *param_4 = uVar3;
      uVar2 = 0;
      if (param_3 < uVar3) {
        uVar2 = 0xffffff76;
      }
    }
    else {
      uVar2 = 0xffffff6d;
    }
  }
  return uVar2;
}

/* Native entry 0x42023170. 0 conflicting call view(s).
 * SHA-256 6436fc97aa4f1d901147258264d13d738d34f78946181146dfd6731bed8ce839 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023170 FUN_42023170 */

undefined4 fw_esp_sha512_driver_abort(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0xffffff79;
  if (param_1 != 0) {
    fw_mbedtls_platform_zeroize(param_1,0xe0);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42023184. 0 conflicting call view(s).
 * SHA-256 ca48be6a91947c3abb4ad1f2e8d04a0faa91218add654bd0be8e1a95ef0b7019 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023184 FUN_42023184 */

undefined4 fw_esp_sha_512_t_init_hash(uint param_1)
{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0x180) {
    uVar1 = fw_esp_log_timestamp();
    pcVar3 = "E (%lu) %s: Invalid t for SHA512/t, t = %u,cannot be 384\n";
    param_1 = 0x180;
LAB_4202325a:
    fw_esp_log(1,"esp_sha",pcVar3,uVar1,"esp_sha",param_1);
    uVar1 = 0xffffffff;
  }
  else {
    if (param_1 < 10) {
      uVar2 = (param_1 + 0x30) * 0x1000000 | 0x800000;
      uVar1 = 0x48;
    }
    else if (param_1 < 100) {
      uVar1 = 0x50;
      uVar2 = (param_1 % 10 + 0x30) * 0x10000 | (param_1 / 10 + 0x30) * 0x1000000 | 0x8000;
    }
    else {
      if (0x200 < param_1) {
        uVar1 = fw_esp_log_timestamp();
        pcVar3 = "E (%lu) %s: Invalid t for SHA512/t, t = %u, must equal or less than 512\n";
        goto LAB_4202325a;
      }
      uVar1 = 0x58;
      uVar2 = ((param_1 / 10) % 10 + 0x30) * 0x10000 + (param_1 / 100 + 0x30) * 0x1000000 |
              (param_1 % 10 + 0x30) * 0x100 | 0x80;
    }
    fw_sha_hal_sha512_init_hash(uVar2,uVar1);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42023270. 0 conflicting call view(s).
 * SHA-256 edb1322cac17bd2f3bc9415f29397f1da6b3b62fc39d6c03510dd678f7d0bd17 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023270 FUN_42023270 */

undefined4 fw_esp_sha1_starts(void *param_1)
{
  memset(param_1,0,100);
  return 0;
}

/* Native entry 0x42023284. 1 conflicting call view(s).
 * SHA-256 289e11956564c6403a6b050b3d1838fabc8d84d15f519b885863096e62063b18 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023284 FUN_42023284 */

int fw_esp_sha1_update(uint *param_1, void *param_2, uint param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;

  if ((param_3 != 0) && (param_2 != (void *)0x0 && param_3 != 0)) {
    uVar3 = *param_1 & 0x3f;
    uVar4 = *param_1 + param_3;
    *param_1 = uVar4;
    uVar2 = -(uVar3 - 0x40);
    if (uVar4 < param_3) {
      param_1[1] = param_1[1] + 1;
    }
    if ((uVar3 == 0) || (param_3 < uVar2)) {
      iVar1 = 0;
    }
    else {
      param_3 = param_3 + (uVar3 - 0x40);
      memcpy((void *)((int)param_1 + uVar3 + 0x1c),param_2,uVar2);
      param_2 = (void *)((int)param_2 + uVar2);
      iVar1 = 0x40;
      uVar3 = 0;
    }
    uVar2 = param_3 & 0xffffffc0;
    if (iVar1 != 0 || uVar2 != 0) {
      fw_esp_sha_acquire_hardware();
      fw_esp_sha_set_mode(0);
      if (param_1[0x18] == 0) {
        *(undefined1 *)(param_1 + 0x17) = 1;
        param_1[0x18] = 1;
      }
      else if (param_1[0x18] == 1) {
        *(undefined1 *)(param_1 + 0x17) = 0;
        fw_esp_sha_write_digest_state(0,param_1 + 2);
      }
      if (uVar2 < 0x101) {
        if ((iVar1 != 0) &&
           (fw_esp_sha_block__gh_args3_r32(0,param_1 + 7,(char)param_1[0x17]), (char)param_1[0x17] != '\0')) {
          *(undefined1 *)(param_1 + 0x17) = 0;
        }
        for (pvVar5 = param_2; pvVar5 != (void *)((int)param_2 + uVar2);
            pvVar5 = (void *)((int)pvVar5 + 0x40)) {
          fw_esp_sha_block(0,pvVar5,(char)param_1[0x17]);
          if ((char)param_1[0x17] != '\0') {
            *(undefined1 *)(param_1 + 0x17) = 0;
          }
        }
      }
      else {
        iVar1 = fw_esp_sha_dma(0,param_2,uVar2,param_1 + 7,iVar1,(char)param_1[0x17]);
        if (iVar1 != 0) {
          fw_esp_sha_release_hardware();
          return iVar1;
        }
      }
      fw_esp_sha_read_digest_state(0,param_1 + 2);
      fw_esp_sha_release_hardware();
    }
    if (param_3 != 0) {
      memcpy((void *)((int)param_1 + uVar3 + 0x1c),(void *)((int)param_2 + uVar2),param_3 - uVar2);
    }
  }
  return 0;
}

/* Native entry 0x420233b0. 0 conflicting call view(s).
 * SHA-256 330228e909b8fe3f5033799ce492558f963bde9ec30c0366dcaf6077ec11c8d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420233b0 FUN_420233b0 */

int fw_esp_sha1_finish(uint *param_1, void *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined1 uStack_2c;
      undefined1 uStack_2b;
      undefined1 uStack_2a;
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  memw();
  uVar3 = param_1[1];
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar2 = *param_1;
  uVar1 = CONCAT44(uVar3,uVar2) >> 0x1d;
  frame.uStack_2c = (undefined1)(uVar3 >> 0x15);
  frame.uStack_2b = (undefined1)(uVar3 >> 0xd);
  frame.uStack_2a = (undefined1)(uVar1 >> 8);
  frame.uStack_28 = (undefined1)(uVar2 >> 0x15);
  frame.uStack_27 = (undefined1)(uVar2 >> 0xd);
  uVar3 = uVar2 & 0x3f;
  frame.uStack_26 = (undefined1)((uVar2 & 0x1fffffff) >> 5);
  iVar4 = uVar3 - 0x78;
  frame.uStack_29 = (undefined1)uVar1;
  frame.uStack_25 = (undefined1)(uVar2 << 3);
  if (uVar3 < 0x38) {
    iVar4 = uVar3 - 0x38;
  }
  iVar4 = fw_esp_sha1_update(param_1,&DAT_3c052e34,-iVar4);
  if ((iVar4 == 0) && (iVar4 = fw_esp_sha1_update(param_1,&frame.uStack_2c,8), iVar4 == 0)) {
    memcpy(param_2,param_1 + 2,0x14);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x42023454. 0 conflicting call view(s).
 * SHA-256 2eacdb360bef325b4bca9757c74fd7ec7817ac014708a8119e2af6c340e0d992 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023454 FUN_42023454 */

undefined4 fw_esp_sha1_driver_update(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (param_2 == 0 || param_1 == 0)) {
    uVar2 = 0xffffff79;
  }
  else {
    iVar1 = fw_esp_sha1_update(param_1,param_2,param_3);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffff6d;
    }
  }
  return uVar2;
}

/* Native entry 0x42023484. 0 conflicting call view(s).
 * SHA-256 59d87490ad4092011462768555c2a6f91fb77a5ee43e477d07f29449fcdbf3b0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023484 FUN_42023484 */

undefined4 fw_esp_sha1_driver_finish(int param_1, int param_2, undefined4 param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 == 0 || param_4 == (undefined4 *)0x0) || (param_1 == 0)) {
    uVar2 = 0xffffff79;
  }
  else {
    iVar1 = fw_esp_sha1_finish(param_1,param_2);
    if (iVar1 == 0) {
      *param_4 = 0x14;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffff6d;
    }
  }
  return uVar2;
}

/* Native entry 0x420234c4. 0 conflicting call view(s).
 * SHA-256 7210e4d6fc9da320fb8e82f9b025e3a8cfadf652da966cd5ec21b352c857f2bf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420234c4 FUN_420234c4 */

undefined4 fw_esp_sha1_driver_abort(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0xffffff79;
  if (param_1 != 0) {
    fw_mbedtls_platform_zeroize(param_1,100);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x420234d8. 0 conflicting call view(s).
 * SHA-256 010846dccca8e00f1881e89dbfb63d7ce184473a9a8442208a8eecf7b556e2bc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420234d8 FUN_420234d8 */

void fw_esp_sha_write_digest_state(undefined4 param_1, undefined4 param_2)
{
  fw_sha_hal_write_digest(param_1,param_2);
  return;
}

/* Native entry 0x420234e8. 0 conflicting call view(s).
 * SHA-256 57e4f1f38cb00d5347c9e1113e6a7ad11ea1dff485c9c9259d740c074c332a51 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420234e8 FUN_420234e8 */

void fw_esp_sha_read_digest_state(undefined4 param_1, undefined4 param_2)
{
  fw_sha_hal_read_digest(param_1,param_2);
  return;
}

/* Native entry 0x420234f8. 0 conflicting call view(s).
 * SHA-256 8e3a0b4f329f1e6ebc55fa0f5fb9e53740a2242eccf7e4f106519c7f5588b652 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420234f8 FUN_420234f8 */

void fw_esp_sha_acquire_hardware(void)
{
  fw_esp_crypto_sha_aes_lock_acquire();
  fw_esp_crypto_sha_enable_periph_clk(1);
  return;
}

/* Native entry 0x42023508. 0 conflicting call view(s).
 * SHA-256 5d818b7cc53447c0d56c7e184a141099c2d1e55c44c80d349bce6a275eaf61ac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023508 FUN_42023508 */

void fw_esp_sha_release_hardware(void)
{
  fw_esp_crypto_sha_enable_periph_clk(0);
  fw_esp_crypto_sha_aes_lock_release();
  return;
}

/* Native entry 0x42023518. 0 conflicting call view(s).
 * SHA-256 bfef719aad3ad6b9173e8a3185f3f59b7b4dc40606a5ce6ffe5cd612672e183e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023518 FUN_42023518 */

void fw_esp_sha_set_mode(undefined4 param_1)
{
  fw_sha_hal_wait_idle();
  fw_sha_hal_set_mode(param_1);
  return;
}

/* Native entry 0x42023528. 0 conflicting call view(s).
 * SHA-256 2dbbdf9bcddcad79d8913424cad3424569bae280cfbf6b4a306b1ee35a04fdf7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023528 FUN_42023528 */

void fw_esp_sha_block(undefined4 param_1, undefined4 param_2, undefined1 param_3)
{
  uint uVar1;

  uVar1 = fw_block_length(param_1);
  fw_sha_hal_hash_block(param_1,param_2,uVar1 >> 2,param_3);
  return;
}

/* Native entry 0x42023544. 3 conflicting call view(s).
 * SHA-256 3536cc6ab8a934c5a3b1aebf9a6f4ec15290305bd58efdc204eccbf014b97529 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023544 FUN_42023544 */

undefined4 fw_esp_sha_dma(
    undefined4 param_1, int param_2, uint param_3, void *param_4, uint param_5,
    undefined1 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_34[4];
      int iStack_34;
      void *pvStack_30;
      int iStack_2c;
      uint uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  undefined4 uVar2;
  void *__dest;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  char *pcVar8;

  uVar1 = fw_block_length(param_1);
  if (uVar1 < param_5) {
    uVar2 = fw_esp_log_timestamp();
    pcVar8 = "E (%lu) %s: SHA DMA buf_len cannot exceed max size for a single block\n";
LAB_420235fb:
    fw_esp_log__gh_args5(1,"esp-sha",pcVar8,uVar2,"esp-sha");
    uVar2 = 0xffffffff;
  }
  else {
    if (0x77fff < param_2 + 0xc0378000U && param_3 != 0) {
      if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      if (param_5 != 0) {
        fw_esp_sha_block(param_1,param_4,param_6);
        param_6 = 0;
      }
      for (iVar4 = 0; iVar4 < (int)(param_3 / uVar1); iVar4 = iVar4 + 1) {
        fw_esp_sha_block(param_1,param_2,param_6);
        param_2 = param_2 + uVar1;
        param_6 = 0;
      }
      return 0;
    }
    if (((int)param_4 + 0xc0378000U < 0x78000) || (param_5 == 0)) {
      frame.uStack_28 = 0;
      __dest = (void *)0x0;
      frame.pvStack_30 = param_4;
    }
    else {
      __dest = (void *)fw_heap_caps_malloc(param_5,0x80c);
      if (__dest == (void *)0x0) {
        uVar2 = fw_esp_log_timestamp();
        pcVar8 = "E (%lu) %s: Failed to allocate buf memory\n";
        goto LAB_420235fb;
      }
      memcpy(__dest,param_4,param_5);
      frame.pvStack_30 = __dest;
      frame.uStack_28 = param_5;
    }
    frame.iStack_24 = 1;
    if (param_3 != 0) {
      frame.iStack_24 = (int)((ulonglong)(param_3 + 0xf7f >> 7) * 0x8421088 >> 0x20);
    }
    frame.iStack_34 = param_2;
    for (frame.iStack_2c = 0; frame.iStack_2c != frame.iStack_24; frame.iStack_2c = frame.iStack_2c + 1) {
      if (uVar1 == 0) {
        uVar2 = fw_esp_log_timestamp();
        pcVar8 = "E (%lu) %s: Unsupported SHA type\n";
LAB_420236f4:
        fw_esp_log__gh_args5(1,"esp-sha",pcVar8,uVar2,"esp-sha");
        uVar2 = 0xffffffff;
        goto LAB_42023730;
      }
      uVar3 = (param_3 < 0xf80) * param_3 + (uint)(param_3 >= 0xf80) * 0xf80;
      memset(&DAT_3fcb26d4,0,0xc);
      memset(&DAT_3fcb26c8,0,0xc);
      puVar6 = (uint *)0x0;
      if (param_3 != 0) {
        DAT_3fcb26d8 = frame.iStack_34;
        DAT_3fcb26d4 = (uVar3 * 0x1000 | uVar3 | 0xc0000000) & 0xc0ffffff |
                       (DAT_3fcb26d4 >> 0x18 & 0x3f) << 0x18;
        puVar6 = &DAT_3fcb26d4;
      }
      if (param_5 != 0) {
        puVar6 = &DAT_3fcb26c8;
        uVar5 = param_5 << 0xc | param_5 | 0xc0000000;
        DAT_3fcb26cc = frame.pvStack_30;
        uVar7 = (DAT_3fcb26c8 >> 0x18 & 0x3f) << 0x18;
        DAT_3fcb26c8 = uVar5 & 0xc0ffffff | uVar7;
        if (param_3 != 0) {
          DAT_3fcb26c8 = uVar5 & 0x80ffffff | uVar7;
          DAT_3fcb26d0 = &DAT_3fcb26d4;
        }
      }
      iVar4 = fw_esp_sha_dma_start(puVar6);
      if (iVar4 != 0) {
        uVar2 = fw_esp_log_timestamp();
        pcVar8 = "E (%lu) %s: esp_sha_dma_start failed, no DMA channel available\n";
        goto LAB_420236f4;
      }
      fw_sha_hal_hash_dma((param_5 + uVar3) / uVar1,param_6);
      fw_sha_hal_wait_idle();
      param_3 = param_3 - uVar3;
      frame.iStack_34 = frame.iStack_34 + uVar3;
      param_6 = 0;
      param_5 = 0;
    }
    uVar2 = 0;
LAB_42023730:
    if (__dest != (void *)0x0) {
      fw_mbedtls_platform_zeroize(__dest,frame.uStack_28);
      fw_free(__dest);
    }
  }
  return uVar2;
}

/* Native entry 0x42023748. 0 conflicting call view(s).
 * SHA-256 b4df571d26b1706a87e320e268dbe27f327a69ba1550aff36fa488353de69893 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023748 FUN_42023748 */

undefined4 fw_esp_md5_hash_setup(int param_1, uint param_2)
{
  undefined4 uVar1;

  uVar1 = 0xffffff79;
  if (param_1 != 0) {
    if (param_2 == 0x2000003) {
      uVar1 = 0xffffff77;
      if (*(char *)(param_1 + 0x58) == '\0') {
        MD5Init(param_1);
        *(undefined1 *)(param_1 + 0x58) = 1;
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffffff7a;
      if ((param_2 >> 0x18 & 0x7f) != 2) {
        uVar1 = 0xffffff79;
      }
    }
  }
  return uVar1;
}

/* Native entry 0x42023788. 0 conflicting call view(s).
 * SHA-256 f6e3f9b6f27109b0d655c4909591c7fe2c535279c04287f2d82416755da122df */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023788 FUN_42023788 */

undefined4 fw_esp_md5_hash_update(int param_1, int param_2, int param_3)
{
  undefined4 uVar1;

  uVar1 = 0xffffff79;
  if ((param_1 != 0) &&
     (((param_2 != 0 || (param_3 == 0)) && (uVar1 = 0xffffff77, *(char *)(param_1 + 0x58) != '\0')))
     ) {
    if (param_3 != 0) {
      r_llc_rem_phy_upd_proc_continue_hook(param_1,param_2);
    }
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x420237b8. 0 conflicting call view(s).
 * SHA-256 5506a0eac5fbc61a321490443be84dad65660452bfec424f2ecca38cfa6795db */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420237b8 FUN_420237b8 */

undefined4 fw_esp_md5_hash_finish(int param_1, int param_2, uint param_3, undefined4 *param_4)
{
  undefined4 uVar1;

  if ((param_2 == 0 || param_4 == (undefined4 *)0x0) || (param_1 == 0)) {
    uVar1 = 0xffffff79;
  }
  else {
    uVar1 = 0xffffff77;
    if ((*(char *)(param_1 + 0x58) != '\0') && (uVar1 = 0xffffff76, 0xf < param_3)) {
      MD5Final(param_2,param_1);
      *param_4 = 0x10;
      fw_mbedtls_platform_zeroize(param_1,0x5c);
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* Native entry 0x42023804. 0 conflicting call view(s).
 * SHA-256 9b9d248ede8c48c84f44250fff68a735ef6c0aa1bd89eb835c39daafe0b2544a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023804 FUN_42023804 */

undefined4 fw_esp_md5_hash_abort(int param_1)
{
  if (param_1 != 0) {
    fw_mbedtls_platform_zeroize(param_1,0x5c);
  }
  return 0;
}

/* Native entry 0x42023844. 0 conflicting call view(s).
 * SHA-256 8dfe684667af3764ddd829a0be6a7d829cae3350b6225739e80c6cc03ae1b887 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023844 FUN_42023844 */

undefined4 fw_mbedtls_calloc(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = (*(code *)PTR_FUN_3fca662c)(param_1,param_2);
  return uVar1;
}

/* Native entry 0x42023858. 0 conflicting call view(s).
 * SHA-256 6e25c777e17dd826a2fe0d8485187979a1ae8215e44a83d8f776b86bfefb8c41 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023858 FUN_42023858 */

void fw_mbedtls_free(undefined4 param_1)
{
  (*(code *)PTR_FUN_3fca6628)(param_1);
  return;
}

/* Native entry 0x42023868. 0 conflicting call view(s).
 * SHA-256 1bbf4ae093f9d4eff3c3c02d87fddad305e5b6b1ffc9ba07660107fdc18cd8bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023868 FUN_42023868 */

void fw_mbedtls_platform_zeroize(void *param_1, size_t param_2)
{
  if (param_2 != 0) {
    memw();
    memset(param_1,0,param_2);
  }
  return;
}

/* Native entry 0x42023880. 0 conflicting call view(s).
 * SHA-256 0bb185cc6be10f9dace2e849b4b53eb5cf9cdb2ecbcfb29fbf0fda56a5485271 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023880 FUN_42023880 */

void fw_mbedtls_zeroize_and_free(int param_1, undefined4 param_2)
{
  if (param_1 != 0) {
    fw_mbedtls_platform_zeroize(param_1,param_2);
  }
  fw_mbedtls_free(param_1);
  return;
}

/* Native entry 0x42023894. 0 conflicting call view(s).
 * SHA-256 1689f5554fd39686ff3ae8b9acf358db7e32f334cb6871de2817e428265ffb7c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023894 FUN_42023894 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_threading_mutex_lock_pthread(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_pthread_mutex_lock(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffe2;
  }
  return uVar2;
}

/* Native entry 0x420238a8. 0 conflicting call view(s).
 * SHA-256 78c0af7e41067e2c5759ac6b9b5d0a466e4d315bbbfdeaeecec1da0a4b70895e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420238a8 FUN_420238a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_threading_mutex_unlock_pthread(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_pthread_mutex_unlock(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffe2;
  }
  return uVar2;
}

/* Native entry 0x420238bc. 0 conflicting call view(s).
 * SHA-256 cefd66895f2324f456cc5ef83737875bb069d6c1088f4b6659d2141d520fe377 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420238bc FUN_420238bc */

undefined4 fw_mbedtls_mutex_lock(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0xffffffe2;
  if (*(char *)(param_1 + 4) != '\0') {
    uVar1 = (*(code *)PTR_FUN_3fca6644)(param_1);
  }
  return uVar1;
}

/* Native entry 0x420238d4. 0 conflicting call view(s).
 * SHA-256 66d9863cf9dff22574c1d32985571c6c544411e8f4f07c79a4bb6c06e1dcf675 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420238d4 FUN_420238d4 */

undefined4 fw_mbedtls_mutex_unlock(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0xffffffe2;
  if (*(char *)(param_1 + 4) != '\0') {
    uVar1 = (*(code *)PTR_FUN_3fca6640)(param_1);
  }
  return uVar1;
}

/* Native entry 0x420238ec. 0 conflicting call view(s).
 * SHA-256 860e96305943df3b2ae5cb52b3b85d28a68b0d2e93d3f8498624017383d7bac6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420238ec FUN_420238ec */

undefined4 fw_esp_sha_dma_start(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_esp_crypto_shared_gdma_start_axi_ahb(param_1,0,1);
  return uVar1;
}

/* Native entry 0x420238fc. 0 conflicting call view(s).
 * SHA-256 179884b767898cc7f6d6a004087a33736c6edb2b2e7d9c62a0fd4deabfa67acd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420238fc FUN_420238fc */

int fw_esp_crypto_shared_gdma_start_axi_ahb(undefined4 param_1, undefined4 param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      int iStack_48;
      int local_44;
      int iStack_40;
      int aiStack_3c[4];
      undefined4 uStack_2c;
      int iStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.iStack_48 = 0;
  if (DAT_3fcd5e84 == 0) {
    iVar3 = 0xb;
    frame.local_44 = DAT_3fcd5e84;
    frame.iStack_40 = DAT_3fcd5e84;
    while (iVar1 = fw_gdma_new_ahb_channel(&frame.local_44,&DAT_3fcd5e84,0), iVar1 != 0) {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        if (DAT_3fcd5e84 != 0) {
          DAT_3fcd5e84 = 0;
        }
        goto LAB_420239c1;
      }
      fw_vTaskDelay(100);
    }
    iVar3 = 0xb;
    while (iVar1 = fw_gdma_new_ahb_channel(&frame.local_44,0,&DAT_3fcd5e88), iVar1 != 0) {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        if (DAT_3fcd5e88 != 0) {
          DAT_3fcd5e88 = 0;
        }
        fw_gdma_del_channel(DAT_3fcd5e84);
LAB_420239c1:
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log(1,"crypto_shared_gdma","E (%lu) %s: Failed to acquire DMA channel, Err=%d\n",
                     uVar2,"crypto_shared_gdma",iVar1);
        DAT_3fcd5e84 = 0;
        DAT_3fcd5e88 = 0;
        goto LAB_42023a64;
      }
      fw_vTaskDelay(100);
    }
    frame.aiStack_3c[0] = 0x10;
    frame.aiStack_3c[1] = 1;
    fw_gdma_config_transfer(DAT_3fcd5e84,frame.aiStack_3c);
    frame.aiStack_3c[0] = iVar1;
    fw_gdma_config_transfer(DAT_3fcd5e88,frame.aiStack_3c);
    frame.uStack_2c = 6;
    frame.iStack_28 = iVar1;
    fw_gdma_connect(DAT_3fcd5e88,6,0);
    frame.aiStack_3c[2] = 6;
    frame.aiStack_3c[3] = iVar1;
    fw_gdma_connect(DAT_3fcd5e84,6,0);
  }
  fw_gdma_disconnect(DAT_3fcd5e84);
  if (param_3 == 1) {
    frame.uStack_2c = 7;
    uVar2 = 7;
  }
  else {
    iVar1 = 0x102;
    if (param_3 != 0) goto LAB_42023a64;
    frame.uStack_2c = 6;
    uVar2 = 6;
  }
  frame.iStack_28 = 0;
  fw_gdma_connect(DAT_3fcd5e84,uVar2,0);
  fw_gdma_get_group_channel_id(DAT_3fcd5e88,0,&frame.iStack_48);
  puVar4 = &DR_REG_GDMA_BASE + frame.iStack_48 * 0x30;
  memw();
  uVar5 = *puVar4;
  memw();
  *puVar4 = uVar5 | 1;
  memw();
  uVar5 = *puVar4;
  memw();
  *puVar4 = uVar5 & 0xfffffffe;
  fw_gdma_start(DAT_3fcd5e84,param_1);
  fw_gdma_start(DAT_3fcd5e88,param_2);
  iVar1 = 0;
LAB_42023a64:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x420266a4. 0 conflicting call view(s).
 * SHA-256 10228aed7f4d7627eda941e146dbbf6994857276226e3df4c3b5527a21cd1c2c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420266a4 FUN_420266a4 */

int fw_block_length(uint param_1)
{
  int iVar1;

  iVar1 = 0x40;
  if (2 < param_1) {
    iVar1 = ((4 < param_1 - 3) - 1) * -0x80;
  }
  return iVar1;
}

