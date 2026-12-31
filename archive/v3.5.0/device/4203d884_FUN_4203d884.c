/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d884 FUN_4203d884 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203d884(char *param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint __n;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 local_44 [8];
  int local_24;

  uVar12 = 0;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((param_2 & 0xffff) < 8) goto LAB_4203dcc5;
  uVar3 = *(ushort *)(param_1 + 2);
  cVar1 = *param_1;
  __n = (uint)uVar3;
  if ((cVar1 == -1) && (__n == 0)) {
    if (DAT_3fcc5174 != 0) {
      FUN_4038f384(DAT_3fcc5174,0xffffffff);
    }
    if (DAT_3fcc9744 == (undefined *)0x0) {
      DAT_3fcb215a = 0;
      DAT_3fcca4cc = DAT_3fcc9744;
    }
    else {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
      DAT_3fcb215a = 0;
      DAT_3fcca4cc = (undefined *)0x0;
      if (DAT_3fcc9744 != (undefined *)0x0) {
        FUN_4038eff4(DAT_3fcc9744,0,0,0);
      }
    }
  }
  else {
    if ((0x800 < __n) || (cVar1 == -1)) goto LAB_4203dcc5;
    uVar4 = *(ushort *)(param_1 + 4);
    uVar7 = (uint)uVar4;
    uVar6 = (uint)*(ushort *)(param_1 + 6);
    uVar10 = uVar7 + uVar6;
    if ((__n < uVar10) || ((param_2 & 0xffff) < uVar6 + 8)) goto LAB_4203dcc5;
    cVar2 = param_1[1];
    if (DAT_3fcc5174 != 0) {
      uVar12 = 0;
      FUN_4038f384(DAT_3fcc5174,0xffffffff);
    }
    if (DAT_3fcc9744 != (undefined *)0x0) {
      uVar12 = uVar12 & 0xffffcfff;
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
    }
    if (uVar7 == 0) {
      uVar12 = uVar12 & 0xffffcfff;
      DAT_3fcca4cc = (undefined *)FUN_42033b4c(cVar1,cVar2,__n,DAT_3fccdcc0);
      DAT_3fcca4c4 = cVar2;
      DAT_3fcca4c5 = cVar1;
      DAT_3fcca4c6 = uVar3;
      DAT_3fcca4c8 = uVar4;
      if (DAT_3fcca4cc == (undefined *)0x0) {
        if (DAT_3fcc9744 != (undefined *)0x0) {
          FUN_4038eff4(DAT_3fcc9744,0,0,0);
        }
        if (DAT_3fcc5174 != 0) {
          FUN_4038eff4(DAT_3fcc5174,0,0);
        }
        uVar5 = FUN_403960b4();
        FUN_4039611c(2,"usbdev","W (%lu) %s: no room for cfg %u intf %u report descriptor (%u B)\n",
                     uVar5,"usbdev",cVar1,cVar2,__n);
        goto LAB_4203dcc5;
      }
LAB_4203da46:
      if (((DAT_3fcca4c5 == cVar1) && (DAT_3fcca4c4 == cVar2)) && (DAT_3fcca4c6 == __n)) {
        uVar12 = uVar12 & 0xffffcfff;
        memcpy(DAT_3fcca4cc + uVar7,param_1 + 8,uVar6);
        DAT_3fcca4c8 = (ushort)uVar10;
        if ((uVar10 & 0xffff) == __n) {
          if (((DAT_3fcca4cc != (undefined *)0x0) && (PTR_DAT_3fcb2154 + 4 <= DAT_3fcca4cc)) &&
             (DAT_3fcca4cc <= PTR_DAT_3fcb2154 + DAT_3fcb215a)) {
            DAT_3fcca4cc[-4] = cVar1;
          }
          DAT_3fcca4cc = (undefined *)0x0;
          if ((DAT_3fccdcc0 == cVar1) && (memw(), DAT_3fcc5178 != '\0')) {
            if (0 < DAT_3fcca4c0) {
              pcVar9 = &DAT_3fcca498;
              iVar11 = 0;
              do {
                if (*pcVar9 == cVar2) {
                  if (DAT_3fcb215a < 4) goto LAB_4203dbcc;
                  goto LAB_4203db28;
                }
                iVar11 = iVar11 + 1;
                pcVar9 = pcVar9 + 1;
              } while ((iVar11 < DAT_3fcca4c0) && (iVar11 != 6));
            }
            iVar11 = -1;
            if (3 < DAT_3fcb215a) {
LAB_4203db28:
              uVar7 = (uint)DAT_3fcb215a;
              uVar6 = 0;
              while( true ) {
                pcVar9 = PTR_DAT_3fcb2154 + uVar6;
                if (uVar7 < *(ushort *)(pcVar9 + 2) + 4 + uVar6) break;
                if ((*pcVar9 == cVar1) && (pcVar9[1] == cVar2)) {
                  uVar10 = uVar6 + 4;
                  if ((uVar10 <= uVar7) &&
                     (*(ushort *)(PTR_DAT_3fcb2154 + uVar6 + 2) + uVar10 <= uVar7)) {
                    if (iVar11 == -1) goto LAB_4203dbe9;
                    if (((ushort)(&DAT_3fcca4a8)[iVar11] != __n) ||
                       ((bool)(&DAT_3fcca4a0)[iVar11] != (__n == 0))) goto LAB_4203dbcc;
                    uVar12 = uVar12 & 0xffffcfff;
                    iVar11 = memcmp(&DAT_3fcb5068 + (ushort)(&DAT_3fcca4b4)[iVar11],
                                    PTR_DAT_3fcb2154 + uVar10,__n);
                    if (iVar11 != 0) goto LAB_4203dbcc;
                    goto LAB_4203dbe9;
                  }
                  break;
                }
                uVar6 = uVar6 + *(ushort *)(pcVar9 + 2) + 4 & 0xffff;
                if ((uVar7 <= uVar6 + 3) || (uVar7 < uVar6 + 4)) break;
              }
              if (iVar11 != -1) {
LAB_4203dbcc:
                uVar12 = uVar12 & 0xffffcfff;
                FUN_42034568(1);
                uVar12 = uVar12 & 0xffffcfff;
                FUN_420365a0(0,0);
                if (DAT_3fcc9744 != (undefined *)0x0) {
                  uVar12 = uVar12 & 0xffffcfff;
                  FUN_4038eff4(DAT_3fcc9744,0,0,0);
                }
                puVar8 = local_44;
                iVar11 = 7;
                while( true ) {
                  *puVar8 = 0;
                  puVar8 = puVar8 + 1;
                  if (iVar11 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
                  iVar11 = iVar11 + -1;
                }
                FUN_42032a54(local_44);
                if (DAT_3fcc5174 != 0) {
                  FUN_4038eff4(DAT_3fcc5174,0,0,0);
                }
                uVar5 = FUN_403960b4();
                FUN_4039611c(3,"usbdev",
                             "I (%lu) %s: cfg %u intf %u report descriptor updated (%u B) without dropping the clone\n"
                             ,uVar5,"usbdev",cVar1,cVar2,__n);
                FUN_420301c0("rebound");
                goto LAB_4203dcc5;
              }
            }
          }
LAB_4203dbe9:
          if (DAT_3fcc9744 != (undefined *)0x0) {
            uVar12 = uVar12 & 0xffffcfff;
            FUN_4038eff4(DAT_3fcc9744,0,0,0);
            puVar8 = local_44;
            iVar11 = 7;
            while( true ) {
              *puVar8 = 0;
              puVar8 = puVar8 + 1;
              if (iVar11 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
              iVar11 = iVar11 + -1;
            }
          }
        }
        else if (DAT_3fcc9744 != (undefined *)0x0) {
          FUN_4038eff4(DAT_3fcc9744,0,0,0);
        }
        if (DAT_3fcc5174 != 0) {
          FUN_4038eff4(DAT_3fcc5174,0,0,0);
        }
        goto LAB_4203dcc5;
      }
    }
    else if ((DAT_3fcca4cc != (undefined *)0x0) && (DAT_3fcca4c8 == uVar7)) goto LAB_4203da46;
    if (DAT_3fcc9744 != (undefined *)0x0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
  }
  if (DAT_3fcc5174 != 0) {
    FUN_4038eff4(DAT_3fcc5174,0,0);
  }
LAB_4203dcc5:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
