/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392318 FUN_40392318 */

bool FUN_40392318(int param_1,short param_2,short param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  FUN_40386b38(&DAT_3fca5134,0xffffffff);
  iVar7 = DAT_3fcc34b0;
  iVar6 = DAT_3fcc34a8;
  memw();
  uVar3 = (uint)param_2;
  uVar4 = (uint)param_3;
  bVar2 = DAT_3fcc3490 == param_1;
  if (DAT_3fcc3490 != param_1) goto LAB_40392739;
  if ((int)uVar3 < 1) {
    if (uVar3 == 0) {
LAB_40392485:
      uVar9 = 0;
      uVar8 = uVar9;
      uVar3 = uVar9;
LAB_4039248b:
      iVar5 = (((int)DAT_3fcc34a4 >> 0x1f) - uVar8) - (uint)(DAT_3fcc34a4 < uVar3);
      DAT_3fcc34a4 = DAT_3fcc34a4 - uVar3;
      if (iVar5 < 1) {
        if (iVar5 != 0) goto LAB_403924e4;
        if (DAT_3fcc34a4 < 0x20000001) goto LAB_40392518;
      }
LAB_403924bc:
      DAT_3fcc34a4 = 0x20000000;
      goto LAB_40392524;
    }
    if ((int)DAT_3fcc34a4 < 0) {
      iVar5 = ((int)uVar3 < (int)DAT_3fcc34a4) * DAT_3fcc34a4 +
              ((int)uVar3 >= (int)DAT_3fcc34a4) * uVar3;
      uVar3 = uVar3 - iVar5;
      DAT_3fcc34a4 = DAT_3fcc34a4 - iVar5;
      if (0 < (int)uVar3) {
        if (0 < DAT_3fcc34a8) goto LAB_40392434;
        iVar5 = (((int)DAT_3fcc34a4 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(DAT_3fcc34a4 < uVar3);
        DAT_3fcc34a4 = DAT_3fcc34a4 - uVar3;
LAB_403923f4:
        if (-2 < iVar5) {
          if ((iVar5 != -1) || (uVar3 = 0xe0000000, 0xdfffffff < DAT_3fcc34a4)) goto LAB_4039250a;
          goto LAB_403924c3;
        }
        goto LAB_403923f7;
      }
      goto LAB_40392446;
    }
LAB_40392448:
    if (DAT_3fcc34a8 < 0) {
      uVar9 = (uint)((int)uVar3 < DAT_3fcc34a8) * DAT_3fcc34a8 +
              ((int)uVar3 >= DAT_3fcc34a8) * uVar3;
      DAT_3fcc34a8 = DAT_3fcc34a8 - uVar9;
      uVar8 = (int)(uVar3 - uVar9) >> 0x1f;
      uVar3 = uVar3 - uVar9;
      goto LAB_4039248b;
    }
    uVar8 = ((int)DAT_3fcc34a4 >> 0x1f) - ((int)uVar3 >> 0x1f);
    bVar1 = DAT_3fcc34a4 < uVar3;
    iVar6 = uVar8 - bVar1;
    DAT_3fcc34a4 = DAT_3fcc34a4 - uVar3;
    if (0 < iVar6) {
      uVar3 = 0x20000000;
LAB_403924c3:
      DAT_3fcc34a4 = uVar3;
      goto LAB_4039254d;
    }
    if (uVar8 == bVar1) {
      uVar3 = 0x20000000;
      if (DAT_3fcc34a4 < 0x20000001) goto LAB_403924da;
      goto LAB_403924c3;
    }
    if ((iVar6 < -1) || ((iVar6 == -1 && (DAT_3fcc34a4 < 0xe0000000)))) goto LAB_40392505;
LAB_403924da:
    if (0 < (int)DAT_3fcc34a4) goto LAB_4039254d;
LAB_40392539:
    if (DAT_3fcc34a4 != 0) {
LAB_4039253b:
      if (0 < DAT_3fcc34a8) {
        iVar6 = -DAT_3fcc34a4;
        iVar6 = (uint)(iVar6 < DAT_3fcc34a8) * iVar6 + (uint)(iVar6 >= DAT_3fcc34a8) * DAT_3fcc34a8;
        DAT_3fcc34a8 = DAT_3fcc34a8 - iVar6;
        DAT_3fcc34a4 = iVar6 + DAT_3fcc34a4;
      }
    }
  }
  else {
    if ((int)DAT_3fcc34a4 < 1) {
      iVar5 = (int)DAT_3fcc34a4 >> 0x1f;
      if (DAT_3fcc34a8 < 1) {
        iVar6 = (iVar5 - ((int)uVar3 >> 0x1f)) - (uint)(DAT_3fcc34a4 < uVar3);
        DAT_3fcc34a4 = DAT_3fcc34a4 - uVar3;
        if (iVar6 < -1) {
LAB_403923f7:
          uVar3 = 0xe0000000;
          goto LAB_403924c3;
        }
        if ((iVar6 == -1) && (uVar3 = 0xe0000000, DAT_3fcc34a4 < 0xe0000000)) goto LAB_403924c3;
        goto LAB_4039254d;
      }
      uVar9 = ((int)uVar3 < DAT_3fcc34a8) * uVar3 +
              (uint)((int)uVar3 >= DAT_3fcc34a8) * DAT_3fcc34a8;
      uVar3 = uVar3 - uVar9;
      DAT_3fcc34a8 = DAT_3fcc34a8 - uVar9;
      bVar1 = DAT_3fcc34a4 < uVar3;
      DAT_3fcc34a4 = DAT_3fcc34a4 - uVar3;
      iVar5 = (iVar5 - ((int)uVar3 >> 0x1f)) - (uint)bVar1;
LAB_403924e4:
      if ((iVar5 < -1) || ((iVar5 == -1 && (DAT_3fcc34a4 < 0xe0000000)))) {
LAB_40392505:
        DAT_3fcc34a4 = 0xe0000000;
        goto LAB_4039253b;
      }
LAB_40392518:
      if ((int)DAT_3fcc34a4 < 1) goto LAB_40392539;
    }
    else {
      iVar5 = ((int)uVar3 < (int)DAT_3fcc34a4) * uVar3 +
              ((int)uVar3 >= (int)DAT_3fcc34a4) * DAT_3fcc34a4;
      uVar3 = uVar3 - iVar5;
      DAT_3fcc34a4 = DAT_3fcc34a4 - iVar5;
      if ((int)uVar3 < 1) {
LAB_40392446:
        if (uVar3 != 0) goto LAB_40392448;
        goto LAB_40392485;
      }
      if (0 < DAT_3fcc34a8) {
LAB_40392434:
        uVar9 = ((int)uVar3 < DAT_3fcc34a8) * uVar3 +
                (uint)((int)uVar3 >= DAT_3fcc34a8) * DAT_3fcc34a8;
        uVar3 = uVar3 - uVar9;
        DAT_3fcc34a8 = DAT_3fcc34a8 - uVar9;
        uVar8 = (int)uVar3 >> 0x1f;
        goto LAB_4039248b;
      }
      iVar5 = (((int)DAT_3fcc34a4 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(DAT_3fcc34a4 < uVar3);
      DAT_3fcc34a4 = DAT_3fcc34a4 - uVar3;
      if (0 < iVar5) {
LAB_403924b5:
        uVar9 = 0;
        goto LAB_403924bc;
      }
      if (iVar5 != 0) goto LAB_403923f4;
      if (0x20000000 < DAT_3fcc34a4) goto LAB_403924b5;
LAB_4039250a:
      if ((int)DAT_3fcc34a4 < 1) goto LAB_4039254d;
      uVar9 = 0;
    }
LAB_40392524:
    if (DAT_3fcc34a8 < 0) {
      iVar6 = uVar9 - iVar6;
      iVar6 = (uint)(iVar6 < (int)DAT_3fcc34a4) * iVar6 +
              (iVar6 >= (int)DAT_3fcc34a4) * DAT_3fcc34a4;
      DAT_3fcc34a8 = DAT_3fcc34a8 + iVar6;
      DAT_3fcc34a4 = DAT_3fcc34a4 - iVar6;
    }
  }
LAB_4039254d:
  if ((int)uVar4 < 1) {
    if (uVar4 != 0) {
      if ((int)DAT_3fcc34ac < 0) {
        iVar6 = ((int)uVar4 < (int)DAT_3fcc34ac) * DAT_3fcc34ac +
                ((int)uVar4 >= (int)DAT_3fcc34ac) * uVar4;
        uVar4 = uVar4 - iVar6;
        DAT_3fcc34ac = DAT_3fcc34ac - iVar6;
        if ((int)uVar4 < 1) goto LAB_40392616;
        if (0 < DAT_3fcc34b0) goto LAB_40392604;
        iVar6 = (((int)DAT_3fcc34ac >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(DAT_3fcc34ac < uVar4);
        DAT_3fcc34ac = DAT_3fcc34ac - uVar4;
LAB_403925c4:
        if (iVar6 < -1) goto LAB_40392719;
        if ((iVar6 != -1) || (uVar3 = 0xe0000000, 0xdfffffff < DAT_3fcc34ac)) goto LAB_403925d5;
      }
      else {
LAB_40392618:
        if (DAT_3fcc34b0 < 0) {
          uVar3 = (uint)((int)uVar4 < DAT_3fcc34b0) * DAT_3fcc34b0 +
                  ((int)uVar4 >= DAT_3fcc34b0) * uVar4;
          uVar4 = uVar4 - uVar3;
          DAT_3fcc34b0 = DAT_3fcc34b0 - uVar3;
          uVar8 = (int)uVar4 >> 0x1f;
          goto LAB_40392658;
        }
        uVar8 = ((int)DAT_3fcc34ac >> 0x1f) - ((int)uVar4 >> 0x1f);
        bVar1 = DAT_3fcc34ac < uVar4;
        iVar6 = uVar8 - bVar1;
        DAT_3fcc34ac = DAT_3fcc34ac - uVar4;
        uVar3 = 0x20000000;
        if (iVar6 < 1) {
          if (uVar8 == bVar1) {
            uVar3 = 0x20000000;
            if (0x20000000 < DAT_3fcc34ac) goto LAB_4039263c;
          }
          else if ((iVar6 < -1) || ((iVar6 == -1 && (DAT_3fcc34ac < 0xe0000000))))
          goto LAB_403926c5;
          if (0 < (int)DAT_3fcc34ac) goto LAB_40392739;
          goto LAB_403926ec;
        }
      }
LAB_4039263c:
      DAT_3fcc34ac = uVar3;
      goto LAB_40392739;
    }
LAB_40392652:
    uVar4 = 0;
    uVar3 = uVar4;
    uVar8 = uVar4;
LAB_40392658:
    iVar6 = (((int)DAT_3fcc34ac >> 0x1f) - uVar8) - (uint)(DAT_3fcc34ac < uVar4);
    DAT_3fcc34ac = DAT_3fcc34ac - uVar4;
    if (iVar6 < 1) {
      if (iVar6 != 0) goto LAB_403926a4;
      if (DAT_3fcc34ac < 0x20000001) goto LAB_403926ca;
    }
LAB_4039267e:
    DAT_3fcc34ac = 0x20000000;
  }
  else {
    if (0 < (int)DAT_3fcc34ac) {
      iVar6 = ((int)uVar4 < (int)DAT_3fcc34ac) * uVar4 +
              ((int)uVar4 >= (int)DAT_3fcc34ac) * DAT_3fcc34ac;
      uVar4 = uVar4 - iVar6;
      DAT_3fcc34ac = DAT_3fcc34ac - iVar6;
      if ((int)uVar4 < 1) {
LAB_40392616:
        if (uVar4 != 0) goto LAB_40392618;
        goto LAB_40392652;
      }
      if (0 < DAT_3fcc34b0) {
LAB_40392604:
        uVar3 = ((int)uVar4 < DAT_3fcc34b0) * uVar4 +
                (uint)((int)uVar4 >= DAT_3fcc34b0) * DAT_3fcc34b0;
        uVar4 = uVar4 - uVar3;
        DAT_3fcc34b0 = DAT_3fcc34b0 - uVar3;
        uVar8 = (int)uVar4 >> 0x1f;
        goto LAB_40392658;
      }
      iVar6 = (((int)DAT_3fcc34ac >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(DAT_3fcc34ac < uVar4);
      DAT_3fcc34ac = DAT_3fcc34ac - uVar4;
      if (iVar6 < 1) {
        if (iVar6 != 0) goto LAB_403925c4;
        if (DAT_3fcc34ac < 0x20000001) {
LAB_403925d5:
          if ((int)DAT_3fcc34ac < 1) goto LAB_40392739;
          uVar3 = 0;
          goto LAB_403926d6;
        }
      }
      uVar3 = 0;
      goto LAB_4039267e;
    }
    if (DAT_3fcc34b0 < 1) {
      iVar6 = (((int)DAT_3fcc34ac >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(DAT_3fcc34ac < uVar4);
      DAT_3fcc34ac = DAT_3fcc34ac - uVar4;
      if (iVar6 < -1) {
LAB_40392719:
        uVar3 = 0xe0000000;
      }
      else if ((iVar6 != -1) || (uVar3 = 0xe0000000, 0xdfffffff < DAT_3fcc34ac)) goto LAB_40392739;
      goto LAB_4039263c;
    }
    uVar3 = ((int)uVar4 < DAT_3fcc34b0) * uVar4 + (uint)((int)uVar4 >= DAT_3fcc34b0) * DAT_3fcc34b0;
    uVar4 = uVar4 - uVar3;
    DAT_3fcc34b0 = DAT_3fcc34b0 - uVar3;
    iVar6 = (((int)DAT_3fcc34ac >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(DAT_3fcc34ac < uVar4);
    DAT_3fcc34ac = DAT_3fcc34ac - uVar4;
LAB_403926a4:
    if ((iVar6 < -1) || ((iVar6 == -1 && (DAT_3fcc34ac < 0xe0000000)))) {
LAB_403926c5:
      DAT_3fcc34ac = 0xe0000000;
LAB_403926ef:
      if (0 < DAT_3fcc34b0) {
        iVar6 = -DAT_3fcc34ac;
        iVar6 = (uint)(iVar6 < DAT_3fcc34b0) * iVar6 + (uint)(iVar6 >= DAT_3fcc34b0) * DAT_3fcc34b0;
        DAT_3fcc34b0 = DAT_3fcc34b0 - iVar6;
        DAT_3fcc34ac = iVar6 + DAT_3fcc34ac;
      }
      goto LAB_40392739;
    }
LAB_403926ca:
    if ((int)DAT_3fcc34ac < 1) {
LAB_403926ec:
      if (DAT_3fcc34ac == 0) goto LAB_40392739;
      goto LAB_403926ef;
    }
  }
LAB_403926d6:
  if (DAT_3fcc34b0 < 0) {
    iVar7 = uVar3 - iVar7;
    iVar6 = (uint)(iVar7 < (int)DAT_3fcc34ac) * iVar7 + (iVar7 >= (int)DAT_3fcc34ac) * DAT_3fcc34ac;
    DAT_3fcc34b0 = DAT_3fcc34b0 + iVar6;
    DAT_3fcc34ac = DAT_3fcc34ac - iVar6;
  }
LAB_40392739:
  FUN_40386c40(&DAT_3fca5134);
  return bVar2;
}
