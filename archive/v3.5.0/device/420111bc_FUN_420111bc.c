/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420111bc FUN_420111bc */

/* WARNING: Removing unreachable block (ram,0x4201145b) */
/* WARNING: Removing unreachable block (ram,0x420113e3) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420111bc(uint *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint *puVar3;
  void *__dest;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined **ppuVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined4 uVar25;
  char *pcVar26;

  uVar23 = param_1[1];
  if (2 < uVar23) {
    uVar1 = FUN_403960b4();
    pcVar26 = "E (%lu) %s: %s(%d): specified PHY argument is invalid\n";
    uVar25 = 0x144;
LAB_420111f0:
    FUN_4039611c(1,"usb_phy",pcVar26,uVar1,"usb_phy","usb_new_phy",uVar25);
    return 0x102;
  }
  if (1 < *param_1) {
    uVar1 = FUN_403960b4();
    pcVar26 = "E (%lu) %s: %s(%d): specified source argument is invalid\n";
    uVar25 = 0x145;
    goto LAB_420111f0;
  }
  if (uVar23 == 2) {
    if (param_1[4] == 0) {
      uVar1 = FUN_403960b4();
      pcVar26 = "E (%lu) %s: %s(%d): ext_io_conf must be provided for ext PHY\n";
      uVar25 = 0x146;
      goto LAB_420111f0;
    }
  }
  else if (uVar23 == 1) {
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,"usb_phy","E (%lu) %s: %s(%d): UTMI PHY not supported on this target\n",uVar1,
                 "usb_phy","usb_new_phy",0x14b);
    return 0x106;
  }
  FUN_4038ebd0(&DAT_3fcb2210,0xffffffff);
  if (DAT_3fcd7c24 == (int *)0x0) {
    FUN_4038ecd8(&DAT_3fcb2210);
    piVar2 = (int *)FUN_420094f0(1,0x10);
    if (piVar2 == (int *)0x0) {
      uVar1 = FUN_403960b4();
      FUN_4039611c(1,"usb_phy","E (%lu) %s: %s(%d): no mem for USB_PHY driver\n",uVar1,"usb_phy",
                   "usb_phy_install",0x118);
      uVar1 = FUN_403960b4();
      FUN_4039611c(1,"usb_phy","E (%lu) %s: %s(%d): usb_phy driver installation failed\n",uVar1,
                   "usb_phy","usb_new_phy",0x14e);
      return 0x101;
    }
    FUN_4038ebd0(&DAT_3fcb2210,0xffffffff);
    if (DAT_3fcd7c24 != (int *)0x0) {
      FUN_4038ecd8(&DAT_3fcb2210);
      FUN_4200951c(piVar2);
      goto LAB_420112eb;
    }
    DAT_3fcd7c24 = piVar2;
    piVar2[3] = 0;
  }
  FUN_4038ecd8(&DAT_3fcb2210);
LAB_420112eb:
  puVar3 = (uint *)FUN_420094f0(1,0x18);
  if (puVar3 == (uint *)0x0) {
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,"usb_phy","E (%lu) %s: %s(%d): no mem for phy context\n",uVar1,"usb_phy",
                 "usb_new_phy",0x152);
    uVar1 = 0x101;
  }
  else {
    FUN_4038ebd0(&DAT_3fcb2210,0xffffffff);
    FUN_42011130(uVar23,puVar3 + 2);
    piVar2 = DAT_3fcd7c24;
    if (puVar3[2] == 0) {
      DAT_3fcd7c24[3] = DAT_3fcd7c24[3] + 1;
      if (uVar23 == 2) {
        piVar2[2] = (int)puVar3;
        FUN_4038ecd8(&DAT_3fcb2210);
      }
      else {
        *piVar2 = (int)puVar3;
        FUN_4038ecd8(&DAT_3fcb2210);
      }
      puVar3[1] = *param_1;
      *puVar3 = uVar23;
      puVar3[2] = 1;
      FUN_40376a98();
      FUN_42015554();
      FUN_40376aac();
      if (*param_1 == 0) {
        FUN_420155a8(puVar3 + 5,uVar23 == 2);
      }
      else if (*param_1 == 1) {
        FUN_420154c4(0,param_1[1] == 2);
        puVar3[3] = 2;
      }
      if (uVar23 == 0) {
        FUN_42011a0c(0x13,3);
        FUN_42011a0c(0x14,3);
        ppuVar22 = &PTR_DAT_3c056ddc;
        *param_2 = (int)puVar3;
        goto LAB_420114ef;
      }
      *param_2 = (int)puVar3;
      __dest = (void *)FUN_420094f0(1,0x20);
      puVar3[4] = (uint)__dest;
      if (__dest != (void *)0x0) {
        memcpy(__dest,(void *)param_1[4],0x20);
        puVar24 = (undefined4 *)puVar3[4];
        if ((puVar24 != (undefined4 *)0x0) && (puVar24 != (undefined4 *)0x0)) {
          iVar11 = FUN_42010df4(*puVar24,0x37);
          iVar4 = FUN_42010df4(puVar24[1],0x38);
          iVar5 = FUN_42010df4(puVar24[2],0x39);
          iVar6 = FUN_42010e84(puVar24[3],0x3b);
          iVar7 = FUN_42010e84(puVar24[4],0x37);
          iVar8 = FUN_42010e84(puVar24[5],0x39);
          iVar9 = FUN_42010e84(puVar24[6],0x3a);
          iVar10 = FUN_42010e84(puVar24[7],0x38);
          ppuVar22 = &PTR_DAT_3c056ddc;
          if (((((((iVar11 != 0 || iVar4 != 0) || iVar5 != 0) || iVar6 != 0) || iVar7 != 0) ||
               iVar8 != 0) || iVar9 != 0) || iVar10 != 0) goto LAB_420114e9;
          goto LAB_420114ef;
        }
        uVar1 = FUN_403960b4();
        ppuVar22 = &PTR_DAT_3c056ddc;
        pcVar26 = "phy_external_iopins_configure";
        uVar25 = 0x5f;
        do {
          FUN_4039611c(1,"usb_phy","E (%lu) %s: %s(%d): argument is invalid\n",uVar1,"usb_phy",
                       pcVar26,uVar25);
LAB_420114e9:
          while( true ) {
            do {
              FUN_403967c0();
LAB_420114ef:
            } while ((param_1[2] != 0) && (iVar11 = FUN_42010f0c(*param_2), iVar11 != 0));
            puVar24 = (undefined4 *)param_1[5];
            if (puVar24 == (undefined4 *)0x0) {
              return 0;
            }
            if (puVar3[1] != 0) {
              return 0;
            }
            ppuVar22 = (undefined **)ppuVar22[1];
            if (ppuVar22 == (undefined **)0x0) break;
            uVar23 = FUN_42010df4(*puVar24,*ppuVar22);
            uVar12 = FUN_42010df4(puVar24[1],ppuVar22[1]);
            uVar13 = FUN_42010df4(puVar24[2],ppuVar22[3]);
            uVar14 = FUN_42010df4(puVar24[7],ppuVar22[2]);
            uVar15 = FUN_42010df4(puVar24[8],ppuVar22[4]);
            uVar16 = FUN_42010e84(puVar24[3],ppuVar22[5]);
            uVar17 = FUN_42010e84(puVar24[4],ppuVar22[6]);
            uVar18 = FUN_42010e84(puVar24[5],ppuVar22[7]);
            uVar19 = FUN_42010e84(puVar24[6],ppuVar22[8]);
            uVar20 = FUN_42010e84(puVar24[9],ppuVar22[9]);
            uVar21 = FUN_42010e84(puVar24[10],ppuVar22[10]);
            puVar3 = (uint *)(uVar23 | uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18
                              | uVar19 | uVar20 | uVar21);
            if (puVar3 == (uint *)0x0) {
              return 0;
            }
          }
          uVar1 = FUN_403960b4();
          pcVar26 = "phy_otg_iopins_configure";
          uVar25 = 0x73;
        } while( true );
      }
      uVar1 = FUN_403960b4();
      FUN_4039611c(1,"usb_phy","E (%lu) %s: %s(%d): no mem for storing I/O pins\n",uVar1,"usb_phy",
                   "usb_new_phy",0x18a);
      uVar1 = 0x101;
    }
    else {
      FUN_4038ecd8(&DAT_3fcb2210);
      uVar1 = FUN_403960b4();
      FUN_4039611c(1,"usb_phy","E (%lu) %s: %s(%d): selected PHY is in use\n",uVar1,"usb_phy",
                   "usb_new_phy",0x162);
      uVar1 = 0x103;
    }
    FUN_4200951c(puVar3[4]);
    FUN_4200951c(puVar3);
  }
  if (DAT_3fcd7c24[3] == 0) {
    FUN_4200951c();
    DAT_3fcd7c24 = (int *)0x0;
    return uVar1;
  }
  return uVar1;
}
