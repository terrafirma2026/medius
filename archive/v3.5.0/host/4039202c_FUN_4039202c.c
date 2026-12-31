/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039202c FUN_4039202c */

void FUN_4039202c(uint param_1,uint param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;

  if ((param_7 == 0) || (param_3 != 0)) {
    puVar5 = &DAT_3fcc34d0;
    puVar7 = &DAT_3fcc34d4;
  }
  else {
    if (param_1 != 0 || param_2 != 0) {
      if (DAT_3fcc34b8 == 0 && DAT_3fcc34bc == 0) {
        DAT_3fcc34c0 = param_5;
        DAT_3fcc34c4 = param_6;
      }
      DAT_3fcc34b8 = param_7 + param_5;
      DAT_3fcc34bc = param_6 + (uint)(DAT_3fcc34b8 < param_7);
    }
    puVar5 = &DAT_3fcc34c8;
    puVar7 = &DAT_3fcc34cc;
  }
  uVar6 = *puVar7;
  uVar2 = uVar6 + param_1;
  iVar1 = (uint)(uVar2 < param_1) + ((int)uVar6 >> 0x1f) + ((int)param_1 >> 0x1f);
  uVar3 = *puVar5;
  if ((iVar1 < -1) || ((iVar1 == -1 && (uVar2 < 0xe0000000)))) {
    uVar2 = 0xe0000000;
  }
  else if ((0 < iVar1) || ((iVar1 == 0 && (0x20000000 < uVar2)))) {
    uVar2 = 0x20000000;
  }
  uVar4 = uVar3 + param_2;
  *puVar7 = uVar2;
  iVar1 = (uint)(uVar4 < param_2) + ((int)uVar3 >> 0x1f) + ((int)param_2 >> 0x1f);
  if ((iVar1 < -1) || ((iVar1 == -1 && (uVar4 < 0xe0000000)))) {
    uVar4 = 0xe0000000;
  }
  else if ((0 < iVar1) || ((iVar1 == 0 && (0x20000000 < uVar4)))) {
    uVar4 = 0x20000000;
  }
  iVar1 = uVar2 - uVar6;
  *puVar5 = uVar4;
  if (param_3 == 0) {
    uVar2 = DAT_3fcc34a8 + iVar1;
    iVar1 = ((int)DAT_3fcc34a8 >> 0x1f) + (iVar1 >> 0x1f) + (uint)(uVar2 < DAT_3fcc34a8);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        if (0x20000000 < uVar2) goto LAB_403921e5;
LAB_4039220a:
        DAT_3fcc34a8 = uVar2;
        if ((int)DAT_3fcc34a4 < 1) {
          if ((DAT_3fcc34a4 != 0) && (0 < (int)uVar2)) goto LAB_40392231;
        }
        else if ((int)uVar2 < 0) {
          iVar1 = -uVar2;
          goto LAB_40392215;
        }
      }
      else {
        if ((-2 < iVar1) && ((iVar1 != -1 || (0xdfffffff < uVar2)))) goto LAB_4039220a;
        DAT_3fcc34a8 = 0xe0000000;
        iVar1 = 0x20000000;
        uVar2 = 0xe0000000;
        if ((int)DAT_3fcc34a4 < 1) goto LAB_40392240;
LAB_40392215:
        iVar1 = (uint)(iVar1 < (int)DAT_3fcc34a4) * iVar1 +
                (iVar1 >= (int)DAT_3fcc34a4) * DAT_3fcc34a4;
        DAT_3fcc34a4 = DAT_3fcc34a4 - iVar1;
        DAT_3fcc34a8 = iVar1 + uVar2;
      }
    }
    else {
LAB_403921e5:
      DAT_3fcc34a8 = 0x20000000;
      if ((int)DAT_3fcc34a4 < 0) {
        uVar2 = 0x20000000;
LAB_40392231:
        iVar1 = -DAT_3fcc34a4;
        iVar1 = (uint)(iVar1 < (int)uVar2) * iVar1 + (iVar1 >= (int)uVar2) * uVar2;
        DAT_3fcc34a4 = iVar1 + DAT_3fcc34a4;
        DAT_3fcc34a8 = uVar2 - iVar1;
      }
    }
LAB_40392240:
    uVar4 = uVar4 - uVar3;
    uVar2 = DAT_3fcc34b0 + uVar4;
    iVar1 = ((int)DAT_3fcc34b0 >> 0x1f) + ((int)uVar4 >> 0x1f) + (uint)(uVar2 < uVar4);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        if (0x20000000 < uVar2) goto LAB_40392264;
      }
      else if ((iVar1 < -1) || ((iVar1 == -1 && (uVar2 < 0xe0000000)))) {
        iVar1 = 0x20000000;
        uVar2 = 0xe0000000;
        if ((int)DAT_3fcc34ac < 1) {
          DAT_3fcc34b0 = 0xe0000000;
          return;
        }
        goto LAB_40392299;
      }
      if (0 < (int)DAT_3fcc34ac) {
        if (-1 < (int)uVar2) {
          DAT_3fcc34b0 = uVar2;
          return;
        }
        iVar1 = -uVar2;
LAB_40392299:
        iVar1 = (uint)(iVar1 < (int)DAT_3fcc34ac) * iVar1 +
                (iVar1 >= (int)DAT_3fcc34ac) * DAT_3fcc34ac;
        DAT_3fcc34ac = DAT_3fcc34ac - iVar1;
        DAT_3fcc34b0 = iVar1 + uVar2;
        return;
      }
      if (DAT_3fcc34ac == 0) {
        DAT_3fcc34b0 = uVar2;
        return;
      }
      if ((int)uVar2 < 1) {
        DAT_3fcc34b0 = uVar2;
        return;
      }
    }
    else {
LAB_40392264:
      uVar2 = 0x20000000;
      if (-1 < (int)DAT_3fcc34ac) {
        DAT_3fcc34b0 = 0x20000000;
        return;
      }
    }
    iVar1 = -DAT_3fcc34ac;
    iVar1 = (uint)(iVar1 < (int)uVar2) * iVar1 + (iVar1 >= (int)uVar2) * uVar2;
    DAT_3fcc34ac = iVar1 + DAT_3fcc34ac;
    DAT_3fcc34b0 = uVar2 - iVar1;
    return;
  }
  uVar2 = DAT_3fcc34a4 + iVar1;
  iVar1 = ((int)DAT_3fcc34a4 >> 0x1f) + (iVar1 >> 0x1f) + (uint)(uVar2 < DAT_3fcc34a4);
  if (iVar1 < 1) {
    if (iVar1 == 0) {
      if (0x20000000 < uVar2) goto LAB_403920fc;
LAB_4039211c:
      DAT_3fcc34a4 = uVar2;
      if (0 < (int)uVar2) goto LAB_40392121;
      if (uVar2 != 0) goto LAB_4039213a;
    }
    else {
      if ((-2 < iVar1) && ((iVar1 != -1 || (0xdfffffff < uVar2)))) goto LAB_4039211c;
      DAT_3fcc34a4 = 0xe0000000;
LAB_4039213a:
      if (0 < (int)DAT_3fcc34a8) {
        iVar1 = -DAT_3fcc34a4;
        iVar1 = (uint)(iVar1 < (int)DAT_3fcc34a8) * iVar1 +
                (iVar1 >= (int)DAT_3fcc34a8) * DAT_3fcc34a8;
        DAT_3fcc34a4 = iVar1 + DAT_3fcc34a4;
        DAT_3fcc34a8 = DAT_3fcc34a8 - iVar1;
      }
    }
  }
  else {
LAB_403920fc:
    DAT_3fcc34a4 = 0x20000000;
LAB_40392121:
    if ((int)DAT_3fcc34a8 < 0) {
      iVar1 = -DAT_3fcc34a8;
      iVar1 = (uint)(iVar1 < (int)DAT_3fcc34a4) * iVar1 +
              (iVar1 >= (int)DAT_3fcc34a4) * DAT_3fcc34a4;
      DAT_3fcc34a8 = DAT_3fcc34a8 + iVar1;
      DAT_3fcc34a4 = DAT_3fcc34a4 - iVar1;
    }
  }
  uVar4 = uVar4 - uVar3;
  iVar1 = (int)DAT_3fcc34ac >> 0x1f;
  DAT_3fcc34ac = DAT_3fcc34ac + uVar4;
  iVar1 = iVar1 + ((int)uVar4 >> 0x1f) + (uint)(DAT_3fcc34ac < uVar4);
  if (iVar1 < 1) {
    if (iVar1 == 0) {
      if (0x20000000 < DAT_3fcc34ac) goto LAB_40392170;
LAB_40392190:
      if (0 < (int)DAT_3fcc34ac) goto LAB_40392195;
      if (DAT_3fcc34ac == 0) {
        return;
      }
    }
    else {
      if ((-2 < iVar1) && ((iVar1 != -1 || (0xdfffffff < DAT_3fcc34ac)))) goto LAB_40392190;
      DAT_3fcc34ac = 0xe0000000;
    }
    if (0 < (int)DAT_3fcc34b0) {
      iVar1 = -DAT_3fcc34ac;
      iVar1 = (uint)(iVar1 < (int)DAT_3fcc34b0) * iVar1 +
              (iVar1 >= (int)DAT_3fcc34b0) * DAT_3fcc34b0;
      DAT_3fcc34ac = iVar1 + DAT_3fcc34ac;
      DAT_3fcc34b0 = DAT_3fcc34b0 - iVar1;
    }
  }
  else {
LAB_40392170:
    DAT_3fcc34ac = 0x20000000;
LAB_40392195:
    if ((int)DAT_3fcc34b0 < 0) {
      iVar1 = -DAT_3fcc34b0;
      iVar1 = (uint)(iVar1 < (int)DAT_3fcc34ac) * iVar1 +
              (iVar1 >= (int)DAT_3fcc34ac) * DAT_3fcc34ac;
      DAT_3fcc34ac = DAT_3fcc34ac - iVar1;
      DAT_3fcc34b0 = DAT_3fcc34b0 + iVar1;
    }
  }
  return;
}
