/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42009b1c. 0 conflicting call view(s).
 * SHA-256 4294a94e5cba65ac289de657d52a579b763892ff563a13fb1436ce618553642e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009b1c FUN_42009b1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_write(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;

  if ((0xf < param_2) || ((DAT_3fcb39e4 >> (param_2 * 2 & 0x1f) & 2) == 0)) {
    iVar1 = rur(0xe7);
    param_4 = 0xffffffff;
    *(undefined4 *)(iVar1 + 8) = 9;
  }
  return param_4;
}

/* Native entry 0x42009b4c. 0 conflicting call view(s).
 * SHA-256 6cea7fb10bdf19d6f7113323b1872d671013bfc48b01e99ebefdb6cdd3ad3cec */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009b4c FUN_42009b4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_lseek(undefined4 param_1, uint param_2, undefined4 param_3, uint param_4)
{
  int iVar1;

  if ((param_2 < 0x10) && ((DAT_3fcb39e4 >> (param_2 * 2 & 0x1f) & 3) != 0)) {
    if (param_4 < 3) {
      return 0;
    }
    iVar1 = rur(0xe7);
    *(undefined4 *)(iVar1 + 8) = 0x16;
  }
  else {
    iVar1 = rur(0xe7);
    *(undefined4 *)(iVar1 + 8) = 9;
  }
  return 0xffffffff;
}

/* Native entry 0x42009b90. 0 conflicting call view(s).
 * SHA-256 d9c6d1e2d1b09d686bb8c81491fe72c08f73c126f49a9f1e6429982e6c8dcb71 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009b90 FUN_42009b90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_read(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;

  if ((0xf < param_2) || (uVar1 = 0, (DAT_3fcb39e4 & 1U << ((char)param_2 * '\x02' & 0x1fU)) == 0))
  {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  return uVar1;
}

/* Native entry 0x42009bb4. 0 conflicting call view(s).
 * SHA-256 6767ad4891ff9a77f8885bd4b9772d5f7c14a99b1ed9222a66d9853798f0d685 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009bb4 FUN_42009bb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_pread(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;

  if ((0xf < param_2) || (uVar1 = 0, (DAT_3fcb39e4 & 1U << ((char)param_2 * '\x02' & 0x1fU)) == 0))
  {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  return uVar1;
}

/* Native entry 0x42009bd8. 0 conflicting call view(s).
 * SHA-256 4f5de3068933e19f35e0dc9c05a532b01bb59f13acfea1e3a94db3b921f300b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009bd8 FUN_42009bd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_pwrite(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;

  if ((0xf < param_2) || ((DAT_3fcb39e4 >> (param_2 * 2 & 0x1f) & 2) == 0)) {
    iVar1 = rur(0xe7);
    param_4 = 0xffffffff;
    *(undefined4 *)(iVar1 + 8) = 9;
  }
  return param_4;
}

/* Native entry 0x42009c04. 0 conflicting call view(s).
 * SHA-256 291c0f05ba7fab3df5f8ffdc5fe6718e8a2ede6b22f81d3c19f4f0e3754c7eb2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009c04 FUN_42009c04 */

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

/* Native entry 0x42009c20. 0 conflicting call view(s).
 * SHA-256 cd1d36bea231466195c901716bed79390c3e59624fe85296235bb563b0368b63 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009c20 FUN_42009c20 */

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

/* Native entry 0x42009c3c. 0 conflicting call view(s).
 * SHA-256 354dad7cfdac62bb01317072bda7da278fdc655d258a15433b31ee7ae56239cf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009c3c FUN_42009c3c */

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

/* Native entry 0x42009c58. 0 conflicting call view(s).
 * SHA-256 f4ba244212efe7fd0284f11d776b10682a2e696a9870ad9f0306d947ab14f9a8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009c58 FUN_42009c58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_vfs_null_open(undefined4 param_1, char *param_2, uint param_3)
{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  if ((*param_2 == '/') && (param_2[1] == '\0')) {
    iVar4 = 0xf;
    uVar2 = 0;
    while ((DAT_3fcb39e4 >> ((uVar2 & 0xffff) * 2 & 0x1f) & 3) != 0) {
      uVar2 = uVar2 + 1;
      if (iVar4 == 0) {
        uVar3 = 0x18;
        goto LAB_42009c93;
      }
      iVar4 = iVar4 + -1;
    }
    param_3 = param_3 & 3;
    sVar1 = (short)uVar2;
    if (param_3 == 2) {
      DAT_3fcb39e4 = 3U << 0x20 - (0x20 - (sVar1 * 2 & 0x1fU)) | DAT_3fcb39e4;
      goto LAB_42009ced;
    }
    if (param_3 == 1) {
      DAT_3fcb39e4 = 2U << 0x20 - (0x20 - (sVar1 * 2 & 0x1fU)) | DAT_3fcb39e4;
      goto LAB_42009ced;
    }
    if (param_3 == 0) {
      DAT_3fcb39e4 = 1U << 0x20 - (0x20 - (sVar1 * 2 & 0x1fU)) | DAT_3fcb39e4;
      goto LAB_42009ced;
    }
    uVar3 = 0x16;
  }
  else {
    uVar3 = 2;
  }
LAB_42009c93:
  iVar4 = rur(0xe7);
  uVar2 = 0xffffffff;
  *(undefined4 *)(iVar4 + 8) = uVar3;
LAB_42009ced:
  return uVar2;
}

/* Native entry 0x42009cf0. 0 conflicting call view(s).
 * SHA-256 a301cdae4eaa181c2af4f4d1efa633e16978a7dcdeeb119bc17b55c20bd9086e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009cf0 FUN_42009cf0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_stat(undefined4 param_1, char *param_2, void *param_3)
{
  int iVar1;

  if ((*param_2 == '/') && (param_2[1] == '\0')) {
    memset(param_3,0,0x58);
    *(undefined2 *)((int)param_3 + 0xc) = 0;
    *(undefined4 *)((int)param_3 + 4) = 0x21b6;
    *(undefined4 *)((int)param_3 + 8) = 1;
    *(undefined4 *)((int)param_3 + 0x10) = 0;
    return 0;
  }
  iVar1 = rur(0xe7);
  *(undefined4 *)(iVar1 + 8) = 2;
  return 0xffffffff;
}

/* Native entry 0x42009d30. 0 conflicting call view(s).
 * SHA-256 3e61930245c0407581da1ec5ee8b8ebf545e54a7547f3dbb66f0a72097d8d561 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009d30 FUN_42009d30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vfs_null_fstat(undefined4 param_1, uint param_2, void *param_3)
{
  undefined4 uVar1;
  int iVar2;

  if (param_2 < 0x10) {
    memset(param_3,0,0x58);
    uVar1 = 0;
    *(undefined4 *)((int)param_3 + 4) = 0x21b6;
    *(undefined4 *)((int)param_3 + 8) = 1;
    *(undefined2 *)((int)param_3 + 0xc) = 0;
    *(undefined4 *)((int)param_3 + 0x10) = 0;
  }
  else {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  return uVar1;
}

/* Native entry 0x42009d6c. 0 conflicting call view(s).
 * SHA-256 303bc75f3980e11b35a95943a75f1003e0b715e4fa088c9ede04a496da9e51ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009d6c FUN_42009d6c */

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

/* Native entry 0x42009d88. 0 conflicting call view(s).
 * SHA-256 2af519c6d6b9f2374371d1812b747fa548ce93afd938a9bd087e363bbd9695b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009d88 FUN_42009d88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_vfs_nullfs(void)
{
  undefined4 uVar1;

  uVar1 = fw_esp_vfs_register_fs("/dev/null",&PTR_FUN_3c046930,10,0);
  return uVar1;
}

/* Native entry 0x4203f02c. 0 conflicting call view(s).
 * SHA-256 61de19b3eea4804b3b5eb68401cfb9dcc7a71014110f7f202e55dd79424b9a71 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f02c FUN_4203f02c */

undefined4 fw_esp_vfs_register_fs_common(char *param_1, int param_2, undefined4 param_3, undefined4 param_4, int *param_5)
{
  size_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  size_t sVar6;
  int iVar7;
  int iVar8;
  char *pcStack_2c;

  piVar4 = &DAT_3fcb39c4;
  iVar3 = 0;
  iVar8 = 7;
  while (iVar7 = *piVar4, piVar4 = piVar4 + 1, iVar7 != 0) {
    iVar3 = iVar3 + 1;
    if (iVar8 == 0) goto LAB_4203f048;
    iVar8 = iVar8 + -1;
  }
  if (param_2 == 0) {
    uVar5 = 0x102;
  }
  else {
    if (param_1 == (char *)0x0) {
      pcStack_2c = "";
      sVar1 = 0;
    }
    else {
      sVar1 = strlen(param_1);
      if (sVar1 != 0) {
        if (0xd < sVar1 - 2) {
          return 0x102;
        }
        if (*param_1 != '/') {
          return 0x102;
        }
        if (param_1[sVar1 - 1] == '/') {
          return 0x102;
        }
      }
      pcStack_2c = param_1;
    }
    uVar5 = 0x103;
    if ((&DAT_3fcb39c4)[iVar3] == 0) {
      if (iVar3 == DAT_3fcb39c0) {
        DAT_3fcb39c0 = iVar3 + 1;
      }
      puVar2 = (undefined4 *)fw_heap_caps_malloc(sVar1 + 0x15,0x804);
      if (puVar2 == (undefined4 *)0x0) {
LAB_4203f048:
        uVar5 = 0x101;
      }
      else {
        (&DAT_3fcb39c4)[iVar3] = puVar2;
        sVar6 = 0xffffffff;
        if (param_1 != (char *)0x0) {
          sVar6 = sVar1;
        }
        puVar2[4] = sVar6;
        puVar2[1] = param_2;
        puVar2[2] = param_4;
        puVar2[3] = iVar3;
        *puVar2 = param_3;
        memcpy(puVar2 + 5,pcStack_2c,sVar1 + 1);
        if (param_5 != (int *)0x0) {
          *param_5 = iVar3;
        }
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}

/* Native entry 0x4203f104. 1 conflicting call view(s).
 * SHA-256 45df968a2771748035f4e9360bb97c3e33ab0b1ee3d04b2dce2c2a110b57f436 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f104 FUN_4203f104 */

int fw_esp_vfs_register_fs(int param_1, undefined4 *param_2, uint param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      void *pvStack_78;
      byte pad_1_uStack_58[28];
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

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((param_2 == (undefined4 *)0x0) || (param_1 == 0 || param_2 == (undefined4 *)0x0)) {
    iVar1 = 0x102;
    goto LAB_4203f230;
  }
  if ((param_3 & 8) != 0) {
    iVar1 = fw_esp_vfs_register_fs_common__gh_args4(param_1,param_2,param_3,param_4);
    goto LAB_4203f230;
  }
  __dest = (void *)0x0;
  if (param_2[0xb] == 0) {
LAB_4203f15c:
    frame.pvStack_78 = (void *)param_2[0xc];
    if (frame.pvStack_78 != (void *)0x0) {
      frame.pvStack_78 = (void *)fw_heap_caps_malloc(0x18,0x804);
      if (frame.pvStack_78 == (void *)0x0) goto LAB_4203f1fa;
      memcpy(frame.pvStack_78,(void *)param_2[0xc],0x18);
    }
    frame.uStack_48 = param_2[4];
    frame.uStack_4c = param_2[3];
    frame.uStack_44 = param_2[5];
    frame.uStack_40 = param_2[6];
    frame.uStack_3c = param_2[7];
    frame.uStack_38 = param_2[8];
    frame.uStack_54 = param_2[1];
    frame.uStack_50 = param_2[2];
    frame.uStack_34 = param_2[9];
    frame.uStack_30 = param_2[10];
    frame.uStack_58 = *param_2;
    frame.pvStack_28 = frame.pvStack_78;
    frame.pvStack_2c = __dest;
    __dest_00 = (void *)fw_heap_caps_malloc(0x34,0x804);
    if (__dest_00 != (void *)0x0) {
      memcpy(__dest_00,&frame.uStack_58,0x34);
      iVar1 = fw_esp_vfs_register_fs_common(param_1,__dest_00,param_3,param_4,0);
      if (iVar1 != 0) {
        fw_free(*(undefined4 *)((int)__dest_00 + 0x2c));
        fw_free(*(undefined4 *)((int)__dest_00 + 0x30));
        fw_free(__dest_00);
      }
      goto LAB_4203f230;
    }
  }
  else {
    __dest = (void *)fw_heap_caps_malloc(0x40,0x804);
    if (__dest != (void *)0x0) {
      memcpy(__dest,(void *)param_2[0xb],0x40);
      goto LAB_4203f15c;
    }
    frame.pvStack_78 = (void *)0x0;
  }
LAB_4203f1fa:
  fw_free(__dest);
  fw_free(frame.pvStack_78);
  iVar1 = 0x101;
LAB_4203f230:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4203f248. 0 conflicting call view(s).
 * SHA-256 ad52fa0a92149d8e763c6686e60d5d3e0571fc490968b693d981037a8d762996 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f248 FUN_4203f248 */

undefined4 fw_get_vfs_for_index(uint param_1)
{
  undefined4 uVar1;

  if (param_1 < 8) {
    uVar1 = (&DAT_3fcb39c4)[param_1];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4203f260. 0 conflicting call view(s).
 * SHA-256 37e752a822c925b9dc262076b6a24efd8585cc4915c6b993dac8777346869410 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f260 FUN_4203f260 */

int fw_register_fd(undefined1 param_1, undefined1 param_2, byte param_3)
{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;

  uVar5 = 0;
  fw__lock_acquire(&DAT_3fcb39bc);
  iVar2 = 0;
  puVar3 = &DAT_3fca5fe0;
  iVar4 = 0x3f;
  while( true ) {
    pcVar1 = puVar3 + 1;
    puVar3 = puVar3 + 3;
    if (*pcVar1 == -1) {
      iVar4 = iVar2 * 3;
      (&DAT_3fca5fe0)[iVar4] = (&DAT_3fca5fe0)[iVar4] & 0xfe | param_3 & 1;
      (&DAT_3fca5fe1)[iVar4] = param_1;
      (&DAT_3fca5fe2)[iVar4] = param_2;
      fw__lock_release(&DAT_3fcb39bc);
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  fw__lock_release(&DAT_3fcb39bc);
  return -1;
}

/* Native entry 0x4203f2c0. 0 conflicting call view(s).
 * SHA-256 9ab9641316416e0685eafcc782930dbf6ef58770bdd87bf971b234399d058356 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f2c0 FUN_4203f2c0 */

void fw_unregister_fd(int param_1)
{
  byte bVar1;
  byte *pbVar2;

  param_1 = param_1 * 3;
  fw__lock_acquire(&DAT_3fcb39bc);
  pbVar2 = &DAT_3fca5fe0 + param_1;
  bVar1 = *pbVar2;
  if ((bVar1 & 1) == 0) {
    if ((bVar1 & 4) == 0) {
      *pbVar2 = bVar1 >> 2 & 1;
      (&DAT_3fca5fe1)[param_1] = 0xff;
      (&DAT_3fca5fe2)[param_1] = 0xff;
    }
    else {
      *pbVar2 = bVar1 | 2;
    }
  }
  fw__lock_release(&DAT_3fcb39bc);
  return;
}

/* Native entry 0x4203f308. 0 conflicting call view(s).
 * SHA-256 aad5bdce31a008711f2dc7a5f4169c01fde81b0902ec86cac337f836ac5ade4a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f308 FUN_4203f308 */

undefined4 fw_get_vfs_for_fd(uint param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 < 0x40) && ((uint)(int)(char)(&DAT_3fca5fe1)[param_1 * 3] < 8)) {
    uVar1 = (&DAT_3fcb39c4)[(char)(&DAT_3fca5fe1)[param_1 * 3]];
  }
  return uVar1;
}

/* Native entry 0x4203f330. 0 conflicting call view(s).
 * SHA-256 634a665c9c6a174800c1a4840e113484ba731c0c00f3121e2f51371f2fa9db8a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f330 FUN_4203f330 */

uint fw_get_local_fd(int param_1, uint param_2)
{
  uint uVar1;

  if ((param_2 < 0x40) && (param_1 != 0)) {
    uVar1 = (uint)(byte)(&DAT_3fca5fe2)[param_2 * 3];
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

/* Native entry 0x4203f358. 1 conflicting call view(s).
 * SHA-256 d8e0fe858b7f1b7d1e389641b405f7c990dc8e96e46d45682f14cd8b204ab517 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f358 FUN_4203f358 */

char * fw_translate_path(int param_1, char *param_2)
{
  size_t __n;
  int iVar1;
  size_t sVar2;
  char *pcVar3;

  __n = *(size_t *)(param_1 + 0x10);
  iVar1 = strncmp(param_2,(char *)(param_1 + 0x14),__n);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  sVar2 = strlen(param_2);
  pcVar3 = "/";
  if (__n != sVar2) {
    pcVar3 = param_2 + __n;
  }
  return pcVar3;
}

/* Native entry 0x4203f394. 0 conflicting call view(s).
 * SHA-256 5ce8fef86b5c58c0be858c2b1bc06d6691fd0760d08cc7144cf8a70f0f893b50 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f394 FUN_4203f394 */

int fw_get_vfs_for_path(char *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      uint uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  size_t sVar2;
  uint __n;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar1 = DAT_3fcb39c0;
  if (DAT_3fcb39c0 == 0) {
    frame.iStack_28 = DAT_3fcb39c0;
  }
  else {
    sVar2 = strlen(param_1);
    piVar4 = &DAT_3fcb39c4;
    frame.uStack_24 = 0xffffffff;
    frame.iStack_28 = 0;
    do {
      iVar5 = *piVar4;
      if (iVar5 != 0) {
        __n = *(uint *)(iVar5 + 0x10);
        if (((__n <= sVar2) && (__n != 0xffffffff && __n <= sVar2)) &&
           (iVar3 = memcmp(param_1,(void *)(iVar5 + 0x14),__n), iVar3 == 0)) {
          if (frame.iStack_28 != 0 || __n != 0) {
            if (((__n < sVar2) && (param_1[__n] != '/')) || ((int)__n <= (int)frame.uStack_24))
            goto LAB_4203f400;
            frame.uStack_24 = __n;
          }
          frame.iStack_28 = iVar5;
        }
      }
LAB_4203f400:
      piVar4 = piVar4 + 1;
    } while (piVar4 != &DAT_3fcb39c4 + iVar1);
  }
  return frame.iStack_28;
}

/* Native entry 0x4203f410. 0 conflicting call view(s).
 * SHA-256 96dbcc47f4ff6b956b40999e92d31075a75bc750ab5c04be5d8ac8899fe51d80 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f410 FUN_4203f410 */

int fw__open_r(undefined4 param_1, undefined4 param_2, uint param_3, undefined4 param_4)
{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;

  puVar1 = (uint *)fw_get_vfs_for_path(param_2);
  if (puVar1 == (uint *)0x0) {
    iVar4 = rur(0xe7);
    *(undefined4 *)(iVar4 + 8) = 2;
  }
  else if (((*puVar1 & 4) == 0) || ((param_3 & 3) == 0)) {
    uVar2 = fw_translate_path(puVar1,param_2);
    pcVar5 = *(code **)(puVar1[1] + 0x14);
    if (pcVar5 != (code *)0x0) {
      if ((*puVar1 & 2) == 0) {
        iVar4 = (*pcVar5)(uVar2,param_3,param_4);
      }
      else {
        iVar4 = (*pcVar5)(puVar1[2],uVar2,param_3,param_4);
      }
      if (iVar4 < 0) {
        return -1;
      }
      iVar3 = fw_register_fd(puVar1[3],iVar4,0);
      if (-1 < iVar3) {
        return iVar3;
      }
      pcVar5 = *(code **)(puVar1[1] + 0x18);
      if (pcVar5 != (code *)0x0) {
        if ((*puVar1 & 2) == 0) {
          (*pcVar5)(iVar4);
        }
        else {
          (*pcVar5)(puVar1[2],iVar4);
        }
        iVar4 = rur(0xe7);
        *(undefined4 *)(iVar4 + 8) = 0x17;
        return -1;
      }
    }
    iVar4 = rur(0xe7);
    *(undefined4 *)(iVar4 + 8) = 0x58;
  }
  else {
    iVar4 = rur(0xe7);
    *(undefined4 *)(iVar4 + 8) = 0x1e;
  }
  return -1;
}

/* Native entry 0x4203f4cc. 0 conflicting call view(s).
 * SHA-256 2b25d9e80814a68f85b0fa06112d7569ea3c9ca6a89030e7eac20192a838bc48 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f4cc FUN_4203f4cc */

undefined4 fw__write_r(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;

  puVar1 = (uint *)fw_get_vfs_for_fd(param_2);
  iVar2 = fw_get_local_fd(puVar1,param_2);
  if ((puVar1 == (uint *)0x0) || (iVar2 < 0)) {
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  else {
    pcVar4 = *(code **)puVar1[1];
    if (pcVar4 != (code *)0x0) {
      if ((*puVar1 & 2) == 0) {
        uVar3 = (*pcVar4)(iVar2,param_3,param_4);
        return uVar3;
      }
      uVar3 = (*pcVar4)(puVar1[2],iVar2,param_3,param_4);
      return uVar3;
    }
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  return 0xffffffff;
}

/* Native entry 0x4203f530. 0 conflicting call view(s).
 * SHA-256 d862c507bba2251e6a2ef1c82efd1c5947e6044663e76b22aa262295a1f99ecc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f530 FUN_4203f530 */

undefined4 fw__lseek_r(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;

  puVar1 = (uint *)fw_get_vfs_for_fd(param_2);
  iVar2 = fw_get_local_fd(puVar1,param_2);
  if ((puVar1 == (uint *)0x0) || (iVar2 < 0)) {
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  else {
    pcVar4 = *(code **)(puVar1[1] + 4);
    if (pcVar4 != (code *)0x0) {
      if ((*puVar1 & 2) == 0) {
        uVar3 = (*pcVar4)(iVar2,param_3,param_4);
        return uVar3;
      }
      uVar3 = (*pcVar4)(puVar1[2],iVar2,param_3,param_4);
      return uVar3;
    }
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  return 0xffffffff;
}

/* Native entry 0x4203f594. 0 conflicting call view(s).
 * SHA-256 73ee487f2094aac5b05935cd1d60e1a9dbbe743fae02cd248b5b74c6d5c8b721 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f594 FUN_4203f594 */

undefined4 fw__read_r(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;

  puVar1 = (uint *)fw_get_vfs_for_fd(param_2);
  iVar2 = fw_get_local_fd(puVar1,param_2);
  if ((puVar1 == (uint *)0x0) || (iVar2 < 0)) {
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  else {
    pcVar4 = *(code **)(puVar1[1] + 8);
    if (pcVar4 != (code *)0x0) {
      if ((*puVar1 & 2) == 0) {
        uVar3 = (*pcVar4)(iVar2,param_3,param_4);
        return uVar3;
      }
      uVar3 = (*pcVar4)(puVar1[2],iVar2,param_3,param_4);
      return uVar3;
    }
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  return 0xffffffff;
}

/* Native entry 0x4203f5f8. 0 conflicting call view(s).
 * SHA-256 f38e317a620f93a1d0981d7b78e55a5b19baab3f254a4063ce0559ebe0156ca0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f5f8 FUN_4203f5f8 */

undefined4 fw__close_r(undefined4 param_1, undefined4 param_2)
{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;

  puVar1 = (uint *)fw_get_vfs_for_fd(param_2);
  iVar2 = fw_get_local_fd(puVar1,param_2);
  if ((puVar1 == (uint *)0x0) || (iVar2 < 0)) {
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  else {
    pcVar4 = *(code **)(puVar1[1] + 0x18);
    if (pcVar4 != (code *)0x0) {
      if ((*puVar1 & 2) == 0) {
        uVar3 = (*pcVar4)(iVar2,iVar2);
      }
      else {
        uVar3 = (*pcVar4)(puVar1[2]);
      }
      fw_unregister_fd(param_2);
      return uVar3;
    }
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  return 0xffffffff;
}

/* Native entry 0x4203f658. 0 conflicting call view(s).
 * SHA-256 6d54682d2f0e5c6b0f955a26f4c302cfaa8c1dd80bc9de6df9b207c6368c11ed */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f658 FUN_4203f658 */

undefined4 fw__fstat_r(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;

  puVar1 = (uint *)fw_get_vfs_for_fd(param_2);
  iVar2 = fw_get_local_fd(puVar1,param_2);
  if ((puVar1 == (uint *)0x0) || (iVar2 < 0)) {
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 9;
  }
  else {
    pcVar4 = *(code **)(puVar1[1] + 0x1c);
    if (pcVar4 != (code *)0x0) {
      if ((*puVar1 & 2) == 0) {
        uVar3 = (*pcVar4)(iVar2,param_3);
        return uVar3;
      }
      uVar3 = (*pcVar4)(puVar1[2],iVar2,param_3);
      return uVar3;
    }
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  return 0xffffffff;
}

/* Native entry 0x4203f6b8. 1 conflicting call view(s).
 * SHA-256 f741a876bc6289f5e6a33c656752c4090089b0fc1e77cf99b1d89b464192852e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f6b8 FUN_4203f6b8 */

void fw_esp_vfs_select_triggered(char param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  if (param_1 == '\0') {
    iVar1 = fw_get_vfs_upper_bound();
    iVar3 = 0;
    if (iVar1 != 0) {
      do {
        iVar2 = fw_get_vfs_for_index(iVar3);
        iVar3 = iVar3 + 1;
        if (((iVar2 != 0) && (iVar2 = *(int *)(*(int *)(iVar2 + 4) + 0x30), iVar2 != 0)) &&
           (pcVar4 = *(code **)(iVar2 + 8), pcVar4 != (code *)0x0)) {
          (*pcVar4)(param_2);
          return;
        }
      } while (iVar3 != iVar1);
    }
  }
  else {
    fw_xQueueGenericSend__gh_args3(param_2,0,0);
  }
  return;
}

