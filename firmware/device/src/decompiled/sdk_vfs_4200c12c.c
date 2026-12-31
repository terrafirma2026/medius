/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4200c12c. 0 conflicting call view(s).
 * SHA-256 f8104e9fc8b6167b70622ffa471296124f76ce7c4904312ce59d1fc1339f0ae3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c12c FUN_4200c12c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_write(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;

  if ((0xf < param_2) || ((DAT_3fcc715c >> (param_2 * 2 & 0x1f) & 2) == 0)) {
    iVar1 = rur(0xe7);
    param_4 = 0xffffffff;
    *(undefined4 *)(iVar1 + 8) = 9;
  }
  return param_4;
}

/* Native entry 0x4200c158. 0 conflicting call view(s).
 * SHA-256 b7f3267155e660ece9d886ea5c48c263b595dc1dc78eb3a5241fd2fc65b8b623 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c158 FUN_4200c158 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_lseek(undefined4 param_1, uint param_2, undefined4 param_3, uint param_4)
{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 < 0x10) && ((DAT_3fcc715c >> (param_2 * 2 & 0x1f) & 3) != 0)) {
    if (param_4 < 3) {
      return 0;
    }
    iVar1 = rur(0xe7);
    uVar2 = 0x16;
  }
  else {
    iVar1 = rur(0xe7);
    uVar2 = 9;
  }
  *(undefined4 *)(iVar1 + 8) = uVar2;
  return 0xffffffff;
}

/* Native entry 0x4200c194. 0 conflicting call view(s).
 * SHA-256 593d78c636cd17a33dc234839d9cb380dc9cfb1c1f70af4cba0dc4e60dc1bfc8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c194 FUN_4200c194 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_read(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;

  if ((0xf < param_2) || (uVar1 = 0, (DAT_3fcc715c & 1U << ((char)param_2 * '\x02' & 0x1fU)) == 0))
  {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  return uVar1;
}

/* Native entry 0x4200c1b8. 0 conflicting call view(s).
 * SHA-256 db9f35ee07fc9a42e449f09a03eae0aa1ff6d59c78ed728bd421d26e178aaf78 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c1b8 FUN_4200c1b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_pread(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;

  if ((0xf < param_2) || (uVar1 = 0, (DAT_3fcc715c & 1U << ((char)param_2 * '\x02' & 0x1fU)) == 0))
  {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  return uVar1;
}

/* Native entry 0x4200c1dc. 0 conflicting call view(s).
 * SHA-256 b0ed442e49990a5448b0d703bc5aac01b377aeff335dfeeb6f9169fa0425bf5d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c1dc FUN_4200c1dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_pwrite(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;

  if ((0xf < param_2) || ((DAT_3fcc715c >> (param_2 * 2 & 0x1f) & 2) == 0)) {
    iVar1 = rur(0xe7);
    param_4 = 0xffffffff;
    *(undefined4 *)(iVar1 + 8) = 9;
  }
  return param_4;
}

/* Native entry 0x4200c208. 0 conflicting call view(s).
 * SHA-256 d4e18fd5df12e549aeecb52784740569c102eab2a7b5e20da1073fcfa03bcca5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c208 FUN_4200c208 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_close(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (0xf < param_2) {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  return uVar1;
}

/* Native entry 0x4200c224. 0 conflicting call view(s).
 * SHA-256 fdbbac7993b086f621fa2d4b500538c1d2c17d5bfc86c527207df12dd50318f4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c224 FUN_4200c224 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_fcntl(undefined4 param_1, uint param_2)
{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0x58;
  if (0xf < param_2) {
    uVar2 = 9;
  }
  iVar1 = rur(0xe7);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  return 0xffffffff;
}

/* Native entry 0x4200c240. 0 conflicting call view(s).
 * SHA-256 c12c2da1bb4618d072d7ea64c827934049d5c6286fccd7eb31bb716c1aa693a9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c240 FUN_4200c240 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_ioctl(undefined4 param_1, uint param_2)
{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0x58;
  if (0xf < param_2) {
    uVar2 = 9;
  }
  iVar1 = rur(0xe7);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  return 0xffffffff;
}

/* Native entry 0x4200c25c. 0 conflicting call view(s).
 * SHA-256 c7b75772c175e7d546a0e37fd5ca4df0cb1192e9a81cb670c6c0d92c9c08b922 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c25c FUN_4200c25c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_vfs_null_open(undefined4 param_1, char *param_2, uint param_3)
{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;

  uVar6 = 0;
  iVar2 = strcmp(param_2,"/");
  if (iVar2 == 0) {
    iVar2 = 0xf;
    uVar3 = 0;
    while ((DAT_3fcc715c >> ((uVar3 & 0xffff) * 2 & 0x1f) & 3) != 0) {
      uVar3 = uVar3 + 1;
      if (iVar2 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) {
        uVar5 = 0x18;
        goto LAB_4200c28c;
      }
      iVar2 = iVar2 + -1;
    }
    param_3 = param_3 & 3;
    sVar1 = (short)uVar3;
    if (param_3 == 2) {
      uVar6 = sVar1 * 2;
      uVar4 = 3;
    }
    else {
      uVar6 = sVar1 * 2;
      uVar4 = 2;
      if (param_3 != 1) {
        if (param_3 != 0) {
          uVar5 = 0x16;
          goto LAB_4200c28c;
        }
        uVar6 = sVar1 * 2;
        uVar4 = 1;
      }
    }
    DAT_3fcc715c = uVar4 << 0x20 - (0x20 - (uVar6 & 0x1f)) | DAT_3fcc715c;
  }
  else {
    uVar5 = 2;
LAB_4200c28c:
    iVar2 = rur(0xe7);
    uVar3 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = uVar5;
  }
  return uVar3;
}

/* Native entry 0x4200c2d8. 0 conflicting call view(s).
 * SHA-256 47ebfa05d21249c5b9b2d1b0849f5cff5cff27eb40b8c21624c5c506f7a19341 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c2d8 FUN_4200c2d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_stat(undefined4 param_1, char *param_2, void *param_3)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_2,"/");
  if (iVar1 == 0) {
    memset(param_3,0,0x58);
    *(undefined4 *)((int)param_3 + 4) = 0x21b6;
    *(undefined4 *)((int)param_3 + 8) = 1;
    *(undefined2 *)((int)param_3 + 0xc) = 0;
    *(undefined4 *)((int)param_3 + 0x10) = 0;
    uVar2 = 0;
  }
  else {
    iVar1 = rur(0xe7);
    uVar2 = 0xffffffff;
    *(undefined4 *)(iVar1 + 8) = 2;
  }
  return uVar2;
}

/* Native entry 0x4200c31c. 0 conflicting call view(s).
 * SHA-256 54ef5097cded546f143fbe1ed23290b4b353d636e74408cf0db63aac346c61eb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c31c FUN_4200c31c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_fstat(undefined4 param_1, uint param_2, void *param_3)
{
  undefined4 uVar1;
  int iVar2;

  if (param_2 < 0x10) {
    memset(param_3,0,0x58);
    *(undefined4 *)((int)param_3 + 4) = 0x21b6;
    *(undefined4 *)((int)param_3 + 8) = 1;
    *(undefined2 *)((int)param_3 + 0xc) = 0;
    *(undefined4 *)((int)param_3 + 0x10) = 0;
    uVar1 = 0;
  }
  else {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  return uVar1;
}

/* Native entry 0x4200c35c. 0 conflicting call view(s).
 * SHA-256 2d703d44b19b367cfde1fec04ab9d662fe0b548ca344ee53496d5be36403c995 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c35c FUN_4200c35c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_fsync(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (0xf < param_2) {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  return uVar1;
}

/* Native entry 0x4200c378. 0 conflicting call view(s).
 * SHA-256 893cd7e8dd5369b56a27d00b0fe65930d308e2a87566fe04a1fd2ed1924a6652 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c378 FUN_4200c378 */

undefined ** fw_esp_vfs_null_get_vfs(void)
{
  return &PTR_FUN_3c056d34;
}

/* Native entry 0x4200c380. 0 conflicting call view(s).
 * SHA-256 851b076c9c855673f83cfff70a983d03e31e51fe663ec75bbbd4e725577705f2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c380 FUN_4200c380 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_vfs_null_register(void)
{
  undefined4 uVar1;

  uVar1 = fw_esp_vfs_register_fs("/dev/null",&PTR_FUN_3c056d34,10,0);
  return uVar1;
}

/* Native entry 0x4200c398. 0 conflicting call view(s).
 * SHA-256 e491e1b390ca2b04146cb0c273bd45750a683016e5462690fe3a7b603c3d0443 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c398 FUN_4200c398 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_vfs_nullfs(void)
{
  undefined4 uVar1;

  uVar1 = fw_esp_vfs_null_register();
  return uVar1;
}

/* Native entry 0x4204dc58. 0 conflicting call view(s).
 * SHA-256 bdf288575dce79c3ca861088a7afd8fa10aac749bb3675e4842aed5ab47fe21e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204dc58 FUN_4204dc58 */

void fw_esp_vfs_free_fs_ops(int param_1)
{
  fw_free(*(undefined4 *)(param_1 + 0x2c));
  fw_free(*(undefined4 *)(param_1 + 0x30));
  fw_free(param_1);
  return;
}

/* Native entry 0x4204dc70. 0 conflicting call view(s).
 * SHA-256 5ef9f63e62725ca6f1acc0d44ea5b5a29d9a14801e4982b91507ff1d53fa1aad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204dc70 FUN_4204dc70 */

undefined4 fw_esp_vfs_register_fs_common(char *param_1, int param_2, undefined4 param_3, undefined4 param_4, int *param_5)
{
  undefined4 *puVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  size_t sVar6;
  char *__src;
  int iVar7;

  piVar4 = &DAT_3fcc713c;
  iVar3 = 0;
  iVar7 = 7;
  while (*piVar4 != 0) {
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
    if (iVar7 == 0) goto LAB_4204dc8d;
    iVar7 = iVar7 + -1;
  }
  uVar5 = 0x102;
  if (param_2 != 0) {
    if (param_1 == (char *)0x0) {
      __src = "";
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(param_1);
      if (sVar2 != 0) {
        if (0xd < sVar2 - 2) {
          return 0x102;
        }
        if (*param_1 != '/') {
          return 0x102;
        }
        if (param_1[sVar2 - 1] == '/') {
          return 0x102;
        }
      }
      __src = param_1;
    }
    uVar5 = 0x103;
    if ((&DAT_3fcc713c)[iVar3] == 0) {
      if (iVar3 == DAT_3fcc7138) {
        DAT_3fcc7138 = iVar3 + 1;
      }
      puVar1 = (undefined4 *)fw_heap_caps_malloc(sVar2 + 0x15,0x804);
      if (puVar1 == (undefined4 *)0x0) {
LAB_4204dc8d:
        uVar5 = 0x101;
      }
      else {
        (&DAT_3fcc713c)[iVar3] = puVar1;
        sVar6 = 0xffffffff;
        if (param_1 != (char *)0x0) {
          sVar6 = sVar2;
        }
        puVar1[4] = sVar6;
        puVar1[1] = param_2;
        puVar1[2] = param_4;
        puVar1[3] = iVar3;
        *puVar1 = param_3;
        memcpy(puVar1 + 5,__src,sVar2 + 1);
        if (param_5 != (int *)0x0) {
          *param_5 = iVar3;
        }
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}

/* Native entry 0x4204dd38. 0 conflicting call view(s).
 * SHA-256 19890e273577180449c203f656edbcb97738f026e4d2552bdf31a7b51fa4cb45 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204dd38 FUN_4204dd38 */

int fw_esp_vfs_register_fs(int param_1, undefined4 *param_2, uint param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_58;
      undefined4 uStack_54;
      undefined4 uStack_50;
      undefined4 uStack_4c;
      undefined4 uStack_48;
      undefined4 uStack_44;
      undefined4 uStack_40;
      undefined4 uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      void *pvStack_2c;
      void *pvStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  void *__dest;
  void *__dest_00;
  void *__dest_01;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((param_2 == (undefined4 *)0x0) || (param_1 == 0 || param_2 == (undefined4 *)0x0)) {
    iVar1 = 0x102;
    goto LAB_4204dd72;
  }
  if ((param_3 & 8) != 0) {
    iVar1 = fw_esp_vfs_register_fs_common(param_1,param_2,param_3,param_4,0);
    goto LAB_4204dd72;
  }
  __dest = (void *)0x0;
  if (param_2[0xb] == 0) {
LAB_4204dda6:
    __dest_00 = (void *)0x0;
    if (param_2[0xc] != 0) {
      __dest_00 = (void *)fw_heap_caps_malloc(0x18,0x804);
      if (__dest_00 == (void *)0x0) goto LAB_4204de2c;
      memcpy(__dest_00,(void *)param_2[0xc],0x18);
    }
    frame.uStack_58 = *param_2;
    frame.uStack_54 = param_2[1];
    frame.uStack_50 = param_2[2];
    frame.uStack_4c = param_2[3];
    frame.uStack_48 = param_2[4];
    frame.uStack_44 = param_2[5];
    frame.uStack_40 = param_2[6];
    frame.uStack_3c = param_2[7];
    frame.uStack_38 = param_2[8];
    frame.uStack_34 = param_2[9];
    frame.uStack_30 = param_2[10];
    frame.pvStack_2c = __dest;
    frame.pvStack_28 = __dest_00;
    __dest_01 = (void *)fw_heap_caps_malloc(0x34,0x804);
    if (__dest_01 != (void *)0x0) {
      memcpy(__dest_01,&frame.uStack_58,0x34);
      iVar1 = fw_esp_vfs_register_fs_common(param_1,__dest_01,param_3,param_4,0);
      if (iVar1 != 0) {
        fw_esp_vfs_free_fs_ops(__dest_01);
      }
      goto LAB_4204dd72;
    }
  }
  else {
    __dest = (void *)fw_heap_caps_malloc(0x40,0x804);
    if (__dest != (void *)0x0) {
      memcpy(__dest,(void *)param_2[0xb],0x40);
      goto LAB_4204dda6;
    }
    __dest_00 = (void *)0x0;
  }
LAB_4204de2c:
  fw_free(__dest);
  fw_free(__dest_00);
  iVar1 = 0x101;
LAB_4204dd72:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4204de48. 0 conflicting call view(s).
 * SHA-256 5efd9ee3e1bba90b887cb004a9cd7c554c4b7d8225c113666f0447f492dfb75e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204de48 FUN_4204de48 */

undefined4 fw_get_vfs_for_index(uint param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 < 8) {
    uVar1 = (&DAT_3fcc713c)[param_1];
  }
  return uVar1;
}

/* Native entry 0x4204de5c. 0 conflicting call view(s).
 * SHA-256 fc1ff1272d7416b0431e3e49f1faa92eb8e46189fbf7434616f63ca8e27251dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204de5c FUN_4204de5c */

int fw_register_fd(undefined1 param_1, undefined1 param_2, byte param_3)
{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  fw__lock_acquire(&DAT_3fcc7134);
  puVar2 = &DAT_3fcb74b9;
  iVar1 = 0;
  iVar3 = 0x3f;
  while( true ) {
    if (puVar2[1] == -1) {
      iVar3 = iVar1 * 3;
      (&DAT_3fcb74b9)[iVar3] = (&DAT_3fcb74b9)[iVar3] & 0xfe | param_3 & 1;
      (&DAT_3fcb74ba)[iVar3] = param_1;
      (&DAT_3fcb74bb)[iVar3] = param_2;
      fw__lock_release(&DAT_3fcc7134);
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 3;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  fw__lock_release(&DAT_3fcc7134);
  return -1;
}

/* Native entry 0x4204deb8. 0 conflicting call view(s).
 * SHA-256 7d6f2bfadac6d315cde80ca30ce074d920dc8528b905f58af250f8c497467c5e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204deb8 FUN_4204deb8 */

void fw_unregister_fd(int param_1)
{
  byte bVar1;
  void *pvVar2;
  byte *__s;

  fw__lock_acquire(&DAT_3fcc7134);
  __s = &DAT_3fcb74b9 + param_1 * 3;
  bVar1 = *__s;
  if ((bVar1 & 1) == 0) {
    if ((bVar1 & 4) == 0) {
      pvVar2 = memset(__s,0,3);
      *(undefined1 *)((int)pvVar2 + 1) = 0xff;
      *(undefined1 *)((int)pvVar2 + 2) = 0xff;
    }
    else {
      *__s = bVar1 | 2;
    }
  }
  fw__lock_release(&DAT_3fcc7134);
  return;
}

/* Native entry 0x4204df04. 0 conflicting call view(s).
 * SHA-256 4c910951179e894dd451b0a97bc2d7de5c7e5674e8e99ec20e2a368f79e33ce4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204df04 FUN_4204df04 */

undefined4 fw_get_vfs_for_fd(uint param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 < 0x40) {
    uVar1 = fw_get_vfs_for_index((int)(char)(&DAT_3fcb74ba)[param_1 * 3]);
  }
  return uVar1;
}

/* Native entry 0x4204df28. 0 conflicting call view(s).
 * SHA-256 28878d181e439c83110481c07cfe07b42e125f94b665b35f3460d70262284829 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204df28 FUN_4204df28 */

uint fw_get_local_fd(int param_1, uint param_2)
{
  uint uVar1;

  if ((param_2 < 0x40) && (param_1 != 0)) {
    uVar1 = (uint)(byte)(&DAT_3fcb74bb)[param_2 * 3];
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

/* Native entry 0x4204df50. 1 conflicting call view(s).
 * SHA-256 9d156698164623bd4942e8068fd9eb0b4af997c26a7d209614c3de109c6bc333 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204df50 FUN_4204df50 */

char * fw_translate_path(int param_1, char *param_2)
{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  size_t __n;

  __n = *(size_t *)(param_1 + 0x10);
  iVar1 = strncmp(param_2,(char *)(param_1 + 0x14),__n);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  sVar2 = strlen(param_2);
  pcVar3 = "/";
  if (__n != sVar2) {
    pcVar3 = param_2 + __n;
  }
  return pcVar3;
}

/* Native entry 0x4204df84. 0 conflicting call view(s).
 * SHA-256 921494bcb15c40cb3bb54a69968d5ed3ebed85a02e17f66bf6c1d9092bc0d611 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204df84 FUN_4204df84 */

int fw_get_vfs_for_path(char *param_1)
{
  size_t sVar1;
  uint __n;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;

  sVar1 = strlen(param_1);
  piVar5 = &DAT_3fcc713c;
  piVar6 = &DAT_3fcc713c + DAT_3fcc7138;
  uVar7 = 0xffffffff;
  iVar3 = 0;
  do {
    if (piVar5 == piVar6) {
      return iVar3;
    }
    iVar4 = *piVar5;
    if ((iVar4 != 0) && (__n = *(uint *)(iVar4 + 0x10), __n <= sVar1)) {
      if (__n == 0xffffffff) {
      }
      else {
        iVar2 = memcmp(param_1,(void *)(iVar4 + 0x14),__n);
        if (iVar2 == 0) {
          if (iVar3 != 0 || __n != 0) {
            if (((__n < sVar1) && (param_1[__n] != '/')) || ((int)__n <= (int)uVar7))
            goto LAB_4204dfeb;
            uVar7 = __n;
          }
          iVar3 = iVar4;
        }
      }
    }
LAB_4204dfeb:
    piVar5 = piVar5 + 1;
  } while( true );
}

/* Native entry 0x4204dff8. 0 conflicting call view(s).
 * SHA-256 6b8d0aa57e8867287add6f348cb2b17b0dba9c3b626d8679d0216079fee36f02 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204dff8 FUN_4204dff8 */

int fw__open_r(undefined4 param_1, undefined4 param_2, uint param_3, undefined4 param_4)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;

  puVar1 = (uint *)fw_get_vfs_for_path(param_2);
  if (puVar1 == (uint *)0x0) {
    iVar3 = rur(0xe7);
    puVar4 = (undefined4 *)(iVar3 + 8);
    uVar6 = 2;
  }
  else if (((*puVar1 & 4) == 0) || ((param_3 & 3) == 0)) {
    uVar6 = fw_translate_path(puVar1,param_2);
    pcVar5 = *(code **)(puVar1[1] + 0x14);
    if (pcVar5 != (code *)0x0) {
      if ((*puVar1 & 2) == 0) {
        iVar3 = (*pcVar5)(uVar6,param_3,param_4);
      }
      else {
        iVar3 = (*pcVar5)(puVar1[2],uVar6,param_3,param_4);
      }
      if (iVar3 < 0) {
        return -1;
      }
      iVar2 = fw_register_fd(puVar1[3],iVar3,0);
      if (-1 < iVar2) {
        return iVar2;
      }
      pcVar5 = *(code **)(puVar1[1] + 0x18);
      if (pcVar5 != (code *)0x0) {
        if ((*puVar1 & 2) == 0) {
          (*pcVar5)(iVar3);
        }
        else {
          (*pcVar5)(puVar1[2],iVar3);
        }
        iVar3 = rur(0xe7);
        puVar4 = (undefined4 *)(iVar3 + 8);
        uVar6 = 0x17;
        goto LAB_4204e013;
      }
    }
    iVar3 = rur(0xe7);
    puVar4 = (undefined4 *)(iVar3 + 8);
    uVar6 = 0x58;
  }
  else {
    iVar3 = rur(0xe7);
    puVar4 = (undefined4 *)(iVar3 + 8);
    uVar6 = 0x1e;
  }
LAB_4204e013:
  *puVar4 = uVar6;
  return -1;
}

/* Native entry 0x4204e0a8. 0 conflicting call view(s).
 * SHA-256 e635de6beac9ab7f9753afee03dfcc642af5fb62565788983e145846c858fc8b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204e0a8 FUN_4204e0a8 */

undefined4 fw__write_r(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;

  puVar1 = (uint *)fw_get_vfs_for_fd(param_2);
  iVar2 = fw_get_local_fd(puVar1,param_2);
  if ((puVar1 == (uint *)0x0) || (iVar2 < 0)) {
    iVar2 = rur(0xe7);
    uVar4 = 9;
  }
  else {
    pcVar3 = *(code **)puVar1[1];
    if (pcVar3 != (code *)0x0) {
      if ((*puVar1 & 2) == 0) {
        uVar4 = (*pcVar3)(iVar2,param_3,param_4);
      }
      else {
        uVar4 = (*pcVar3)(puVar1[2],iVar2,param_3,param_4);
      }
      return uVar4;
    }
    iVar2 = rur(0xe7);
    uVar4 = 0x58;
  }
  *(undefined4 *)(iVar2 + 8) = uVar4;
  return 0xffffffff;
}

/* Native entry 0x4204e100. 0 conflicting call view(s).
 * SHA-256 74ade80021ebf1ebbaa4bc7f0b95e92de4f041ce7f85e32af324822e142a507f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204e100 FUN_4204e100 */

undefined4 fw__lseek_r(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;

  puVar1 = (uint *)fw_get_vfs_for_fd(param_2);
  iVar2 = fw_get_local_fd(puVar1,param_2);
  if ((puVar1 == (uint *)0x0) || (iVar2 < 0)) {
    iVar2 = rur(0xe7);
    uVar4 = 9;
  }
  else {
    pcVar3 = *(code **)(puVar1[1] + 4);
    if (pcVar3 != (code *)0x0) {
      if ((*puVar1 & 2) == 0) {
        uVar4 = (*pcVar3)(iVar2,param_3,param_4);
      }
      else {
        uVar4 = (*pcVar3)(puVar1[2],iVar2,param_3,param_4);
      }
      return uVar4;
    }
    iVar2 = rur(0xe7);
    uVar4 = 0x58;
  }
  *(undefined4 *)(iVar2 + 8) = uVar4;
  return 0xffffffff;
}

/* Native entry 0x4204e158. 0 conflicting call view(s).
 * SHA-256 671b9b052ead72050f449e34e190a4217440d56743d43e0a940da954465df648 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204e158 FUN_4204e158 */

undefined4 fw__read_r(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;

  puVar1 = (uint *)fw_get_vfs_for_fd(param_2);
  iVar2 = fw_get_local_fd(puVar1,param_2);
  if ((puVar1 == (uint *)0x0) || (iVar2 < 0)) {
    iVar2 = rur(0xe7);
    uVar4 = 9;
  }
  else {
    pcVar3 = *(code **)(puVar1[1] + 8);
    if (pcVar3 != (code *)0x0) {
      if ((*puVar1 & 2) == 0) {
        uVar4 = (*pcVar3)(iVar2,param_3,param_4);
      }
      else {
        uVar4 = (*pcVar3)(puVar1[2],iVar2,param_3,param_4);
      }
      return uVar4;
    }
    iVar2 = rur(0xe7);
    uVar4 = 0x58;
  }
  *(undefined4 *)(iVar2 + 8) = uVar4;
  return 0xffffffff;
}

/* Native entry 0x4204e1b0. 0 conflicting call view(s).
 * SHA-256 45e515929c4d354832841dbbe69d7c3de78382105f1ba72ba20d6fdec7e5a698 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204e1b0 FUN_4204e1b0 */

undefined4 fw__close_r(undefined4 param_1, undefined4 param_2)
{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;

  puVar1 = (uint *)fw_get_vfs_for_fd(param_2);
  iVar2 = fw_get_local_fd(puVar1,param_2);
  if ((puVar1 == (uint *)0x0) || (iVar2 < 0)) {
    iVar2 = rur(0xe7);
    uVar4 = 9;
  }
  else {
    pcVar3 = *(code **)(puVar1[1] + 0x18);
    if (pcVar3 != (code *)0x0) {
      if ((*puVar1 & 2) == 0) {
        uVar4 = (*pcVar3)();
      }
      else {
        uVar4 = (*pcVar3)(puVar1[2],iVar2);
      }
      fw_unregister_fd(param_2);
      return uVar4;
    }
    iVar2 = rur(0xe7);
    uVar4 = 0x58;
  }
  *(undefined4 *)(iVar2 + 8) = uVar4;
  return 0xffffffff;
}

/* Native entry 0x4204e208. 0 conflicting call view(s).
 * SHA-256 c620725575528ec4da6d5b2e95f6f40a6382bdcd22fe3fda89c84d64813fa30d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204e208 FUN_4204e208 */

undefined4 fw__fstat_r(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;

  puVar1 = (uint *)fw_get_vfs_for_fd(param_2);
  iVar2 = fw_get_local_fd(puVar1,param_2);
  if ((puVar1 == (uint *)0x0) || (iVar2 < 0)) {
    iVar2 = rur(0xe7);
    uVar4 = 9;
  }
  else {
    pcVar3 = *(code **)(puVar1[1] + 0x1c);
    if (pcVar3 != (code *)0x0) {
      if ((*puVar1 & 2) == 0) {
        uVar4 = (*pcVar3)(iVar2,param_3);
      }
      else {
        uVar4 = (*pcVar3)(puVar1[2],iVar2,param_3);
      }
      return uVar4;
    }
    iVar2 = rur(0xe7);
    uVar4 = 0x58;
  }
  *(undefined4 *)(iVar2 + 8) = uVar4;
  return 0xffffffff;
}

