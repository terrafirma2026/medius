/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40379ac8. 1 conflicting call view(s).
 * SHA-256 2bebc8a069483319a302e54a155ae1744613497fcebacaef397ecd7f47fee97b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379ac8 FUN_40379ac8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40379ac8(void)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (DAT_3fccff34 != 0) {
    iVar1 = fw_xQueueGetMutexHolder__gh_args0();
    iVar2 = fw_xTaskGetCurrentTaskHandle();
    uVar3 = 0;
    if (iVar1 == iVar2) {
      uVar3 = 1;
    }
  }
  iVar1 = fw_sub_40379668(uVar3);
  if (iVar1 == 0) {
    fw_input_state_lock();
    fw_sub_40379668(1);
    fw_input_state_unlock();
  }
  return;
}

/* Native entry 0x40379afc. 0 conflicting call view(s).
 * SHA-256 ffeb82643531c46e0177ba31bac51e3b68c7bc52c4919d0560388e39567d8a14 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379afc FUN_40379afc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40379afc(
    int param_1, int param_2, int param_3, int param_4, uint param_5,
    undefined4 param_6)
{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb75c0,0xffffffff);
  uVar8 = (uint)DAT_3fcc90ad;
  uVar1 = (undefined1)((uint)param_6 >> 8);
  uVar2 = (undefined1)((uint)param_6 >> 0x10);
  uVar3 = (undefined1)((uint)param_6 >> 0x18);
  if (uVar8 < 0x27) {
    DAT_3fcc90ad = (byte)(uVar8 + 1);
    iVar4 = uVar8 * 0xd;
    (&DAT_3fcc90b0)[iVar4] = (char)param_1;
    (&DAT_3fcc90b2)[iVar4] = (char)param_2;
    (&DAT_3fcc90b4)[iVar4] = (char)param_3;
    (&DAT_3fcc90b6)[iVar4] = (char)param_4;
    (&DAT_3fcc90b8)[iVar4] = (char)param_5;
    (&DAT_3fcc90b9)[iVar4] = (char)param_6;
    (&DAT_3fcc90b1)[iVar4] = (char)((uint)param_1 >> 8);
    (&DAT_3fcc90b3)[iVar4] = (char)((uint)param_2 >> 8);
    (&DAT_3fcc90b5)[iVar4] = (char)((uint)param_3 >> 8);
    (&DAT_3fcc90b7)[iVar4] = (char)((uint)param_4 >> 8);
    (&DAT_3fcc90ba)[iVar4] = uVar1;
    (&DAT_3fcc90bb)[iVar4] = uVar2;
    (&DAT_3fcc90bc)[iVar4] = uVar3;
    if ((param_5 & 0x40) == 0) {
      memw();
      DAT_3fcc90ac = 1;
    }
  }
  else if ((param_5 & 0x40) == 0) {
    if (param_5 == 0 && DAT_3fcc92a6 == '\0') {
      param_1 = CONCAT11(DAT_3fcc929f,DAT_3fcc929e) + param_1;
      param_2 = CONCAT11(DAT_3fcc92a1,DAT_3fcc92a0) + param_2;
      param_3 = CONCAT11(DAT_3fcc92a3,DAT_3fcc92a2) + param_3;
      param_4 = CONCAT11(DAT_3fcc92a5,DAT_3fcc92a4) + param_4;
      iVar4 = (uint)(param_1 < -0x8000) * -0x8000 + (uint)(param_1 >= -0x8000) * param_1;
      iVar5 = (uint)(param_2 < -0x8000) * -0x8000 + (uint)(param_2 >= -0x8000) * param_2;
      iVar6 = (uint)(param_3 < -0x8000) * -0x8000 + (uint)(param_3 >= -0x8000) * param_3;
      iVar7 = (uint)(param_4 < -0x8000) * -0x8000 + (uint)(param_4 >= -0x8000) * param_4;
      iVar4 = (uint)(iVar4 < 0x7fff) * iVar4 + (uint)(iVar4 >= 0x7fff) * 0x7fff;
      iVar5 = (uint)(iVar5 < 0x7fff) * iVar5 + (uint)(iVar5 >= 0x7fff) * 0x7fff;
      iVar6 = (uint)(iVar6 < 0x7fff) * iVar6 + (uint)(iVar6 >= 0x7fff) * 0x7fff;
      iVar7 = (uint)(iVar7 < 0x7fff) * iVar7 + (uint)(iVar7 >= 0x7fff) * 0x7fff;
      DAT_3fcc929e = (undefined1)iVar4;
      DAT_3fcc92a0 = (undefined1)iVar5;
      DAT_3fcc92a2 = (undefined1)iVar6;
      DAT_3fcc92a4 = (undefined1)iVar7;
      DAT_3fcc929f = (undefined1)((uint)iVar4 >> 8);
      DAT_3fcc92a1 = (undefined1)((uint)iVar5 >> 8);
      DAT_3fcc92a3 = (undefined1)((uint)iVar6 >> 8);
      DAT_3fcc92a5 = (undefined1)((uint)iVar7 >> 8);
      DAT_3fcc92a7 = (char)param_6;
      DAT_3fcc92a8 = uVar1;
      DAT_3fcc92a9 = uVar2;
      DAT_3fcc92aa = uVar3;
    }
    else {
      memw();
      if (DAT_3fcc90ae != -1) {
        memw();
        DAT_3fcc90ae = DAT_3fcc90ae + 1;
        memw();
      }
    }
  }
  fw_vPortExitCritical(&DAT_3fcb75c0);
  if (0x26 < uVar8 + 1) {
    fw_sub_40379ac8();
  }
  return;
}

/* Native entry 0x40379c70. 0 conflicting call view(s).
 * SHA-256 b9c035a0f87f288bfadb34d6ea589cbee4445dc8d0ed1c42a30edabf465cc04a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379c70 FUN_40379c70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40379c70(uint param_1)
{
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84c4,0xffffffff);
  if ((byte)(&DAT_3fcd0ae0)[(param_1 & 0xf) * 8] == param_1) {
    (&DAT_3fcd0adc)[(param_1 & 0xf) * 2] = 0;
  }
  fw_vPortExitCritical(&DAT_3fcb84c4);
  return;
}

/* Native entry 0x40379c98. 0 conflicting call view(s).
 * SHA-256 67dd816286ec0f9b1f8ad950b0aec69d0f0ad68ead4035b58eb36aca92595056 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379c98 FUN_40379c98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_40379c98(void *param_1)
{
  int iVar1;
  int iVar2;
  undefined *__s1;

  iVar1 = fw_leaf_4038813c_check_pair_fields(param_1);
  if (iVar1 != 0) {
    __s1 = &DAT_3fcc95c4;
    iVar1 = 0;
    do {
      if ((__s1[9] != '\0') && (iVar2 = memcmp(__s1,param_1,8), iVar2 == 0)) {
        if ((&DAT_3fcc95ce)[iVar1 * 0xb] == '\0') {
          return (uint)(byte)(&DAT_3fcc95cc)[iVar1 * 0xb];
        }
        return 0x100;
      }
      iVar1 = iVar1 + 1;
      __s1 = __s1 + 0xb;
    } while (iVar1 != 8);
  }
  return 0xffffffff;
}

/* Native entry 0x40379ce4. 0 conflicting call view(s).
 * SHA-256 42e5d7b97251e6d65a30ef05f9ae8444475ac0fc7cc90028dbbe0fe07c37199d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379ce4 FUN_40379ce4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40379ce4(undefined4 param_1, int param_2)
{
  undefined4 uVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb75f8,0xffffffff);
  if ((DAT_3fcc95c0 == param_2) && (memw(), DAT_3fcc95bc == DAT_3fcc95b8)) {
    uVar1 = fw_sub_40379c98(param_1);
  }
  else {
    uVar1 = 0xffffffff;
  }
  fw_vPortExitCritical(&DAT_3fcb75f8);
  return uVar1;
}

/* Native entry 0x40379d24. 0 conflicting call view(s).
 * SHA-256 da204a3a1b87ee7688dfdec187179e9154b4deac953e5cd4bf6ba1010f49cc3f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379d24 FUN_40379d24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40379d24(void)
{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined *puVar5;
  byte bVar6;
  undefined8 uVar7;

  if (DAT_3fccc5d0 != 0 || DAT_3fccc5d4 != 0) {
    uVar1 = 0;
    if (DAT_3fcc9092 == '\0') {
      uVar7 = fw_sub_42010bf4(&DAT_3fccc478,&DAT_3fccc660);
      uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar1 = fw_sub_42010c48(&DAT_3fccc478,uVar3,(int)uVar7,uVar3);
    }
    DAT_3fccc475 = uVar1;
    memw();
    bVar4 = 1;
    if (DAT_3fccc620 == 0 && DAT_3fccc624 == 0) {
      iVar2 = fw_sub_4203e4cc();
      bVar4 = 1;
      if ((iVar2 == 0) && (DAT_3fccc618 == 0 && DAT_3fccc61c == 0)) {
        bVar4 = DAT_3fcccc63 >> 5 & 1;
      }
    }
    puVar5 = &DAT_3fcca840;
    DAT_3fccc474 = bVar4;
    for (bVar6 = 0; (bVar6 != 0x20 && (bVar6 < DAT_3fcca9c0)); bVar6 = bVar6 + 1) {
      bVar4 = 0;
      if (puVar5[6] == '\x11') {
        bVar4 = (byte)puVar5[9] >> 1 & 1;
      }
      DAT_3fccc474 = DAT_3fccc474 | bVar4;
      puVar5 = puVar5 + 0xc;
    }
    memw();
  }
  return;
}

/* Native entry 0x40379dc8. 0 conflicting call view(s).
 * SHA-256 09b9d7708fbf26979d886f980f1437a19bc6f26f84150f9abd00cf561a4318ee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379dc8 FUN_40379dc8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40379dc8(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (DAT_3fcca828 != '\0') {
    uVar1 = fw_sub_403a34dc(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}

/* Native entry 0x40379dec. 0 conflicting call view(s).
 * SHA-256 01b7a61d4dc7346c7778c2d72fa2d60db6274a912961ba0d9ef24d4f0169fc03 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379dec FUN_40379dec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40379dec(int param_1, void *param_2, ushort *param_3)
{
  byte bVar1;
  size_t sVar2;
  uint uVar3;
  uint __n;
  undefined *__src;

  __n = (uint)*(ushort *)(param_1 + 0x28);
  __src = (undefined *)0x0;
  if (*(ushort *)(param_1 + 0x2a) + __n < 0x801) {
    __src = &DAT_3fccd450 + *(ushort *)(param_1 + 0x2a);
  }
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 5) {
    return 2;
  }
  if (bVar1 < 6) {
    if (bVar1 == 3) {
LAB_40379e55:
      if (__src == (undefined *)0x0) {
        return 0;
      }
      sVar2 = (__n < 0x40) * __n + (uint)(__n >= 0x40) * 0x40;
      if (__n != 0) {
        memcpy(param_2,__src,sVar2);
      }
      *param_3 = (ushort)sVar2;
      return 0;
    }
    if (bVar1 == 4) {
      if (__src == (undefined *)0x0) {
        return 0;
      }
      sVar2 = (__n < 0x40) * __n + (uint)(__n >= 0x40) * 0x40;
      if (__n != 0) {
        memcpy(param_2,__src,sVar2);
      }
      *param_3 = (ushort)sVar2;
      return 4;
    }
    if (bVar1 == 1) {
      return 1;
    }
    if (bVar1 != 2) {
      return 0;
    }
  }
  else if (bVar1 != 7) {
    if (bVar1 != 8) {
      if (bVar1 == 6) {
        return 3;
      }
      return 0;
    }
    goto LAB_40379e55;
  }
  if ((__src != (undefined *)0x0) &&
     (uVar3 = (uint)*param_3,
     __n + *(ushort *)(param_1 + 0x26) <= (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40)) {
    memcpy((void *)((int)param_2 + (uint)*(ushort *)(param_1 + 0x26)),__src,__n);
  }
  return 0;
}

/* Native entry 0x40379e88. 0 conflicting call view(s).
 * SHA-256 4a906f92b68e21d4db73207034832e6a6525490a8cee0b9f1246bbe42e7d979d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379e88 FUN_40379e88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 * fw_sub_40379e88(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  puVar1 = &DAT_3fccce50;
  uVar5 = (uint)DAT_3fccdc52;
  iVar6 = -1;
  uVar4 = 0xffffffff;
  for (uVar3 = 0; (uVar3 != 0x20 && ((uVar3 & 0xff) < uVar5)); uVar3 = uVar3 + 1) {
    iVar2 = fw_sub_403790e0(*(undefined1 *)(puVar1 + 1),*puVar1,*(undefined1 *)((int)puVar1 + 3),
                         *(undefined1 *)(puVar1 + 2),(int)puVar1 + 5,(int)puVar1 + 0x15,param_1,
                         param_2,param_3,param_4,param_5);
    if (iVar6 < iVar2) {
      uVar4 = uVar3;
      iVar6 = iVar2;
    }
    puVar1 = puVar1 + 0x18;
  }
  puVar1 = (undefined2 *)0x0;
  if (uVar4 != 0xffffffff) {
    puVar1 = &DAT_3fccce50 + (uVar4 & 0xffff) * 0x18;
    if ((&DAT_3fccce7c)[uVar4 * 0xc] != -1) {
      (&DAT_3fccce7c)[uVar4 * 0xc] = (&DAT_3fccce7c)[uVar4 * 0xc] + 1;
    }
  }
  return puVar1;
}

/* Native entry 0x40379f10. 0 conflicting call view(s).
 * SHA-256 434ed6591b97d917acbd8f6a6043a68485db635ce4464a712823d132560276d6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379f10 FUN_40379f10 */

/* WARNING: Removing unreachable block (ram,0x40379f95) */
/* WARNING: Removing unreachable block (ram,0x4037a0e9) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40379f10(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_38;
      undefined4 uStack_34;
      uint local_30;
      int iStack_2c;
      byte pad_1_iStack_24[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  longlong lVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  lVar15 = fw_esp_timer_get_time();
  cVar2 = DAT_3fcc92e7;
  iVar13 = (int)((ulonglong)lVar15 >> 0x20);
  uVar4 = (uint)lVar15;
  frame.local_30 = 0xfffffc18;
  frame.iStack_2c = -1;
  memw();
  iVar5 = fw_sub_40377cf0(uVar4,iVar13,0,&frame.local_38);
  if (iVar5 == 0) {
    uVar14 = 999;
    DAT_3fcc92f0 = 0;
    iVar5 = DAT_3fcc92ec;
    if (DAT_3fcc92e8 + 999 < 999) {
      iVar5 = DAT_3fcc92ec + 1;
    }
    if (CONCAT44(iVar5,DAT_3fcc92e8 + 999) < lVar15) {
      DAT_3fcc92e8 = uVar4 + 1000;
      DAT_3fcc92ec = iVar13;
      if (DAT_3fcc92e8 < 1000) {
        DAT_3fcc92ec = iVar13 + 1;
      }
    }
    else {
      DAT_3fcc92e8 = DAT_3fcc92e8 + 1000;
      if (DAT_3fcc92e8 < 1000) {
        DAT_3fcc92ec = DAT_3fcc92ec + 1;
      }
    }
    goto LAB_4037a06f;
  }
  if (cVar2 != '\0') {
    fw_sub_40377cf0(uVar4,iVar13,cVar2,&frame.local_30);
  }
  iVar6 = __divdi3(frame.local_38,frame.uStack_34,1000,0);
  iVar11 = frame.iStack_2c;
  uVar3 = frame.local_30;
  iVar7 = __divdi3(frame.local_30,frame.iStack_2c,1000,0);
  if (CONCAT44(DAT_3fcc92ec,DAT_3fcc92e8) < lVar15) {
    iVar10 = iVar13 - DAT_3fcc92ec;
    if (uVar4 < DAT_3fcc92e8) {
      iVar10 = iVar10 + -1;
    }
    if ((0 < iVar10) ||
       ((lVar1 = CONCAT44(DAT_3fcc92ec,DAT_3fcc92e8), iVar10 == 0 &&
        (lVar1 = CONCAT44(DAT_3fcc92ec,DAT_3fcc92e8), 899 < uVar4 - DAT_3fcc92e8))))
    goto LAB_40379fae;
  }
  else {
LAB_40379fae:
    lVar1 = lVar15;
  }
  iVar10 = (int)((ulonglong)lVar1 >> 0x20);
  if (DAT_3fcc92f0 == '\0') {
    uVar8 = uVar4 + 0x32;
    iVar12 = iVar13;
    if (uVar8 < 0x32) {
      iVar12 = iVar13 + 1;
    }
  }
  else {
    uVar8 = (int)lVar1 + 0x32;
    iVar12 = iVar10;
    if (uVar8 < 0x32) {
      iVar12 = iVar10 + 1;
    }
  }
  uVar14 = (int)((iVar6 + -0x96) - uVar8) % 1000;
  if ((int)uVar14 < 1) {
    uVar14 = uVar14 + 1000;
  }
  uVar8 = uVar14 + uVar8;
  iVar12 = ((int)uVar14 >> 0x1f) + iVar12;
  if (uVar8 < uVar14) {
    iVar12 = iVar12 + 1;
  }
  if (DAT_3fcc92f0 == '\0') {
    uVar9 = (int)lVar1 + 0x96;
    if (uVar9 < 0x96) {
      iVar10 = iVar10 + 1;
    }
  }
  else {
    uVar9 = uVar4 + 0x32;
    iVar10 = iVar13;
    if (uVar9 < 0x32) {
      iVar10 = iVar13 + 1;
    }
  }
  uVar14 = (int)((iVar7 + 300) - uVar9) % 1000;
  if ((int)uVar14 < 1) {
    uVar14 = uVar14 + 1000;
  }
  if ((iVar11 < -1) || ((iVar11 == -1 && (uVar3 < 0xfffffc19)))) {
LAB_4037a067:
    iVar5 = 0;
    DAT_3fcc92e8 = uVar8;
    DAT_3fcc92ec = iVar12;
  }
  else {
    DAT_3fcc92e8 = uVar14 + uVar9;
    DAT_3fcc92ec = ((int)uVar14 >> 0x1f) + iVar10;
    if (DAT_3fcc92e8 < uVar14) {
      DAT_3fcc92ec = DAT_3fcc92ec + 1;
    }
    uVar14 = DAT_3fcc92e8 + 0xfa;
    iVar11 = DAT_3fcc92ec;
    if (uVar14 < 0xfa) {
      iVar11 = DAT_3fcc92ec + 1;
    }
    if ((iVar12 <= iVar11) && ((iVar12 != iVar11 || (uVar8 <= uVar14)))) goto LAB_4037a067;
  }
  DAT_3fcc92f0 = (char)iVar5;
LAB_4037a06f:
  iVar13 = DAT_3fcc92ec - iVar13;
  if (DAT_3fcc92e8 < uVar4) {
    iVar13 = iVar13 + -1;
  }
  iVar5 = DAT_3fcc92e8 - uVar4;
  if ((iVar13 < 1) && ((iVar13 != 0 || (iVar5 == 0)))) {
    iVar5 = 1;
    iVar13 = 0;
  }
  fw_esp_timer_start_once(DAT_3fccdc80,uVar14,iVar5,iVar13);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037a110. 0 conflicting call view(s).
 * SHA-256 468a6819067a7a2ddc27b65c1473bafbc7f75f7c392738790d01623ef6ccf459 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a110 FUN_4037a110 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037a110(void)
{
  if ((DAT_3fccdc80 != 0) && (DAT_3fccdc7c != 0)) {
    fw_xQueueSemaphoreTake(DAT_3fccdc7c,0xffffffff);
    memw();
    if (DAT_3fccdc78 == '\0') {
      memw();
      DAT_3fccdc78 = '\x01';
      fw_sub_40379f10();
    }
    fw_xQueueGenericSend(DAT_3fccdc7c,0,0,0);
  }
  return;
}

/* Native entry 0x4037a154. 0 conflicting call view(s).
 * SHA-256 3c0d8167d203c40c52112d951ba7f4f8963d0e608b145c108bb794b3796f0bf5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a154 FUN_4037a154 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037a154(int param_1, undefined4 param_2, uint param_3, uint param_4, int param_5)
{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  char cVar11;
  uint *puVar12;
  uint uVar13;
  char *pcVar14;

  memw();
  iVar6 = *(int *)(param_1 + 0x2a8);
  memw();
  if (iVar6 != *(int *)(param_1 + 0x2ac)) {
    memw();
    iVar7 = *(int *)(param_1 + 0x2a8);
    memw();
    iVar10 = 0;
    iVar6 = 0;
    if (iVar7 != *(int *)(param_1 + 0x2ac)) {
      if ((uint)(iVar7 - *(int *)(param_1 + 0x2ac)) < 5) {
        memw();
        piVar3 = (int *)(((*(uint *)(param_1 + 0x2ac) & 3) + 0x56) * 8 + param_1);
        iVar10 = *piVar3;
        iVar6 = piVar3[1];
      }
      else {
        iVar6 = -0x40000000;
        iVar10 = 0;
      }
    }
    cVar2 = *(char *)(param_1 + 0x2f8);
    memw();
    cVar11 = '\0';
    if (cVar2 != '\0') {
      cVar11 = *(char *)(param_1 + (*(uint *)(param_1 + 0x2ac) & 3) + 0x2d0);
    }
    uVar8 = *(uint *)(param_1 + 0x380);
    uVar13 = *(uint *)(param_1 + 900);
    *(undefined4 *)(param_1 + 0x380) = 0;
    *(undefined4 *)(param_1 + 900) = 0;
    memw();
    iVar7 = *(int *)(param_1 + 0x2ac);
    memw();
    *(int *)(param_1 + 0x2ac) = iVar7 + 1;
    if ((param_5 == 1) && (iVar6 != -0x40000000 || iVar10 != 0)) {
      if (((uVar8 != 0 || uVar13 != 0) && ((int)uVar13 <= (int)param_4)) &&
         ((uVar13 != param_4 || (uVar8 <= param_3)))) {
        uVar8 = param_3 - uVar8;
        pcVar14 = (char *)(param_1 + 0x388);
        puVar12 = (uint *)(param_1 + 0x3a0);
        iVar6 = 0;
        iVar7 = 0;
        do {
          if (pcVar14[4] == '\0') {
LAB_4037a2c1:
            iVar6 = iVar7;
LAB_4037a248:
            iVar4 = -1;
          }
          else {
            iVar4 = iVar7;
            if ((*pcVar14 != cVar11) && (iVar4 = -1, *(char *)(param_1 + iVar6 + 0x38c) != '\0')) {
              puVar5 = (uint *)((iVar6 + 0x74) * 8 + param_1);
              uVar13 = puVar5[1];
              if (((int)puVar12[1] < (int)uVar13) ||
                 ((uVar13 == puVar12[1] && (*puVar12 < *puVar5)))) goto LAB_4037a2c1;
              goto LAB_4037a248;
            }
          }
          iVar7 = iVar7 + 1;
          pcVar14 = pcVar14 + 1;
          puVar12 = puVar12 + 2;
          if (iVar7 == 4) {
            if (iVar4 == -1) {
              *(char *)(param_1 + iVar6 + 0x388) = cVar11;
              *(undefined1 *)(param_1 + iVar6 + 0x38c) = 0;
              *(undefined4 *)(iVar6 * 4 + param_1 + 0x390) = 0xffffffff;
              iVar4 = iVar6;
            }
            break;
          }
        } while (iVar4 == -1);
        iVar6 = iVar4 * 4 + param_1;
        if (uVar8 < *(uint *)(iVar6 + 0x390)) {
          *(uint *)(iVar6 + 0x390) = (uint)(uVar8 == 0) + (uVar8 != 0) * uVar8;
        }
        pbVar9 = (byte *)(param_1 + iVar4 + 0x38c);
        bVar1 = *pbVar9;
        if (bVar1 < 0x20) {
          *pbVar9 = bVar1 + 1;
        }
        puVar12 = (uint *)((iVar4 + 0x74) * 8 + param_1);
        *puVar12 = param_3;
        puVar12[1] = param_4;
      }
      *(uint *)(param_1 + 0x2f0) = param_3;
      *(uint *)(param_1 + 0x2f4) = param_4;
      param_3 = param_3 - iVar10;
      uVar8 = *(uint *)(param_1 + 0x2e4);
      if (param_3 < *(uint *)(param_1 + 0x2e4)) {
        *(uint *)(param_1 + 0x2e4) = param_3;
        uVar8 = param_3;
      }
      if ((*(byte *)(param_1 + 0x2e8) < 0x20) &&
         (cVar2 = *(byte *)(param_1 + 0x2e8) + 1, *(char *)(param_1 + 0x2e8) = cVar2, cVar2 != ' '))
      {
        uVar8 = (uVar8 < 0x19) * uVar8 + (uint)(uVar8 >= 0x19) * 0x19;
      }
      *(uint *)(param_1 + 0x2e0) = uVar8;
    }
  }
  return;
}

/* Native entry 0x4037a2e8. 0 conflicting call view(s).
 * SHA-256 be50ef30072985e9a5d9cc183901ddc3a79a112e55660e127fa1357e13ee567a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a2e8 FUN_4037a2e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 fw_sub_4037a2e8(int param_1)
{
  undefined2 uVar1;
  int iVar2;

  iVar2 = 1000;
  if (DAT_3fccbaec != 0) {
    iVar2 = (uint)DAT_3fccbaec * 0xfa;
  }
  uVar1 = 0;
  if ((uint)(param_1 * iVar2) < 32000) {
    uVar1 = (&DAT_3fccb7e4)[(uint)(param_1 * iVar2) / 0xfa];
  }
  return uVar1;
}

/* Native entry 0x4037a5e4. 0 conflicting call view(s).
 * SHA-256 fe922395ab88c08249e558882b1d5101410ba5fcfc6fb2b86054de002480b511 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a5e4 FUN_4037a5e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037a5e4(undefined1 param_1, undefined1 param_2, int param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_6a[6];
      undefined1 uStack_6a;
      undefined1 uStack_69;
      undefined1 uStack_68;
      undefined1 uStack_67;
      undefined1 auStack_66[66];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_3 != 0xff) {
    memset(frame.auStack_66,0,0x42);
    frame.uStack_6a = 3;
    frame.uStack_67 = (undefined1)param_3;
    frame.uStack_69 = param_1;
    frame.uStack_68 = param_2;
    fw_device_queue_slot_event(&frame.uStack_6a,param_4);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037a644. 0 conflicting call view(s).
 * SHA-256 1a5c8568e13f1b4c95553abc0d475f260f843641cef28da272f772538dc533c5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a644 FUN_4037a644 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037a644(undefined4 param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_6a[6];
      undefined1 local_6a;
      undefined1 uStack_69;
      undefined1 uStack_68;
      undefined1 uStack_67;
      byte pad_1_local_24[66];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;

  memw();
  param_2 = param_2 & 0xf;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_2 < 7) {
    memset(&frame.local_6a,0,0x46);
    frame.uStack_69 = (undefined1)param_2;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
    iVar1 = param_2 * 0x98;
    memw();
    uVar3 = (&DAT_3fcc8c5e)[iVar1];
    memw();
    (&DAT_3fcc8c84)[iVar1] = 1;
    memw();
    if (((&DAT_3fcc8c5d)[iVar1] == '\x01') && (cVar7 = (&DAT_3fcc8cb6)[iVar1], cVar7 != '\0')) {
      uVar9 = (uint)(ushort)(&DAT_3fcc8c5a)[param_2 * 0x4c];
      uVar8 = 1;
      if (uVar9 != 0) {
        uVar8 = (uint)(param_3 % uVar9 != 0 || param_3 == 0) + param_3 / uVar9 & 0xff;
      }
      iVar2 = param_2 * 0x98;
      bVar4 = (&DAT_3fcc8cba)[iVar2];
      uVar9 = (uint)bVar4;
      (&DAT_3fcc8cb6)[iVar2] = 0;
      cVar5 = (uVar9 < uVar8) * bVar4 + (uVar9 >= uVar8) * (char)uVar8;
      (&DAT_3fcc8cbb)[iVar2] = cVar5 + (&DAT_3fcc8cbb)[iVar2];
      if (uVar8 < uVar9) {
        (&DAT_3fcc8cb4)[iVar2] = cVar5 + (&DAT_3fcc8cb9)[iVar2];
        (&DAT_3fcc8cb5)[iVar2] = (bVar4 + (&DAT_3fcc8cb5)[iVar2]) - cVar5;
      }
      else if ((&DAT_3fcc8cb7)[iVar2] != '\0') {
        (&DAT_3fcc8cb8)[iVar2] = 1;
      }
      uVar6 = fw_sub_40378ad8(&DAT_3fcc8c58 + iVar1);
      frame.local_6a = 2;
      frame.uStack_67 = (&DAT_3fcc8cbb)[param_2 * 0x98];
      frame.uStack_68 = uVar3;
    }
    else {
      memw();
      cVar7 = '\0';
      uVar6 = 0xff;
      if (((&DAT_3fcc8c5d)[param_2 * 0x98] == '\x02') &&
         (((&DAT_3fcc8c6c)[param_2 * 0x98] == '\0' || ((&DAT_3fcc8c6a)[param_2 * 0x4c] == 0)))) {
        memw();
        (&DAT_3fcc8c5d)[param_2 * 0x98] = 0;
        fw_sub_40377800(param_2);
        cVar7 = '\0';
        (&DAT_3fcc8cd1)[param_2 * 0x98] = 0;
        uVar6 = 0;
      }
    }
    fw_vPortExitCritical(&DAT_3fcb7590);
    if (cVar7 != '\0') {
      fw_device_queue_slot_event(&frame.local_6a,1);
    }
    fw_sub_4037a5e4(param_2,uVar3,uVar6,1);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037a7b0. 0 conflicting call view(s).
 * SHA-256 d5fe57c5644086c08db5824cb9a84f26055796a0356ec0dabd72bd923d86db85 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a7b0 FUN_4037a7b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037a7b0(undefined4 param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_6a[6];
      undefined1 local_6a;
      undefined1 uStack_69;
      undefined1 uStack_68;
      byte bStack_67;
      byte bStack_66;
      char cStack_65;
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  memw();
  param_2 = param_2 & 0xf;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (6 < param_2) goto LAB_4037a866;
  memset(&frame.local_6a,0,0x46);
  frame.uStack_69 = (undefined1)param_2;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
  iVar3 = param_2 * 0x98;
  memw();
  (&DAT_3fcc8c84)[iVar3] = 1;
  memw();
  if ((((&DAT_3fcc8c5d)[iVar3] == '\x02') && ((&DAT_3fcc8c6c)[iVar3] != '\0')) &&
     ((&DAT_3fcc8c6a)[param_2 * 0x4c] != 0)) {
    memw();
    (&DAT_3fcc8c5d)[iVar3] = 0;
    (&DAT_3fcc8cc7)[iVar3] = 0;
    fw_sub_40377800(param_2);
    frame.local_6a = 3;
    memw();
    frame.uStack_68 = (&DAT_3fcc8c5e)[iVar3];
    (&DAT_3fcc8cd1)[iVar3] = 0;
    frame.bStack_67 = 0;
LAB_4037a840:
    bVar1 = true;
  }
  else {
    iVar3 = param_2 * 0x98;
    memw();
    if ((((&DAT_3fcc8c5d)[iVar3] == '\x01') && ((&DAT_3fcc8c6c)[iVar3] != '\0')) &&
       (((&DAT_3fcc8c6a)[param_2 * 0x4c] != 0 && (param_3 == 0)))) {
      if (param_2 == 0) {
        memw();
        uVar4 = USB_DIEPCTL0_REG;
        if ((int)uVar4 < 0) {
          fw_dwc2_abort_ep0_in(0);
        }
      }
      else if ((&DAT_3fcc8cb6)[iVar3] != '\0') {
        fw_sub_40378c64(param_2);
      }
      iVar3 = param_2 * 0x98;
      (&DAT_3fcc8cb6)[iVar3] = 0;
      (&DAT_3fcc8cb5)[iVar3] = 0;
      memw();
      (&DAT_3fcc8c5d)[iVar3] = 0;
      (&DAT_3fcc8cc7)[iVar3] = 0;
      fw_sub_40377800(param_2);
      frame.local_6a = 3;
      memw();
      frame.uStack_68 = (&DAT_3fcc8c5e)[iVar3];
      (&DAT_3fcc8cd1)[iVar3] = 0;
      frame.bStack_67 = 0;
      goto LAB_4037a840;
    }
    iVar3 = param_2 * 0x98;
    memw();
    bVar1 = false;
    if ((&DAT_3fcc8c5d)[iVar3] == '\x01') {
      if ((&DAT_3fcc8c6c)[iVar3] == '\0') {
        uVar6 = (uint)*(ushort *)(&DAT_3fcc8cc2 + iVar3);
        uVar4 = (uint)(ushort)(&DAT_3fcc8c6a)[param_2 * 0x4c];
        bVar1 = false;
        if ((uVar6 < uVar4) &&
           (uVar5 = (uint)(ushort)(&DAT_3fcc8c5a)[param_2 * 0x4c],
           param_3 <= (uVar5 < 0x40) * uVar5 + (uint)(uVar5 >= 0x40) * 0x40)) {
          uVar2 = uVar4 - uVar6;
          if ((int)param_3 <= (int)(uVar4 - uVar6)) {
            uVar2 = param_3;
          }
          uVar2 = uVar2 & 0xffff;
          iVar3 = param_2 * 0x98;
          *(short *)(&DAT_3fcc8cc2 + iVar3) = (short)(uVar6 + uVar2);
          bVar1 = (uVar6 + uVar2 & 0xffff) < uVar4;
          frame.cStack_65 = (&DAT_3fcc8cc4)[iVar3];
          (&DAT_3fcc8cc6)[iVar3] = uVar5 == uVar2 && bVar1;
          (&DAT_3fcc8cc7)[iVar3] = 0;
          (&DAT_3fcc8cc4)[iVar3] = frame.cStack_65 + '\x01';
          if ((uVar5 == uVar2 && bVar1) &&
             ((byte)((frame.cStack_65 + '\x01') - (&DAT_3fcc8cc5)[iVar3]) < 0xc)) {
            fw_sub_40378d58(&DAT_3fcc8c58 + param_2 * 0x98);
          }
          iVar3 = param_2 * 0x98;
          frame.bStack_66 = (&DAT_3fcc8cc6)[iVar3] ^ 1;
          memw();
          frame.uStack_68 = (&DAT_3fcc8c5e)[iVar3];
          frame.local_6a = 1;
          frame.bStack_67 = (byte)uVar2;
          memcpy(frame.auStack_64,(&PTR_DAT_3fcb7598)[param_2] + 0x340,uVar2);
          memw();
          if ((((((DAT_3fcc9a58 != '\0') && (memw(), DAT_3fcd01f4 == '\0')) &&
                (memw(), DAT_3fcc9a49 == '\0')) &&
               (((memw(), DAT_3fcc9084 == '\0' && (DAT_3fcc8c54 != 0)) &&
                ((memw(), DAT_3fcc9080 == 0 &&
                 (((&DAT_3fcc8c5f)[iVar3] != '\0' &&
                  (memw(), (&DAT_3fcc8c60)[iVar3] == (&DAT_3fcc8c5e)[iVar3])))))))) &&
              (*(char *)(&DAT_3fcc8c8e + param_2 * 0x4c) == '\0')) &&
             ((&DAT_3fcc8c85)[iVar3] == '\0')) {
            iVar3 = param_2 * 0x98;
            if ((((&DAT_3fcc8c86)[iVar3] == -1) && (DAT_3fccdc52 == '\0' && DAT_3fcca828 == '\0'))
               && (frame.bStack_67 < 0x41)) {
              DAT_3fcba326 = (&DAT_3fcc8c58)[iVar3];
              memw();
              DAT_3fcba327 = (&DAT_3fcc8c5e)[iVar3];
              DAT_3fcba328 = frame.cStack_65;
              memcpy(&DAT_3fcba329,frame.auStack_64,(uint)frame.bStack_67);
              iVar3 = fw_link_try_direct_frame(0x46,&DAT_3fcba326,frame.bStack_67 + 3);
              if (iVar3 != 0) {
                frame.bStack_66 = frame.bStack_66 | 2;
              }
            }
          }
          goto LAB_4037a840;
        }
      }
      else {
        bVar1 = false;
      }
    }
  }
  if ((&DAT_3fcc8cc6)[param_2 * 0x98] == '\0') {
    fw_dwc2_arm_setup_size(0,param_2);
  }
  fw_vPortExitCritical(&DAT_3fcb7590);
  if (bVar1) {
    fw_device_queue_slot_event(&frame.local_6a,1);
  }
LAB_4037a866:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037aabc. 0 conflicting call view(s).
 * SHA-256 e6f3d4f30baf0befeb41daddf3a6452629e2a489a1d2380fbc03b73b1b76231f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037aabc FUN_4037aabc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037aabc(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_6a[6];
      undefined1 uStack_6a;
      undefined1 auStack_69[69];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memset(frame.auStack_69,0,0x45);
  frame.uStack_6a = 0xb;
  fw_device_queue_slot_event(&frame.uStack_6a,param_1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037ab00. 0 conflicting call view(s).
 * SHA-256 b6e30e1372d21832fee5bb228812cb8cac4ab61b4bb4144ce43815c496139e81 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ab00 FUN_4037ab00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4037ab00(uint param_1, int param_2)
{
  int iVar1;

  if (param_2 != 0) {
    for (iVar1 = 0; (iVar1 < DAT_3fcd0ce4 && (iVar1 != 6)); iVar1 = iVar1 + 1) {
      if ((byte)(&DAT_3fcd0cba)[iVar1] == param_1) {
        return iVar1;
      }
    }
  }
  return -1;
}

/* Native entry 0x4037ab2c. 0 conflicting call view(s).
 * SHA-256 30b1e3c2482dfe6e74144b3bcc92dadaf27ad7dc40315b0edc54515bcc52eb51 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ab2c FUN_4037ab2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_sub_4037ab2c(int param_1, undefined4 param_2, uint param_3, int param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = 0;
  uVar3 = 0;
  if ((*(char *)(param_1 + 0x34a) != '\0') && (*(char *)(param_1 + 0x2a4) == '\0')) {
    iVar1 = fw_sub_40388228(param_1);
    iVar2 = 0;
    uVar3 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(param_1 + 0x364);
      uVar3 = *(uint *)(param_1 + 0x360);
      if ((iVar2 <= param_4) && ((iVar2 != param_4 || (uVar3 <= param_3)))) {
        uVar3 = 0;
        iVar2 = 0;
        if (*(char *)(param_1 + 0x378) != '\0') {
          iVar2 = *(int *)(param_1 + 0x374);
          uVar3 = *(uint *)(param_1 + 0x370);
          if ((iVar2 <= param_4) && ((iVar2 != param_4 || (uVar3 <= param_3)))) {
            uVar3 = 0;
            iVar2 = 0;
          }
        }
      }
    }
  }
  return CONCAT44(iVar2,uVar3);
}

/* Native entry 0x4037ab80. 1 conflicting call view(s).
 * SHA-256 f8e7948a9140184c3413dc125b7eaf8255a5f11b880bbac122c6e53807857fca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ab80 FUN_4037ab80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4037ab80(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char cVar6;

  uVar3 = (uint)*(byte *)(param_1 + 0x2a0);
  uVar1 = 0xffffffff;
  if (7 < uVar3) {
    uVar1 = 0;
    puVar4 = (undefined1 *)(param_1 + 0x40);
    do {
      iVar2 = fw_leaf_40388278_both_zero(*puVar4,puVar4[1]);
      if ((iVar2 != 0) && (puVar4[0xc] == '\0')) {
        *(undefined1 *)(param_2 + 1) = 1;
        *(undefined1 *)(param_2 + 2) = 1;
        uVar5 = 0;
LAB_4037abb1:
        *(undefined4 *)(param_2 + 4) = uVar5;
        fw_sub_40377090(param_1,uVar1);
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      puVar4 = puVar4 + 0x54;
    } while ((uVar1 & 0xff) < uVar3);
    cVar6 = '\0';
    while( true ) {
      uVar1 = 0;
      puVar4 = (undefined1 *)(param_1 + 0x40);
      do {
        if ((puVar4[1] == cVar6) && (iVar2 = fw_leaf_40388278_both_zero__gh_args1(*puVar4), iVar2 == 0)) {
          *(undefined1 *)(param_2 + 1) = 1;
          uVar5 = *(undefined4 *)(uVar1 * 0x54 + param_1 + 0x50);
          goto LAB_4037abb1;
        }
        uVar1 = uVar1 + 1;
        puVar4 = puVar4 + 0x54;
      } while ((uVar1 & 0xff) < uVar3);
      if (cVar6 != '\0') break;
      cVar6 = '\x02';
    }
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}

/* Native entry 0x4037ac10. 0 conflicting call view(s).
 * SHA-256 d8c99603f79d0b6ad5b80d251249a4986684d5c14dc71d8a589d37e808ac7b4a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ac10 FUN_4037ac10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4037ac10(uint param_1)
{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;

  memw();
  if ((param_1 < 0x12) && ((DAT_3fcc9a78 & 1U << ((byte)param_1 & 0x1f)) != 0)) {
    memw();
    puVar2 = &DAT_3fcc9ac0 + (uint)DAT_3fcc9abc * 0x108;
    uVar1 = 0;
    while (((uVar1 & 0xff) < (uint)(byte)(&DAT_3fcc9bc4)[(uint)DAT_3fcc9abc * 0x108] &&
           (uVar1 != 0x20))) {
      uVar3 = (uint)(byte)puVar2[2];
      puVar2 = puVar2 + 6;
      if (uVar3 == 0xff) {
        return uVar1;
      }
      if (param_1 == uVar3 || uVar3 == 0xff) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    }
  }
  return 0xffffffff;
}

/* Native entry 0x4037ac84. 0 conflicting call view(s).
 * SHA-256 9a2db33de7613a9ed0903637262ddaa530f561c23afa4103e76d913ce3b3143b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ac84 FUN_4037ac84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4037ac84(void)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  if ((0xf < DAT_3fccb7dc) && (DAT_3fccb7e0 < 0x9f)) {
    uVar3 = (uint)DAT_3fccb7e0 * 0xfa;
  }
  uVar2 = (uint)DAT_3fcb765e;
  if ((uVar2 == 0) || (uVar3 == 0 || uVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = __udivdi3(uVar3 * uVar2,(int)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20),100,0);
  }
  return uVar1;
}

/* Native entry 0x4037acd8. 2 conflicting call view(s).
 * SHA-256 8af71149e6639e2b495e7c2e8fb5ac054bb5d664538e1562bc5cc5258b3e8a3c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037acd8 FUN_4037acd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037acd8(uint param_1, byte *param_2, undefined1 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_74[4];
      undefined1 uStack_74;
      undefined1 uStack_73;
      undefined1 uStack_72;
      byte pad_1_bStack_70[1];
      byte bStack_70;
      byte pad_1_cStack_6e[1];
      char cStack_6e;
      undefined1 uStack_6d;
      undefined1 uStack_6c;
      byte pad_1_uStack_2e[61];
      undefined1 uStack_2e;
      undefined1 uStack_2d;
      undefined1 auStack_2c[8];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined *__dest;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (6 < param_1) goto LAB_4037b102;
  memset(&frame.uStack_74,0,0x46);
  iVar8 = param_1 * 0x98;
  frame.uStack_73 = (undefined1)param_1;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
  memw();
  cVar1 = (&DAT_3fcc8c5d)[iVar8];
  memw();
  cVar2 = (&DAT_3fcc8c5e)[iVar8];
  frame.uStack_6d = 2;
  if (cVar1 == '\0') {
    frame.uStack_6d = (&DAT_3fcc8cd1)[iVar8];
  }
  if ((param_1 != 0) &&
     ((iVar9 = param_1 * 0x98, (&DAT_3fcc8cb6)[iVar9] != '\0' ||
      ((memw(), (&DAT_3fcc8c5d)[iVar9] == '\x02' &&
       ((((&DAT_3fcc8c6c)[iVar9] == '\0' || ((&DAT_3fcc8c6a)[param_1 * 0x4c] == 0)) &&
        (memw(), *(int *)((param_1 + 0x3004048) * 0x20) < 0)))))))) {
    fw_sub_40378c64(param_1);
  }
  __dest = &DAT_3fcc8c61 + iVar8;
  memcpy(__dest,param_2,8);
  iVar9 = param_1 * 0x98;
  (&DAT_3fcc8c6a)[param_1 * 0x4c] = *(undefined2 *)(param_2 + 6);
  (&DAT_3fcc8c6c)[iVar9] = *param_2 >> 7;
  memw();
  (&DAT_3fcc8c5e)[iVar9] = cVar2 + '\x01';
  memw();
  (&DAT_3fcc8c5d)[iVar9] = 1;
  memw();
  (&DAT_3fcc8c70)[param_1 * 0x26] = DAT_3fcd0294;
  uVar12 = fw_esp_timer_get_time();
  *(int *)(&DAT_3fcc8c78 + iVar9) = (int)uVar12;
  (&DAT_3fcc8c86)[iVar9] = 0xff;
  (&DAT_3fcc8cbe)[iVar9] = 0;
  (&DAT_3fcc8c8e)[param_1 * 0x4c] = 0;
  (&DAT_3fcc8c85)[iVar9] = 0;
  (&DAT_3fcc8cbd)[iVar9] = param_3;
  (&DAT_3fcc8cb8)[iVar9] = 0;
  (&DAT_3fcc8cbc)[iVar9] = 0;
  (&DAT_3fcc8cbb)[iVar9] = 0;
  (&DAT_3fcc8cc8)[iVar9] = 0;
  (&DAT_3fcc8cc0)[iVar9] = 0;
  cVar1 = (&DAT_3fcc8c6c)[iVar9];
  *(int *)(&DAT_3fcc8c7c + iVar9) = (int)((ulonglong)uVar12 >> 0x20);
  memw();
  (&DAT_3fcc8c84)[iVar9] = 1;
  *(undefined4 *)(&DAT_3fcc8cb4 + iVar9) = 0;
  *(undefined2 *)(&DAT_3fcc8cc2 + iVar9) = 0;
  *(undefined4 *)(&DAT_3fcc8cc4 + iVar9) = 0;
  if (cVar1 == '\0') {
    uVar11 = (uint)(ushort)(&DAT_3fcc8c6a)[param_1 * 0x4c];
    if (uVar11 != 0) {
      memw();
      (&USB_DIEPINT0_REG)[(param_1 & 0xffff) * 8] = 0x2000;
      (&DAT_3fcc8cc7)[iVar9] = 1;
      uVar10 = (uint)(ushort)(&DAT_3fcc8c5a)[param_1 * 0x4c];
      uVar11 = (uVar10 < uVar11) * uVar10 + (uVar10 >= uVar11) * uVar11;
      fw_usb_device_read(0,(uint)(byte)(&DAT_3fcc8c58)[iVar9],
                   (&PTR_DAT_3fcb7598)[(byte)(&DAT_3fcc8c58)[iVar9]] + 0x340,
                   (uVar11 < 0x40) * uVar11 + (uint)(uVar11 >= 0x40) * 0x40);
      goto LAB_4037b153;
    }
LAB_4037ae24:
    bVar5 = false;
  }
  else {
LAB_4037b153:
    if (((&DAT_3fcc8c6a)[param_1 * 0x4c] == 0) || ((&DAT_3fcc8c6c)[param_1 * 0x98] == '\0'))
    goto LAB_4037ae24;
    bVar5 = true;
    if (param_1 != 0) {
      iVar9 = fw_dwc2_test_endpoint_mask(0,param_1);
      bVar5 = iVar9 == 0;
    }
  }
  (&DAT_3fcc8cc9)[param_1 * 0x98] = 0;
  if ((*param_2 >> 5 == 1) && ((byte)(param_2[1] - 10) < 2)) {
    fw___atomic_fetch_add_4__gh_args3(&DAT_3fcc95bc,1,0);
  }
  cVar4 = DAT_3fcc8881;
  iVar9 = 0xff;
  cVar1 = '\0';
  if (param_1 == 0) {
    memw();
    if (DAT_3fcc8881 != '\0') {
      memw();
      DAT_3fcc8881 = '\0';
    }
    cVar1 = cVar4;
    if (((((DAT_3fcc8c6c == '\0') || (DAT_3fcc8c6a == 0)) ||
         (iVar9 = fw_leaf_4038813c_check_pair_fields(param_2), iVar9 == 0)) ||
        ((DAT_3fccdc52 != '\0' || DAT_3fcca828 != '\0' || (memw(), DAT_3fcd01f4 != '\0')))) ||
       (iVar9 = fw_sub_40378318(), iVar9 != 0)) {
LAB_4037b184:
      iVar9 = 0xff;
    }
    else {
      iVar7 = fw_sub_40379ce4(param_2,DAT_3fcc8c70);
      sVar6 = DAT_3fcc8c5a;
      if (iVar7 == 0x100) {
        DAT_3fcc8c8e = 0x101;
        _DAT_3fcc8cbe = 0x101;
        DAT_3fcc8cc9 = 1;
        iVar9 = fw_sub_40378ad8(&DAT_3fcc8c58);
        frame.bStack_70 = frame.bStack_70 | 0x60;
      }
      else {
        if (((iVar7 == -1) || (0x3f < (ushort)(DAT_3fcc8c5a - 1U))) ||
           (iVar9 = fw_leaf_403881b0_free_slots(&DAT_3fcc8c58), iVar9 < 1)) goto LAB_4037b184;
        DAT_3fcc8c8e = 0x101;
        uVar11 = ((uint)DAT_3fcc8cb4 + (uint)DAT_3fcc8cb5) % 0xd;
        _DAT_3fcc8cbe = 1;
        DAT_3fcc8cc9 = 1;
        PTR_DAT_3fcb7598[(int)(short)uVar11 * (int)sVar6] = (char)iVar7;
        (&DAT_3fcc8c9a)[uVar11] = 1;
        (&DAT_3fcc8ca7)[uVar11] = 1;
        DAT_3fcc8cb5 = DAT_3fcc8cb5 + 1;
        iVar9 = fw_sub_40378ad8(&DAT_3fcc8c58);
        frame.bStack_70 = frame.bStack_70 | 0x40;
        frame.uStack_6c = (char)iVar7;
      }
    }
  }
  iVar7 = param_1 * 0x98;
  memw();
  frame.uStack_72 = (&DAT_3fcc8c5e)[iVar7];
  frame.cStack_6e = cVar2;
  if (((((&DAT_3fcc8cc9)[iVar7] == '\0') && (cVar1 == '\0')) && (memw(), DAT_3fcc9a58 != '\0')) &&
     (((memw(), DAT_3fcd01f4 == '\0' && (memw(), DAT_3fcc9a49 == '\0')) &&
      ((((memw(), DAT_3fcc9084 == '\0' && ((DAT_3fcc8c54 != 0 && (memw(), DAT_3fcc9080 == 0)))) &&
        ((&DAT_3fcc8c5f)[iVar7] == '\0')) && (DAT_3fccdc52 == '\0' && DAT_3fcca828 == '\0')))))) {
    if ((&DAT_3fcc8c58)[param_1 * 0x98] == '\0') {
      iVar7 = fw_leaf_4038813c_check_pair_fields(__dest);
      if (iVar7 == 0) {
        cVar2 = (&DAT_3fcc8c61)[iVar8];
        if (cVar2 == -0x5f) {
          if (((((&DAT_3fcc8c62)[iVar8] == '\x01') && ((&DAT_3fcc8c64)[iVar8] == '\x01')) &&
              (cVar4 = (&DAT_3fcc8c65)[iVar8], memw(), cVar4 == DAT_3fcb8556)) &&
             ((&DAT_3fcc8c66)[iVar8] == '\0')) {
            memw();
            cVar4 = DAT_3fcb854e;
            goto LAB_4037afc7;
          }
        }
        else if (((cVar2 == '!') && ((&DAT_3fcc8c62)[iVar8] == '\t')) &&
                (((byte)((&DAT_3fcc8c64)[iVar8] - 2) < 2 &&
                 ((cVar4 = (&DAT_3fcc8c65)[iVar8], memw(), cVar4 == DAT_3fcb8556 &&
                  ((&DAT_3fcc8c66)[iVar8] == '\0')))))) {
          memw();
          cVar4 = DAT_3fcb8557;
LAB_4037afc7:
          if (cVar4 != '\0') goto LAB_4037b0b1;
        }
        memw();
        if (((((cVar2 != '!') || (DAT_3fccc474 == '\0')) || ((&DAT_3fcc8c62)[iVar8] != '\t')) ||
            (((&DAT_3fcc8c64)[iVar8] != '\x02' || ((&DAT_3fcc8c66)[iVar8] != '\0')))) ||
           (bVar3 = (&DAT_3fcc8c65)[iVar8], memw(),
           ((&DAT_3fccc454)[bVar3 >> 5] & 1U << (bVar3 & 0x1f)) == 0)) goto LAB_4037b00c;
      }
    }
    else {
LAB_4037b00c:
      iVar8 = fw_sub_403791f8();
      if (iVar8 == 0) {
        memw();
        memw();
        memw();
        memw();
        if (DAT_3fcd0ad4 == DAT_3fcd0ad0) {
          memw();
          memw();
          if (((DAT_3fcd0290 == DAT_3fcd0294) &&
              (memw(), (&DAT_3fcc8c70)[param_1 * 0x26] == DAT_3fcd0294)) &&
             ((DAT_3fcd028c == 0 || (iVar8 = fw_xQueueGetMutexHolderFromISR__gh_args0(), iVar8 == 0)))) {
            memset(frame.auStack_2c,0,8);
            iVar8 = param_1 * 0x98;
            frame.uStack_2e = (&DAT_3fcc8c58)[iVar8];
            memw();
            frame.uStack_2d = (&DAT_3fcc8c5e)[iVar8];
            memcpy(frame.auStack_2c,__dest,8);
            iVar7 = fw_link_try_direct_frame(0x45,&frame.uStack_2e,10);
            if (iVar7 != 0) {
              memw();
              (&DAT_3fcc8c5f)[iVar8] = 1;
              (&DAT_3fcc8c60)[iVar8] = (&DAT_3fcc8c5e)[iVar8];
              frame.bStack_70 = 1;
            }
          }
        }
      }
    }
  }
LAB_4037b0b1:
  if (bVar5) {
    (&DAT_3fcc8cc7)[param_1 * 0x98] = 1;
    fw_usb_device_read(0,param_1,(&PTR_DAT_3fcb7598)[param_1] + 0x340,0);
  }
  fw_vPortExitCritical(&DAT_3fcb7590);
  if (cVar1 != '\0') {
    fw_sub_4037aabc(1);
  }
  fw_device_queue_slot_event(&frame.uStack_74,1);
  if (iVar9 != 0xff) {
    fw_sub_4037a5e4(param_1,frame.uStack_72,iVar9,1);
  }
LAB_4037b102:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037b244. 1 conflicting call view(s).
 * SHA-256 461cbc4b61049897fb54f3379e43f0fc469617318b291aec0b89317d2c79f890 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b244 FUN_4037b244 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4037b244(char *param_1, undefined4 param_2)
{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  char *pcVar9;
  char cVar10;
  char cVar11;

  bVar1 = param_1[0x2a0];
  uVar7 = 0xffffffff;
  if ((bVar1 != 0) &&
     ((iVar3 = fw_leaf_40388278_both_zero(param_1[0x40],param_1[0x41]), iVar3 == 0 ||
      (uVar7 = 0, param_1[0x4c] == '\0')))) {
    psVar8 = (short *)(param_1 + 0x4e);
    uVar7 = 0;
    do {
      if ((*psVar8 != -1) &&
         ((param_1[0x349] == '\0' || ((*(short *)(param_1 + 0x346) - *psVar8 & 0x400U) != 0))))
      break;
      uVar7 = uVar7 + 1 & 0xff;
      psVar8 = psVar8 + 0x2a;
    } while (bVar1 != uVar7);
    pcVar5 = param_1;
    for (uVar6 = 0; (uVar6 & 0xff) < uVar7; uVar6 = uVar6 + 1) {
      cVar2 = pcVar5[0x41];
      if ((cVar2 != '\0') &&
         (bVar1 = pcVar5[0x43], uVar4 = fw_sub_40377140__gh_args3(param_1,pcVar5,param_2), uVar4 <= bVar1)) {
        if (cVar2 != '\x01') {
          return uVar6;
        }
        cVar2 = pcVar5[0x40];
        if ((cVar2 != '\0') && (param_1[0x2f8] != '\0')) {
          cVar11 = *pcVar5;
        }
        else {
          cVar11 = '\0';
        }
        uVar4 = 0;
        pcVar9 = param_1;
        do {
          if (uVar4 == (uVar6 & 0xff)) {
            return uVar6;
          }
          if ((pcVar9[0x41] == '\0') && (cVar2 == pcVar9[0x40])) {
            cVar10 = '\0';
            if ((cVar2 != '\0') && (param_1[0x2f8] != '\0')) {
              cVar10 = *pcVar9;
            }
            if (cVar11 == cVar10) break;
          }
          uVar4 = uVar4 + 1 & 0xff;
          pcVar9 = pcVar9 + 0x54;
        } while( true );
      }
      pcVar5 = pcVar5 + 0x54;
    }
    uVar7 = -(uint)(uVar7 == 0);
  }
  return uVar7;
}

/* Native entry 0x4037b334. 2 conflicting call view(s).
 * SHA-256 67ef507644828ec0c501f0aa73a7946b7dbc4faba6902202cb93628b402cdae0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b334 FUN_4037b334 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_4037b334(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  uint uVar1;
  byte bVar2;
  int iVar3;

  uVar1 = fw_sub_4037b244__gh_args4(param_1,param_2,param_3,param_4);
  bVar2 = 0;
  if (uVar1 != 0xffffffff) {
    iVar3 = uVar1 * 0x54 + param_1;
    bVar2 = 1;
    if ((*(char *)(iVar3 + 0x41) != '\0') && (*(char *)(param_1 + 0x3c0) == '\0')) {
      bVar2 = *(byte *)(iVar3 + 0x43);
      uVar1 = fw_sub_40377140__gh_args3(param_1,(uVar1 & 0xffff) * 0x54 + param_1,param_2);
      bVar2 = -((bVar2 < uVar1) + -1);
    }
    bVar2 = bVar2 & 1;
  }
  return bVar2;
}

/* Native entry 0x4037b38c. 0 conflicting call view(s).
 * SHA-256 31c21311245f3118b0dcaa726b71f5e634b4652fd3728204eef677aca7723903 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b38c FUN_4037b38c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_sub_4037b38c(int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
    uVar3 = 900;
    memw();
    iVar1 = 0;
    if (DAT_3fccad0c == 0) goto LAB_4037b3bc;
    memw();
    uVar3 = 1;
    if (999 < DAT_3fccad0c + 500U) {
      uVar3 = (DAT_3fccad0c + 500U) / 1000;
    }
  }
  else {
    uVar3 = 1;
    if (999 < param_1 + 500U) {
      uVar3 = (param_1 + 500U) / 1000;
    }
  }
  iVar2 = (int)((ulonglong)((longlong)(int)uVar3 * 1000) >> 0x20);
  uVar3 = uVar3 * 1000 - 500;
  iVar1 = iVar2 + -1;
  if (uVar3 < 0xfffffe0c) {
    iVar1 = iVar2;
  }
LAB_4037b3bc:
  return CONCAT44(iVar1,uVar3);
}

/* Native entry 0x4037b3ec. 2 conflicting call view(s).
 * SHA-256 936c2c4c94df7761d16cb1d8191a70961a830aee66bc7915bed4402ebfe365e2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b3ec FUN_4037b3ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037b3ec(
    byte *param_1, undefined4 param_2, uint param_3, int param_4, uint param_5,
    int param_6 , ushort param_7, undefined4 param_8, char param_9)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_54[4];
      int iStack_54;
      uint uStack_50;
      byte pad_1_iStack_44[8];
      int iStack_44;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  ushort uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  byte bVar20;
  int iVar21;
  byte bVar22;

  uVar8 = (uint)param_7;
  if (param_1[0x2a4] != 0) {
    return;
  }
  if (param_1[0x2a0] == 0) {
    return;
  }
  uVar5 = fw_sub_4037b244__gh_args4(param_1,uVar8,param_3,param_4);
  if (uVar5 == 0xffffffff) {
    return;
  }
  pbVar6 = param_1 + (uVar5 & 0xffff) * 0x54;
  bVar1 = param_1[uVar5 * 0x54 + 0x41];
  if (bVar1 == 0) goto LAB_4037b694;
  memw();
  iVar9 = *(int *)(param_1 + 0x2a8);
  memw();
  frame.uStack_50 = 0xff;
  if ((uint)(iVar9 - *(int *)(param_1 + 0x2ac)) < 0x100) {
    memw();
    iVar9 = *(int *)(param_1 + 0x2a8);
    memw();
    frame.uStack_50 = iVar9 - *(int *)(param_1 + 0x2ac) & 0xff;
  }
  memw();
  iVar9 = *(int *)(param_1 + 0x2a8);
  memw();
  frame.iStack_44 = 0;
  frame.iStack_54 = 0;
  if (iVar9 != *(int *)(param_1 + 0x2ac)) {
    if ((uint)(iVar9 - *(int *)(param_1 + 0x2ac)) < 5) {
      memw();
      frame.iStack_44 = *(int *)(param_1 + ((*(uint *)(param_1 + 0x2ac) & 3) + 0x56) * 8);
      frame.iStack_54 = *(int *)(param_1 + ((*(uint *)(param_1 + 0x2ac) & 3) + 0x56) * 8 + 4);
    }
    else {
      frame.iStack_44 = 0;
      frame.iStack_54 = -0x40000000;
    }
  }
  uVar10 = *(uint *)(param_1 + 0x2e0);
  uVar16 = *(uint *)(param_1 + 0x2f0);
  bVar2 = param_1[uVar5 * 0x54 + 0x40];
  if (uVar16 == 0 && *(int *)(param_1 + 0x2f4) == 0) {
LAB_4037b4dd:
    memw();
    iVar9 = *(int *)(param_1 + 0x2a8);
    memw();
    bVar14 = iVar9 == *(int *)(param_1 + 0x2ac);
  }
  else {
    iVar9 = param_4 - *(int *)(param_1 + 0x2f4);
    if (param_3 < uVar16) {
      iVar9 = iVar9 + -1;
    }
    if ((0 < iVar9) || ((iVar9 == 0 && (12000 < param_3 - uVar16)))) goto LAB_4037b4dd;
    bVar14 = false;
  }
  uVar11 = (uint)param_1[uVar5 * 0x54 + 0x43];
  uVar16 = fw_sub_40377140__gh_args3(param_1,pbVar6,uVar8);
  memw();
  iVar18 = *(int *)(param_1 + 0x2a8);
  memw();
  iVar9 = *(int *)(param_1 + 0x2ac);
  uVar7 = 0;
  if ((iVar18 - iVar9) - 1U < 4) {
    bVar20 = param_1[0x2f8];
    uVar7 = 0xffffffff;
    iVar17 = 0;
    do {
      memw();
      bVar22 = 0;
      if (bVar20 != 0) {
        bVar22 = param_1[(iVar17 + *(int *)(param_1 + 0x2ac) & 3U) + 0x2d0];
      }
      pbVar19 = param_1 + 0x388;
      iVar21 = 4;
      iVar12 = 0;
      while ((pbVar19[4] == 0 || (*pbVar19 != bVar22))) {
        iVar12 = iVar12 + 1;
        pbVar19 = pbVar19 + 1;
        iVar21 = iVar21 + -1;
        if (iVar21 == 0) goto LAB_4037b577;
      }
      if ((pbVar19[4] < 0x20) || (uVar13 = *(uint *)(param_1 + (iVar12 + 0xe4) * 4), uVar13 == 0)) {
LAB_4037b577:
        uVar7 = 0;
        break;
      }
      iVar17 = iVar17 + 1;
      uVar7 = (uVar7 < uVar13) * uVar7 + (uVar7 >= uVar13) * uVar13;
    } while (iVar18 - iVar9 != iVar17);
  }
  if (bVar1 == 1) {
    bVar1 = param_1[0x2f8];
    if ((bVar2 == 0) || (bVar1 == 0)) {
      bVar20 = 0;
    }
    else {
      bVar20 = *pbVar6;
    }
    memw();
    iVar18 = *(int *)(param_1 + 0x2a8);
    memw();
    iVar9 = *(int *)(param_1 + 0x2ac);
    uVar13 = 0;
    if ((uint)(iVar18 - iVar9) < 5) {
      for (; bVar3 = false, iVar18 - iVar9 != uVar13; uVar13 = uVar13 + 1) {
        memw();
        bVar22 = 0;
        if (bVar1 != 0) {
          bVar22 = param_1[(*(int *)(param_1 + 0x2ac) + uVar13 & 3) + 0x2d0];
        }
        if (bVar20 == bVar22) {
          bVar3 = true;
          break;
        }
      }
      if (uVar16 <= uVar11) {
        if (!bVar3) goto LAB_4037b694;
        goto LAB_4037b7d8;
      }
    }
    else if (uVar16 <= uVar11) {
LAB_4037b7d8:
      if ((uVar5 == 0) || (param_1[0x41] != 0)) goto LAB_4037b608;
      uVar5 = 0;
      pbVar6 = param_1;
      goto LAB_4037b694;
    }
  }
  else if (uVar16 <= uVar11) goto LAB_4037b694;
  iVar9 = fw_sub_40388050(bVar2,param_1[uVar5 * 0x54 + 0x4c],uVar8);
  if (iVar9 == 0) {
    if (frame.uStack_50 != 0) {
      iVar9 = frame.iStack_54;
      if (uVar10 + frame.iStack_44 < uVar10) {
        iVar9 = frame.iStack_54 + 1;
      }
      if ((iVar9 < param_6) || ((param_6 == iVar9 && (uVar10 + frame.iStack_44 < param_5)))) {
        if ((uVar7 == 0) || (param_9 != '\x01')) goto LAB_4037b608;
        if (*(uint *)(param_1 + 0x380) != 0 || *(int *)(param_1 + 900) != 0) {
          param_4 = *(int *)(param_1 + 900);
          param_3 = *(uint *)(param_1 + 0x380);
        }
        if (uVar7 + param_3 < uVar7) {
          param_4 = param_4 + 1;
        }
        if ((param_4 < param_6) || ((param_6 == param_4 && (uVar7 + param_3 < param_5)))) {
          param_1[0x34b] = 1;
          return;
        }
      }
    }
  }
  else {
    if ((!bVar14) || (frame.uStack_50 != 0)) {
LAB_4037b608:
      param_1[0x34b] = 1;
      if (param_9 != '\0') {
        return;
      }
      if (param_1[0x34a] == 0) {
        return;
      }
      if (*(int *)(param_1 + 0x374) <= param_4) {
        if (*(int *)(param_1 + 0x374) != param_4) {
          return;
        }
        if (*(uint *)(param_1 + 0x370) <= param_3) {
          return;
        }
      }
      if (frame.uStack_50 == 0) {
        return;
      }
      if (uVar10 + frame.iStack_44 < uVar10) {
        frame.iStack_54 = frame.iStack_54 + 1;
      }
      if (param_6 <= frame.iStack_54) {
        if (param_6 != frame.iStack_54) {
          return;
        }
        if (param_5 <= uVar10 + frame.iStack_44) {
          return;
        }
      }
      param_1[0x378] = 1;
      return;
    }
  }
LAB_4037b694:
  param_1[0x378] = 0;
  iVar9 = fw_sub_403789d8(param_8,pbVar6);
  if (iVar9 != 0) {
    bVar1 = pbVar6[0x41];
    param_1[0x2fb] = bVar1 != 0;
    uVar10 = (uint)pbVar6[0x40];
    bVar2 = param_1[0x2f8];
    bVar20 = bVar2 & uVar10 != 0;
    uVar15 = 0;
    if (bVar20 != 0) {
      uVar15 = (ushort)*pbVar6;
    }
    bVar22 = pbVar6[0x4c];
    *(ushort *)(param_1 + 0x350) = uVar15;
    bVar4 = fw_sub_40388050(uVar10,bVar22,uVar8);
    param_1[0x354] = bVar4;
    if (((uVar8 != 0 & (bVar22 ^ 1)) == 0) || (uVar10 == 0)) {
      bVar14 = false;
    }
    else {
      bVar14 = false;
      if (uVar10 % uVar8 == 0) {
        uVar16 = (uint)*(ushort *)(param_1 + 0x352);
        bVar14 = uVar10 < (uVar16 < uVar8) * uVar8 + (uVar16 >= uVar8) * uVar16;
      }
    }
    param_1[0x355] = bVar14;
    if (bVar1 == 0) {
      if (param_1[0x2fa] != 0xff) {
        param_1[0x2fa] = param_1[0x2fa] + 1;
      }
    }
    else {
      bVar1 = param_1[0x2a0];
      param_1[0x2fa] = 0;
      pbVar19 = param_1;
      for (uVar8 = 0; uVar8 != bVar1; uVar8 = uVar8 + 1 & 0xff) {
        if ((((uVar5 & 0xff) != uVar8) && (pbVar19[0x41] == 1)) && (uVar10 == pbVar19[0x40])) {
          if ((uVar10 == 0) || (bVar2 == 0)) {
            if (bVar20 != 0) {
              bVar22 = 0;
LAB_4037b754:
              bVar4 = *pbVar6;
              goto LAB_4037b757;
            }
          }
          else {
            bVar22 = *pbVar19;
            bVar4 = 0;
            if (bVar20 != 0) goto LAB_4037b754;
LAB_4037b757:
            if (bVar4 != bVar22) goto LAB_4037b75f;
          }
          pbVar19[0x43] = 0;
        }
LAB_4037b75f:
        pbVar19 = pbVar19 + 0x54;
      }
    }
    fw_sub_40377090(param_1,uVar5);
    param_1[0x2a4] = 1;
    param_1[0x34a] = 0;
  }
  return;
}

/* Native entry 0x4037b82c. 1 conflicting call view(s).
 * SHA-256 8b12bf8cb2f3f1fad5899ce76a326c026d486971970e131a6bbc3f17c1a85627 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b82c FUN_4037b82c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_sub_4037b82c(int param_1, int param_2, uint param_3, int param_4)
{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;

  uVar5 = 0;
  if (param_1 < 6) {
    iVar2 = param_2 + 0x58;
    if (((*(char *)(param_2 + 0x3a2) != '\0') && (*(int *)(param_2 + 0x3bc) <= param_4)) &&
       ((*(int *)(param_2 + 0x3bc) != param_4 || (*(uint *)(param_2 + 0x3b8) <= param_3)))) {
      if ((param_4 < *(int *)(param_2 + 0x3c4)) ||
         ((*(int *)(param_2 + 0x3c4) == param_4 && (param_3 < *(uint *)(param_2 + 0x3c0))))) {
        iVar4 = *(int *)(param_2 + 0x3cc);
        uVar1 = (&DAT_3fcd0cae)[param_1];
        uVar3 = 1;
        if ((param_4 < iVar4) || ((iVar4 == param_4 && (param_3 < *(uint *)(param_2 + 0x3c8))))) {
          uVar3 = 0;
        }
        if ((iVar4 <= param_4) && ((iVar4 != param_4 || (*(uint *)(param_2 + 0x3c8) <= param_3)))) {
          iVar4 = 0;
          *(undefined1 *)(param_2 + 0x3d0) = 0;
        }
        fw_sub_4037b3ec(iVar2,iVar4,param_3,param_4,*(undefined4 *)(param_2 + 0x3b0),
                     *(undefined4 *)(param_2 + 0x3b4),uVar1,param_1,uVar3);
      }
      else {
        if ((*(char *)(param_2 + 0x2fc) == '\0') &&
           ((iVar4 = fw_sub_40388228(iVar2), iVar4 != 0 && (*(char *)(param_2 + 0x3a4) != '\0')))) {
          *(undefined1 *)(param_2 + 0x3a3) = 1;
        }
        *(undefined1 *)(param_2 + 0x3a2) = 0;
        *(undefined1 *)(param_2 + 0x3d0) = 0;
      }
    }
    uVar5 = fw_sub_4037ab2c__gh_args1(iVar2);
  }
  return uVar5;
}

/* Native entry 0x4037b8e0. 1 conflicting call view(s).
 * SHA-256 64e465a64c2b7811ab50286a80303ce08152c8ce4aa84ec4e5ff917f8560c4f2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b8e0 FUN_4037b8e0 */

/* WARNING: Removing unreachable block (ram,0x4037b975) */
/* WARNING: Removing unreachable block (ram,0x4037b90e) */
/* WARNING: Removing unreachable block (ram,0x4037b9f9) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4037b8e0(void)
{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  lVar7 = CONCAT44(DAT_3fcc9394,DAT_3fcc9390);
  fw_vPortExitCritical(&DAT_3fcb8490);
  iVar3 = 4;
  do {
    lVar6 = fw_esp_timer_get_time();
    bVar1 = true;
    if (lVar7 == 0) {
      bVar1 = false;
    }
    while( true ) {
      if ((lVar7 <= lVar6) || (!bVar1)) break;
      iVar4 = (int)((ulonglong)lVar7 >> 0x20) - (int)((ulonglong)lVar6 >> 0x20);
      if ((uint)lVar7 < (uint)lVar6) {
        iVar4 = iVar4 + -1;
      }
      if ((0 < iVar4) || ((iVar4 == 0 && (10 < (uint)lVar7 - (uint)lVar6)))) break;
      lVar6 = fw_esp_timer_get_time();
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    DAT_3fcc9390 = 0;
    DAT_3fcc9394 = 0;
    lVar6 = 0x7fffffffffffffff;
    for (iVar4 = 0;
        ((memw(), DAT_3fcc9a58 != '\0' && (memw(), DAT_3fcc9a61 == '\0')) && (iVar4 < DAT_3fcd0ce4))
        ; iVar4 = iVar4 + 1) {
      iVar5 = fw_report_slot_context(iVar4);
      if (iVar5 == 0) {
LAB_4037ba23:
        lVar7 = lVar6;
      }
      else {
        uVar8 = fw_esp_timer_get_time();
        lVar7 = fw_sub_4037b82c(iVar4,iVar5,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        if ((lVar7 == 0) || (lVar6 <= lVar7)) goto LAB_4037ba23;
      }
      lVar6 = lVar7;
    }
    memw();
    lVar7 = 0;
    if (DAT_3fcc9a58 != '\0') {
      memw();
      lVar7 = 0;
      if (DAT_3fcc9a61 == '\0') {
        fw_esp_timer_get_time();
        lVar7 = fw_sub_403842ac__gh_args0_r64();
      }
    }
    if ((lVar7 == 0) || (lVar6 <= lVar7)) {
      lVar7 = lVar6;
    }
    iVar4 = (int)((ulonglong)lVar7 >> 0x20);
    uVar2 = (uint)lVar7;
    fw_vPortExitCritical(&DAT_3fcb8490);
    if (lVar7 == 0x7fffffffffffffff) {
      return 0;
    }
    uVar8 = fw_esp_timer_get_time();
    iVar5 = iVar4 - (int)((ulonglong)uVar8 >> 0x20);
    if (uVar2 < (uint)uVar8) {
      iVar5 = iVar5 + -1;
    }
    if ((0 < iVar5) ||
       (((iVar5 == 0 && (10 < uVar2 - (uint)uVar8)) || (iVar3 = iVar3 + -1, iVar3 == 0)))) {
      fw_sub_40378d98(uVar2,iVar4);
      return 0;
    }
  } while( true );
}

/* Native entry 0x4037ba34. 2 conflicting call view(s).
 * SHA-256 4066b987ab1f17c287918f517bbb36b938e22401db09cab1673bd995851edf56 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ba34 FUN_4037ba34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037ba34(int param_1, int param_2, uint param_3, int param_4, undefined4 param_5)
{
  int iVar1;

  if (((*(char *)(param_1 + 0x2a4) == '\0') && (*(char *)(param_1 + 0x2a0) != '\0')) &&
     (((param_2 == 0 || (iVar1 = fw_sub_4037b334__gh_args2(param_1,param_5), iVar1 != 0)) ||
      ((((*(char *)(param_1 + 0x34a) != '\0' && (*(int *)(param_1 + 0x364) <= param_4)) &&
        ((*(int *)(param_1 + 0x364) != param_4 || (*(uint *)(param_1 + 0x360) <= param_3)))) &&
       ((param_4 < *(int *)(param_1 + 0x36c) ||
        ((*(int *)(param_1 + 0x36c) == param_4 && (param_3 < *(uint *)(param_1 + 0x368))))))))))) {
    fw_sub_4037b3ec__gh_args1(param_1);
  }
  return;
}

/* Native entry 0x4037bac0. 4 conflicting call view(s).
 * SHA-256 739062b90d1f6f614813c9b967c8bd8938c66fdc416b4840515bb7803720c445 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037bac0 FUN_4037bac0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

gh_ret16 fw_sub_4037bac0(
    char *param_1, char *param_2, uint param_3, uint param_4, undefined4 param_5,
    int param_6, byte param_7, byte param_8, int param_9, byte param_10,
    undefined4 param_11, char param_12, uint param_13, int param_14, ushort param_15,
    undefined4 param_16, uint param_17)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_6c[4];
      uint uStack_6c;
      byte pad_1_local_3c[44];
      undefined1 local_3c;
      undefined1 uStack_3b;
      undefined1 uStack_3a;
      undefined1 uStack_39;
      int iStack_38;
      undefined4 uStack_34;
      undefined4 local_30;
      int iStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auVar11 [16];
  bool bVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  size_t __n;
  int iVar17;
  char *pcVar18;
  uint uVar19;
  uint uVar20;
  ushort uVar21;
  char cVar22;
  char cVar23;
  uint *puVar24;
  char *pcVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;

  uVar14 = (uint)param_15;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  bVar2 = param_3 != 0 & param_7;
  cVar1 = '\0';
  if (bVar2 != 0) {
    cVar1 = *param_2;
  }
  if (param_4 == 0) {
    param_1[0x3c0] = '\0';
  }
  bVar4 = param_4 == 0;
  uVar15 = (uint)bVar4;
  if (bVar4 && param_3 == 0) {
    uVar16 = (uint)(byte)param_1[0x2a0];
    do {
      uVar16 = uVar16 - 1;
      if (uVar16 == 0xffffffff) {
        param_10 = param_1[0x355];
        if (param_10 != 0) goto LAB_4037bc29;
        goto LAB_4037bbb6;
      }
    } while (param_1[(uVar16 & 0xffff) * 0x54 + 0x41] != '\0');
    uVar26 = (uint)(byte)param_1[uVar16 * 0x54 + 0x40];
    param_10 = uVar26 != 0 & uVar14 != 0 & (param_1[uVar16 * 0x54 + 0x4c] ^ 1U);
    if (((param_10 == 0) || (uVar26 % uVar14 != 0)) ||
       (uVar16 = (uint)*(ushort *)(param_1 + 0x352),
       (uVar16 < uVar14) * uVar14 + (uVar16 >= uVar14) * uVar16 <= uVar26)) {
LAB_4037bbb6:
      pcVar25 = param_1 + 0x41;
      for (uVar16 = 0; (byte)param_1[0x2a0] != uVar16; uVar16 = uVar16 + 1 & 0xff) {
        if (*pcVar25 == '\0') goto LAB_4037bbd5;
        pcVar25 = pcVar25 + 0x54;
      }
      param_10 = 0;
      if (param_1[0x2a4] != '\0') {
        if (param_1[0x354] == '\0') {
LAB_4037bbd5:
          frame.uStack_28 = 1;
          frame.local_30 = 0;
          frame.iStack_2c = 0;
          frame.local_3c = 0;
          frame.uStack_3b = 0;
          frame.uStack_3a = 0;
          frame.uStack_39 = 0;
          frame.iStack_38 = 0;
          frame.uStack_34 = 1;
          goto LAB_4037bbf4;
        }
        param_10 = 0;
      }
    }
  }
LAB_4037bc29:
  __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  bVar12 = false;
  if (((param_1[0x34e] != '\0') && (param_1[0x34b] != '\0')) && (param_1[0x34d] == '\0')) {
    bVar12 = true;
    if ((param_14 < *(int *)(param_1 + 0x35c)) ||
       ((*(int *)(param_1 + 0x35c) == param_14 && (param_13 < *(uint *)(param_1 + 0x358))))) {
      bVar12 = false;
    }
  }
  uVar16 = 0;
  iVar10 = fw_sub_40388050(param_3,param_10,uVar14);
  uVar26 = 0;
  if (iVar10 == 0) {
    uVar16 = uVar16 & 0xffffcfff;
    iVar10 = fw_sub_4038806c(param_1,cVar1,param_13,param_14);
    uVar26 = 0;
    if (iVar10 == 0) {
      puVar24 = (uint *)(param_1 + 0x310);
      pcVar25 = param_1 + 0x308;
      iVar10 = 3;
      while( true ) {
        uVar26 = *puVar24;
        if ((uVar26 != 0 || puVar24[1] != 0) && (*pcVar25 != cVar1)) {
          iVar17 = param_14 - puVar24[1];
          if (param_13 < uVar26) {
            iVar17 = iVar17 + -1;
          }
          if ((iVar17 < 1) && ((iVar17 != 0 || (param_13 - uVar26 < 12000)))) {
            uVar26 = 0;
            goto LAB_4037bcea;
          }
        }
        puVar24 = puVar24 + 2;
        pcVar25 = pcVar25 + 1;
        if (iVar10 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
        iVar10 = iVar10 + -1;
      }
      uVar26 = 0;
      if (!bVar12) {
        iVar10 = 0;
        pcVar25 = param_1;
        for (cVar13 = '\0'; cVar13 != param_1[0x2a0]; cVar13 = cVar13 + '\x01') {
          if ((pcVar25[0x41] == '\x01') && (__n == (byte)pcVar25[0x40])) {
            cVar22 = '\0';
            if ((__n != 0) && (cVar22 = '\0', param_7 != 0)) {
              cVar22 = *pcVar25;
            }
            if (cVar1 == cVar22) {
              iVar10 = iVar10 + 1;
            }
          }
          pcVar25 = pcVar25 + 0x54;
        }
        uVar26 = 0;
        if (iVar10 < 2) {
          uVar26 = 1;
          cVar13 = '\0';
          pcVar25 = param_1;
          if (param_4 == 0) {
            for (; uVar26 = 0, param_1[0x2a0] != cVar13; cVar13 = cVar13 + '\x01') {
              if ((pcVar25[0x41] == '\x01') && (__n == (byte)pcVar25[0x40])) {
                cVar22 = '\0';
                if ((__n != 0) && (cVar22 = '\0', param_7 != 0)) {
                  cVar22 = *pcVar25;
                }
                if ((cVar1 == cVar22) && (param_9 != *(int *)(pcVar25 + 0x48))) {
                  uVar26 = 1;
                  break;
                }
              }
              pcVar25 = pcVar25 + 0x54;
            }
            uVar26 = uVar26 ^ 1;
          }
        }
      }
    }
  }
LAB_4037bcea:
  if (param_12 == '\0') {
    param_17 = 0xffffffff;
  }
  frame.local_3c = 0;
  frame.uStack_3b = 0;
  frame.uStack_3a = 0;
  frame.uStack_39 = 0;
  frame.iStack_38 = 0;
  frame.uStack_34 = 0;
  if ((bVar4 && param_3 == 0) && (param_10 == 0)) {
    pcVar18 = param_1 + 0x41;
    pcVar25 = pcVar18;
    for (uVar27 = 0; (uVar27 & 0xff) < (uint)(byte)param_1[0x2a0]; uVar27 = uVar27 + 1) {
      cVar13 = *pcVar25;
      pcVar25 = pcVar25 + 0x54;
      if (cVar13 == '\x01') {
        param_1[uVar27 * 0x54 + 0x41] = '\0';
        param_1[uVar27 * 0x54 + 0x43] = '\0';
        param_1[uVar27 * 0x54 + 0x44] = '\x01';
        (param_1 + uVar27 * 0x54 + 0x4e)[0] = -1;
        (param_1 + uVar27 * 0x54 + 0x4e)[1] = -1;
        uVar15 = 0;
        goto LAB_4037bdf6;
      }
    }
    if ((byte)param_1[0x2a0] == 8) {
      frame.uStack_3b = 1;
      frame.uStack_3a = 1;
      goto LAB_4037be16;
    }
  }
  cVar13 = '\0';
  if (bVar2 != 0) {
    cVar13 = *param_2;
  }
  if ((param_4 == 2) || (param_3 == 0)) {
    iVar10 = 0;
    uVar27 = 0xffffffff;
  }
  else {
    uVar19 = (uint)(param_8 ^ 1) | param_4 & 1 | uVar26 ^ 1;
    frame.uStack_6c = 0xffffffff;
    iVar10 = 0;
    uVar20 = 0xffffffff;
    uVar27 = 0xffffffff;
    for (uVar28 = 0; (int)uVar28 < (int)(uint)(byte)param_1[0x2a0]; uVar28 = uVar28 + 1) {
      pcVar25 = param_1 + uVar28 * 0x54;
      cVar22 = pcVar25[0x41];
      if ((cVar22 != '\x02') && (__n == (byte)pcVar25[0x40])) {
        if ((__n == 0) || (bVar2 == 0)) {
          cVar23 = '\0';
        }
        else {
          cVar23 = *pcVar25;
        }
        if ((cVar13 == cVar23) &&
           (((cVar22 != '\0') == uVar15 || (param_1[uVar28 * 0x54 + 0x4c] == param_10)))) {
          if (cVar22 == '\x01') {
            if (((uVar15 & uVar19) != 0) && (-1 < (int)uVar20)) {
              pcVar18 = param_1 + uVar20 * 0x54;
              uVar16 = uVar16 & 0xffffcfff;
              fw_sub_40378e7c(param_11,pcVar18,pcVar25,__n,1,1);
              pcVar18[0x42] = pcVar18[0x42] | param_1[uVar28 * 0x54 + 0x42];
              if (*(int *)(param_1 + uVar28 * 0x54 + 0x50) != 0) {
                *(int *)(pcVar18 + 0x50) = *(int *)(param_1 + uVar28 * 0x54 + 0x50);
              }
              uVar16 = uVar16 & 0xffffcfff;
              fw_sub_40377090(param_1,uVar28 & 0xff);
              uVar28 = uVar28 - 1;
              goto LAB_4037c07d;
            }
            if ((int)uVar20 < 0) {
              uVar20 = uVar28;
            }
            iVar10 = iVar10 + 1;
          }
          else {
            frame.uStack_6c = uVar28;
          }
          uVar27 = uVar28;
        }
      }
LAB_4037c07d:
    }
    if (((-1 < (int)uVar20) && (uVar15 != 0)) && (uVar27 = frame.uStack_6c, uVar19 != 0)) {
      uVar27 = uVar20;
    }
  }
  uVar20 = ((int)uVar27 >> 0x1f) + 1;
  uVar15 = uVar15 & uVar20;
  if (uVar15 != 0) {
    pcVar25 = param_1 + uVar27 * 0x54;
    uVar20 = uVar15;
    if (pcVar25[0x41] == '\0') {
      uVar15 = uVar27;
      while (uVar15 = uVar15 + 1, (int)uVar15 < (int)(uint)(byte)param_1[0x2a0]) {
        if ((pcVar25[0x95] == '\0') && (pcVar25[0x94] != '\0')) {
          uVar20 = 0;
          uVar27 = 0xffffffff;
          break;
        }
        pcVar25 = pcVar25 + 0x54;
      }
    }
  }
  if ((uVar20 & param_4 == 1) == 0) {
    uVar15 = 0;
    if (param_4 == 1) goto LAB_4037bf52;
  }
  else {
    if (param_1[uVar27 * 0x54 + 0x41] == '\x01') {
      uVar15 = -((1 < iVar10) - 1);
    }
    else {
      uVar15 = 0;
      if (param_1[uVar27 * 0x54 + 0x41] == '\0') {
        uVar15 = uVar26 & (byte)param_1[uVar27 * 0x54 + 0x44];
      }
    }
LAB_4037bf52:
    if ((uVar15 & 0xff) == 0 && -1 < (int)uVar27) {
      uVar15 = 0;
    }
    else {
      bVar2 = param_1[0x2a0];
      pcVar25 = param_1 + 0x40;
      bVar4 = false;
      uVar26 = 0xffffffff;
      for (uVar28 = 0; (uVar28 & 0xff) < (uint)bVar2; uVar28 = uVar28 + 1) {
        cVar13 = pcVar25[1];
        uVar16 = uVar16 & 0xffffcfff;
        iVar10 = fw_leaf_40388278_both_zero__gh_args1(*pcVar25);
        if ((iVar10 == 0) || (pcVar25[0xc] != '\0')) {
          if (cVar13 == '\0') {
            uVar26 = 0xffffffff;
          }
        }
        else if (uVar26 == 0xffffffff) {
          uVar26 = uVar28;
        }
        bVar4 = (bool)(bVar4 | cVar13 == '\x01');
        pcVar25 = pcVar25 + 0x54;
      }
      if ((uVar26 != 0xffffffff) && (!bVar4)) {
        uVar16 = uVar16 & 0xffffcfff;
        memcpy(param_1 + (uVar26 & 0xffff) * 0x54,param_2,__n);
        param_1[uVar26 * 0x54 + 0x40] = (char)__n;
        param_1[uVar26 * 0x54 + 0x42] = (byte)param_5;
        param_1[uVar26 * 0x54 + 0x43] = '\0';
        param_1[uVar26 * 0x54 + 0x44] = '\x01';
        *(int *)(param_1 + uVar26 * 0x54 + 0x48) = param_9;
        param_1[uVar26 * 0x54 + 0x4c] = param_10;
        *(int *)(param_1 + uVar26 * 0x54 + 0x50) = param_6;
        frame.local_3c = 1;
        goto LAB_4037be16;
      }
    }
  }
  uVar26 = param_4;
  if ((((uVar15 ^ 1) & 0xff) == 0) || (uVar20 == 0)) {
    uVar16 = uVar16 & 0xffffcfff;
    iVar10 = fw_sub_4037ab80(param_1,&frame.local_3c);
    if (iVar10 != -2) {
LAB_4037c316:
      uVar15 = (uint)(byte)param_1[0x2a0];
      if (param_4 == 0) {
        uVar15 = 0;
        for (pcVar25 = param_1 + 0x41; ((byte)param_1[0x2a0] != uVar15 && (*pcVar25 == '\0'));
            pcVar25 = pcVar25 + 0x54) {
          uVar15 = uVar15 + 1 & 0xff;
        }
        uVar26 = 0;
        param_17 = 0xffffffff;
      }
LAB_4037c2eb:
      uVar16 = uVar16 & 0xffffcfff;
      iVar10 = fw_sub_40378500(param_1,uVar15,param_2,__n,uVar26,param_5,param_8,param_9,param_10,
                            param_6,param_17);
      if (iVar10 != 0) goto LAB_4037be16;
    }
  }
  else {
    pcVar25 = param_1 + uVar27 * 0x54;
    uVar16 = uVar16 & 0xffffcfff;
    iVar10 = fw_sub_40378e7c(param_11,pcVar25,param_2,__n,pcVar25[0x41],param_4);
    if (iVar10 != 0) {
      pcVar25[0x42] = (byte)param_5 | pcVar25[0x42];
      if (param_6 != 0) {
        *(int *)(pcVar25 + 0x50) = param_6;
      }
      frame.local_3c = 1;
      if (((param_4 == 1) && (param_1[uVar27 * 0x54 + 0x41] == '\x01')) && (-1 < (int)param_17)) {
        uVar3 = *(ushort *)(param_1 + uVar27 * 0x54 + 0x4e);
        uVar21 = (ushort)param_17;
        if ((uVar3 != 0xffff) && (((param_17 & 0xffff) - (uint)uVar3 >> 10 & 1) != 0)) {
          uVar21 = uVar3;
        }
        *(ushort *)(param_1 + uVar27 * 0x54 + 0x4e) = uVar21;
      }
      if ((param_1[uVar27 * 0x54 + 0x44] == '\0') && (param_8 == 0)) {
        if (param_4 != 1) {
          if (param_1[uVar27 * 0x54 + 0x41] != '\x01') goto LAB_4037c24b;
          param_1[uVar27 * 0x54 + 0x44] = '\x01';
          if (param_4 != 0) goto LAB_4037be16;
          goto LAB_4037c1f4;
        }
        param_1[uVar27 * 0x54 + 0x44] = '\x01';
      }
      else {
        param_1[uVar27 * 0x54 + 0x44] = '\x01';
        if (param_4 != 1) {
LAB_4037c24b:
          if ((param_4 != 0) || (param_1[uVar27 * 0x54 + 0x41] == '\0')) goto LAB_4037be16;
LAB_4037c1f4:
          param_1[uVar27 * 0x54 + 0x41] = '\0';
          param_1[uVar27 * 0x54 + 0x43] = '\0';
          (param_1 + uVar27 * 0x54 + 0x4e)[0] = -1;
          (param_1 + uVar27 * 0x54 + 0x4e)[1] = -1;
          param_1[uVar27 * 0x54 + 0x4c] = param_10;
          uVar15 = 0;
          pcVar25 = param_1 + 0x41;
          do {
            if ((uVar27 & 0xff) <= (uVar15 & 0xff)) goto LAB_4037be16;
            cVar13 = *pcVar25;
            uVar15 = uVar15 + 1;
            pcVar25 = pcVar25 + 0x54;
          } while (cVar13 == '\0');
          uVar16 = uVar16 & 0xffffcfff;
          fw_sub_403770c8__gh_args2(param_1,uVar27 & 0xff);
          goto LAB_4037be16;
        }
      }
      if (param_1[uVar27 * 0x54 + 0x41] == '\x01') {
        *(int *)(param_1 + uVar27 * 0x54 + 0x48) = param_9;
      }
      goto LAB_4037be16;
    }
    uVar16 = uVar16 & 0xffffcfff;
    iVar10 = fw_sub_4037ab80(param_1,&frame.local_3c);
    if (iVar10 != -2) {
      iVar17 = uVar27 - (iVar10 != -1 && iVar10 < (int)uVar27);
      if (iVar10 == iVar17) goto LAB_4037c316;
      uVar15 = iVar17 + 1U & 0xff;
      bVar2 = param_1[0x2a0];
      pcVar25 = param_1 + uVar15 * 0x54;
      for (; uVar15 < bVar2; uVar15 = uVar15 + 1 & 0xff) {
        uVar16 = uVar16 & 0xffffcfff;
        iVar10 = fw_leaf_40388278_both_zero(pcVar25[0x40],pcVar25[0x41]);
        if (iVar10 == 0) break;
        pcVar25 = pcVar25 + 0x54;
      }
      if (param_4 == 0) {
        param_17 = 0xffffffff;
      }
      goto LAB_4037c2eb;
    }
  }
  frame.uStack_3b = 1;
  frame.iStack_38 = param_6;
  goto LAB_4037be16;
  while( true ) {
    cVar13 = *pcVar18;
    uVar15 = uVar15 + 1;
    pcVar18 = pcVar18 + 0x54;
    if (cVar13 != '\0') break;
LAB_4037bdf6:
    if ((uVar27 & 0xff) <= (uVar15 & 0xff)) goto LAB_4037be0c;
  }
  uVar16 = uVar16 & 0xffffcfff;
  fw_sub_403770c8__gh_args1(param_1);
LAB_4037be0c:
  frame.local_3c = 1;
LAB_4037be16:
  uVar9 = frame.uStack_34;
  iVar10 = frame.iStack_38;
  uVar8 = frame.uStack_39;
  uVar7 = frame.uStack_3a;
  uVar6 = frame.uStack_3b;
  uVar5 = frame.local_3c;
  frame.local_30 = CONCAT13(frame.uStack_39,CONCAT12(frame.uStack_3a,CONCAT11(frame.uStack_3b,frame.local_3c)));
  frame.iStack_2c = frame.iStack_38;
  frame.uStack_28 = frame.uStack_34;
  param_1[0x2f8] = param_7;
  if (param_4 == 0) {
    if (param_3 != 0) {
      cVar13 = param_1[0x2f9];
      if (cVar13 == '\0') {
LAB_4037c45a:
        cVar13 = '\x01';
      }
      else {
        iVar17 = param_14 - *(int *)(param_1 + 0x304);
        if (param_13 < *(uint *)(param_1 + 0x300)) {
          iVar17 = iVar17 + -1;
        }
        if ((-1 < iVar17) &&
           ((iVar17 != 0 ||
            ((uint)*(ushort *)(param_1 + 0x340) * 0x5dc <= param_13 - *(uint *)(param_1 + 0x300)))))
        goto LAB_4037c45a;
        if (cVar13 != -1) {
          cVar13 = cVar13 + '\x01';
        }
      }
      param_1[0x2f9] = cVar13;
      *(uint *)(param_1 + 0x300) = param_13;
      puVar24 = (uint *)(param_1 + 0x310);
      *(int *)(param_1 + 0x304) = param_14;
      uVar26 = 0;
      iVar17 = 3;
      uVar15 = 0;
      while( true ) {
        uVar27 = puVar24[1];
        if ((*puVar24 != 0 || uVar27 != 0) && (uVar20 = uVar26, param_1[uVar26 + 0x308] == cVar1))
        break;
        uVar28 = *(uint *)((int)(param_1 + (uVar15 + 0x62) * 8) + 4);
        if (((int)uVar27 < (int)uVar28) ||
           ((uVar20 = uVar15, uVar28 == uVar27 &&
            (*puVar24 < *(uint *)(param_1 + (uVar15 + 0x62) * 8))))) {
          uVar20 = uVar26;
        }
        uVar26 = uVar26 + 1;
        puVar24 = puVar24 + 2;
        if (iVar17 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
        iVar17 = iVar17 + -1;
        uVar15 = uVar20;
      }
      uVar15 = uVar20 & 0xffff;
      uVar16 = *(uint *)(param_1 + uVar15 * 8 + 0x310);
      uVar26 = 0xffffffff;
      if ((uVar16 != 0 || *(int *)(param_1 + uVar15 * 8 + 0x314) != 0) &&
         (param_1[uVar20 + 0x308] == cVar1)) {
        iVar17 = param_14 - *(int *)(param_1 + uVar15 * 8 + 0x314);
        if (param_13 < uVar16) {
          iVar17 = iVar17 + -1;
        }
        uVar26 = param_13 - uVar16;
        if ((0 < iVar17) || ((iVar17 == 0 && (0x7ffffffe < uVar26)))) {
          uVar26 = 0xffffffff;
        }
      }
      *(uint *)(param_1 + uVar20 * 4 + 0x330) = uVar26;
      param_1[uVar20 + 0x308] = cVar1;
      *(uint *)(param_1 + uVar15 * 8 + 0x310) = param_13;
      *(int *)(param_1 + uVar15 * 8 + 0x314) = param_14;
    }
  }
  else if (((param_1[0x34a] == '\0') || (param_14 < *(int *)(param_1 + 0x36c))) ||
          ((*(int *)(param_1 + 0x36c) == param_14 && (param_13 < *(uint *)(param_1 + 0x368))))) {
    param_1[0x34c] = '\x01';
  }
  fw_sub_4037ba34__gh_args6(param_1,param_12,param_13,param_14,uVar14,param_16);
  frame.local_3c = uVar5;
  frame.uStack_3b = uVar6;
  frame.uStack_3a = uVar7;
  frame.uStack_39 = uVar8;
  frame.iStack_38 = iVar10;
  frame.uStack_34 = uVar9;
LAB_4037bbf4:
  auVar11[1] = frame.uStack_3b;
  auVar11[0] = frame.local_3c;
  auVar11[2] = frame.uStack_3a;
  auVar11[3] = frame.uStack_39;
  GH_SLICE4(auVar11,4) = frame.iStack_38;
  GH_SLICE4(auVar11,8) = frame.uStack_34;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  GH_SLICE4(auVar11,12) = 0;
  return GH_RESULT(16, auVar11);
}

/* Native entry 0x4037c468. 1 conflicting call view(s).
 * SHA-256 3f2796218533b5b6bc07a5bc68d12c53474786ed434b11d6cd5ff2c3ad356dbe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c468 FUN_4037c468 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037c468(uint param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;

  if (((((param_1 < 6) && (iVar1 = fw_report_slot_context(param_1), iVar1 != 0)) &&
       (memw(), *(char *)(iVar1 + 0x4f) != '\0')) &&
      (((&DAT_3fcd0cba)[param_1] != '\0' && (memw(), *(char *)(iVar1 + 0x50) == '\0')))) &&
     ((*(char *)(iVar1 + 0x2fc) != '\x01' || (param_2 != 0)))) {
    memw();
    iVar7 = *(int *)(iVar1 + 0x300);
    memw();
    if (iVar7 == *(int *)(iVar1 + 0x304)) {
      pcVar5 = (char *)(iVar1 + 0x99);
      for (cVar6 = '\0'; cVar6 != *(char *)(iVar1 + 0x2f8); cVar6 = cVar6 + '\x01') {
        if (*pcVar5 != '\x01') {
          return;
        }
        pcVar5 = pcVar5 + 0x54;
      }
      if ((DAT_3fcb766c != '\0') && (DAT_3fcb7668 == param_1)) {
        uVar9 = fw_esp_timer_get_time();
        iVar7 = (int)((ulonglong)uVar9 >> 0x20) - (&DAT_3fcd090c)[param_1 * 2];
        if ((uint)uVar9 < (uint)(&DAT_3fcd0908)[param_1 * 2]) {
          iVar7 = iVar7 + -1;
        }
        if ((iVar7 < 1) && ((iVar7 != 0 || ((uint)uVar9 - (&DAT_3fcd0908)[param_1 * 2] < 200000))))
        {
          uVar2 = fw_leaf_4039a500_any_group_1(&DAT_3fcb7670);
          if (uVar2 == 0) {
            uVar2 = fw_leaf_4039a520_any_group_5(&DAT_3fcb7670);
          }
          uVar8 = 0;
          while( true ) {
            if (uVar2 != 0) {
              return;
            }
            if (*(byte *)(iVar1 + 0x2f8) <= uVar8) break;
            uVar2 = (uint)(*(char *)(uVar8 * 0x54 + iVar1 + 0x99) == '\x01');
            uVar8 = uVar8 + 1 & 0xff;
          }
        }
      }
      pcVar5 = &DAT_3fcd0938 + param_1;
      if (*pcVar5 != '\0') {
        uVar9 = fw_esp_timer_get_time();
        cVar6 = *pcVar5;
        uVar3 = fw_sub_40377498(param_1);
        uVar4 = fw_sub_40377444((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        uVar2 = fw_sub_4037bac0__gh_args16_r32(iVar1 + 0x58,&DAT_3fcd093e + param_1 * 0x40,cVar6,2,0,0,uVar3,0,0,0,
                             param_1,uVar4,uVar9,(&DAT_3fcd0cae)[param_1],param_1,0xffffffff);
        *pcVar5 = '\0';
        if ((uVar2 >> 8 & 0xff) == 0) {
          return;
        }
        memw();
        DAT_3fccff30 = DAT_3fccff30 + 1;
        memw();
      }
      memw();
      *(undefined1 *)(iVar1 + 0x4f) = 0;
      memw();
      *(undefined1 *)(iVar1 + 0x4e) = 1;
      fw_usb_device_set_stall(0,(&DAT_3fcd0cba)[param_1]);
    }
  }
  return;
}

/* Native entry 0x4037c5f0. 1 conflicting call view(s).
 * SHA-256 d0605378b8af2bea0a29ca9ee10ae2c8171fd4c7d6b728f1fa0b7beb6f7a8b47 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c5f0 FUN_4037c5f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037c5f0(int param_1, int param_2, uint param_3, int param_4)
{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x1c);
  if ((iVar2 <= param_4) &&
     (((iVar2 != param_4 || (*(uint *)(param_2 + 0x18) <= param_3)) &&
      (*(uint *)(param_2 + 0x18) != 0 || iVar2 != 0)))) {
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    uVar1 = fw_sub_40377444(param_3,param_4);
    fw_sub_4037ba34__gh_args6(param_2 + 0x58,uVar1,param_3,param_4,(&DAT_3fcd0cae)[param_1],param_1);
  }
  return;
}

/* Native entry 0x4037c630. 1 conflicting call view(s).
 * SHA-256 7b57cc044e21d9f3608adcd6a5b17b47c83509cfdf94a7d53f8d65b79ba00277 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c630 FUN_4037c630 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037c630(int param_1, int param_2)
{
  if (param_1 < 6) {
    fw_sub_4037b3ec__gh_args1(param_2 + 0x58);
  }
  return;
}

/* Native entry 0x4037c65c. 2 conflicting call view(s).
 * SHA-256 8088fcf59aea4f9166cc4521a94dfd3d99fcf6b6932b61bab46c313b2c5fd5c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c65c FUN_4037c65c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_sub_4037c65c(int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      int iStack_38;
      uint uStack_34;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  /* gh_abi.at_4037c65c_extraout_a3 is an unresolved call output. */
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;

  if (5 < param_1) {
    return 0;
  }
  uVar7 = *(uint *)(param_2 + 0x338);
  if (((uint)DAT_3fcc930a & 1U << ((byte)param_1 & 0x1f)) != 0) {
    uVar7 = (uint)(uVar7 < 0x19) * 0x19 + (uVar7 >= 0x19) * uVar7;
  }
  uVar6 = *(uint *)(param_2 + 0x20);
  uVar15 = __divdi3(DAT_3fcc9568,DAT_3fcc956c,1000,0);
  iVar12 = (int)((ulonglong)uVar15 >> 0x20);
  iVar14 = (int)uVar15;
  iVar4 = iVar12;
  if (uVar6 == 0) {
    frame.uStack_34 = iVar14 + 0x32;
    if (frame.uStack_34 < 0x32) {
      iVar4 = iVar12 + 1;
    }
    uVar6 = 0x96;
  }
  else {
    frame.uStack_34 = uVar6 + iVar14;
    if (frame.uStack_34 < uVar6) {
      iVar4 = iVar12 + 1;
    }
  }
  if (uVar6 + iVar14 < uVar6) {
    iVar12 = iVar12 + 1;
  }
  uVar6 = (uVar6 + iVar14) - 0xf;
  frame.iStack_38 = iVar12 + -1;
  if (uVar6 < 0xfffffff1) {
    frame.iStack_38 = iVar12;
  }
  iVar14 = frame.iStack_38;
  if (uVar6 < uVar7) {
    iVar14 = frame.iStack_38 + -1;
  }
  uVar7 = uVar6 - uVar7;
  if ((DAT_3fcc93ac == 0) && ((param_6 < iVar14 || ((iVar14 == param_6 && (param_5 < uVar7)))))) {
    uVar7 = param_5;
    iVar14 = param_6;
  }
  iVar12 = param_2 + 0x58;
  uVar2 = (&DAT_3fcd0cae)[param_1];
  *(undefined1 *)(param_2 + 0x3a2) = 0;
  *(undefined1 *)(param_2 + 0x3a1) = 1;
  *(short *)(param_2 + 0x39e) = (short)param_4;
  if (*(char *)(param_2 + 0x3a6) != '\0') {
    if ((*(char *)(param_2 + 0x3a3) == '\0') || (*(char *)(param_2 + 0x3a5) != '\0')) {
      *(undefined1 *)(param_2 + 0x3a7) = 0;
    }
    else if ((*(char *)(param_2 + 0x3a7) == -1) ||
            (cVar10 = *(char *)(param_2 + 0x3a7) + '\x01', *(char *)(param_2 + 0x3a7) = cVar10,
            cVar10 != '\x01')) {
      cVar10 = *(char *)(param_2 + 0x2f8);
      pcVar8 = (char *)(param_2 + 0x99);
      for (cVar11 = '\0'; cVar11 != cVar10; cVar11 = cVar11 + '\x01') {
        if ((*pcVar8 != '\0') && (pcVar8[2] != -1)) {
          pcVar8[2] = pcVar8[2] + '\x01';
        }
        pcVar8 = pcVar8 + 0x54;
      }
    }
  }
  iVar13 = param_2 + 0x300;
  *(undefined1 *)(param_2 + 0x3a3) = 0;
  *(undefined1 *)(param_2 + 0x3a5) = 0;
  *(undefined1 *)(param_2 + 0x3a6) = 0;
  uVar3 = fw_sub_40388228(iVar12);
  *(undefined1 *)(param_2 + 0x3a4) = uVar3;
  if ((param_3 == 0) ||
     (((*(char *)(param_2 + 0x3a0) == '\x01' && (1 < *(ushort *)(param_2 + 0x398))) &&
      (((param_4 + 1) - (uint)*(ushort *)(param_2 + 0x39a) & 0x7ff) %
       (uint)*(ushort *)(param_2 + 0x398) != 0)))) goto LAB_4037c862;
  uVar9 = frame.uStack_34 - 0x1e;
  iVar5 = iVar4 + -1;
  if (uVar9 < 0xffffffe2) {
    iVar5 = iVar4;
  }
  iVar13 = 1;
  *(undefined1 *)(param_2 + 0x3a6) = 1;
  *(uint *)(param_2 + 0x3b0) = uVar6;
  *(int *)(param_2 + 0x3b4) = frame.iStack_38;
  cVar10 = *(char *)(param_2 + 0x2fc);
  if (cVar10 == '\0') {
    uVar15 = fw_sub_4037b334(iVar12,uVar2,param_5,param_6);
    iVar13 = (int)((ulonglong)uVar15 >> 0x20);
    cVar10 = '\0';
    if ((int)uVar15 == 0) {
      if ((param_6 < iVar5) || ((iVar5 == param_6 && (param_5 < uVar9)))) goto LAB_4037c87d;
      uVar15 = fw_sub_40388228(iVar12);
      iVar13 = (int)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 == 0) goto LAB_4037c862;
LAB_4037c85a:
      *(undefined1 *)(param_2 + 0x3a3) = 1;
      goto LAB_4037c862;
    }
    uVar6 = param_5;
    frame.iStack_38 = param_6;
    iVar4 = 0;
  }
  else {
    if ((iVar5 <= param_6) && ((iVar5 != param_6 || (uVar9 <= param_5)))) goto LAB_4037c862;
LAB_4037c87d:
    if ((iVar5 <= iVar14) && ((iVar5 != iVar14 || (uVar9 <= uVar7)))) {
      if (*(char *)(param_2 + 0x2f8) == '\0') goto LAB_4037c862;
      uVar15 = fw_sub_4037b244__gh_args4(iVar12,uVar2,param_5,param_6);
      iVar13 = (int)((ulonglong)uVar15 >> 0x20);
      uVar7 = (uint)uVar15;
      if ((uVar7 == 0xffffffff) || (cVar10 != '\0')) goto LAB_4037c862;
      iVar14 = uVar7 * 0x54 + param_2;
      if (*(char *)(iVar14 + 0x99) == '\0') {
        uVar7 = param_5;
        iVar14 = param_6;
      }
      else {
        bVar1 = *(byte *)(iVar14 + 0x9b);
        uVar15 = fw_sub_40377140__gh_args3(iVar12,(uVar7 & 0xffff) * 0x54 + iVar12,uVar2);
        iVar13 = (int)((ulonglong)uVar15 >> 0x20);
        if ((uint)bVar1 < (uint)uVar15) goto LAB_4037c85a;
        uVar7 = param_5;
        iVar14 = param_6;
      }
    }
    iVar13 = param_2 + 0x300;
    *(undefined1 *)(param_2 + 0x3a2) = 1;
    *(uint *)(param_2 + 0x3c0) = uVar9;
    *(uint *)(param_2 + 0x3b8) = uVar7;
    *(int *)(param_2 + 0x3bc) = iVar14;
    *(int *)(param_2 + 0x3c4) = iVar5;
    frame.uStack_34 = frame.uStack_34 - 0x22;
    iVar5 = iVar4 + -1;
    if (frame.uStack_34 < 0xffffffde) {
      iVar5 = iVar4;
    }
    *(uint *)(param_2 + 0x3c8) = frame.uStack_34;
    *(int *)(param_2 + 0x3cc) = iVar5;
    *(undefined1 *)(param_2 + 0x3d0) = 0;
    if ((param_6 < iVar14) || ((iVar14 == param_6 && (param_5 < uVar7)))) goto LAB_4037c862;
    iVar13 = 1;
    if ((param_6 < iVar5) || ((iVar5 == param_6 && (param_5 < frame.uStack_34)))) {
      iVar13 = 0;
    }
    iVar4 = iVar13;
  }
  fw_sub_4037b3ec(iVar12,iVar13,param_5,param_6,uVar6,frame.iStack_38,uVar2,param_1,iVar4);
  iVar13 = gh_abi.at_4037c65c_extraout_a3;
LAB_4037c862:
  uVar15 = fw_sub_4037ab2c(iVar12,iVar13,param_5,param_6);
  return uVar15;
}

/* Native entry 0x4037c944. 0 conflicting call view(s).
 * SHA-256 c384aa5aac16dc77631d0052f66208598792dcf62fbef77e768a20fd0cc5e956 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c944 FUN_4037c944 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4037c944(uint param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  uVar4 = param_1 + (param_1 * 3) / 10 & 0xffff;
  iVar3 = 0;
  iVar9 = 0;
  iVar7 = 0;
  uVar1 = param_1;
  uVar6 = 0;
  uVar8 = 0;
  while ((uVar1 & 0xffff) <= (uVar4 < 0x7f) * uVar4 + (uint)(uVar4 >= 0x7f) * 0x7f) {
    uVar5 = (uint)(ushort)(&DAT_3fccb7e4)[uVar1];
    uVar2 = uVar6 + uVar1 * uVar5;
    iVar9 = (uint)(uVar8 + uVar5 < uVar8) + iVar9;
    iVar7 = (uint)(uVar2 < uVar6) +
            iVar7 + iVar3 * uVar5 + (int)((ulonglong)uVar1 * (ulonglong)uVar5 >> 0x20);
    iVar3 = (uint)(uVar1 + 1 < uVar1) + iVar3;
    uVar1 = uVar1 + 1;
    uVar6 = uVar2;
    uVar8 = uVar8 + uVar5;
  }
  if (uVar8 == 0 && iVar9 == 0) {
    iVar3 = (param_1 & 0xffff) * 0xfa;
  }
  else {
    iVar3 = __udivdi3(uVar6 * 0xfa,iVar7 * 0xfa + (int)((ulonglong)uVar6 * 0xfa >> 0x20));
  }
  return iVar3 + 0x7d;
}

/* Native entry 0x4037cb9c. 0 conflicting call view(s).
 * SHA-256 ef53bbe09c7cdb23936a7d2205ab9494d8145420151bcd7b60c8997a207cbc70 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cb9c FUN_4037cb9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4037cb9c(void)
{
  uint uVar1;
  uint uVar2;
  int iVar3;

  memw();
  uVar2 = 0xffffffff;
  if (DAT_3fcb849a < 10000) {
    uVar2 = 0;
    memw();
    uVar1 = USB_DIEPINT0_REG;
    if ((uVar1 & 1) == 0) {
      if (DAT_3fcc8784 == 0) {
        DAT_3fcc8784 = ets_get_cpu_frequency();
      }
      iVar3 = rsr_ccount();
      memw();
      uVar2 = (uint)(iVar3 - DAT_3fcd01f8) / DAT_3fcc8784;
    }
  }
  return uVar2;
}

/* Native entry 0x4037cbe4. 0 conflicting call view(s).
 * SHA-256 2b58f1da8bffade169fd9d1391e46c3ec3e404238f435ff0d9614eaf40a70a5d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cbe4 FUN_4037cbe4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_sub_4037cbe4(int param_1, char param_2)
{
  char cVar1;
  int iVar2;

  memw();
  cVar1 = '\x01';
  if ((DAT_3fcb849a < 10000) && (cVar1 = param_1 == 0, param_2 == '\0')) {
    if (DAT_3fcc8780 == 0) {
      DAT_3fcc8780 = ets_get_cpu_frequency();
    }
    iVar2 = rsr_ccount();
    memw();
    cVar1 = -(((uint)(iVar2 - DAT_3fcd01f8) < (uint)(param_1 * DAT_3fcc8780)) + -1);
  }
  return cVar1;
}

/* Native entry 0x4037cc38. 0 conflicting call view(s).
 * SHA-256 6d49012fb99ada74e974f05c2fe50d378e7374c322badcb3e7c20e66dd8f0e74 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cc38 FUN_4037cc38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037cc38(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  int iVar1;

  iVar1 = fw_sub_403a3054(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 != 0) {
    fw_sub_403a3374();
  }
  return;
}

/* Native entry 0x4037cd5c. 1 conflicting call view(s).
 * SHA-256 aa5e7eed4d3cea9b9d4c0cb94c4f556087b1d64297abb6b81af97941089b413e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cd5c FUN_4037cd5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037cd5c(void)
{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;

  memw();
  if ((DAT_3fccc65a != '\0') || (memw(), DAT_3fccc659 != '\0')) {
    iVar2 = fw___atomic_exchange_1__gh_args3(&DAT_3fccc65a,0,4);
    memw();
    DAT_3fccc659 = '\0';
    fw_sub_42043084();
    pcVar4 = &DAT_3fcb7a90;
    iVar3 = 0;
    do {
      memset(pcVar4,0,0x40);
      cVar1 = fw_sub_40399c7c(pcVar4 + -0x420);
      iVar5 = *(int *)(pcVar4 + -0x420);
      pcVar4[0x42] = cVar1;
      if (iVar5 != 0) {
        if (iVar3 == 1) {
          cVar1 = *(char *)(iVar5 + 0xdb);
        }
        else if (iVar3 == 2) {
          cVar1 = *(char *)(iVar5 + 0x11f);
        }
        else {
          cVar1 = *(char *)(iVar5 + 4);
        }
        if (cVar1 != '\0') {
          *pcVar4 = cVar1;
        }
      }
      pcVar4[0x40] = '\0';
      pcVar4[0x41] = '\0';
      iVar3 = iVar3 + 1;
      pcVar4 = pcVar4 + 0x470;
    } while (iVar3 != 3);
    pcVar4 = &DAT_3fcce028;
    for (iVar3 = 0; (iVar3 < DAT_3fccdc9c && (iVar3 != 6)); iVar3 = iVar3 + 1) {
      memset(pcVar4,0,0x40);
      if ((*(int *)(pcVar4 + -0x380) != 0) &&
         (cVar1 = *(char *)(*(int *)(pcVar4 + -0x380) + 4), cVar1 != '\0')) {
        *pcVar4 = cVar1;
      }
      pcVar4[0x80] = '\0';
      pcVar4[0x81] = '\0';
      pcVar4[0x82] = '\0';
      pcVar4[0x84] = '\0';
      pcVar4[0x83] = '\0';
      pcVar4 = pcVar4 + 0x410;
    }
    if (iVar2 == 0) {
      fw_sub_42013018();
    }
    else {
      fw_sub_42012cb0();
    }
    fw_sub_420426b4();
  }
  return;
}

/* Native entry 0x4037ce4c. 1 conflicting call view(s).
 * SHA-256 99ce1f6d4c6e98c3d05489e5c374ed64e946bfb1f1680a587d80f353ef3523d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ce4c FUN_4037ce4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037ce4c(
    undefined1 param_1, uint param_2, undefined1 param_3, undefined1 param_4,
    undefined4 param_5, undefined1 param_6, void *param_7, ushort param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_bStack_71[7];
      byte bStack_71;
      undefined1 auStack_70[4];
      undefined1 uStack_6c;
      undefined1 uStack_6b;
      undefined1 uStack_6a;
      undefined1 uStack_69;
      undefined1 uStack_68;
      undefined1 uStack_67;
      undefined1 uStack_66;
      undefined1 uStack_65;
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;

  memw();
  param_2 = param_2 & 0xffff;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar3 = (uint)param_8;
  frame.bStack_71 = 0;
  uVar1 = fw_sub_403772f8__gh_args4_r32(param_1,param_2,param_3,&frame.bStack_71);
  if (uVar1 != 0xffffffff) {
    uVar1 = 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
    iVar2 = fw_sub_403a318c(param_1,uVar1);
    if (iVar2 != 0) {
      uVar4 = (uint)frame.bStack_71;
      fw_leaf_40387fd0_write_le32(frame.auStack_70,param_5);
      frame.uStack_6a = (undefined1)param_2;
      frame.uStack_69 = (undefined1)(param_2 >> 8);
      frame.uStack_66 = (undefined1)param_8;
      frame.uStack_65 = (undefined1)(param_8 >> 8);
      if (uVar4 != 0) {
        uVar3 = (uVar4 < uVar3) * uVar4 + (uVar4 >= uVar3) * uVar3;
      }
      __n = (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40;
      frame.uStack_6c = param_6;
      frame.uStack_6b = param_1;
      frame.uStack_68 = param_3;
      frame.uStack_67 = param_4;
      if ((uVar3 != 0) && (param_7 != (void *)0x0)) {
        memcpy(frame.auStack_64,param_7,__n);
      }
      fw_sub_4037cc38(param_1,uVar1,0x16,frame.auStack_70,__n + 0xc & 0xffff);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037cfac. 0 conflicting call view(s).
 * SHA-256 577ca85db1596f8a6708851663e24e4d2c457c394a513b96734c1e710f234501 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cfac FUN_4037cfac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4037cfac(uint param_1, int param_2)
{
  char cVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  puVar12 = &DAT_3fcd1c90;
  memw();
  uVar8 = USB_DSTS_REG;
  iVar13 = 0;
  cVar3 = '\0';
  uVar6 = 0;
  uVar4 = 0;
  iVar5 = 0;
  do {
    if (((*(char *)(puVar12 + 0xf) != '\0') && (*(char *)((int)puVar12 + 0x3d) == '\x03')) &&
       (cVar1 = *(char *)((int)puVar12 + 0x53), cVar1 != '\0')) {
      uVar9 = puVar12[0xb];
      uVar2 = 1;
      if ((uVar9 != 0) && (uVar2 = 0xff, uVar9 < 0x3e800)) {
        uVar2 = uVar9 / 1000;
      }
      uVar9 = 1;
      do {
        uVar10 = uVar9;
        uVar9 = uVar10 * 2 & 0xffff;
      } while (uVar9 <= (uVar2 & 0xffff));
      uVar9 = (uint)*(ushort *)(puVar12 + 0x15);
      uVar2 = uVar10 * 1000;
      uVar6 = (uVar6 < uVar2) * uVar2 + (uVar6 >= uVar2) * uVar6;
      if (uVar9 != 0xffff) {
        uVar9 = (uVar8 >> 8) - uVar9 & 0x7ff;
      }
      iVar14 = puVar12[5];
      iVar7 = puVar12[3];
      uVar11 = puVar12[2];
      if ((iVar7 < iVar14) || ((iVar14 == iVar7 && (uVar11 < (uint)puVar12[4])))) {
        iVar7 = iVar14;
        uVar11 = puVar12[4];
      }
      if ((iVar7 < 1) && ((iVar7 != 0 || (uVar11 == 0)))) {
LAB_4037d0ea:
        uVar11 = 0;
        iVar7 = 0;
      }
      else if ((uVar9 <= uVar10 + 1) &&
              ((iVar7 < param_2 || ((param_2 == iVar7 && (uVar11 < param_1)))))) {
        iVar7 = param_2 - iVar7;
        if (param_1 < uVar11) {
          iVar7 = iVar7 + -1;
        }
        if ((0 < iVar7) || ((iVar7 == 0 && (400000 < param_1 - uVar11)))) goto LAB_4037d0ea;
        uVar2 = (param_1 - uVar11) % uVar2;
        iVar7 = param_2;
        if (param_1 < uVar2) {
          iVar7 = param_2 + -1;
        }
        uVar11 = param_1 - uVar2;
      }
      cVar3 = cVar1;
      if ((iVar5 < iVar7) || ((iVar7 == iVar5 && (uVar4 < uVar11)))) {
        uVar4 = uVar11;
        iVar5 = iVar7;
      }
    }
    iVar13 = iVar13 + 1;
    puVar12 = puVar12 + 0x108;
    if (iVar13 == 6) {
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fcb8490);
      uVar8 = 0xffffffff;
      if (cVar3 != '\0') {
        if ((iVar5 < 1) && ((iVar5 != 0 || (uVar4 == 0)))) {
          uVar8 = 0xfffffffe;
        }
        else if ((iVar5 < param_2) || ((param_2 == iVar5 && (uVar4 < param_1)))) {
          uVar2 = param_2 - iVar5;
          if (param_1 < uVar4) {
            uVar2 = uVar2 - 1;
          }
          uVar9 = uVar6 + 500 >> 0x1f;
          uVar8 = param_1 - uVar4;
          if ((uVar9 < uVar2) || ((uVar2 == uVar9 && ((uVar6 + 500) * 2 < uVar8)))) {
            uVar8 = 0xffffffff;
          }
          else if ((0 < (int)uVar2) || ((uVar2 == 0 && ((int)uVar8 < 0)))) {
            uVar8 = 0x7fffffff;
          }
        }
        else {
          uVar8 = 0;
        }
      }
      return uVar8;
    }
  } while( true );
}

/* Native entry 0x4037d108. 0 conflicting call view(s).
 * SHA-256 dd302e33fdf56f01eeaab30cc064ab86d8078390253980904236343e8be56b7c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d108 FUN_4037d108 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037d108(
    uint param_1, undefined4 param_2, uint param_3, int param_4, uint param_5,
    int param_6, uint param_7)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  param_1 = param_1 & 0xf;
  iVar7 = param_1 * 8;
  uVar2 = *(uint *)(&DAT_3fcc93f8 + iVar7);
  iVar3 = 0;
  if (uVar2 == 0 && *(int *)(&DAT_3fcc93fc + iVar7) == 0) goto LAB_4037d1fb;
  iVar1 = param_4 - *(int *)(&DAT_3fcc93fc + iVar7);
  if (param_3 < uVar2) {
    iVar1 = iVar1 + -1;
  }
  iVar3 = param_3 - uVar2;
  iVar4 = param_4 - *(int *)(&DAT_3fcc949c + iVar7);
  if (param_3 < *(uint *)(&DAT_3fcc9498 + iVar7)) {
    iVar4 = iVar4 + -1;
  }
  uVar2 = param_3 - *(uint *)(&DAT_3fcc9498 + iVar7);
  if ((*(int *)(&DAT_3fcc93b4 + param_1 * 4) - 0x2bdU < 599) && (-1 < iVar4)) {
    uVar5 = ((param_7 < 0x40) * param_7 + (uint)(param_7 >= 0x40) * 0x40 & 0xffff) * 0x58 + 0x181;
    if (DAT_3fcd0208 == '\x01') {
      uVar5 = ((uVar5 / 10 + 0x3c & 0xffff) * 2) / 3;
    }
    else {
      uVar5 = uVar5 / 0x78 + 5;
    }
    iVar6 = iVar1 + -1;
    if (iVar3 - 0x5ddU < 0xfffffa23) {
      iVar6 = iVar1;
    }
    if ((iVar6 == 0) && (iVar3 - 0x5ddU < 1099)) {
      if ((iVar4 < 1) && ((iVar4 != 0 || (uVar2 < 0x259)))) goto LAB_4037d1fb;
      param_6 = param_4 - param_6;
      if (param_3 < param_5) {
        param_6 = param_6 + -1;
      }
      uVar2 = (int)(CONCAT44(iVar1,iVar3) >> 1) + uVar5;
      iVar1 = iVar1 >> 1;
      if (uVar2 < uVar5) {
        iVar1 = iVar1 + 1;
      }
      uVar2 = uVar2 + 0xe;
      if (uVar2 < 0xe) {
        iVar1 = iVar1 + 1;
      }
      if ((iVar1 < param_6) || ((param_6 == iVar1 && (uVar2 < param_3 - param_5))))
      goto LAB_4037d1fb;
    }
    else {
      iVar6 = iVar1 + -1;
      if (iVar3 - 0x2bdU < 0xfffffd43) {
        iVar6 = iVar1;
      }
      if ((((iVar6 != 0) || (0x256 < iVar3 - 0x2bdU)) || (0 < iVar4)) ||
         ((iVar4 == 0 && (0x95 < uVar2)))) goto LAB_4037d23a;
    }
    (&DAT_3fcc9478)[param_1] = 1;
  }
  else {
LAB_4037d23a:
    if ((0 < iVar1) || ((iVar1 == 0 && (iVar3 < 0)))) {
      iVar3 = 0x7fffffff;
    }
  }
LAB_4037d1fb:
  *(int *)(&DAT_3fcc93b4 + param_1 * 4) = iVar3;
  *(uint *)(&DAT_3fcc93f8 + iVar7) = param_3;
  *(int *)(&DAT_3fcc93fc + iVar7) = param_4;
  return;
}

/* Native entry 0x4037d24c. 1 conflicting call view(s).
 * SHA-256 10fa9f3924504fbb52c923b43121f3443a5ba8585e669c954c8085198be9bcc7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d24c FUN_4037d24c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4037d24c(int param_1, void *param_2, undefined1 *param_3, byte *param_4)
{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  size_t __n;

  uVar6 = *(byte *)(&DAT_3fcd1ccc + param_1 * 0x210) & 0xf;
  if ((&DAT_3fcd1f8c)[param_1 * 0x420] != '\x01') {
    return 0;
  }
  if ((*(byte *)(&DAT_3fcd1ccc + param_1 * 0x210) & 0xf) == 0) {
    return 0;
  }
  memw();
  DAT_3fcc93b2 = 1;
  memw();
  uVar3 = (&USB_DIEPTSIZ0_REG)[uVar6 * 8] >> 0x13 & 0x7f;
  memw();
  (&USB_DIEPINT0_REG)[uVar6 * 8] = 3;
  if (uVar3 == 0) {
    memw();
    (&DAT_3fcd1cdd)[param_1 * 0x420] = 1;
    *(undefined1 *)(&DAT_3fcd1ce2 + param_1 * 0x210) = 1;
  }
  iVar4 = param_1 * 0x420;
  bVar8 = (&DAT_3fcd1cd7)[iVar4];
  iVar7 = *(int *)(&DAT_3fcd1cc0 + iVar4);
  (&DAT_3fcd1cd7)[iVar4] = 0;
  *(undefined4 *)(&DAT_3fcd1cc0 + iVar4) = 0;
  bVar2 = bVar8 == 2;
  if (uVar3 == 0 || bVar2) {
    if (uVar3 != 0) goto LAB_4037d399;
    if (bVar8 != 2) {
      bVar8 = ((&DAT_3fcd1cd4)[iVar4] == '\0') * '\x02';
    }
  }
  else {
    cVar1 = (&DAT_3fcd1cd4)[iVar4];
    if ((byte)(&DAT_3fcd1f88)[iVar4] < 8) {
      memw();
      fw_sub_40378500(&DAT_3fcd1ce8 + iVar4,0,&DAT_3fcbd0f4 + param_1 * 0x40,cVar1,
                   (&DAT_3fcd1cd5)[iVar4],(&DAT_3fcd1cd6)[iVar4],(&DAT_3fcd1cd9)[iVar4],
                   *(undefined4 *)(&DAT_3fcd1cc4 + iVar4),(&DAT_3fcd1cd8)[iVar4],iVar7,0xffffffff);
      bVar8 = 0;
      goto LAB_4037d324;
    }
    piVar5 = &DAT_3fccff30;
    if (cVar1 == '\0') {
      piVar5 = &DAT_3fcd0760;
    }
    memw();
    iVar4 = *piVar5;
    memw();
    *piVar5 = iVar4 + 1;
LAB_4037d399:
    bVar8 = 0;
  }
  if (iVar7 != 0) {
    fw_leaf_4039a060_set_pending__gh_args0();
  }
LAB_4037d324:
  iVar4 = param_1 * 0x420;
  (&DAT_3fcd1f8c)[iVar4] = 0;
  (&DAT_3fcd2032)[iVar4] = 0;
  if (uVar3 != 0) {
    *(undefined1 *)((int)&DAT_3fcd203c + iVar4 + 1) = 0;
  }
  if (uVar3 == 0 || bVar2) {
    memw();
    *param_4 = bVar8 | (&DAT_3fcd1cd6)[param_1 * 0x420];
    uVar6 = (uint)(byte)(&DAT_3fcd1cd4)[param_1 * 0x420];
    __n = (uVar6 < 0x40) * uVar6 + (uint)(uVar6 >= 0x40) * 0x40;
    *param_3 = (char)__n;
    memcpy(param_2,&DAT_3fcbd0f4 + param_1 * 0x40,__n);
    return 1;
  }
  return 0;
}

/* Native entry 0x4037d3bc. 0 conflicting call view(s).
 * SHA-256 29408959b21463a078cf3f283ce13f6ab1e232fa83c79edf948f2393889e818a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d3bc FUN_4037d3bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037d3bc(undefined4 param_1, uint param_2)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;

  uVar5 = 0;
  uVar6 = fw_esp_timer_get_time();
  param_2 = param_2 & 0xf;
  if (param_2 < 7) {
    memw();
    (&DAT_3fcc8c84)[param_2 * 0x98] = 1;
  }
  uVar5 = uVar5 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    puVar1 = &DAT_3fcd1c90;
    uVar3 = 0;
    iVar4 = 5;
    while ((uint)*(byte *)(puVar1 + 0xf) != (param_2 | 0x80)) {
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 0x108;
      if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) {
        iVar4 = 0;
        puVar1 = (undefined4 *)0x0;
        goto LAB_4037d46c;
      }
      iVar4 = iVar4 + -1;
    }
    *(undefined1 *)(&DAT_3fcd1ce2 + uVar3 * 0x210) = 1;
    puVar1 = &DAT_3fcd1c90 + (uVar3 & 0xffff) * 0x108;
    iVar4 = 0;
    if ((((*(char *)((int)&DAT_3fcd1ce2 + uVar3 * 0x420 + 1) == '\0') && (DAT_3fcd0208 == '\x01'))
        && (memw(), DAT_3fcc9a58 != '\0')) && (memw(), DAT_3fcc9a61 == '\0')) {
      iVar4 = fw_sub_403843fc(DAT_3fcc9558,0,0);
    }
LAB_4037d46c:
    iVar2 = (int)((ulonglong)uVar6 >> 0x20) - *(int *)(&DAT_3fcc9314 + param_2 * 8);
    if ((uint)uVar6 < *(uint *)(&DAT_3fcc9310 + param_2 * 8)) {
      iVar2 = iVar2 + -1;
    }
    if ((0 < iVar2) ||
       ((iVar2 == 0 && (999 < (uint)uVar6 - *(uint *)(&DAT_3fcc9310 + param_2 * 8))))) {
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined8 *)(puVar1 + 4) = uVar6;
      }
      goto LAB_4037d4ac;
    }
  }
  memw();
  uVar5 = USB_DIEPMSK_REG;
  memw();
  USB_DIEPMSK_REG = uVar5 & 0xffffdfff;
  memw();
  DAT_3fcd01f5 = 0;
LAB_4037d4ac:
  *(undefined8 *)(&DAT_3fcc9310 + param_2 * 8) = uVar6;
  fw_vPortExitCritical(&DAT_3fcb8490);
  if (iVar4 != 0) {
    fw_device_notify_txwd();
  }
  return;
}

/* Native entry 0x4037d4d4. 0 conflicting call view(s).
 * SHA-256 75539bc56d2e60b1e26d634cddada9c86d93671e3a5d72581b30e4b4e924e040 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d4d4 FUN_4037d4d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037d4d4(int param_1, undefined4 param_2, uint param_3, int param_4, uint param_5)
{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;

  if ((DAT_3fcc9570 == '\0') || (DAT_3fcc9572 < 0x10)) goto LAB_4037d559;
  uVar6 = __divdi3(DAT_3fcc9568,DAT_3fcc956c,1000,0);
  iVar5 = param_4 - (int)((ulonglong)uVar6 >> 0x20);
  if (param_3 < (uint)uVar6) {
    iVar5 = iVar5 + -1;
  }
  uVar1 = param_3 - (uint)uVar6;
  iVar3 = iVar5 + -1;
  if (uVar1 - 0x28 < 0xffffffd8) {
    iVar3 = iVar5;
  }
  if ((iVar3 != 0) || (0x3bf < uVar1 - 0x28)) goto LAB_4037d559;
  if (8 < param_5) {
    uVar4 = ((param_5 - 8) * 2) / 3;
    if (uVar1 < uVar4) {
      iVar5 = iVar5 + -1;
    }
    uVar1 = uVar1 - uVar4;
  }
  if ((iVar5 < 0) || ((iVar5 == 0 && (uVar1 < 0x28)))) {
    uVar1 = 0x28;
  }
  iVar5 = fw_sub_403a1cc0();
  if (iVar5 == 0) {
    if ((*(char *)(param_1 + 0x28) == '\0') || (uVar1 < *(uint *)(param_1 + 0x24))) {
      *(uint *)(param_1 + 0x24) = uVar1;
    }
    bVar2 = *(char *)(param_1 + 0x28) + 1;
    *(byte *)(param_1 + 0x28) = bVar2;
    if (0x1f < bVar2) {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
      goto LAB_4037d54a;
    }
  }
  else {
LAB_4037d54a:
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  if (uVar1 <= *(int *)(param_1 + 0x20) - 1U) {
    *(uint *)(param_1 + 0x20) = uVar1;
  }
LAB_4037d559:
  *(uint *)(param_1 + 8) = param_3;
  *(int *)(param_1 + 0xc) = param_4;
  return;
}

/* Native entry 0x4037d580. 0 conflicting call view(s).
 * SHA-256 8903bfe7991add4eaa6d755953cbd73371f2b9afc12838e07f17852d421cbe88 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d580 FUN_4037d580 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037d580(int param_1, byte param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      int iStack_90;
      byte pad_1_acStack_7c[16];
      char acStack_7c[4];
      undefined4 uStack_78;
      undefined2 uStack_74;
      undefined1 auStack_72[78];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  undefined2 uVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  char cVar18;
  uint uVar19;
  int iVar20;
  undefined4 uVar21;
  undefined8 uVar22;

  iVar8 = param_1 * 0x420;
  memw();
  uVar13 = (uint)(byte)(&DAT_3fcd1cd3)[iVar8];
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (5 < uVar13) goto LAB_4037d652;
  uVar22 = fw_esp_timer_get_time();
  uVar11 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar9 = (undefined4)uVar22;
  memw();
  uVar14 = USB_DSTS_REG;
  cVar1 = (&DAT_3fcd1cd7)[iVar8];
  frame.acStack_7c[0] = '\0';
  if ((cVar1 != '\x01') && (memw(), (DAT_3fcc9a78 & 0x200) != 0)) {
    if (cVar1 == '\x02') {
      uVar19 = (uint)(byte)(&DAT_3fcd1cd4)[iVar8];
    }
    else {
      uVar19 = 0x40;
      if (param_3 < 0x41) {
        uVar19 = param_3 & 0xffff;
      }
    }
    memw();
    fw_sub_403a32b0(frame.acStack_7c,9,1,(&DAT_3fcd0cba)[uVar13] & 0xf,
                 (cVar1 == '\x02' || param_3 == 0) * '\x02' | (&DAT_3fcd1cd6)[param_1 * 0x420],uVar9
                 ,&DAT_3fcbd0f4 + param_1 * 0x40,uVar19);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  iVar8 = param_1 * 0x420;
  puVar16 = &DAT_3fcd1c90 + param_1 * 0x108;
  memw();
  if ((&DAT_3fcd1ce0)[iVar8] != '\0') {
LAB_4037d64c:
    fw_vPortExitCritical(&DAT_3fcb8490);
    goto LAB_4037d652;
  }
  cVar1 = (&DAT_3fcd1cd5)[iVar8];
  memw();
  (&DAT_3fcd1cdd)[iVar8] = 1;
  *(undefined1 *)(&DAT_3fcd1ce2 + param_1 * 0x210) = 1;
  uVar19 = 0;
  if ((param_3 != 0) && (uVar19 = param_3, (ushort)(&DAT_3fcd0cae)[uVar13] != 0)) {
    uVar19 = (param_3 - 1) % (uint)(ushort)(&DAT_3fcd0cae)[uVar13] + 1;
  }
  if (cVar1 == '\0') {
    memw();
    uVar21 = (&DAT_3fcd1c90)[param_1 * 0x108];
    memw();
    fw_sub_4037d108(param_2 & 0xf,puVar16,uVar9,uVar11,uVar21,(&DAT_3fcd1c94)[param_1 * 0x108],uVar19);
  }
  iVar20 = param_1 * 0x420;
  (&DAT_3fcd1ce1)[iVar20] = 0;
  fw_sub_4037d4d4(puVar16,puVar16,uVar9,uVar11,uVar19);
  *(short *)(&DAT_3fcd1cca + iVar20) = (short)param_3;
  if ((&DAT_3fcd1cd7)[iVar20] == '\x01') {
    (&DAT_3fcd1cd7)[iVar20] = 2;
    memw();
    (&DAT_3fcd1c90)[param_1 * 0x108] = uVar9;
    memw();
    (&DAT_3fcd1c94)[param_1 * 0x108] = uVar11;
    (&DAT_3fcd2035)[iVar20] = 1;
    memw();
    if (((&DAT_3fcd1cde)[iVar20] == '\0') &&
       (iVar20 = fw_usb_device_write(0,param_2,&DAT_3fcbd0f4 + param_1 * 0x40,0), -1 < iVar20))
    goto LAB_4037d64c;
    memw();
    if ((DAT_3fcc9a78 & 0x200) != 0) {
      bVar2 = (&DAT_3fcd0cba)[uVar13];
      uVar3 = (&DAT_3fcd1cd4)[param_1 * 0x420];
      memw();
      fw_sub_403a32b0(frame.acStack_7c,9,1,bVar2 & 0xf,(&DAT_3fcd1cd6)[param_1 * 0x420],uVar9,
                   &DAT_3fcbd0f4 + param_1 * 0x40,uVar3);
    }
  }
  uVar14 = uVar14 >> 8 & 0x7ff;
  (&DAT_3fcd1cd7)[param_1 * 0x420] = 0;
  frame.iStack_90 = 0;
  if (frame.acStack_7c[0] != '\0') {
    frame.iStack_90 = fw_sub_403a3054(9,frame.uStack_78,0x16,frame.auStack_72,frame.uStack_74);
  }
  iVar20 = param_1 * 0x420;
  iVar15 = *(int *)(&DAT_3fcd1cc0 + iVar20);
  *(undefined4 *)(&DAT_3fcd1cc0 + iVar20) = 0;
  fw_sub_4037c468(uVar13,1);
  iVar10 = fw_sub_40377444(uVar9,uVar11);
  uVar6 = (&DAT_3fcd0cae)[uVar13];
  (&DAT_3fcd1f8c)[iVar20] = 0;
  (&DAT_3fcd2035)[iVar20] = 1;
  if ((&DAT_3fcd1fe3)[iVar20] == '\0') {
    uVar7 = (&DAT_3fcd2038)[param_1 * 0x210];
    cVar4 = (&DAT_3fcd1fe0)[iVar20];
    cVar5 = (&DAT_3fcd1f88)[iVar20];
    puVar16 = &DAT_3fcd1c90 + param_1 * 0x108;
    for (cVar18 = '\0'; cVar18 != cVar5; cVar18 = cVar18 + '\x01') {
      if ((*(char *)((int)puVar16 + 0x99) != '\0') && (*(char *)((int)puVar16 + 0x9b) != -1)) {
        if ((*(char *)((int)puVar16 + 0x99) != '\x02') && (-1 < (short)uVar7)) {
          if ((*(char *)(puVar16 + 0x26) == '\0') || (cVar4 == '\0')) {
            uVar12 = 0;
          }
          else {
            uVar12 = (ushort)*(byte *)(puVar16 + 0x16);
          }
          if (uVar7 == uVar12) goto LAB_4037d8e8;
        }
        *(char *)((int)puVar16 + 0x9b) = *(char *)((int)puVar16 + 0x9b) + '\x01';
      }
LAB_4037d8e8:
      puVar16 = puVar16 + 0x15;
    }
  }
  uVar7 = (&DAT_3fcd2028)[param_1 * 0x210];
  uVar19 = (uint)uVar7;
  uVar12 = uVar7;
  if (*(char *)(&DAT_3fcd2030 + param_1 * 0x210) != '\0') {
    uVar17 = uVar14 - *(ushort *)(&DAT_3fcd202a + param_1 * 0x420) & 0x7ff;
    if (((uVar17 == 0) || (uVar19 <= uVar17)) || ((uVar17 - 1 & uVar17) != 0)) {
      (&DAT_3fcd202c)[param_1 * 0x210] = 0;
    }
    else {
      uVar12 = (&DAT_3fcd202c)[param_1 * 0x210];
      if (uVar17 != uVar12) {
        (&DAT_3fcd202c)[param_1 * 0x210] = (ushort)uVar17;
        uVar12 = uVar7;
      }
    }
  }
  (&DAT_3fcd2028)[param_1 * 0x210] = uVar12;
  *(short *)(&DAT_3fcd202a + param_1 * 0x420) = (short)uVar14;
  *(undefined1 *)(&DAT_3fcd2030 + param_1 * 0x210) = 1;
  if (iVar10 == 0) {
LAB_4037d85c:
    fw_sub_4037b3ec(&DAT_3fcd1ce8 + iVar8,uVar19,uVar9,uVar11,uVar9,uVar11,uVar6,uVar13,0);
  }
  else {
    uVar22 = fw_sub_4037b334(&DAT_3fcd1ce8 + iVar8,uVar6,uVar9,uVar11);
    uVar19 = (uint)((ulonglong)uVar22 >> 0x20);
    if ((int)uVar22 != 0) goto LAB_4037d85c;
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
  if (cVar1 == '\0') {
    fw_sub_40386e64();
  }
  if (frame.iStack_90 != 0) {
    fw_sub_403a3374();
  }
  if (iVar15 != 0) {
    fw_leaf_4039a060_set_pending(iVar15);
  }
LAB_4037d652:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037d948. 0 conflicting call view(s).
 * SHA-256 46199b2539b8f0d9951cf5b5a324cdbc08dae77a08591d2591babb8fd2b5749a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d948 FUN_4037d948 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037d948(uint param_1)
{
  char cVar1;

  cVar1 = (&DAT_3fcc9518)[param_1 & 0xf];
  if (cVar1 != '\0') {
    (&DAT_3fcc9518)[param_1 & 0xf] = cVar1 + -1;
    (&DAT_3fcc9488)[param_1 & 0xf] = (&DAT_3fcc9488)[param_1 & 0xf] + '\x01';
  }
  return;
}

/* Native entry 0x4037d96c. 2 conflicting call view(s).
 * SHA-256 541c60ba98c0f6af510134713fe9fe5c7f288d8759dce97a72a8ffc52f4ef14b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d96c FUN_4037d96c */

/* WARNING: Removing unreachable block (ram,0x4037dc67) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4037d96c(
    uint param_1, void *param_2, uint param_3, int param_4, int param_5,
    undefined1 param_6, char *param_7, int param_8, char param_9, byte param_10,
    undefined1 *param_11, char param_12, undefined4 param_13)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x98. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_94[4];
      int iStack_94;
      int iStack_90;
      byte pad_1_uStack_80[12];
      uint uStack_80;
      byte pad_1_cStack_6e[14];
      char cStack_6e;
      byte pad_1_local_64[9];
      byte local_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  size_t __n;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong lVar17;

  frame.iStack_90 = param_8;
  frame.uStack_80 = (uint)param_10;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_4 == 0) {
    frame.iStack_94 = 1;
    if (param_5 != 0) goto LAB_4037da04;
    frame.iStack_94 = 0;
LAB_4037d9b8:
    uVar7 = 0;
    if (param_9 != '\0') goto LAB_4037da15;
  }
  else {
    frame.iStack_94 = 2;
LAB_4037da04:
    frame.uStack_80 = fw_sub_40377660(param_1,param_3);
    if (param_5 == 0) goto LAB_4037d9b8;
LAB_4037da15:
    uVar7 = 0;
    if ((DAT_3fcb766c != '\0') && (param_1 == DAT_3fcb7668)) {
      __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
      memcpy(frame.local_64,param_2,__n);
      iVar10 = DAT_3fcb7670;
      if (DAT_3fcb7670 != 0) {
        fw_sub_403a6c64__gh_args2(DAT_3fcb7670,frame.local_64);
        puVar9 = &DAT_3fcb7668;
        bVar1 = *(byte *)(iVar10 + 0xd8);
        puVar8 = (ushort *)(iVar10 + 0xcc);
        for (bVar11 = 0; (bVar11 < bVar1 && (bVar11 != 2)); bVar11 = bVar11 + 1) {
          if (((*(byte *)(puVar9 + 0x34) & 0x80) == 0) && (*puVar8 < __n)) {
            frame.local_64[*puVar8] = 0;
          }
          puVar8 = puVar8 + 3;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
      }
      uVar7 = 0x811c9dc5;
      for (uVar12 = 0; (uVar12 & 0xffff) < __n; uVar12 = uVar12 + 1) {
        uVar7 = (frame.local_64[uVar12] ^ uVar7) * 0x1000193;
      }
    }
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  if ((param_12 != '\0') && (memw(), DAT_3fcc9a61 != '\0')) {
    fw_vPortExitCritical(&DAT_3fcb8490);
    uVar3 = 0;
    goto LAB_4037d9e6;
  }
  uVar15 = fw_esp_timer_get_time();
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar3 = (undefined4)uVar15;
  if (param_1 < 6) {
    uVar16 = fw_report_slot_context(param_1);
    iVar10 = (int)uVar16;
    if (iVar10 == 0) goto LAB_4037dabe;
    if (param_7 != (char *)0x0) {
      fw_sub_4037a154(iVar10 + 0x58,(int)((ulonglong)uVar16 >> 0x20),uVar3,uVar6,param_3 != 0);
      fw_sub_4037d948(*param_11);
      memw();
      param_11[1] = 1;
    }
    fw_sub_4037c5f0(param_1,iVar10,uVar3,uVar6);
    uVar4 = fw_sub_40377498(param_1);
    uVar3 = fw_sub_40377444(uVar3,uVar6);
    if (frame.iStack_94 == 0) {
      param_13 = 0xffffffff;
    }
    uVar15 = fw_sub_4037bac0__gh_args16_r64(iVar10 + 0x58,param_2,param_3,frame.iStack_94,param_6,param_8,uVar4,param_9,
                          uVar7,frame.uStack_80,param_1,uVar3,uVar15,(&DAT_3fcd0cae)[param_1],param_1,
                          param_13);
    frame.iStack_90 = (int)((ulonglong)uVar15 >> 0x20);
    if (((uint)uVar15 >> 8 & 0xff) != 0) {
      frame.cStack_6e = (char)((ulonglong)uVar15 >> 0x10);
      goto LAB_4037dad1;
    }
LAB_4037db09:
    bVar1 = *(byte *)(iVar10 + 0x2f8);
    memw();
    if (DAT_3fccff2c < bVar1) {
      memw();
      DAT_3fccff2c = (uint)bVar1;
    }
  }
  else {
LAB_4037dabe:
    frame.cStack_6e = frame.iStack_94 == 0 && param_3 == 0;
    iVar10 = 0;
LAB_4037dad1:
    piVar14 = &DAT_3fcd0760;
    if (frame.cStack_6e == '\0') {
      piVar14 = &DAT_3fccff30;
    }
    memw();
    iVar13 = *piVar14;
    memw();
    *piVar14 = iVar13 + 1;
    memw();
    DAT_3fcc93b2 = 1;
    if (frame.iStack_90 != 0) {
      fw_leaf_4039a060_set_pending(frame.iStack_90);
    }
    fw_sub_4037c468(param_1,0);
    if (iVar10 != 0) goto LAB_4037db09;
  }
  iVar10 = 0;
  if ((param_7 != (char *)0x0) && (iVar10 = 0, *param_7 != '\0')) {
    iVar10 = fw_sub_403a3054(4,*(undefined4 *)(param_7 + 4),0x16,param_7 + 10,
                          *(undefined2 *)(param_7 + 8));
    *param_7 = '\0';
  }
  memw();
  lVar2 = 0;
  if ((DAT_3fcc9a58 != '\0') && (memw(), lVar2 = 0, DAT_3fcc9a61 == '\0')) {
    lVar2 = 0;
    for (iVar13 = 0; iVar13 < DAT_3fcd0ce4; iVar13 = iVar13 + 1) {
      iVar5 = fw_report_slot_context(iVar13);
      if (iVar5 == 0) {
LAB_4037dc4e:
        lVar17 = lVar2;
      }
      else {
        uVar15 = fw_esp_timer_get_time();
        lVar17 = fw_sub_4037b82c(iVar13,iVar5,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        if ((lVar17 == 0) || ((lVar2 != 0 && (lVar2 <= lVar17)))) goto LAB_4037dc4e;
      }
      lVar2 = lVar17;
    }
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
  if (lVar2 != 0) {
    fw_sub_40378d98((int)lVar2,(int)((ulonglong)lVar2 >> 0x20));
  }
  if (iVar10 != 0) {
    fw_sub_403a3374();
  }
  uVar3 = 1;
LAB_4037d9e6:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x4037dc78. 3 conflicting call view(s).
 * SHA-256 a0280a2de80d5e7eb407623322e03fb4f0f301bd30153fc5b4f0706e9c0de821 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037dc78 FUN_4037dc78 */

/* WARNING: Removing unreachable block (ram,0x4037de13) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037dc78(uint param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x120. */
  union {
    struct __attribute__((packed)) {
      uint local_120;
      undefined4 *puStack_11c;
      undefined4 uStack_118;
      undefined4 uStack_114;
      undefined1 *puStack_110;
      undefined4 uStack_10c;
      undefined4 uStack_108;
      byte pad_1_uStack_100[4];
      uint uStack_100;
      undefined4 *puStack_fc;
      undefined4 uStack_f8;
      int iStack_f4;
      byte pad_1_uStack_ea[6];
      ushort uStack_ea;
      undefined1 *puStack_e8;
      undefined1 auStack_e4[64];
      undefined1 auStack_a4[64];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  /* gh_abi.at_4037dc78_extraout_a3 is an unresolved call output. */
  uint __n;
  byte bVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  longlong lVar12;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.uStack_100 = param_1;
  frame.puStack_fc = param_2;
  frame.uStack_f8 = param_4;
  if (param_3 == 0) {
    memw();
    memw();
    iVar5 = (int)param_2 - (int)DAT_3fcb7a4c;
    if (param_1 < DAT_3fcb7a48) {
      iVar5 = iVar5 + -1;
    }
    iVar3 = param_1 - DAT_3fcb7a48;
    fw_sub_403776fc();
    lVar12 = fw_sub_4037b38c__gh_args0();
    if (CONCAT44(iVar5,iVar3) < lVar12) goto LAB_4037de19;
  }
  puVar7 = &DAT_3fcb7668;
  if (DAT_3fcb766e < 0x41) {
    fw_sub_40379168();
    iVar3 = fw_leaf_4039c2c8_pending_byte(&DAT_3fcb7670);
    cVar2 = DAT_3fcb7ad2;
    iVar4 = fw_sub_403788e4();
    iVar5 = DAT_3fccbafc;
    if (((iVar4 != 0) || (iVar3 != 0)) || (cVar2 != '\0')) {
      DAT_3fcb7ad2 = '\0';
      __n = (uint)DAT_3fcb766e;
      memw();
      memcpy(frame.auStack_e4,&DAT_3fcb79f0,__n);
      frame.iStack_f4 = DAT_3fcb7670;
      fw_sub_403a6c64(DAT_3fcb7670,frame.auStack_e4,__n);
      bVar1 = *(byte *)(frame.iStack_f4 + 0xd8);
      puVar8 = (ushort *)(frame.iStack_f4 + 0xcc);
      puVar9 = gh_abi.at_4037dc78_extraout_a3;
      for (bVar6 = 0; (bVar6 < bVar1 && (bVar6 != 2)); bVar6 = bVar6 + 1) {
        puVar9 = (undefined1 *)(uint)*(byte *)(puVar7 + 0x34);
        if (((*(byte *)(puVar7 + 0x34) & 0x80) == 0) && (uVar10 = (uint)*puVar8, uVar10 < __n)) {
          puVar9 = frame.auStack_e4 + (uVar10 - 0x3c);
          frame.auStack_e4[uVar10] = 0;
        }
        puVar8 = puVar8 + 3;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      fw_sub_403a2d38(&DAT_3fcb7670,puVar9,frame.uStack_100,frame.puStack_fc);
      frame.local_120 = frame.uStack_100;
      uVar11 = 1;
      if (iVar5 == 0) {
        uVar11 = 3;
      }
      frame.puStack_11c = frame.puStack_fc;
      fw_sub_4039ab14(&DAT_3fcb7670,frame.auStack_e4,__n,frame.auStack_a4,uVar11);
      fw_sub_40399fe4(&DAT_3fcb7670);
      iVar5 = fw_leaf_4039a070_load_byte_at_893(&DAT_3fcb7670);
      puVar7 = (undefined4 *)0x0;
      if (iVar5 != 0) {
        puVar7 = &DAT_3fcb7670;
      }
      iVar5 = fw_sub_403a36e8(DAT_3fcb7668,frame.auStack_a4,__n,frame.auStack_64,&frame.puStack_e8,&frame.uStack_ea);
      if (((iVar5 == 1) || (0x40 < frame.uStack_ea)) ||
         ((iVar5 = fw_sub_40399d8c__gh_args3(DAT_3fcb7670,frame.puStack_e8,&DAT_3fcb7a90), iVar5 == 0 &&
          ((cVar2 == '\0' ||
           (iVar5 = fw_sub_403a4188(&DAT_3fcb7670,frame.puStack_e8,&DAT_3fcb7a90,frame.uStack_ea), iVar5 == 0))))))
      {
        if (puVar7 != (undefined4 *)0x0) {
          fw_leaf_4039a060_set_pending(puVar7);
        }
      }
      else {
        frame.uStack_108 = frame.uStack_f8;
        frame.puStack_110 = &DAT_3fcc92f8;
        frame.uStack_10c = 0;
        frame.uStack_114 = 0;
        frame.uStack_118 = 0;
        frame.local_120 = 0;
        frame.puStack_11c = puVar7;
        fw_sub_4037d96c__gh_args6(DAT_3fcb7668,frame.puStack_e8,frame.uStack_ea,0,1,(uint)(frame.puStack_e8 != frame.auStack_a4) << 7);
        memcpy(&DAT_3fcb7a90,frame.puStack_e8,(uint)frame.uStack_ea);
        memw();
        DAT_3fccdc58 = DAT_3fccdc58 + 1;
        memw();
      }
      memw();
      DAT_3fcb7a48 = frame.uStack_100;
      memw();
      DAT_3fcb7a4c = frame.puStack_fc;
    }
  }
LAB_4037de19:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037de70. 1 conflicting call view(s).
 * SHA-256 a8efc41b6e6114d4b7a1f2310385120645c0a30a0523b1d92e7fdb9cc531de1f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037de70 FUN_4037de70 */

/* WARNING: Removing unreachable block (ram,0x4037deca) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037de70(int param_1)
{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;

  if (param_1 != 0) {
    memw();
    if ((DAT_3fcc9a61 != '\0') && (memw(), DAT_3fcc9a60 == '\0')) {
      fw_sub_4203cdc8();
    }
    uVar3 = fw_esp_timer_get_time();
    memw();
    memw();
    iVar1 = (int)((ulonglong)uVar3 >> 0x20) - DAT_3fcb7a4c;
    if ((uint)uVar3 < DAT_3fcb7a48) {
      iVar1 = iVar1 + -1;
    }
    iVar2 = (uint)uVar3 - DAT_3fcb7a48;
    fw_sub_403776fc();
    lVar4 = fw_sub_4037b38c__gh_args0();
    if (CONCAT44(iVar1,iVar2) < lVar4) {
      memw();
      if (DAT_3fccdc78 != '\0') {
        return;
      }
    }
    else {
      fw_input_state_lock();
      fw_sub_4037cd5c();
      memw();
      if ((((DAT_3fcc9a58 != '\0') && (-1 < DAT_3fcb7668)) && (DAT_3fcb766c != '\0')) &&
         (((memw(), DAT_3fcb7a30 != '\0' && (memw(), DAT_3fcc9a61 == '\0')) &&
          (iVar1 = fw_usb_device_is_configured(0), iVar1 != 0)))) {
        uVar3 = fw_esp_timer_get_time();
        fw_sub_4037dc78((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0xffffffff);
      }
      fw_input_state_unlock();
    }
    fw_sub_4037a110();
  }
  return;
}

/* Native entry 0x4037df84. 2 conflicting call view(s).
 * SHA-256 760e209bc9fd5ac9b08f26230d59b1a319a5cb4b1481266d4bd4f7dcc5dbc36e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037df84 FUN_4037df84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037df84(int param_1, int param_2, int param_3, int param_4, uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  /* gh_abi.at_4037df84_extraout_a3 is an unresolved call output. */
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;

  uVar8 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memw();
  DAT_3fccace2 = 1;
  if ((param_1 != 0 || param_2 != 0) || (param_3 != 0 || param_4 != 0)) {
    uVar8 = 0;
    DAT_3fcc9dd8 = fw_esp_timer_get_time();
    memw();
  }
  memw();
  if ((DAT_3fccf500 & 1) != 0) {
    if (param_5 == 1) {
LAB_4037e190:
      memw();
      memw();
      if ((DAT_3fcc92b4 & 0x14) == 0x10) {
        memw();
        memw();
        if (DAT_3fcc90ac == '\0') {
          memw();
          memw();
          memw();
          memw();
          if (((DAT_3fcc92c4 == DAT_3fcc92c0) && ((uint)DAT_3fcc92bd == (DAT_3fcc92b4 >> 8 & 0xff)))
             && ((uint)DAT_3fcc92bc == (DAT_3fcc92b4 >> 0x10 & 0xff))) {
            fw_input_apply_four_deltas(param_1,param_2,param_3,param_4);
            param_5 = param_5 | 0x40;
          }
        }
      }
    }
    else if ((param_5 == 0) && (param_1 == 0)) {
      if ((param_2 == 0) && (memw(), DAT_3fccbafc == 0)) goto LAB_4037e190;
      param_5 = 0;
    }
    if (DAT_3fcc92ac == (code *)0x0) {
      uVar2 = fw_esp_timer_get_time();
    }
    else {
      uVar2 = (*DAT_3fcc92ac__ptr)();
    }
    fw_sub_40379afc(param_1,param_2,param_3,param_4,param_5,uVar2);
    goto LAB_4037e0ae;
  }
  uVar8 = uVar8 & 0xffffcfff;
  uVar9 = fw_esp_timer_get_time();
  iVar3 = (int)((ulonglong)uVar9 >> 0x20);
  uVar1 = (uint)uVar9;
  uVar8 = uVar8 & 0xffffcfff;
  fw_input_state_lock();
  if (DAT_3fccb6b0 != 0 || DAT_3fccb6b4 != 0) {
    iVar6 = iVar3 - DAT_3fccb6b4;
    if (uVar1 < DAT_3fccb6b0) {
      iVar6 = iVar6 + -1;
    }
    uVar8 = uVar8 & 0xffffcfff;
    fw_sub_40376fe8(&DAT_3fccb6b8,gh_abi.at_4037df84_extraout_a3,uVar1 - DAT_3fccb6b0,iVar6);
  }
  uVar2 = 0;
  if (DAT_3fcb766c != '\0') {
    DAT_3fccb6b0 = uVar1;
    DAT_3fccb6b4 = iVar3;
    if ((param_5 & 4) == 0) {
      if ((param_5 & 2) != 0) {
        uVar8 = uVar8 & 0xffffcfff;
        fw_sub_42036448(&DAT_3fcb7670);
        goto LAB_4037e01b;
      }
      if (param_5 != 0) goto LAB_4037e046;
      uVar8 = uVar8 & 0xffffcfff;
      iVar6 = fw_sub_4037ac84();
      uVar9 = CONCAT44(DAT_3fccb6b4,DAT_3fccb6b0);
      if ((iVar6 == 0) ||
         (uVar9 = CONCAT44(DAT_3fccb6b4,DAT_3fccb6b0), param_1 == 0 && param_2 == 0))
      goto LAB_4037e158;
      uVar8 = uVar8 & 0xffffcfff;
      iVar6 = fw_sub_403776fc();
      if ((iVar6 == 0) && (memw(), DAT_3fccad0c != 0)) {
        memw();
      }
      uVar8 = uVar8 & 0xffffcfff;
      fw_sub_4203629c__gh_args3(&DAT_3fcb7670,param_1,param_2);
      uVar9 = CONCAT44(DAT_3fccb6b4,DAT_3fccb6b0);
      if (param_3 == 0 && param_4 == 0) goto LAB_4037e05d;
      iVar7 = 0;
      iVar6 = 0;
LAB_4037e14c:
      DAT_3fccb6b4 = (int)((ulonglong)uVar9 >> 0x20);
      DAT_3fccb6b0 = (uint)uVar9;
      uVar8 = uVar8 & 0xffffcfff;
      fw_sub_42036164__gh_args5(&DAT_3fcb7670,iVar6,iVar7,param_3,param_4);
    }
    else {
      uVar8 = uVar8 & 0xffffcfff;
      fw_motion_reset_riding(&DAT_3fcb7670);
      uVar8 = uVar8 & 0xffffcfff;
      fw_sub_403786b8();
LAB_4037e01b:
      uVar9 = CONCAT44(DAT_3fccb6b4,DAT_3fccb6b0);
      memw();
      DAT_3fcb7a58 = 0;
      memw();
      DAT_3fcb7a5c = 0;
LAB_4037e046:
      DAT_3fccb6b4 = (int)((ulonglong)uVar9 >> 0x20);
      DAT_3fccb6b0 = (uint)uVar9;
      if ((param_5 & 1) == 0) {
LAB_4037e158:
        iVar6 = param_1;
        iVar7 = param_2;
        goto LAB_4037e14c;
      }
      uVar8 = uVar8 & 0xffffcfff;
      fw_sub_4039a754(&DAT_3fcb7670,param_1,param_2,param_3,param_4);
    }
LAB_4037e05d:
    piVar4 = frame.local_34;
    iVar6 = 0;
    frame.local_34[0] = param_1;
    frame.local_34[1] = param_2;
    frame.local_34[2] = param_3;
    frame.local_34[3] = param_4;
    iVar7 = 3;
    while( true ) {
      iVar5 = *piVar4;
      if (iVar5 != 0) {
        memw();
        (&DAT_3fcb7670)[iVar6 + 0xfc] = iVar5;
        memw();
        (&DAT_3fcb7670)[(iVar6 + 0x80) * 2] = uVar1;
        memw();
        *(int *)((iVar6 + 0x80) * 8 + 0x3fcb7674) = iVar3;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
      if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
      iVar7 = iVar7 + -1;
    }
    uVar2 = fw_sub_4037890c(uVar1,iVar3);
    uVar9 = CONCAT44(DAT_3fccb6b4,DAT_3fccb6b0);
  }
  DAT_3fccb6b4 = (int)((ulonglong)uVar9 >> 0x20);
  DAT_3fccb6b0 = (uint)uVar9;
  fw_input_state_unlock();
  fw_sub_4037de70(uVar2);
LAB_4037e0ae:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037e224. 0 conflicting call view(s).
 * SHA-256 9d18b56ce595ed4ac6648a109a324b91b8d95e39995f9a31e46a07e51c055db5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e224 FUN_4037e224 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037e224(uint param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_aa[6];
      ushort uStack_aa;
      undefined1 *puStack_a8;
      undefined1 auStack_a4[64];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *__s2;
  uint __n;
  undefined4 *puVar5;
  undefined8 uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_sub_4037cd5c();
  if (((((int)(&DAT_3fcb7668)[param_1 * 0x11c] < 0) ||
       (memw(), (&DAT_3fcb7a30)[param_1 * 0x470] == '\0')) || (memw(), DAT_3fcc9a61 != '\0')) ||
     (0x40 < (ushort)(&DAT_3fcb766e)[param_1 * 0x238])) goto LAB_4037e390;
  iVar4 = (param_1 & 0xffff) * 0x470;
  puVar5 = &DAT_3fcb7670 + (param_1 & 0xffff) * 0x11c;
  fw_sub_4039aaf4(puVar5,&DAT_3fcb79f0 + iVar4,(&DAT_3fcb766e)[param_1 * 0x238],frame.auStack_a4);
  cVar1 = (&DAT_3fcb7ad2)[param_1 * 0x470];
  (&DAT_3fcb7ad2)[param_1 * 0x470] = '\0';
  iVar2 = fw_sub_40399fe4(puVar5);
  iVar3 = fw_leaf_4039a070_load_byte_at_893(puVar5);
  if (iVar3 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  iVar3 = fw_sub_403a36e8((&DAT_3fcb7668)[param_1 * 0x11c],frame.auStack_a4,(&DAT_3fcb766e)[param_1 * 0x238],
                       frame.auStack_64,&frame.puStack_a8,&frame.uStack_aa);
  if ((iVar3 == 1) || (__n = (uint)frame.uStack_aa, 0x40 < __n)) {
LAB_4037e3ad:
    if (puVar5 != (undefined4 *)0x0) {
      fw_leaf_4039a060_set_pending(puVar5);
    }
  }
  else {
    __s2 = &DAT_3fcb7a90 + iVar4;
    iVar3 = fw_sub_40399d8c((&DAT_3fcb7670)[param_1 * 0x11c],frame.puStack_a8,__s2,__n);
    if ((iVar3 == 0) && ((cVar1 == '\0' || (iVar3 = memcmp(frame.puStack_a8,__s2,__n), iVar3 == 0))))
    goto LAB_4037e3ad;
    fw_sub_4037d96c((&DAT_3fcb7668)[param_1 * 0x11c],frame.puStack_a8,__n,0,1,
                 (uint)(frame.puStack_a8 != frame.auStack_a4) << 7,0,puVar5,0,0,&DAT_3fcc92f8,0,param_2);
    memcpy(__s2,frame.puStack_a8,__n);
  }
  uVar6 = fw_esp_timer_get_time();
  memw();
  (&DAT_3fcb7a48)[param_1 * 0x11c] = (int)uVar6;
  memw();
  (&DAT_3fcb7a4c)[param_1 * 0x11c] = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar2 != 0) {
    fw_sub_420447e0(param_1);
  }
LAB_4037e390:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037e3bc. 0 conflicting call view(s).
 * SHA-256 da4a4a63e351095fdda4a78d427b2f3bb58ef06869b0b532e73d71224ccfe18f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e3bc FUN_4037e3bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037e3bc(undefined4 param_1)
{
  fw_sub_4037e224(param_1,0xffffffff);
  return;
}

/* Native entry 0x4037e3cc. 0 conflicting call view(s).
 * SHA-256 646692d1dc6d074e20ab43916580c7880fb76b0d9186789b3103526133fa6d4d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e3cc FUN_4037e3cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4037e3cc(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (DAT_3fccc658 != '\0' || DAT_3fcccc60 != '\0') {
    uVar1 = fw_sub_403a430c(param_1,param_2,param_3);
  }
  return uVar1;
}

/* Native entry 0x4037e524. 0 conflicting call view(s).
 * SHA-256 c5a62125f619f007ec42b1c90f1852cc9cfe5f2fc0fd6f67abf5da6a526f0508 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e524 FUN_4037e524 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037e524(int param_1, int param_2)
{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;

  iVar6 = 0;
  iVar4 = 0;
  while (((iVar6 < DAT_3fcd0ce4 && (iVar6 != 6)) && (iVar4 < param_2))) {
    cVar1 = (&DAT_3fcd0cba)[iVar6];
    iVar7 = iVar4;
    if (cVar1 != '\0') {
      iVar7 = iVar4 + 1;
      uVar2 = (&DAT_3fcd0cc0)[iVar6];
      puVar5 = (undefined1 *)(param_1 + iVar4 * 3);
      uVar3 = fw_sub_4203b39c(uVar2,0);
      puVar5[2] = uVar3;
      *puVar5 = uVar2;
      puVar5[1] = cVar1;
    }
    iVar6 = iVar6 + 1;
    iVar4 = iVar7;
  }
  return;
}

/* Native entry 0x4037e574. 0 conflicting call view(s).
 * SHA-256 46d5eee86f92fcf4e2f8457cf5a82ec12be7485fb807ddca25b0bdc08aaa9e0d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e574 FUN_4037e574 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_get_4037e574(void)
{
  uint uVar1;
  uint uVar2;

  memw();
  uVar1 = DAT_3fcc9a78 >> 0xc & 0xf;
  uVar2 = uVar1 << 0xc;
  if (uVar1 != 0) {
    uVar2 = 1;
  }
  return uVar2;
}

/* Native entry 0x4037e58c. 1 conflicting call view(s).
 * SHA-256 f05d838e7cb43b2a03a7feb80997820fa70f7b3eb17b54f8a48006eab819e33b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e58c FUN_4037e58c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4037e58c(undefined1 param_1, undefined2 param_2, undefined1 param_3)
{
  undefined4 uVar1;

  uVar1 = fw_sub_403772f8__gh_args4_r32(param_1,param_2,param_3,0);
  return uVar1;
}

/* Native entry 0x4037e5a4. 0 conflicting call view(s).
 * SHA-256 a8bbbdbe80477e8654b264f5e738cab4526c0a103095baa3e4f5b0deec3d38ef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e5a4 FUN_4037e5a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_invoke_4037e5a4(undefined1 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_sub_4037ac10(param_1);
  return uVar1;
}

/* Native entry 0x4037e5b4. 0 conflicting call view(s).
 * SHA-256 318d3cb85d10ed30da8e8e2577960155d45674d57ada5955225409c536d379d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e5b4 FUN_4037e5b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037e5b4(
    undefined1 param_1, undefined4 param_2, undefined1 param_3, undefined4 param_4,
    undefined2 param_5)
{
  fw_sub_4037cc38(param_1,param_2,param_3,param_4,param_5);
  return;
}

/* Native entry 0x4037e5cc. 1 conflicting call view(s).
 * SHA-256 773dcad4e022be09213e3085244aa7a917735a1a57855c8645cf2f39f0d56b61 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e5cc FUN_4037e5cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4037e5cc(int param_1, int param_2, undefined1 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_6a[6];
      undefined2 uStack_6a;
      int iStack_68;
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (*(char *)(param_1 + 8) == '\0') {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    uVar5 = fw_esp_timer_get_time();
    uVar1 = *(undefined1 *)(param_1 + 4);
    uVar3 = fw_sub_40377444__gh_args0();
    uVar6 = fw_sub_40383e74(uVar1,param_2,param_3,uVar3);
    lVar7 = fw_sub_403840d4(*(undefined1 *)(param_1 + 4),(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                         (int)((ulonglong)uVar5 >> 0x20));
    fw_vPortExitCritical(&DAT_3fcb8490);
    if (lVar7 != 0) {
      fw_sub_40378d98((int)lVar7,(int)((ulonglong)lVar7 >> 0x20));
    }
    if ((int)uVar6 != 0) goto LAB_4037e652;
  }
  else {
    iVar2 = fw_sub_4037ab00(*(undefined1 *)(param_1 + 4),1);
    if (iVar2 != -1) {
      iVar4 = fw_sub_403a36e8(iVar2,param_2,param_3,frame.auStack_64,&frame.iStack_68,&frame.uStack_6a);
      if (iVar4 != 1) {
        fw_sub_4037d96c(iVar2,frame.iStack_68,frame.uStack_6a,0,1,(uint)(frame.iStack_68 != param_2) << 7,0,0,0,0,
                     &DAT_3fcc92f8,0,0xffffffff);
      }
LAB_4037e652:
      uVar3 = 1;
      memw();
      DAT_3fccdc58 = DAT_3fccdc58 + 1;
      memw();
      goto LAB_4037e5f7;
    }
  }
  uVar3 = 0;
LAB_4037e5f7:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x4037e6b4. 0 conflicting call view(s).
 * SHA-256 f0e04942e8b95b870fbbb26b89f6d915f27a1305b3c8f19e57b0ff0ab84615c6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e6b4 FUN_4037e6b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037e6b4(int param_1, undefined4 param_2, undefined1 param_3)
{
  int iVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  iVar1 = 0;
  if (*(char *)(param_1 + 8) == '\0') {
    iVar1 = fw_sub_40383f64(*(undefined1 *)(param_1 + 4),param_2,param_3);
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
  if (iVar1 != 0) {
    memw();
    DAT_3fccdc58 = DAT_3fccdc58 + 1;
    memw();
  }
  return;
}

/* Native entry 0x4037e6f4. 1 conflicting call view(s).
 * SHA-256 868099a83129f144a5123a3f2199e11692f73eea56fd9c49e35987454f11e5b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e6f4 FUN_4037e6f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4037e6f4(int param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;

  if ((*(char *)(param_1 + 8) == '\0') || (uVar2 = 0, DAT_3fccdc52 == '\0' && DAT_3fcca828 == '\0'))
  {
    uVar2 = fw_sub_4037ab00__gh_args1(*(undefined1 *)(param_1 + 4));
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    if (*(char *)(param_1 + 8) == '\0') {
      uVar2 = fw_sub_40384044(*(undefined1 *)(param_1 + 4));
    }
    else {
      iVar1 = fw_sub_4037772c(uVar2,param_2);
      uVar2 = 1;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
    }
    fw_vPortExitCritical(&DAT_3fcb8490);
  }
  return uVar2;
}

/* Native entry 0x4037e74c. 0 conflicting call view(s).
 * SHA-256 cbc767dde6c6a5cb8956ec7dc481cfc62465ac89b82880301ed31a5a98124eeb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e74c FUN_4037e74c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4037e74c(int param_1, void *param_2, uint param_3)
{
  undefined4 uVar1;
  void *__dest;
  int iVar2;

  param_3 = param_3 & 0xff;
  uVar1 = fw_sub_4037ab00(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 8));
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  if (*(char *)(param_1 + 8) == '\0') {
    iVar2 = fw_sub_40384044(*(undefined1 *)(param_1 + 4));
    if (iVar2 != 0) {
      fw_sub_40383e74(*(undefined1 *)(param_1 + 4),param_2,param_3,1);
      goto LAB_4037e7b9;
    }
  }
  else {
    __dest = (void *)fw_sub_4037772c(uVar1,param_2);
    if ((__dest != (void *)0x0) && (*(byte *)((int)__dest + 0x40) == param_3 && param_3 < 0x41)) {
      memcpy(__dest,param_2,param_3);
LAB_4037e7b9:
      uVar1 = 1;
      goto LAB_4037e7bb;
    }
  }
  uVar1 = 0;
LAB_4037e7bb:
  fw_vPortExitCritical(&DAT_3fcb8490);
  return uVar1;
}

