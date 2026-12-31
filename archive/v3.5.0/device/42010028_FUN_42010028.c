/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010028 FUN_42010028 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 FUN_42010028(void *param_1,char param_2,byte *param_3,uint param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint __n;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 uVar10;

  if ((param_4 & 0xffff) < 7) goto LAB_42010039;
  uVar2 = *(ushort *)(param_3 + 5);
  __n = (uint)uVar2;
  if ((__n + 7 & 0xffff) != (param_4 & 0xffff)) goto LAB_42010039;
  uVar3 = *(ushort *)(param_3 + 1);
  uVar9 = (uint)*param_3;
  uVar7 = (uint)uVar3;
  uVar4 = (uint)*(ushort *)(param_3 + 3);
  if ((uVar9 == 0) && (uVar4 == 0)) {
    uVar10 = *(undefined4 *)((int)param_1 + 0x46a4);
    uVar1 = *(undefined2 *)((int)param_1 + 0x46a8);
    memset(param_1,0,0x4730);
    *(undefined4 *)((int)param_1 + 0x46a4) = uVar10;
    *(undefined2 *)((int)param_1 + 0x46a8) = uVar1;
    *(undefined1 *)((int)param_1 + 0x472b) = 1;
    *(char *)((int)param_1 + 0x472d) = param_2;
    if (*(char *)((int)param_1 + 0x472a) != '\0') {
      return 0;
    }
    *(char *)((int)param_1 + 0x472d) = param_2 + '\x01';
  }
  else {
    if (*(char *)((int)param_1 + 0x472a) != '\0') {
      return 0;
    }
    if ((*(char *)((int)param_1 + 0x472b) == '\0') || (*(char *)((int)param_1 + 0x472d) != param_2))
    {
      *(undefined1 *)((int)param_1 + 0x472c) = 1;
      *(undefined1 *)((int)param_1 + 0x472a) = 1;
      return 0;
    }
    *(char *)((int)param_1 + 0x472d) = param_2 + '\x01';
    if (uVar9 == 6) {
      *(undefined1 *)((int)param_1 + 0x4728) = 1;
      FUN_4200ffac(param_1);
      return *(undefined1 *)((int)param_1 + 0x4729);
    }
  }
  if (0x11 < uVar9) goto LAB_42010299;
  if (uVar9 == 10) {
    uVar6 = 1;
    pvVar8 = (void *)((int)param_1 + 0x2c9e);
LAB_42010204:
    if (uVar6 < uVar7) goto LAB_42010039;
  }
  else {
    if (uVar9 < 0xb) {
      if (uVar9 == 3) {
        uVar6 = 0x7e;
        pvVar8 = (void *)((int)param_1 + 0x2012);
      }
      else if (uVar9 < 4) {
        if (uVar9 == 1) {
          uVar6 = 0x800;
          pvVar8 = (void *)((int)param_1 + 0x12);
        }
        else {
          uVar6 = 0x12;
          pvVar8 = param_1;
          if (uVar9 == 2) {
            uVar6 = 0x1800;
            pvVar8 = (void *)((int)param_1 + 0x812);
          }
        }
      }
      else if (uVar9 == 5) {
        uVar6 = 0x7e;
        pvVar8 = (void *)((int)param_1 + 0x2110);
      }
      else if (uVar9 == 7) {
        uVar6 = 0x100;
        pvVar8 = (void *)((int)param_1 + 0x218f);
      }
      else {
        if (uVar9 != 4) goto LAB_42010299;
        uVar6 = 0x7e;
        pvVar8 = (void *)((int)param_1 + 0x2091);
      }
      goto LAB_42010204;
    }
    if (uVar9 == 0xe) {
      uVar6 = 0x40f;
      pvVar8 = (void *)((int)param_1 + 0x288f);
      goto LAB_42010204;
    }
    if (uVar9 < 0xf) {
      if (uVar9 == 0xc) {
        uVar6 = 1;
        pvVar8 = (void *)((int)param_1 + 0x449f);
      }
      else if (uVar9 == 0xd) {
        uVar6 = 0x600;
        pvVar8 = (void *)((int)param_1 + 0x228f);
      }
      else {
        uVar6 = 0x1800;
        pvVar8 = (void *)((int)param_1 + 0x2c9f);
      }
      goto LAB_42010204;
    }
    if (uVar9 == 0x10) {
      uVar6 = 0x200;
      pvVar8 = (void *)((int)param_1 + 0x44a3);
      goto LAB_42010204;
    }
    if (uVar9 != 0x11) {
      uVar6 = 3;
      pvVar8 = (void *)((int)param_1 + 0x44a0);
      goto LAB_42010204;
    }
    pvVar8 = *(void **)((int)param_1 + 0x46a4);
    if ((pvVar8 == (void *)0x0) || (*(ushort *)((int)param_1 + 0x46a8) < uVar7)) goto LAB_42010299;
  }
  if ((uVar4 + __n <= uVar7) &&
     (uVar5 = *(ushort *)((int)param_1 + uVar9 * 2 + 0x46ce), uVar5 == uVar4)) {
    if (__n != 0) {
      memcpy((void *)((int)pvVar8 + uVar4),param_3 + 7,__n);
      uVar5 = *(ushort *)((int)param_1 + uVar9 * 2 + 0x46ce);
    }
    *(ushort *)((int)param_1 + uVar9 * 2 + 0x46ce) = uVar2 + uVar5;
    *(ushort *)((int)param_1 + uVar9 * 2 + 0x46f2) = uVar3;
    *(ushort *)((int)param_1 + uVar9 * 2 + 0x46aa) = uVar3;
    *(undefined1 *)((int)param_1 + uVar9 + 0x4716) = 1;
    if (uVar9 == 3) {
      *(undefined1 *)((int)param_1 + uVar7 + 0x2012) = 0;
    }
    else if (uVar9 == 4) {
      *(undefined1 *)((int)param_1 + uVar7 + 0x2091) = 0;
    }
    else if (uVar9 == 5) {
      *(undefined1 *)((int)param_1 + uVar7 + 0x2110) = 0;
    }
    if (*(char *)((int)param_1 + 0x4728) == '\0') {
      *(undefined1 *)((int)param_1 + 0x4729) = 0;
      return 0;
    }
    FUN_4200ffac(param_1);
LAB_42010299:
    return *(undefined1 *)((int)param_1 + 0x4729);
  }
LAB_42010039:
  *(undefined1 *)((int)param_1 + 0x472a) = 1;
  return 0;
}
