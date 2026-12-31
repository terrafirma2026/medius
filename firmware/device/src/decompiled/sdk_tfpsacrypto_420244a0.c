/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420244a0. 0 conflicting call view(s).
 * SHA-256 f92f164738975f584c3828bac169bd23175eac6480fbf39ef4ee67da4724afe7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420244a0 FUN_420244a0 */

undefined4 fw_psa_get_initialized(void)
{
  char cVar1;
  undefined4 uVar2;

  fw_mbedtls_mutex_lock(&DAT_3fcb8b40);
  cVar1 = DAT_3fcd6859;
  fw_mbedtls_mutex_unlock(&DAT_3fcb8b40);
  fw_mbedtls_mutex_lock(&DAT_3fcb8b48);
  uVar2 = 0;
  if ((cVar1 == '\x02') && (DAT_3fcd6858 == '\a')) {
    uVar2 = 1;
  }
  fw_mbedtls_mutex_unlock(&DAT_3fcb8b48);
  return uVar2;
}

/* Native entry 0x420244d8. 0 conflicting call view(s).
 * SHA-256 29aa196d615f8c9235691417366254527fc92d4e531d7e20a9efd6c3542077c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420244d8 FUN_420244d8 */

undefined4 fw_psa_remove_key_data_from_memory(int param_1)
{
  if (*(int *)(param_1 + 0x24) != 0) {
    fw_mbedtls_zeroize_and_free(*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return 0;
}

/* Native entry 0x420244f4. 0 conflicting call view(s).
 * SHA-256 284c47ba5986137c02871f32e5231e007ee824b74bb56a644e4f34e7551a83cf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420244f4 FUN_420244f4 */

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

/* Native entry 0x42024540. 0 conflicting call view(s).
 * SHA-256 7b0975de4ce04349423db7501b0f98c57b5fb7f60edd801c63d43ee26ec2264f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024540 FUN_42024540 */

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

/* Native entry 0x42024570. 1 conflicting call view(s).
 * SHA-256 aa8d99afda0008cd3163ecb5d958370cae0a7877342f008402963ad0fbb35537 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024570 FUN_42024570 */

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

/* Native entry 0x420245ac. 0 conflicting call view(s).
 * SHA-256 072be836c818055ccde593f290ad37b7656545e5890a44df9981340fea7e5a31 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420245ac FUN_420245ac */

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
        if ((iVar1 != -0x86) || (iVar1 = fw_esp_md5_hash_setup(__s,param_2), iVar1 != 0)) goto LAB_42024600;
        iVar2 = 7;
      }
      *param_1 = iVar2;
      return 0;
    }
  }
  else {
    iVar1 = -0x89;
  }
LAB_42024600:
  fw_psa_hash_abort(param_1);
  return iVar1;
}

/* Native entry 0x42024608. 1 conflicting call view(s).
 * SHA-256 6237e43312bfa324c35c886d649f15b5bc78aed7983fc493193a70f9673c118e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024608 FUN_42024608 */

int fw_psa_hash_update(int *param_1, undefined4 param_2, int param_3)
{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
LAB_42024621:
    iVar1 = -0x89;
LAB_42024633:
    fw_psa_hash_abort(param_1);
  }
  else {
    if (param_3 != 0) {
      if (iVar1 == 5) {
        iVar1 = fw_esp_sha_hash_update(param_1 + 1,param_2,param_3);
      }
      else {
        if (iVar1 != 7) goto LAB_42024621;
        iVar1 = fw_esp_md5_hash_update__gh_args1(param_1 + 1);
      }
      if (iVar1 != 0) goto LAB_42024633;
    }
    iVar1 = 0;
  }
  return iVar1;
}

/* Native entry 0x42024644. 0 conflicting call view(s).
 * SHA-256 a1539465e6d85085000b535633e43d7524d49a8b1fbabe4a9110bf24e02461ef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024644 FUN_42024644 */

undefined4 fw_psa_hash_finish(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_psa_hash_finish_internal(param_1,param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x4202465c. 0 conflicting call view(s).
 * SHA-256 f6fe882dd44d911f2f2ec55eff2c39824fb7bc9ee0ca9e4408ab73cd9fee3f4d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202465c FUN_4202465c */

void fw_mbedtls_psa_crypto_free(void)
{
  fw_mbedtls_mutex_lock(&DAT_3fcb8b48);
  if ((DAT_3fcd6858 & 4) != 0) {
    DAT_3fcd6858 = DAT_3fcd6858 & 0xfb;
  }
  if ((DAT_3fcd6858 & 2) != 0) {
    fw_psa_wipe_all_key_slots();
    DAT_3fcd6858 = DAT_3fcd6858 & 0xfd;
  }
  fw_mbedtls_mutex_unlock(&DAT_3fcb8b48);
  fw_mbedtls_mutex_lock(&DAT_3fcb8b40);
  if (DAT_3fcd6859 != '\0') {
    memset(&DAT_3fcd685c,0,8);
  }
  DAT_3fcd6859 = 0;
  fw_mbedtls_platform_zeroize(&DAT_3fcd685c,8);
  fw_mbedtls_mutex_unlock(&DAT_3fcb8b40);
  fw_mbedtls_mutex_lock(&DAT_3fcb8b48);
  if ((DAT_3fcd6858 & 1) != 0) {
    DAT_3fcd6858 = DAT_3fcd6858 & 0xfe;
  }
  fw_mbedtls_mutex_unlock(&DAT_3fcb8b48);
  return;
}

/* Native entry 0x420246e0. 0 conflicting call view(s).
 * SHA-256 1911ca6788caf5cb7d8cd725baa2e6b2707b7bf9d5dd47094ebd482464b3625f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420246e0 FUN_420246e0 */

int fw_psa_crypto_init(void)
{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar2 = fw_psa_get_initialized();
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = fw_mbedtls_mutex_lock(&DAT_3fcb8b48);
  if (iVar2 == 0) {
    if ((DAT_3fcd6858 & 1) == 0) {
      DAT_3fcd6858 = DAT_3fcd6858 | 1;
    }
    iVar2 = fw_mbedtls_mutex_unlock(&DAT_3fcb8b48);
    if ((iVar2 == 0) && (iVar2 = fw_mbedtls_mutex_lock(&DAT_3fcb8b48), iVar2 == 0)) {
      iVar2 = 0;
      if ((DAT_3fcd6858 & 2) == 0) {
        iVar2 = fw_psa_initialize_key_slots();
        DAT_3fcd6858 = DAT_3fcd6858 | 2;
      }
      iVar3 = fw_mbedtls_mutex_unlock(&DAT_3fcb8b48);
      if (iVar3 == 0) {
        if (iVar2 != 0) goto LAB_420246fc;
        iVar2 = fw_mbedtls_mutex_lock(&DAT_3fcb8b48);
        bVar1 = DAT_3fcd6858;
        if (((iVar2 == 0) && (iVar2 = fw_mbedtls_mutex_unlock(&DAT_3fcb8b48), iVar2 == 0)) &&
           (iVar2 = fw_mbedtls_mutex_lock(&DAT_3fcb8b40), iVar2 == 0)) {
          if ((DAT_3fcd6859 == '\0') && ((bVar1 & 1) != 0)) {
            memset(&DAT_3fcd685c,0,8);
            DAT_3fcd6859 = '\x02';
          }
          iVar2 = fw_mbedtls_mutex_unlock(&DAT_3fcb8b40);
          if ((iVar2 == 0) && (iVar2 = fw_mbedtls_mutex_lock(&DAT_3fcb8b48), iVar2 == 0)) {
            if ((DAT_3fcd6858 & 4) == 0) {
              DAT_3fcd6858 = DAT_3fcd6858 | 4;
            }
            iVar2 = fw_mbedtls_mutex_unlock(&DAT_3fcb8b48);
            if (iVar2 == 0) {
              return 0;
            }
          }
        }
      }
      else if (iVar2 != 0) goto LAB_420246fc;
    }
  }
  iVar2 = -0x90;
LAB_420246fc:
  fw_mbedtls_psa_crypto_free();
  return iVar2;
}

/* Native entry 0x420247b8. 0 conflicting call view(s).
 * SHA-256 f99cfa72c4b1cfb565d8bdab56ae67813fca9f9df9b6cbd7865f9f927a01c7d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420247b8 FUN_420247b8 */

undefined4 fw_psa_initialize_key_slots(void)
{
  undefined4 uVar1;

  DAT_3fcd68bc = fw_mbedtls_calloc(0x20,0x2c);
  uVar1 = 0xffffff73;
  if (DAT_3fcd68bc != 0) {
    DAT_3fcd6918 = 1;
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x420247dc. 2 conflicting call view(s).
 * SHA-256 c3005a0d2aa7b6602a9dd6c59a77295825c4eb6a8fccb7002b83bdeb2895a392 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420247dc FUN_420247dc */

void fw_psa_wipe_all_key_slots(void)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  piVar3 = &DAT_3fcd6864;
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
  memset(&DAT_3fcd68c0,0,0x58);
  DAT_3fcd6918 = 0;
  return;
}

/* Native entry 0x42024848. 0 conflicting call view(s).
 * SHA-256 db56942ab9f50ec54c4b2e5de0fdc2cdbba5d890cf6d6033613bd09ae3dff072 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024848 FUN_42024848 */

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
    uVar3 = (&DAT_3fcd6864)[param_1];
    if ((uVar2 * 0x2c + uVar3 <= param_2) || (param_2 < uVar3)) {
      return 0xffffff69;
    }
    iVar1 = (param_1 + 0x14) * 4;
    iVar4 = (int)(param_2 - uVar3) >> 2;
    uVar3 = *(uint *)(&DAT_3fcd6870 + iVar1);
    *(int *)(&DAT_3fcd6870 + iVar1) = iVar4 * -0x45d1745d;
    *(uint *)(param_2 + 0x20) =
         (uVar2 < uVar3) * uVar2 + (uVar2 >= uVar3) * uVar3 + iVar4 * 0x45d1745d + -1;
  }
  return 0;
}

/* Native entry 0x420248b0. 3 conflicting call view(s).
 * SHA-256 4c792b2b9bce49e89d7e6168458d29e680515160a7c06f9879bcbe63775085d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420248b0 FUN_420248b0 */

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

/* Native entry 0x420248fc. 3 conflicting call view(s).
 * SHA-256 8b869c9ef50dd5606da28380a2c4c2b7363666a27a51a75ead088ffbc72c7ab8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420248fc FUN_420248fc */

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

/* Native entry 0x42024978. 3 conflicting call view(s).
 * SHA-256 22f5d7b097bca5233dd9d8c7223cb093d82150f8d9281eff7ef0e860e2763ca0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024978 FUN_42024978 */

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
    if (1 < uVar2 - 3) goto LAB_4202499f;
    fw_esp_sha512_driver_abort__gh_args0();
  }
  bVar1 = false;
LAB_4202499f:
  fw_free(*param_1);
  *param_1 = 0;
  if (bVar1) {
    return 0xffffff77;
  }
  return 0;
}

/* Native entry 0x420249c4. 0 conflicting call view(s).
 * SHA-256 0f0392ff217348ec21bf85b32abebc80654ec10418a4ad8ea2989b6094735377 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420249c4 FUN_420249c4 */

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
LAB_42024a4a:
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
      goto LAB_42024a4a;
    }
  }
  return -0x8d;
}

/* Native entry 0x42024ab8. 1 conflicting call view(s).
 * SHA-256 3092f0714a1bd3d331392e48908edd9f60e4ec05f999018068ae1b1487e67dd1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024ab8 FUN_42024ab8 */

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

/* Native entry 0x42024bdc. 0 conflicting call view(s).
 * SHA-256 535aa41a880006184489b4e7232a136669bca0cb2854526d2063820243fc808b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024bdc FUN_42024bdc */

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
  frame.local_24 = DAT_3fcc68c8;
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
  iVar4 = fw_esp_sha256_update(param_1,&DAT_3c05843c,-iVar4);
  if ((iVar4 == 0) && (iVar4 = fw_esp_sha256_update(param_1,&frame.uStack_2c,8), iVar4 == 0)) {
    __n = 0x1c;
    if (*(int *)(param_1 + 0x70) != 1) {
      __n = 0x20;
    }
    memcpy(param_2,(void *)(param_1 + 0x48),__n);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x42024c8c. 0 conflicting call view(s).
 * SHA-256 223ee56e35bcab8633c479235319dd2a64047f32ed7d3bc5d9f39f90a470b027 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024c8c FUN_42024c8c */

undefined4 fw_esp_sha256_starts(void *param_1, undefined4 param_2)
{
  memset(param_1,0,0x74);
  *(undefined4 *)((int)param_1 + 0x70) = param_2;
  return 0;
}

/* Native entry 0x42024ca4. 0 conflicting call view(s).
 * SHA-256 394a296560e46e6e12ecd8e5f996e8df8c5a39814661efc67287fb981e028e9d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024ca4 FUN_42024ca4 */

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

/* Native entry 0x42024cd4. 0 conflicting call view(s).
 * SHA-256 5e641e91ad9df487ce80e3b8c7c25d494711e503b516da7fa29844456005055d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024cd4 FUN_42024cd4 */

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

/* Native entry 0x42024d24. 0 conflicting call view(s).
 * SHA-256 da87486a3c5e65e5aedce94ed5b48abe56e7d77355ba7bca67b8cd4afcc8c89a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024d24 FUN_42024d24 */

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

/* Native entry 0x42024d3c. 1 conflicting call view(s).
 * SHA-256 d53cefaaae95cba412aaad07fc3d3d8da6446f2f04ce522a8db3367da05940c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024d3c FUN_42024d3c */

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
          if (iVar1 != 0) goto LAB_42024dca;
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
LAB_42024dca:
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

/* Native entry 0x42024e88. 0 conflicting call view(s).
 * SHA-256 4e1df6c2cb8bfa70e175a760e9bd8d2760d90de25a2d702bc1bb473ea76a1d33 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024e88 FUN_42024e88 */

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
  frame.local_24 = DAT_3fcc68c8;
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
  iVar6 = fw_esp_sha512_update(param_1,&DAT_3c05847c,iVar6);
  if ((iVar6 == 0) && (iVar6 = fw_esp_sha512_update(param_1,&frame.uStack_34,0x10), iVar6 == 0)) {
    __n = 0x30;
    if (param_1[0x36] != 3) {
      __n = 0x40;
    }
    memcpy(param_2,param_1 + 4,__n);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar6;
}

/* Native entry 0x42024f78. 0 conflicting call view(s).
 * SHA-256 979aacf91da214765b9477a5e90a517c87f835ed9c65f42606a7cf3e507d15d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024f78 FUN_42024f78 */

undefined4 fw_esp_sha512_starts(void *param_1, undefined4 param_2)
{
  memset(param_1,0,0xe0);
  *(undefined4 *)((int)param_1 + 0xd8) = param_2;
  return 0;
}

/* Native entry 0x42024f90. 0 conflicting call view(s).
 * SHA-256 350c6282d3a6b9f8032e2bac8e1001411662ad30f2149222709445c2ad70f26c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024f90 FUN_42024f90 */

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

/* Native entry 0x42024fc0. 0 conflicting call view(s).
 * SHA-256 cb8117836ee8aad9a3fff41d5f98e39a2d4818c7b043e5d859d1b2a9ebbb33bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024fc0 FUN_42024fc0 */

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

/* Native entry 0x42025010. 0 conflicting call view(s).
 * SHA-256 68eef1ee7385001ea732f8072c424074bd9482cc2888778769dfa751e6fff843 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025010 FUN_42025010 */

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

/* Native entry 0x42025028. 0 conflicting call view(s).
 * SHA-256 502378c5fdab3f08da1572d3f4203e4d1fff19f85a7caf245177ce1bf3c9121a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025028 FUN_42025028 */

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
LAB_42025047:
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
        goto LAB_42025047;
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

/* Native entry 0x42025110. 0 conflicting call view(s).
 * SHA-256 f2b143454033214d0793f1018e4832fc4959448ff98f42d9bc6e96a8d04ccdf2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025110 FUN_42025110 */

undefined4 fw_esp_sha1_starts(void *param_1)
{
  memset(param_1,0,100);
  return 0;
}

/* Native entry 0x42025124. 1 conflicting call view(s).
 * SHA-256 b61fa3fcaf0bf2160d16181e235ce2dec551119a8adf1593663fcc31a71dfd83 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025124 FUN_42025124 */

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

/* Native entry 0x42025244. 0 conflicting call view(s).
 * SHA-256 f1366eedc166a8c5a2ba675a8c622233f2dab8e49995a3e1791bbe5f3ef448c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025244 FUN_42025244 */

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
  frame.local_24 = DAT_3fcc68c8;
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
  iVar4 = fw_esp_sha1_update(param_1,&DAT_3c0584fc,-iVar4);
  if ((iVar4 == 0) && (iVar4 = fw_esp_sha1_update(param_1,&frame.uStack_2c,8), iVar4 == 0)) {
    memcpy(param_2,param_1 + 2,0x14);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x420252e8. 0 conflicting call view(s).
 * SHA-256 a77b7a6f43e867db714ce6981eb4e49b07be06624e4bd1cf7e2f6267e0ff37a7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420252e8 FUN_420252e8 */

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

/* Native entry 0x42025318. 0 conflicting call view(s).
 * SHA-256 eccfabeb8d9f6cf3664860e1b08da889f7e2fbe3884dee68f3cdef7a06ccc63b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025318 FUN_42025318 */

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

/* Native entry 0x42025354. 0 conflicting call view(s).
 * SHA-256 f1f657ed812908bc13cf6abb0933684f46549079af608c48ecfe73704d12ef92 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025354 FUN_42025354 */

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

/* Native entry 0x4202536c. 0 conflicting call view(s).
 * SHA-256 363728fb947517651fa38fa4939ea58338c2976cfc3a6473534b16988e3a2aa8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202536c FUN_4202536c */

void fw_esp_sha_write_digest_state(undefined4 param_1, undefined4 param_2)
{
  fw_sha_hal_write_digest(param_1,param_2);
  return;
}

/* Native entry 0x4202537c. 0 conflicting call view(s).
 * SHA-256 4dfb1dcf7d50f173e6aab785a708eac0aa6849f01ca862b4f802f0941d14c06e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202537c FUN_4202537c */

void fw_esp_sha_read_digest_state(undefined4 param_1, undefined4 param_2)
{
  fw_sha_hal_read_digest(param_1,param_2);
  return;
}

/* Native entry 0x4202538c. 0 conflicting call view(s).
 * SHA-256 6016dacc1c0b5216b5aca270dbba0b282c6fedb8a82d7e6dfa6ca6097c028536 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202538c FUN_4202538c */

void fw_esp_sha_acquire_hardware(void)
{
  fw_esp_crypto_sha_aes_lock_acquire();
  fw_esp_crypto_sha_enable_periph_clk(1);
  return;
}

/* Native entry 0x4202539c. 0 conflicting call view(s).
 * SHA-256 de153e6d2d2f1950215c504b36625c24646bff1a103808c0b110cf4cc837f85f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202539c FUN_4202539c */

void fw_esp_sha_release_hardware(void)
{
  fw_esp_crypto_sha_enable_periph_clk(0);
  fw_esp_crypto_sha_aes_lock_release();
  return;
}

/* Native entry 0x420253ac. 0 conflicting call view(s).
 * SHA-256 f2b2b4458379893ef664457deb2e895669ef9450541c010eb024ae65b0efc5ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420253ac FUN_420253ac */

void fw_esp_sha_set_mode(undefined4 param_1)
{
  fw_sha_hal_wait_idle();
  fw_sha_hal_set_mode(param_1);
  return;
}

/* Native entry 0x420253bc. 0 conflicting call view(s).
 * SHA-256 99ddb2a3652d3a3cd87d8c705219f3e8feef4dc396d6f5cdff8ed26ca67933ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420253bc FUN_420253bc */

void fw_esp_sha_block(undefined4 param_1, undefined4 param_2, undefined1 param_3)
{
  uint uVar1;

  uVar1 = fw_block_length(param_1);
  fw_sha_hal_hash_block(param_1,param_2,uVar1 >> 2,param_3);
  return;
}

/* Native entry 0x420253d8. 3 conflicting call view(s).
 * SHA-256 2064e6e5a5233b7aebdd7cc220c08d6f9b657f4821a16db377b32927b1fc9049 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420253d8 FUN_420253d8 */

undefined4 fw_esp_sha_dma(
    undefined4 param_1, int param_2, uint param_3, void *param_4, uint param_5,
    undefined1 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      int iStack_38;
      byte pad_1_iStack_2c[8];
      int iStack_2c;
      uint uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  void *__dest;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;

  uVar2 = fw_block_length(param_1);
  if (uVar2 < param_5) {
    uVar3 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: SHA DMA buf_len cannot exceed max size for a single block\n";
LAB_420253ff:
    fw_esp_log__gh_args5(1,"esp-sha",pcVar9,uVar3,"esp-sha");
    uVar3 = 0xffffffff;
  }
  else {
    bVar1 = fw_esp_ptr_dma_ext_capable(param_2);
    if ((param_3 != 0 & ((bVar1 | -((0x77fff < param_2 + 0xc0378000U) + -1)) ^ 1)) != 0) {
      if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      if (param_5 != 0) {
        fw_esp_sha_block(param_1,param_4,param_6);
        param_6 = 0;
      }
      for (iVar5 = 0; iVar5 < (int)(param_3 / uVar2); iVar5 = iVar5 + 1) {
        fw_esp_sha_block(param_1,param_2,param_6);
        param_2 = param_2 + uVar2;
        param_6 = 0;
      }
      return 0;
    }
    bVar1 = fw_esp_ptr_dma_ext_capable(param_4);
    if (((byte)(bVar1 | -((0x77fff < (int)param_4 + 0xc0378000U) + -1)) == 1) || (param_5 == 0)) {
      frame.uStack_28 = 0;
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)fw_heap_caps_malloc(param_5,0x80c);
      if (__dest == (void *)0x0) {
        uVar3 = fw_esp_log_timestamp();
        pcVar9 = "E (%lu) %s: Failed to allocate buf memory\n";
        goto LAB_420253ff;
      }
      memcpy(__dest,param_4,param_5);
      param_4 = __dest;
      frame.uStack_28 = param_5;
    }
    frame.iStack_24 = 1;
    if (param_3 != 0) {
      frame.iStack_24 = (int)((ulonglong)(param_3 + 0xf7f >> 7) * 0x8421088 >> 0x20);
    }
    frame.iStack_38 = param_2;
    for (frame.iStack_2c = 0; frame.iStack_2c != frame.iStack_24; frame.iStack_2c = frame.iStack_2c + 1) {
      if (uVar2 == 0) {
        uVar3 = fw_esp_log_timestamp();
        pcVar9 = "E (%lu) %s: Unsupported SHA type\n";
LAB_4202552c:
        fw_esp_log__gh_args5(1,"esp-sha",pcVar9,uVar3,"esp-sha");
        uVar3 = 0xffffffff;
        goto LAB_42025536;
      }
      uVar6 = (param_3 < 0xf80) * param_3 + (uint)(param_3 >= 0xf80) * 0xf80;
      memset(&DAT_3fcc5cf8,0,0xc);
      memset(&DAT_3fcc5cec,0,0xc);
      puVar4 = (uint *)0x0;
      if (param_3 != 0) {
        puVar4 = &DAT_3fcc5cf8;
        DAT_3fcc5cf8 = (uVar6 * 0x1000 | uVar6 | 0xc0000000) & 0xc0ffffff |
                       (DAT_3fcc5cf8 >> 0x18 & 0x3f) << 0x18;
        DAT_3fcc5cfc = frame.iStack_38;
      }
      if (param_5 != 0) {
        puVar4 = &DAT_3fcc5cec;
        uVar7 = param_5 << 0xc | param_5 | 0xc0000000;
        uVar8 = (DAT_3fcc5cec >> 0x18 & 0x3f) << 0x18;
        DAT_3fcc5cec = uVar7 & 0xc0ffffff | uVar8;
        DAT_3fcc5cf0 = param_4;
        if (param_3 != 0) {
          DAT_3fcc5cec = uVar7 & 0x80ffffff | uVar8;
          DAT_3fcc5cf4 = &DAT_3fcc5cf8;
        }
      }
      iVar5 = fw_esp_ptr_external_ram(frame.iStack_38);
      if (iVar5 != 0) {
        fw_esp_cache_msync(frame.iStack_38,uVar6,6);
      }
      iVar5 = fw_esp_ptr_external_ram(param_4);
      if (iVar5 != 0) {
        fw_esp_cache_msync(param_4,param_5,6);
      }
      iVar5 = fw_esp_sha_dma_start(puVar4);
      if (iVar5 != 0) {
        uVar3 = fw_esp_log_timestamp();
        pcVar9 = "E (%lu) %s: esp_sha_dma_start failed, no DMA channel available\n";
        goto LAB_4202552c;
      }
      fw_sha_hal_hash_dma((param_5 + uVar6) / uVar2,param_6);
      fw_sha_hal_wait_idle();
      param_3 = param_3 - uVar6;
      param_5 = 0;
      frame.iStack_38 = frame.iStack_38 + uVar6;
      param_6 = 0;
    }
    uVar3 = 0;
LAB_42025536:
    if (__dest != (void *)0x0) {
      fw_mbedtls_platform_zeroize(__dest,frame.uStack_28);
      fw_free(__dest);
    }
  }
  return uVar3;
}

/* Native entry 0x42025648. 0 conflicting call view(s).
 * SHA-256 bf126bc88b50ea0390f423f6bd7efdc604b59b4a49fa438ed650d0508f4c5b25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025648 FUN_42025648 */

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

/* Native entry 0x4202568c. 0 conflicting call view(s).
 * SHA-256 c93d57e97cbf890ff9ac255c694e2c75947b7524f7ef1b7c580473ad1f7879c5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202568c FUN_4202568c */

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

/* Native entry 0x420256b8. 0 conflicting call view(s).
 * SHA-256 44714a0587508f91c73e9bc3efcc4178d625b7ffbfb283f2b0babe09e90daf05 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420256b8 FUN_420256b8 */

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

/* Native entry 0x42025708. 0 conflicting call view(s).
 * SHA-256 ad626b9d8e0563503f070891fe89e9acea4bb74638d3d4c0cfd9048390ca7acd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025708 FUN_42025708 */

undefined4 fw_esp_md5_hash_abort(int param_1)
{
  if (param_1 != 0) {
    fw_mbedtls_platform_zeroize(param_1,0x5c);
  }
  return 0;
}

/* Native entry 0x4202574c. 0 conflicting call view(s).
 * SHA-256 c710d1ca3a328c1b98bf7bfdcf8422b16073ebc7202d7533641e9f2bbf6a0960 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202574c FUN_4202574c */

undefined4 fw_mbedtls_calloc(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = (*(code *)PTR_FUN_3fcb8b3c)(param_1,param_2);
  return uVar1;
}

/* Native entry 0x42025760. 0 conflicting call view(s).
 * SHA-256 fd3f1de406da129a961bc4ee8a78b51c03840ca065fb89febd1602784661259d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025760 FUN_42025760 */

void fw_mbedtls_free(undefined4 param_1)
{
  (*(code *)PTR_FUN_3fcb8b38)(param_1);
  return;
}

/* Native entry 0x42025770. 0 conflicting call view(s).
 * SHA-256 aa6376292b94689271589ec36d7f6f62ebdc452ad5c476aeb72175a0e766e1d9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025770 FUN_42025770 */

void fw_mbedtls_platform_zeroize(void *param_1, size_t param_2)
{
  if (param_2 != 0) {
    memw();
    memset(param_1,0,param_2);
  }
  return;
}

/* Native entry 0x42025788. 0 conflicting call view(s).
 * SHA-256 84633b4ced406e47110b94cc9a919a344e5442020cb0d7226fecff152ab19096 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025788 FUN_42025788 */

void fw_mbedtls_zeroize_and_free(int param_1, undefined4 param_2)
{
  if (param_1 != 0) {
    fw_mbedtls_platform_zeroize(param_1,param_2);
  }
  fw_mbedtls_free(param_1);
  return;
}

/* Native entry 0x420257a0. 0 conflicting call view(s).
 * SHA-256 9491a1d4cc42177e33a0710b245280be75c297d6d033bb764352d7b193705216 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420257a0 FUN_420257a0 */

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

/* Native entry 0x420257b4. 0 conflicting call view(s).
 * SHA-256 adec0a65ff62ebac27eae6dd78f3abbde4aefdd386fe201df7ebcc3ce861672a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420257b4 FUN_420257b4 */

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

/* Native entry 0x420257c8. 0 conflicting call view(s).
 * SHA-256 d01c0f3870e59a56b56b18e25c7fe0afccfcaf5ee4376047a71cfa2ef8da9f6e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420257c8 FUN_420257c8 */

undefined4 fw_mbedtls_mutex_lock(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0xffffffe2;
  if (*(char *)(param_1 + 4) != '\0') {
    uVar1 = (*(code *)PTR_FUN_3fcb8b54)(param_1);
  }
  return uVar1;
}

/* Native entry 0x420257e0. 0 conflicting call view(s).
 * SHA-256 b171c02ee600b1dc2af58ede25d6945e4f09e9ddab2c21ff38164839d793dada */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420257e0 FUN_420257e0 */

undefined4 fw_mbedtls_mutex_unlock(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0xffffffe2;
  if (*(char *)(param_1 + 4) != '\0') {
    uVar1 = (*(code *)PTR_FUN_3fcb8b50)(param_1);
  }
  return uVar1;
}

/* Native entry 0x420257f8. 0 conflicting call view(s).
 * SHA-256 e4a77d27adbca288bc44967b11ecbd38f58a6134dcfc4ff6e58b10a02faf5c95 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420257f8 FUN_420257f8 */

undefined4 fw_esp_sha_dma_start(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_esp_crypto_shared_gdma_start_axi_ahb(param_1,0,1);
  return uVar1;
}

/* Native entry 0x4202580c. 0 conflicting call view(s).
 * SHA-256 26257b22cbeae158a389aa1f8bd87e6d8c3fdc728de5b8ff083a090a33cd0017 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202580c FUN_4202580c */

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
  frame.iStack_24 = DAT_3fcc68c8;
  frame.iStack_48 = 0;
  if (DAT_3fcd6920 == 0) {
    iVar3 = 0xb;
    frame.local_44 = DAT_3fcd6920;
    frame.iStack_40 = DAT_3fcd6920;
    while (iVar1 = fw_gdma_new_ahb_channel(&frame.local_44,&DAT_3fcd6920,0), iVar1 != 0) {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        if (DAT_3fcd6920 != 0) {
          DAT_3fcd6920 = 0;
        }
        goto LAB_42025851;
      }
      fw_vTaskDelay(100);
    }
    iVar3 = 0xb;
    while (iVar1 = fw_gdma_new_ahb_channel(&frame.local_44,0,&DAT_3fcd6924), iVar1 != 0) {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        if (DAT_3fcd6924 != 0) {
          DAT_3fcd6924 = 0;
        }
        fw_gdma_del_channel(DAT_3fcd6920);
LAB_42025851:
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log(1,"crypto_shared_gdma","E (%lu) %s: Failed to acquire DMA channel, Err=%d\n",
                     uVar2,"crypto_shared_gdma",iVar1);
        DAT_3fcd6920 = 0;
        DAT_3fcd6924 = 0;
        goto LAB_42025874;
      }
      fw_vTaskDelay(100);
    }
    frame.aiStack_3c[0] = 0x10;
    frame.aiStack_3c[1] = 1;
    fw_gdma_config_transfer(DAT_3fcd6920,frame.aiStack_3c);
    frame.aiStack_3c[0] = iVar1;
    fw_gdma_config_transfer(DAT_3fcd6924,frame.aiStack_3c);
    frame.uStack_2c = 6;
    frame.iStack_28 = iVar1;
    fw_gdma_connect(DAT_3fcd6924,6,0);
    frame.aiStack_3c[2] = 6;
    frame.aiStack_3c[3] = iVar1;
    fw_gdma_connect(DAT_3fcd6920,6,0);
  }
  fw_gdma_disconnect(DAT_3fcd6920);
  if (param_3 == 1) {
    frame.uStack_2c = 7;
    uVar2 = 7;
  }
  else {
    iVar1 = 0x102;
    if (param_3 != 0) goto LAB_42025874;
    frame.uStack_2c = 6;
    uVar2 = 6;
  }
  frame.iStack_28 = 0;
  fw_gdma_connect(DAT_3fcd6920,uVar2,0);
  fw_gdma_get_group_channel_id(DAT_3fcd6924,0,&frame.iStack_48);
  puVar4 = &DR_REG_GDMA_BASE + frame.iStack_48 * 0x30;
  memw();
  uVar5 = *puVar4;
  memw();
  *puVar4 = uVar5 | 1;
  memw();
  uVar5 = *puVar4;
  memw();
  *puVar4 = uVar5 & 0xfffffffe;
  fw_gdma_start(DAT_3fcd6920,param_1);
  fw_gdma_start(DAT_3fcd6924,param_2);
  iVar1 = 0;
LAB_42025874:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4202913c. 0 conflicting call view(s).
 * SHA-256 10228aed7f4d7627eda941e146dbbf6994857276226e3df4c3b5527a21cd1c2c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202913c FUN_4202913c */

int fw_block_length(uint param_1)
{
  int iVar1;

  iVar1 = 0x40;
  if (2 < param_1) {
    iVar1 = ((4 < param_1 - 3) - 1) * -0x80;
  }
  return iVar1;
}

