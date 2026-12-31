/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024158 FUN_42024158 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char * FUN_42024158(char *param_1,char *param_2,char *param_3,char *param_4,uint param_5,
                   char *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 *puVar15;
  char *pcVar16;
  int *piVar17;
  undefined4 uVar18;
  char *pcVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int local_90;
  int aiStack_8c [3];
  char *pcStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  char *pcStack_68;
  char *pcStack_64;
  uint uStack_60;
  char *pcStack_5c;
  undefined8 uStack_58;
  char *pcStack_50;
  char *pcStack_4c;
  char *pcStack_48;
  char *pcStack_44;
  char *pcStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  uint uStack_24;

  piVar17 = *(int **)(param_1 + 0x24);
  pcStack_80 = param_1;
  uStack_60 = param_5;
  pcStack_48 = param_3;
  pcStack_44 = param_4;
  pcStack_40 = param_6;
  if (piVar17 == (int *)0x0) {
    piVar17 = (int *)FUN_420094e4(0x10);
    *(int **)(pcStack_80 + 0x24) = piVar17;
    if (piVar17 != (int *)0x0) {
      piVar17[1] = 0;
      piVar17[2] = 0;
      *piVar17 = 0;
      piVar17[3] = 0;
      goto LAB_42024194;
    }
    pcVar19 = "REENT malloc succeeded";
    uVar18 = 0xef;
  }
  else {
LAB_42024194:
    iVar12 = *piVar17;
    if (iVar12 != 0) {
      uVar10 = piVar17[1];
      *(uint *)(iVar12 + 4) = uVar10;
      *(int *)(iVar12 + 8) = 1 << 0x20 - (0x20 - (uVar10 & 0x1f));
      FUN_42024e78(pcStack_80);
      **(undefined4 **)(pcStack_80 + 0x24) = 0;
    }
    if ((int)param_4 < 0) {
      param_4 = (char *)((uint)param_4 & 0x7fffffff);
      *param_8 = 1;
      pcStack_44 = param_4;
    }
    else {
      *param_8 = 0;
    }
    if ((~(uint)param_4 & 0x7ff00000) == 0) {
      *param_7 = 9999;
      if (((uint)param_4 & 0xfffff) == 0 && param_3 == (char *)0x0) {
        pcVar19 = "Infinity";
        pcVar14 = "";
        if (param_9 == (undefined4 *)0x0) {
          return pcVar19;
        }
      }
      else {
        pcVar19 = "NaN";
        if (param_9 == (undefined4 *)0x0) {
          return pcVar19;
        }
        pcVar14 = "";
      }
      *param_9 = pcVar14;
      return pcVar19;
    }
    uStack_58._0_4_ = pcStack_48;
    uStack_58._4_4_ = pcStack_44;
    uVar21 = __eqdf2(pcStack_48,pcStack_44,0,0);
    if ((int)uVar21 == 0) {
      *param_7 = 1;
      if (param_9 != (undefined4 *)0x0) {
        *param_9 = &DAT_3c0576ea;
      }
      return "0";
    }
    uStack_7c = FUN_42025414(pcStack_80,(int)((ulonglong)uVar21 >> 0x20),(char *)uStack_58,
                             uStack_58._4_4_,&local_90,aiStack_8c);
    iVar12 = aiStack_8c[0];
    if ((uint)param_4 >> 0x14 == 0) {
      iVar4 = aiStack_8c[0] + local_90;
      if (iVar4 + 0x432 < 0x21) {
        uVar10 = (int)param_3 << 0x20 - (0x20 - (-(iVar4 + 0x412) & 0x1fU));
      }
      else {
        uVar10 = (int)param_4 << 0x20 - (0x20 - (-(iVar4 + 0x3f2) & 0x1fU)) |
                 (uint)param_3 >> (iVar4 + 0x12U & 0x1f);
      }
      uVar21 = __floatunsidf(uVar10);
      pcVar19 = (char *)uVar21;
      uVar10 = (int)((ulonglong)uVar21 >> 0x20) + 0xfe100000;
      iVar4 = iVar4 + -1;
      iStack_30 = 1;
    }
    else {
      uVar10 = (uint)uStack_58._4_4_ & 0xfffff | 0x3ff00000;
      iVar4 = ((uint)param_4 >> 0x14) - 0x3ff;
      iStack_30 = 0;
      pcVar19 = (char *)uStack_58;
    }
    uVar21 = __subdf3(pcVar19,uVar10,0,0x3ff80000);
    uVar21 = __muldf3((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x636f4361,0x3fd287a7);
    uVar21 = __adddf3((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x8b60c8b3,0x3fc68a28);
    uVar20 = __floatsidf(iVar4);
    uVar20 = __muldf3((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0x509f79fb,0x3fd34413);
    uStack_78 = __adddf3((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,
                         (int)((ulonglong)uVar20 >> 0x20));
    param_2 = (char *)__fixdfsi();
    iVar3 = __ltdf2((char *)uStack_78,uStack_78._4_4_,0,0);
    if (iVar3 < 0) {
      uVar21 = __floatsidf(param_2);
      iVar3 = __nedf2((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(char *)uStack_78,uStack_78._4_4_
                     );
      if (iVar3 != 0) {
        param_2 = param_2 + -1;
      }
    }
    iStack_3c = 1;
    if (param_2 < (char *)0x17) {
      iVar3 = __ltdf2((char *)uStack_58,uStack_58._4_4_,
                      *(undefined4 *)(&DAT_3c057cc0 + (int)param_2 * 8),
                      *(undefined4 *)(&DAT_3c057cc4 + (int)param_2 * 8));
      if (iVar3 < 0) {
        param_2 = param_2 + -1;
      }
      iStack_3c = 0;
    }
    pcStack_68 = (char *)((iVar12 - iVar4) + -1);
    param_3 = (char *)0x0;
    if ((int)pcStack_68 < 0) {
      param_3 = (char *)-(int)pcStack_68;
      pcStack_68 = (char *)0x0;
    }
    if ((int)param_2 < 0) {
      pcStack_5c = (char *)-(int)param_2;
      param_3 = param_3 + -(int)param_2;
      pcStack_4c = (char *)0x0;
    }
    else {
      pcStack_68 = pcStack_68 + (int)param_2;
      pcStack_5c = (char *)0x0;
      pcStack_4c = param_2;
    }
    param_4 = (char *)0x1;
    if (uStack_60 < 10) {
      bVar1 = (int)uStack_60 < 6;
      if (!bVar1) {
        uStack_60 = uStack_60 - 4;
      }
      param_4 = (char *)(uint)bVar1;
      if (uStack_60 == 4) {
        pcStack_50 = (char *)0x1;
LAB_420243c3:
        if ((int)param_6 < 1) {
          param_6 = (char *)0x1;
          pcStack_64 = (char *)0x1;
          uStack_70._0_4_ = (char *)0x1;
          pcStack_40 = (char *)0x1;
        }
        else {
          uStack_70._0_4_ = param_6;
          pcStack_64 = param_6;
        }
      }
      else {
        if (uStack_60 == 5) {
          pcStack_50 = (char *)0x1;
        }
        else {
          if (uStack_60 == 2) {
            pcStack_50 = (char *)0x0;
            goto LAB_420243c3;
          }
          pcStack_50 = (char *)0x0;
          if (uStack_60 != 3) goto LAB_420243ed;
        }
        pcStack_64 = param_2 + (int)param_6;
        uStack_70._0_4_ = pcStack_64 + 1;
        param_6 = (char *)((uint)((int)(char *)uStack_70 < 1) +
                          (uint)((int)(char *)uStack_70 >= 1) * (int)(char *)uStack_70);
      }
    }
    else {
      uStack_60 = 0;
LAB_420243ed:
      pcStack_50 = (char *)0x1;
      pcStack_64 = (char *)0xffffffff;
      uStack_70._0_4_ = (char *)0xffffffff;
      pcStack_40 = (char *)0x0;
      param_6 = (char *)0x12;
    }
    iVar4 = 0;
    for (iVar12 = 4; (char *)(iVar12 + 0x14) <= param_6; iVar12 = iVar12 * 2) {
      iVar4 = iVar4 + 1;
    }
    *(int *)(*(int *)(pcStack_80 + 0x24) + 4) = iVar4;
    param_1 = (char *)FUN_42024df0(pcStack_80);
    pcVar19 = param_1;
    uVar21 = uStack_78;
    if (param_1 != (char *)0x0) goto LAB_42024441;
    pcVar19 = "Balloc succeeded";
    uVar18 = 0x1af;
  }
LAB_42024438:
  pcVar19 = (char *)FUN_40396858("/builds/idf/crosstool-NG/.build/xtensa-esp-elf/src/newlib/newlib/libc/stdlib/dtoa.c"
                                 ,uVar18,0,pcVar19);
  uVar21 = uStack_78;
LAB_42024441:
  uVar20 = CONCAT44(uStack_58._4_4_,(char *)uStack_58);
  **(undefined4 **)(pcStack_80 + 0x24) = pcVar19;
  uVar10 = -(((char *)0xe < (char *)uStack_70) - 1) & (uint)param_4;
  param_4 = param_2;
  if (uVar10 != 0) {
    if ((int)param_2 < 1) {
      uStack_78._0_4_ = (char *)uStack_58;
      uStack_78._4_4_ = uStack_58._4_4_;
      iVar12 = 2;
      uVar22 = CONCAT44(uStack_58._4_4_,(char *)uStack_58);
      uVar20 = uStack_38;
      if (param_2 != (char *)0x0) {
        iVar12 = (-(int)param_2 & 0xfU) * 8;
        uVar8 = -(int)param_2 >> 4;
        uVar21 = __muldf3((char *)uStack_58,uStack_58._4_4_,*(undefined4 *)(&DAT_3c057cc0 + iVar12),
                          *(undefined4 *)(&DAT_3c057cc4 + iVar12));
        iVar12 = 2;
        puVar15 = &DAT_3c057c98;
        uVar13 = 0;
        uStack_78 = uVar21;
        uVar20 = uStack_38;
        while( true ) {
          uStack_38._4_4_ = (uint)((ulonglong)uVar20 >> 0x20);
          if (uVar8 == 0) break;
          uStack_38._0_4_ = (char *)puVar15;
          if ((uVar8 & 1) != 0) {
            uVar21 = __muldf3((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),*puVar15,puVar15[1]);
            uVar20 = CONCAT44(uStack_38._4_4_,(char *)uStack_38);
            iVar12 = iVar12 + 1;
            uVar13 = uVar10;
          }
          uVar8 = (int)uVar8 >> 1;
          puVar15 = (undefined4 *)((int)(char *)uStack_38 + 8);
        }
        uVar22 = uStack_78;
        if (uVar13 != 0) goto LAB_4202453a;
      }
    }
    else {
      iVar12 = ((uint)param_2 & 0xf) * 8;
      uStack_78._4_4_ = *(char **)(&DAT_3c057cc4 + iVar12);
      uStack_78._0_4_ = *(char **)(&DAT_3c057cc0 + iVar12);
      uVar10 = (int)param_2 >> 4;
      iVar12 = 2;
      if (((uint)param_2 & 0x100) != 0) {
        uVar20 = __divdf3((char *)uStack_58,uStack_58._4_4_,0x7f73bf3c,0x75154fdd);
        uVar21 = CONCAT44(uStack_78._4_4_,(char *)uStack_78);
        uVar10 = uVar10 & 0xf;
        iVar12 = 3;
      }
      uVar22 = CONCAT44(uStack_78._4_4_,(char *)uStack_78);
      puVar15 = &DAT_3c057c98;
      while( true ) {
        uVar18 = (undefined4)((ulonglong)uVar22 >> 0x20);
        if (uVar10 == 0) break;
        if ((uVar10 & 1) != 0) {
          uStack_78 = uVar20;
          uVar22 = __muldf3((int)uVar22,uVar18,*puVar15,puVar15[1]);
          iVar12 = iVar12 + 1;
          uVar20 = uStack_78;
          uVar21 = uStack_78;
        }
        uVar10 = (int)uVar10 >> 1;
        puVar15 = puVar15 + 2;
      }
      uStack_78 = uVar21;
      uVar21 = __divdf3((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar22,uVar18);
      uVar20 = uStack_38;
LAB_4202453a:
      uVar22 = uVar21;
    }
    uStack_78._4_4_ = (char *)((ulonglong)uVar22 >> 0x20);
    uStack_78._0_4_ = (char *)uVar22;
    uStack_38 = uVar20;
    if (iStack_3c == 0) {
LAB_42024580:
      pcVar19 = (char *)uStack_70;
    }
    else {
      iVar4 = __ltdf2((char *)uStack_78,uStack_78._4_4_,0,0x3ff00000);
      uStack_78 = uVar22;
      uVar22 = uStack_78;
      if (-1 < iVar4) goto LAB_42024580;
      if ((char *)uStack_70 == (char *)0x0) {
        pcVar19 = (char *)0x0;
      }
      else {
        uVar21 = uStack_78;
        if ((int)pcStack_64 < 1) goto LAB_420247a2;
        uVar22 = __muldf3((char *)uStack_78,uStack_78._4_4_,0,0x40240000);
        iVar12 = iVar12 + 1;
        param_4 = param_2 + -1;
        pcVar19 = pcStack_64;
      }
    }
    uStack_78 = uVar22;
    uVar21 = __floatsidf(iVar12);
    uVar21 = __muldf3((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(char *)uStack_78,uStack_78._4_4_
                     );
    uVar21 = __adddf3((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x401c0000);
    uStack_38._0_4_ = (char *)uVar21;
    uStack_38._4_4_ = (int)((ulonglong)uVar21 >> 0x20) + 0xfcc00000;
    pcStack_28 = (char *)uStack_38;
    uStack_24 = uStack_38._4_4_;
    if (pcVar19 == (char *)0x0) {
      uVar21 = __subdf3((char *)uStack_78,uStack_78._4_4_,0,0x40140000);
      uVar18 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar12 = __gtdf2((int)uVar21,uVar18,(char *)uStack_38,uStack_38._4_4_);
      if (iVar12 < 1) {
        iVar12 = __ltdf2((int)uVar21,uVar18,pcStack_28,uStack_24 ^ 0x80000000);
        uVar21 = uStack_78;
        if (-1 < iVar12) goto LAB_420247a2;
        goto LAB_4202480e;
      }
LAB_42024b2f:
      uStack_78._0_4_ = (char *)0x0;
      pcVar14 = (char *)0x0;
LAB_42024b35:
      *param_1 = '1';
      param_4 = param_4 + 1;
      pcVar19 = param_1 + 1;
LAB_42024b3e:
      param_3 = (char *)0x0;
      goto LAB_42024d72;
    }
    pcVar14 = param_1 + (int)pcVar19;
    if (pcStack_50 != (char *)0x0) {
      uVar21 = __divdf3(0,0x3fe00000,*(undefined4 *)(&DAT_3c057cc0 + (int)(pcVar19 + -1) * 8),
                        *(undefined4 *)(&DAT_3c057cc4 + (int)(pcVar19 + -1) * 8));
      uStack_38 = __subdf3((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(char *)uStack_38,
                           uStack_38._4_4_);
      pcVar19 = param_1;
      uVar21 = uStack_78;
      while( true ) {
        uStack_78._4_4_ = (char *)((ulonglong)uVar21 >> 0x20);
        uStack_78._0_4_ = (char *)uVar21;
        pcStack_2c = pcVar19;
        pcStack_28 = (char *)__fixdfsi((char *)uStack_78,uStack_78._4_4_);
        uStack_78 = uVar21;
        uVar21 = __floatsidf();
        uVar21 = __subdf3((char *)uStack_78,uStack_78._4_4_,(int)uVar21,
                          (int)((ulonglong)uVar21 >> 0x20));
        *pcStack_2c = (char)pcStack_28 + '0';
        pcVar19 = pcStack_2c + 1;
        uStack_78 = uVar21;
        iVar12 = __ltdf2((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(char *)uStack_38,
                         uStack_38._4_4_);
        if (iVar12 < 0) goto LAB_42024d98;
        uVar21 = __subdf3(0,0x3ff00000,(char *)uStack_78,uStack_78._4_4_);
        iVar12 = __ltdf2((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(char *)uStack_38,
                         uStack_38._4_4_);
        if (iVar12 < 0) goto LAB_420248a2;
        uVar21 = uStack_78;
        if (pcVar19 == pcVar14) break;
        uVar21 = __muldf3((char *)uStack_38,uStack_38._4_4_,0,0x40240000);
        uStack_38 = uVar21;
        uVar21 = __muldf3((char *)uStack_78,uStack_78._4_4_,0,0x40240000);
      }
      goto LAB_420247a2;
    }
    uStack_38 = __muldf3(*(undefined4 *)(&DAT_3c057cc0 + (int)(pcVar19 + -1) * 8),
                         *(undefined4 *)(&DAT_3c057cc4 + (int)(pcVar19 + -1) * 8),(char *)uStack_38,
                         uStack_38._4_4_);
    pcStack_28 = param_1;
    uVar21 = uStack_78;
    while( true ) {
      uStack_78._4_4_ = (char *)((ulonglong)uVar21 >> 0x20);
      uStack_78._0_4_ = (char *)uVar21;
      cVar2 = __fixdfsi((char *)uStack_78,uStack_78._4_4_);
      uStack_78 = uVar21;
      uVar21 = __floatsidf();
      uVar21 = __subdf3((char *)uStack_78,uStack_78._4_4_,(int)uVar21,
                        (int)((ulonglong)uVar21 >> 0x20));
      *pcStack_28 = cVar2 + '0';
      uStack_78 = uVar21;
      if (pcVar14 == pcStack_28 + 1) break;
      pcStack_28 = pcStack_28 + 1;
      uVar21 = __muldf3((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40240000);
    }
    uVar21 = __adddf3((char *)uStack_38,uStack_38._4_4_,0,0x3fe00000);
    iVar12 = __gtdf2((char *)uStack_78,uStack_78._4_4_,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20))
    ;
    pcVar19 = pcVar14;
    if (0 < iVar12) goto LAB_420248a2;
    uVar21 = __subdf3(0,0x3fe00000,(char *)uStack_38,uStack_38._4_4_);
    iVar12 = __ltdf2((char *)uStack_78,uStack_78._4_4_,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20))
    ;
    uVar21 = uStack_78;
    if (iVar12 < 0) goto LAB_42024775;
  }
LAB_420247a2:
  uStack_78._4_4_ = (char *)((ulonglong)uVar21 >> 0x20);
  uStack_78 = uVar21;
  if ((-1 < local_90) && ((int)param_2 < 0xf)) {
    uVar18 = *(undefined4 *)(&DAT_3c057cc0 + (int)param_2 * 8);
    uVar9 = *(undefined4 *)(&DAT_3c057cc4 + (int)param_2 * 8);
    if (((int)pcStack_40 < 0) && ((int)(char *)uStack_70 < 1)) {
      if ((char *)uStack_70 == (char *)0x0) {
        uVar21 = __muldf3(uVar18,uVar9,0,0x40140000);
        iVar12 = __ledf2((char *)uStack_58,uStack_58._4_4_,(int)uVar21,
                         (int)((ulonglong)uVar21 >> 0x20));
        if (0 < iVar12) {
          param_4 = param_2;
          goto LAB_42024b2f;
        }
      }
LAB_4202480e:
      uStack_78._0_4_ = (char *)0x0;
      pcVar14 = (char *)0x0;
LAB_42024b20:
      param_4 = (char *)((uint)pcStack_40 ^ 0xffffffff);
      pcVar19 = param_1;
      goto LAB_42024b3e;
    }
    uStack_70._0_4_ = param_1 + (int)(char *)uStack_70;
    pcVar14 = param_1;
    uVar20 = CONCAT44(uStack_58._4_4_,(char *)uStack_58);
    goto LAB_4202481a;
  }
  pcVar14 = (char *)0x0;
  pcVar19 = pcStack_5c;
  pcVar11 = param_3;
  if (pcStack_50 != (char *)0x0) {
    if ((int)uStack_60 < 2) {
      if (iStack_30 == 0) {
        pcVar6 = (char *)-(aiStack_8c[0] + -0x36);
      }
      else {
        pcVar6 = (char *)(local_90 + 0x433);
      }
    }
    else {
      pcVar14 = (char *)uStack_70 + -1;
      if ((int)pcStack_5c < (int)pcVar14) {
        pcStack_4c = pcStack_4c + ((int)pcVar14 - (int)pcStack_5c);
        pcVar19 = (char *)0x0;
        pcVar6 = (char *)uStack_70;
        pcStack_5c = pcVar14;
      }
      else {
        pcVar19 = pcStack_5c + -(int)pcVar14;
        pcVar11 = param_3 + -(int)(char *)uStack_70;
        pcVar6 = (char *)0x0;
        if (-1 < (int)(char *)uStack_70) {
          pcVar11 = param_3;
          pcVar6 = (char *)uStack_70;
        }
      }
    }
    param_3 = param_3 + (int)pcVar6;
    pcStack_68 = pcStack_68 + (int)pcVar6;
    pcVar14 = (char *)FUN_42024f44(pcStack_80,1);
  }
  if ((pcVar11 != (char *)0x0) && (0 < (int)pcStack_68)) {
    iVar12 = (uint)((int)pcVar11 < (int)pcStack_68) * (int)pcVar11 +
             (uint)((int)pcVar11 >= (int)pcStack_68) * (int)pcStack_68;
    param_3 = param_3 + -iVar12;
    pcVar11 = pcVar11 + -iVar12;
    pcStack_68 = pcStack_68 + -iVar12;
  }
  if (pcStack_5c != (char *)0x0) {
    if ((pcStack_50 != (char *)0x0) && (pcVar19 != (char *)0x0)) {
      pcVar14 = (char *)FUN_420250f0(pcStack_80,pcVar14,pcVar19);
      uVar18 = FUN_42024f70(pcStack_80,pcVar14,uStack_7c);
      uStack_78._0_4_ = (char *)uVar18;
      FUN_42024e78(pcStack_80,uStack_7c);
      pcStack_5c = pcStack_5c + -(int)pcVar19;
      uStack_7c = (char *)uStack_78;
      if (pcStack_5c == (char *)0x0) goto LAB_420249ca;
    }
    uStack_7c = FUN_420250f0(pcStack_80,uStack_7c,pcStack_5c);
  }
LAB_420249ca:
  iVar12 = FUN_42024f44(pcStack_80,1);
  uStack_78._0_4_ = (char *)iVar12;
  if (pcStack_4c == (char *)0x0) {
    if ((int)uStack_60 < 2) goto LAB_420249f5;
    uStack_58._0_4_ = (char *)0x0;
    iVar12 = 1;
  }
  else {
    uStack_78._0_4_ = (char *)FUN_420250f0(pcStack_80,iVar12,pcStack_4c);
    uStack_58._0_4_ = (char *)0x0;
    if ((int)uStack_60 < 2) {
LAB_420249f5:
      uStack_58._0_4_ = (char *)0x0;
      if (((pcStack_48 == (char *)0x0) && (((uint)pcStack_44 & 0xfffff) == 0)) &&
         (((uint)pcStack_44 >> 0x14 & 0x7ff) != 0)) {
        param_3 = param_3 + 1;
        pcStack_68 = pcStack_68 + 1;
        uStack_58._0_4_ = (char *)0x1;
      }
      iVar12 = 1;
      if (pcStack_4c == (char *)0x0) goto LAB_42024a3b;
    }
    iVar12 = FUN_42025ef0(*(undefined4 *)
                           ((int)(char *)uStack_78 +
                           *(int *)((int)(char *)uStack_78 + 0x10) * 4 + 0x10));
    iVar12 = -(iVar12 + -0x20);
  }
LAB_42024a3b:
  uVar10 = (uint)(pcStack_68 + iVar12) & 0x1f;
  if (uVar10 == 0) {
    iVar12 = 0;
LAB_42024a68:
    iVar12 = iVar12 + 0x1c;
LAB_42024a73:
    pcStack_68 = pcStack_68 + iVar12;
    pcVar11 = pcVar11 + iVar12;
    param_3 = param_3 + iVar12;
  }
  else {
    iVar12 = -(uVar10 - 0x20);
    if (4 < iVar12) {
      iVar12 = -(uVar10 - 0x1c);
      goto LAB_42024a73;
    }
    if (iVar12 != 4) goto LAB_42024a68;
  }
  if (0 < (int)param_3) {
    uStack_7c = FUN_420251ac(pcStack_80,uStack_7c,param_3);
  }
  if (0 < (int)pcStack_68) {
    uStack_78._0_4_ = (char *)FUN_420251ac(pcStack_80,(char *)uStack_78,pcStack_68);
  }
  if (iStack_3c == 0) {
LAB_42024ab0:
    pcStack_64 = (char *)uStack_70;
    param_4 = param_2;
  }
  else {
    iVar12 = FUN_42025fac(uStack_7c,(char *)uStack_78);
    if (-1 < iVar12) goto LAB_42024ab0;
    uStack_7c = FUN_42024eb8(pcStack_80,uStack_7c,10,0);
    param_4 = param_2 + -1;
    if (pcStack_50 != (char *)0x0) {
      pcVar14 = (char *)FUN_42024eb8(pcStack_80,pcVar14,10,0);
    }
  }
  if (((int)pcStack_64 < 1) && (2 < (int)uStack_60)) {
    if (pcStack_64 == (char *)0x0) {
      uStack_78._0_4_ = (char *)FUN_42024eb8(pcStack_80,(char *)uStack_78,5,0);
      iVar12 = FUN_42025fac(uStack_7c,(char *)uStack_78);
      if (0 < iVar12) goto LAB_42024b35;
    }
    goto LAB_42024b20;
  }
  if (pcStack_50 == (char *)0x0) {
    iVar12 = 0;
    while( true ) {
      iVar4 = FUN_42024020(uStack_7c,(char *)uStack_78);
      pcVar11 = (char *)(iVar4 + 0x30);
      param_1[iVar12] = (char)pcVar11;
      iVar12 = iVar12 + 1;
      if ((int)pcStack_64 <= iVar12) break;
      uStack_7c = FUN_42024eb8(pcStack_80,uStack_7c,10,0);
    }
    pcVar19 = (char *)0x0;
    if (0 < (int)pcStack_64) {
      pcVar19 = pcStack_64 + -1;
    }
    pcVar19 = pcVar19 + (int)(param_1 + 1);
    param_3 = (char *)0x0;
    goto LAB_42024d18;
  }
  param_3 = pcVar14;
  if (0 < (int)pcVar11) {
    param_3 = (char *)FUN_420251ac(pcStack_80,pcVar14,pcVar11);
  }
  pcVar14 = param_3;
  if ((char *)uStack_58 != (char *)0x0) {
    iVar12 = FUN_42024df0(pcStack_80,*(undefined4 *)(param_3 + 4));
    if (iVar12 == 0) goto code_r0x42024b70;
    memcpy((void *)(iVar12 + 0xc),param_3 + 0xc,(*(int *)(param_3 + 0x10) + 2) * 4);
    pcVar14 = (char *)FUN_420251ac(pcStack_80,iVar12,1);
  }
  uStack_58._0_4_ = param_1 + -1 + (int)pcStack_64;
  pcStack_64 = (char *)((uint)pcStack_48 & 1);
  pcVar19 = param_1;
LAB_42024bae:
  pcStack_5c = pcVar19;
  pcVar6 = (char *)FUN_42024020(uStack_7c,(char *)uStack_78);
  pcVar11 = pcVar6 + 0x30;
  uStack_70._0_4_ = pcVar6;
  pcStack_68 = (char *)FUN_42025fac(uStack_7c,param_3);
  iVar12 = FUN_420252bc(pcStack_80,(char *)uStack_78,pcVar14);
  pcVar19 = pcStack_50;
  if (*(int *)(iVar12 + 0xc) == 0) {
    pcVar19 = (char *)FUN_42025fac(uStack_7c,iVar12);
  }
  pcStack_4c = pcStack_5c;
  pcStack_5c = pcVar19;
  FUN_42024e78(pcStack_80,iVar12);
  pcVar19 = pcStack_4c + 1;
  pcVar16 = pcStack_4c;
  if ((uStack_60 == 0 && pcStack_5c == (char *)0x0) && pcStack_64 == (char *)0x0) {
    if (pcVar11 == (char *)0x39) {
LAB_42024c74:
      *pcVar16 = '9';
      goto LAB_42024d4a;
    }
    if (0 < (int)pcStack_68) {
LAB_42024c5f:
      pcVar11 = (char *)uStack_70 + 0x31;
    }
LAB_42024c64:
    *pcVar16 = (char)pcVar11;
    goto LAB_42024d72;
  }
  if (((int)pcStack_68 < 0) ||
     ((uStack_60 == 0 && pcStack_68 == (char *)0x0) && pcStack_64 == (char *)0x0)) {
    if (0 < (int)pcStack_5c) {
      pcStack_68 = pcStack_4c;
      uStack_7c = FUN_420251ac(pcStack_80,uStack_7c,1);
      iVar12 = FUN_42025fac(uStack_7c,(char *)uStack_78);
      pcVar16 = pcStack_68;
      if ((0 < iVar12) || ((iVar12 == 0 && (((uint)pcVar11 & 1) != 0)))) {
        if (pcVar11 != (char *)0x39) goto LAB_42024c5f;
        goto LAB_42024c74;
      }
    }
    goto LAB_42024c64;
  }
  if (0 < (int)pcStack_5c) {
    if (pcVar11 == (char *)0x39) goto LAB_42024c74;
    *pcStack_4c = (char)pcVar6 + '1';
    goto LAB_42024d72;
  }
  *pcStack_4c = (char)pcVar11;
  if ((char *)uStack_58 != pcStack_4c) {
    uStack_7c = FUN_42024eb8(pcStack_80,uStack_7c,10,0);
    if (param_3 == pcVar14) {
      pcVar14 = (char *)FUN_42024eb8(pcStack_80,param_3,10,0);
      param_3 = pcVar14;
    }
    else {
      param_3 = (char *)FUN_42024eb8(pcStack_80,param_3,10,0);
      pcVar14 = (char *)FUN_42024eb8(pcStack_80,pcVar14,10,0);
    }
    goto LAB_42024bae;
  }
LAB_42024d18:
  uStack_7c = FUN_420251ac(pcStack_80,uStack_7c,1);
  iVar12 = FUN_42025fac(uStack_7c,(char *)uStack_78);
  if ((iVar12 < 1) && ((iVar12 != 0 || (((uint)pcVar11 & 1) == 0)))) {
    pcVar11 = pcVar19;
    do {
      pcVar19 = pcVar11;
      pcVar11 = pcVar19 + -1;
    } while (pcVar19[-1] == '0');
  }
  else {
LAB_42024d4a:
    iVar12 = (int)pcVar19 - (int)param_1;
    pcVar11 = pcVar19;
    do {
      pcVar19 = pcVar11;
      pcVar11 = pcVar19 + -1;
      if (*pcVar11 != '9') {
        *pcVar11 = *pcVar11 + '\x01';
        goto LAB_42024d72;
      }
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    param_4 = param_4 + 1;
    *param_1 = '1';
  }
LAB_42024d72:
  FUN_42024e78(pcStack_80,(char *)uStack_78);
  if (pcVar14 != (char *)0x0) {
    if ((param_3 != (char *)0x0) && (param_3 != pcVar14)) {
      FUN_42024e78(pcStack_80,param_3);
    }
    FUN_42024e78(pcStack_80,pcVar14);
  }
LAB_42024d98:
  param_2 = param_4;
LAB_42024d9a:
  FUN_42024e78(pcStack_80,uStack_7c);
  *pcVar19 = '\0';
  *param_7 = param_2 + 1;
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = pcVar19;
  }
  return param_1;
LAB_42024775:
  do {
    pcVar19 = pcVar14;
    pcVar14 = pcVar19 + -1;
  } while (pcVar19[-1] == '0');
  goto LAB_42024d98;
LAB_4202481a:
  uStack_58._4_4_ = (char *)((ulonglong)uVar20 >> 0x20);
  uStack_58._0_4_ = (char *)uVar20;
  pcVar19 = pcVar14 + 1;
  uStack_78 = uVar21;
  __divdf3((char *)uStack_58,uStack_58._4_4_,uVar18,uVar9);
  uStack_58 = uVar20;
  uVar10 = __fixdfsi();
  uStack_78._0_4_ = (char *)uVar10;
  uVar21 = __floatsidf();
  uVar21 = __muldf3((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar18,uVar9);
  uVar21 = __subdf3((char *)uStack_58,uStack_58._4_4_,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
  uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar5 = (undefined4)uVar21;
  *pcVar14 = (char)(char *)uStack_78 + '0';
  if ((char *)uStack_70 != pcVar19) goto LAB_420248bd;
  uStack_70 = __adddf3(uVar5,uVar7,uVar5,uVar7);
  iVar12 = __gtdf2((int)uStack_70,(int)((ulonglong)uStack_70 >> 0x20),uVar18,uVar9);
  if (iVar12 < 1) {
    iVar12 = __eqdf2((char *)uStack_70,uStack_70._4_4_,uVar18,uVar9);
    uStack_78 = CONCAT44(uStack_78._4_4_,(char *)uStack_78);
    if ((iVar12 != 0) ||
       (uStack_78 = CONCAT44(uStack_78._4_4_,(char *)uStack_78), ((uint)(char *)uStack_78 & 1) == 0)
       ) goto LAB_42024d9a;
  }
  param_4 = param_2;
LAB_420248a2:
  iVar12 = (int)pcVar19 - (int)param_1;
  pcVar14 = pcVar19;
  do {
    pcVar19 = pcVar14;
    pcVar14 = pcVar19 + -1;
    cVar2 = *pcVar14;
    if (cVar2 != '9') goto LAB_420248b3;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  param_4 = param_4 + 1;
  cVar2 = '0';
LAB_420248b3:
  *pcVar14 = cVar2 + '\x01';
  goto LAB_42024d98;
LAB_420248bd:
  uVar21 = __muldf3(uVar5,uVar7,0,0x40240000);
  uStack_58 = uVar21;
  iVar12 = __eqdf2((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0);
  uVar21 = CONCAT44(uStack_78._4_4_,(char *)uStack_78);
  pcVar14 = pcVar19;
  uVar20 = uStack_58;
  uStack_78 = uVar21;
  if (iVar12 == 0) goto LAB_42024d9a;
  goto LAB_4202481a;
code_r0x42024b70:
  pcVar19 = "Balloc succeeded";
  uVar18 = 0x2ef;
  goto LAB_42024438;
}
