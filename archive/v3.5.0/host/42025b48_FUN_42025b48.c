/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025b48 FUN_42025b48 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42025b48(int param_1,byte *param_2,int *param_3,uint *param_4,int param_5,int *param_6,
                undefined4 *param_7)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uStack_34;

  uVar3 = *param_4;
  pbVar4 = (byte *)*param_7;
  iVar17 = param_1;
  if ((byte *)*param_7 == (byte *)0x0) {
    pbVar4 = param_2;
  }
LAB_42025eef:
  if ((*pbVar4 == 0) || (param_1 < (int)uVar3)) {
    if (*pbVar4 != 0) {
      iVar17 = param_1;
    }
LAB_42025f9a:
    puVar13 = (undefined4 *)(uVar3 * 8 + param_5);
    uVar16 = uVar3;
    while ((int)uVar16 <= iVar17) {
      piVar7 = param_6 + uVar16;
      uVar16 = uVar16 + 1;
      iVar8 = param_3[2];
      switch(*piVar7) {
      default:
        iVar14 = iVar8 + 4;
        param_3[2] = iVar14;
        if (iVar14 < 0x19) {
          iVar8 = param_3[1];
        }
        else {
          if (iVar8 < 0x19) {
            iVar14 = 0x24;
          }
          iVar8 = *param_3;
          param_3[2] = iVar14;
        }
        *puVar13 = *(undefined4 *)(iVar8 + iVar14 + -4);
        break;
      case 2:
        uVar5 = iVar8 + 7U & 0xfffffff8;
        iVar8 = uVar5 + 8;
        param_3[2] = iVar8;
        if (iVar8 < 0x19) {
          iVar14 = param_3[1];
        }
        else {
          if ((int)uVar5 < 0x19) {
            iVar8 = 0x28;
          }
          iVar14 = *param_3;
          param_3[2] = iVar8;
        }
        uVar9 = *(undefined4 *)(iVar14 + iVar8 + -8);
        puVar13[1] = *(undefined4 *)(iVar14 + iVar8 + -4);
        *puVar13 = uVar9;
        break;
      case 4:
      case 5:
        uVar5 = iVar8 + 7U & 0xfffffff8;
        iVar8 = uVar5 + 8;
        param_3[2] = iVar8;
        if (iVar8 < 0x19) {
          iVar14 = param_3[1];
        }
        else {
          if ((int)uVar5 < 0x19) {
            iVar8 = 0x28;
          }
          iVar14 = *param_3;
          param_3[2] = iVar8;
        }
        uVar9 = *(undefined4 *)(iVar14 + iVar8 + -8);
        puVar13[1] = *(undefined4 *)(iVar14 + iVar8 + -4);
        *puVar13 = uVar9;
      }
      puVar13 = puVar13 + 2;
    }
    iVar8 = 0;
    if ((int)uVar3 <= iVar17 + 1) {
      iVar8 = iVar17 - (uVar3 - 1);
    }
    *param_4 = iVar8 + uVar3;
    *param_7 = pbVar4;
    return param_1 * 8 + param_5;
  }
  while( true ) {
    if (*pbVar4 == 0) goto LAB_42025f9a;
    if (*pbVar4 == 0x25) break;
    pbVar4 = pbVar4 + 1;
  }
  iVar8 = 0;
  iVar15 = 0;
  iVar14 = -1;
  uVar16 = 0;
  bVar1 = false;
  uStack_34 = 0;
  pbVar10 = pbVar4 + 1;
  do {
    uVar5 = (uint)*pbVar10;
    pbVar4 = pbVar10 + 1;
    iVar6 = uStack_34 * 9;
    uStack_34 = (uint)(byte)(&DAT_3c062834)[(uint)(byte)(&DAT_3c0628a0)[uVar5] + iVar6];
    switch((&DAT_3c0627c8)[(uint)(byte)(&DAT_3c0628a0)[uVar5] + iVar6] + -1) {
    case '\0':
      iVar15 = uVar5 - 0x30;
      for (; (*pbVar4 != 0 && (uVar5 = *pbVar4 - 0x30, uVar5 < 10)); pbVar4 = pbVar4 + 1) {
        iVar15 = iVar15 * 10 + uVar5;
      }
      break;
    case '\x01':
      for (; (byte)(*pbVar4 - 0x30) < 10; pbVar4 = pbVar4 + 1) {
      }
      break;
    case '\x02':
      if (uVar5 == 0x6a) {
LAB_42025c0a:
        uVar5 = 0x20;
        bVar2 = 0;
      }
      else {
        if (uVar5 < 0x6b) {
          if (uVar5 == 0x4c) {
            uVar5 = 0;
            bVar2 = 0;
            goto LAB_42025c0c;
          }
          uVar11 = 0x68;
LAB_42025bfc:
          if (uVar5 == uVar11) break;
        }
        else {
          if (uVar5 == 0x71) goto LAB_42025c0a;
          if (0x70 < uVar5) {
            if (uVar5 == 0x74) break;
            uVar11 = 0x7a;
            goto LAB_42025bfc;
          }
        }
        if (pbVar10[1] == 0x6c) {
          uVar16 = 0x20;
          pbVar4 = pbVar10 + 2;
          break;
        }
        uVar5 = 0;
        bVar2 = 1;
      }
LAB_42025c0c:
      uVar16 = uVar16 | uVar5;
      bVar1 = (bool)(bVar1 | bVar2);
      break;
    case '\x03':
      uVar11 = uVar3 & 0x1f;
      if (uVar5 == 0x61) {
switchD_42025c74_caseD_0:
        iVar8 = 4;
        if (iVar14 == -1) {
switchD_42025ccb_caseD_4:
          puVar13 = (undefined4 *)(uVar11 * 8 + param_5);
          uVar3 = param_3[2] + 7U & 0xfffffff8;
          iVar8 = uVar3 + 8;
          param_3[2] = iVar8;
          if (iVar8 < 0x19) {
            iVar6 = param_3[1];
          }
          else {
            if ((int)uVar3 < 0x19) {
              iVar8 = 0x28;
            }
            iVar6 = *param_3;
            param_3[2] = iVar8;
          }
          uVar9 = *(undefined4 *)(iVar6 + iVar8 + -4);
          iVar14 = -1;
          *puVar13 = *(undefined4 *)(iVar6 + iVar8 + -8);
          puVar13[1] = uVar9;
          iVar8 = 4;
          uVar3 = uVar11 + 1;
        }
        else {
LAB_42025ca8:
          param_6[iVar14] = iVar8;
          uVar3 = uVar11;
        }
      }
      else {
        if (uVar5 < 0x62) {
          switch(uVar5 - 0x41 & 0xff) {
          case 0:
          case 4:
          case 5:
          case 6:
            goto switchD_42025c74_caseD_0;
          case 2:
switchD_42025c74_caseD_2:
            iVar8 = 6;
            if (iVar14 != -1) goto LAB_42025ca8;
            goto switchD_42025ccb_caseD_6;
          case 3:
          case 0xe:
          case 0x14:
switchD_42025c74_caseD_3:
            iVar8 = 1;
            if (iVar14 != -1) goto LAB_42025ca8;
            goto switchD_42025ccb_caseD_1;
          case 0x12:
switchD_42025c74_caseD_12:
            iVar8 = 3;
            if (iVar14 != -1) goto LAB_42025ca8;
            goto switchD_42025ccb_caseD_3;
          case 0x17:
switchD_42025c74_caseD_17:
            iVar8 = (uVar16 >> 5) * 2;
            if (bVar1) goto switchD_42025c74_caseD_3;
          }
switchD_42025c74_caseD_1:
          if (iVar14 != -1) goto LAB_42025ca8;
          if (iVar8 - 1U < 6) {
            switch(iVar8) {
            case 1:
switchD_42025ccb_caseD_1:
              iVar14 = param_3[2];
              iVar8 = iVar14 + 4;
              param_3[2] = iVar8;
              if (iVar8 < 0x19) {
                iVar6 = param_3[1];
              }
              else {
                if (iVar14 < 0x19) {
                  iVar8 = 0x24;
                }
                iVar6 = *param_3;
                param_3[2] = iVar8;
              }
              iVar14 = -1;
              *(undefined4 *)(uVar11 * 8 + param_5) = *(undefined4 *)(iVar6 + iVar8 + -4);
              iVar8 = 1;
              uVar3 = uVar11 + 1;
              break;
            case 2:
              uVar5 = param_3[2] + 7U & 0xfffffff8;
              iVar6 = uVar5 + 8;
              param_3[2] = iVar6;
              puVar13 = (undefined4 *)((uVar3 & 0x1f) * 8 + param_5);
              if (iVar6 < 0x19) {
                iVar12 = param_3[1];
              }
              else {
                if ((int)uVar5 < 0x19) {
                  iVar6 = 0x28;
                }
                iVar12 = *param_3;
                param_3[2] = iVar6;
              }
              uVar9 = *(undefined4 *)(iVar12 + iVar6 + -8);
              puVar13[1] = *(undefined4 *)(iVar12 + iVar6 + -4);
              *puVar13 = uVar9;
              uVar3 = uVar11 + 1;
              break;
            case 3:
switchD_42025ccb_caseD_3:
              iVar14 = param_3[2];
              iVar8 = iVar14 + 4;
              param_3[2] = iVar8;
              if (iVar8 < 0x19) {
                iVar6 = param_3[1];
              }
              else {
                if (iVar14 < 0x19) {
                  iVar8 = 0x24;
                }
                iVar6 = *param_3;
                param_3[2] = iVar8;
              }
              iVar14 = -1;
              *(undefined4 *)(uVar11 * 8 + param_5) = *(undefined4 *)(iVar6 + iVar8 + -4);
              iVar8 = 3;
              uVar3 = uVar11 + 1;
              break;
            case 4:
              goto switchD_42025ccb_caseD_4;
            case 5:
              uVar5 = param_3[2] + 7U & 0xfffffff8;
              iVar6 = uVar5 + 8;
              param_3[2] = iVar6;
              puVar13 = (undefined4 *)((uVar3 & 0x1f) * 8 + param_5);
              if (iVar6 < 0x19) {
                iVar12 = param_3[1];
              }
              else {
                if ((int)uVar5 < 0x19) {
                  iVar6 = 0x28;
                }
                iVar12 = *param_3;
                param_3[2] = iVar6;
              }
              uVar9 = *(undefined4 *)(iVar12 + iVar6 + -8);
              puVar13[1] = *(undefined4 *)(iVar12 + iVar6 + -4);
              *puVar13 = uVar9;
              uVar3 = uVar11 + 1;
              break;
            case 6:
switchD_42025ccb_caseD_6:
              iVar14 = param_3[2];
              iVar8 = iVar14 + 4;
              param_3[2] = iVar8;
              if (iVar8 < 0x19) {
                iVar6 = param_3[1];
              }
              else {
                if (iVar14 < 0x19) {
                  iVar8 = 0x24;
                }
                iVar6 = *param_3;
                param_3[2] = iVar8;
              }
              iVar14 = -1;
              *(undefined4 *)(uVar11 * 8 + param_5) = *(undefined4 *)(iVar6 + iVar8 + -4);
              iVar8 = 6;
              uVar3 = uVar11 + 1;
            }
            break;
          }
        }
        else {
          if (uVar5 != 99) {
            if ((uVar5 - 100 & 0xff) < 0x15) {
              uVar5 = 1 << 0x20 - (0x20 - (uVar5 - 100 & 0x1f));
              if ((uVar5 & 0x120821) != 0) goto switchD_42025c74_caseD_17;
              if ((uVar5 & 0x9400) != 0) goto switchD_42025c74_caseD_12;
              if ((uVar5 >> 1 & 7) != 0) goto switchD_42025c74_caseD_0;
            }
            goto switchD_42025c74_caseD_1;
          }
          if (bVar1) goto switchD_42025c74_caseD_2;
          if (iVar14 != -1) {
            iVar8 = 0;
            goto LAB_42025ca8;
          }
        }
        iVar14 = param_3[2];
        iVar8 = iVar14 + 4;
        param_3[2] = iVar8;
        if (iVar8 < 0x19) {
          iVar6 = param_3[1];
        }
        else {
          if (iVar14 < 0x19) {
            iVar8 = 0x24;
          }
          iVar6 = *param_3;
          param_3[2] = iVar8;
        }
        iVar14 = -1;
        *(undefined4 *)(uVar11 * 8 + param_5) = *(undefined4 *)(iVar6 + iVar8 + -4);
        iVar8 = 0;
        uVar3 = uVar11 + 1;
      }
      break;
    case '\x04':
      pbVar10 = pbVar4;
    case '\x05':
      pbVar4 = pbVar10;
      iVar12 = param_3[2];
      iVar6 = iVar12 + 4;
      param_3[2] = iVar6;
      if (iVar6 < 0x19) {
        iVar12 = param_3[1];
      }
      else {
        if (iVar12 < 0x19) {
          iVar6 = 0x24;
        }
        iVar12 = *param_3;
        param_3[2] = iVar6;
      }
      *(undefined4 *)(uVar3 * 8 + param_5) = *(undefined4 *)(iVar12 + iVar6 + -4);
      uVar3 = uVar3 + 1;
      break;
    case '\x06':
      if (*param_6 == -1) {
        memset(param_6,0,0x80);
      }
      iVar14 = iVar15 + -1;
      iVar17 = (uint)(iVar17 < iVar14) * iVar14 + (uint)(iVar17 >= iVar14) * iVar17;
      break;
    case '\a':
      if (*param_6 == -1) {
        memset(param_6,0,0x80);
      }
      iVar15 = iVar15 + -1;
      param_6[iVar15] = 0;
      iVar17 = (uint)(iVar17 < iVar15) * iVar15 + (uint)(iVar17 >= iVar15) * iVar17;
    }
    if (uStack_34 == 0xb) goto LAB_42025eef;
    pbVar10 = pbVar4;
  } while( true );
}
