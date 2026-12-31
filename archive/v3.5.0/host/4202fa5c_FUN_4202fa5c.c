/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fa5c FUN_4202fa5c */

/* WARNING: Removing unreachable block (ram,0x4202fd4f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4202fa5c(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 auStack_34 [16];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  memw();
  uVar3 = DAT_60008090;
  memw();
  DAT_60008090 = uVar3 & 0xfffdffff;
  memw();
  uVar3 = DAT_60008094;
  memw();
  DAT_60008094 = uVar3 & 0xefffffff;
  FUN_40376c60(0x6d,1,0xd,2,2,0);
  FUN_40376c60(0x6d,1,0xd,3,3,0);
  memw();
  uVar3 = DAT_60008034;
  memw();
  DAT_60008034 = uVar3 & 0xfbffffff;
  memw();
  iVar1 = DAT_6000801c;
  memw();
  DAT_6000801c = (int)(CONCAT44((param_1 & 0xffffff) >> 0x10,iVar1 << 8) >> 8);
  memw();
  uVar3 = DAT_6000801c;
  memw();
  DAT_6000801c = (param_1 & 0xff) << 6 | uVar3 & 0xffffc03f;
  memw();
  uVar3 = DAT_6000802c;
  memw();
  DAT_6000802c = uVar3 & 0xffff00ff | 0x200;
  memw();
  uVar3 = DAT_60008024;
  memw();
  DAT_60008024 = uVar3 & 0xffff01ff | 0x200;
  memw();
  uVar3 = DAT_60008024;
  memw();
  DAT_60008024 = uVar3 & 0xfffffe00 | 1;
  memw();
  uVar3 = DAT_60008024;
  memw();
  DAT_60008024 = uVar3 & 0x1ffffff | 0x2000000;
  memw();
  uVar3 = DAT_60008024;
  memw();
  DAT_60008024 = uVar3 & 0xfe00ffff | 0x10000;
  memw();
  uVar3 = DAT_60008030;
  memw();
  DAT_60008030 = uVar3 & 0xffff01ff | 0x200;
  memw();
  uVar3 = DAT_60008030;
  memw();
  DAT_60008030 = uVar3 & 0xfffffe00 | 1;
  memw();
  uVar3 = DAT_60008028;
  memw();
  DAT_60008028 = uVar3 & 0xffff01ff | 0x200;
  memw();
  uVar3 = DAT_60008028;
  memw();
  DAT_60008028 = uVar3 & 0xfffffe00 | 1;
  memw();
  uVar3 = DAT_60008028;
  memw();
  DAT_60008028 = uVar3 & 0x1ffffff | 0x2000000;
  memw();
  uVar3 = DAT_60008028;
  memw();
  DAT_60008028 = uVar3 & 0xfe00ffff | 0x10000;
  memw();
  uVar3 = DAT_60008030;
  memw();
  DAT_60008030 = uVar3 & 0x1ffffff | 0x2000000;
  memw();
  uVar3 = DAT_60008030;
  memw();
  DAT_60008030 = uVar3 & 0xfe00ffff | 0x10000;
  FUN_40376c60(0x6d,1,5,4,0,0x17);
  FUN_40376c60(0x6d,1,4,4,0,0x17);
  memw();
  uVar3 = DAT_60008020;
  memw();
  DAT_60008020 = uVar3 & 0xff007fff | 0x80000;
  if ((param_1 & 0x40000000) != 0) {
    memw();
    uVar3 = DAT_6000706c;
    if ((uVar3 & 3) == 1) {
      memw();
      uVar3 = DAT_6000706c;
      FUN_40376c60(0x61,1,6,7,0,uVar3 >> 0xd & 0xff);
      FUN_40376c60(0x61,1,5,6,6,1);
    }
    else {
      FUN_403849c0(1);
      iVar1 = FUN_40384cfc();
      uVar5 = 2;
      if ((iVar1 != 1) && (uVar5 = 0, iVar1 == 2)) {
        uVar5 = 1;
      }
      uVar5 = FUN_40385848(uVar5,100);
      lVar7 = FUN_403858e8(10000,0,uVar5);
      lVar8 = FUN_40385964();
      FUN_40384e28(auStack_34);
      FUN_403853ac();
      FUN_40376c60(0x61,1,0,0,0);
      FUN_40376c60(0x61,1,0,0);
      do {
        iVar1 = FUN_40376bec(0x61,1,3,0);
        iVar2 = FUN_40376bec(0x61,1,3,3);
        uVar9 = FUN_40385964();
        if ((iVar1 != 0) && (iVar2 != 0)) goto LAB_4202fd7c;
      } while (uVar9 < (ulonglong)(lVar7 + lVar8));
      if (1 < DAT_3fca4d38) {
        uVar5 = FUN_4038c340();
        ets_printf("W (%lu) %s: o_code calibration fail\n\n",uVar5,"rtcinit");
      }
LAB_4202fd7c:
      FUN_403851b0(auStack_34);
      FUN_403849c0(0);
    }
  }
  memw();
  uVar3 = DAT_60007050;
  memw();
  uVar4 = DAT_6000706c;
  uVar3 = uVar3 >> 0x18 & 7;
  if (((uVar3 == 1) || (1 < (uVar4 & 3))) || ((1 < uVar3 && ((uVar4 & 1) != 0)))) {
    memw();
    uVar4 = DAT_60007054;
    memw();
    uVar3 = DAT_60007058;
    uVar3 = uVar3 >> 3;
    uVar6 = uVar4 >> 0x14 & 0x7f;
    if (0x3f < uVar6) {
      uVar6 = -(uVar4 >> 0x14 & 0x3f);
    }
    uVar4 = -(uVar3 & 0x7f);
    if (-1 < (char)uVar3) {
      uVar4 = uVar3 & 0xff;
    }
    uVar3 = uVar4 * 0x14 + (uVar6 + 0xd3) * -5 + 0x2a59;
    uVar4 = 0xf;
    do {
      uVar4 = uVar4 + 1;
      uVar3 = uVar3 + uVar6 + 0xd3;
      if (uVar4 == 0x1f) break;
    } while (uVar3 < 13000);
    memw();
    uVar3 = DAT_60007058;
    uVar3 = uVar3 >> 0xb & 0x1f;
    if (uVar3 != 0) {
      uVar6 = uVar3 + 3;
      uVar3 = uVar3 + 2;
      uVar3 = (uVar3 < uVar4) * uVar3 + (uVar3 >= uVar4) * uVar4;
      _DAT_3fca4d70 = (uVar6 < uVar4) * uVar6 + (uVar6 >= uVar4) * uVar4;
      _DAT_3fca4d68 = uVar3;
      _DAT_3fca4d6c = FUN_4202f9ac();
      uVar3 = FUN_4202f9ac(uVar3);
      _DAT_3fca4d64 = uVar3;
      goto LAB_4202fe50;
    }
  }
  uVar3 = _DAT_3fca4d64 & 0xff;
LAB_4202fe50:
  FUN_40376c60(0x6d,1,4,4,0,uVar3);
  FUN_40376c60(0x6d,1,6,4,0,_DAT_3fca4d68 & 0xff);
  if ((param_1 & 0x1000000) != 0) {
    memw();
    uVar3 = DAT_600c412c;
    memw();
    DAT_600c412c = uVar3 & 0xfffffffe;
    memw();
    DAT_600260a8 = 0;
    memw();
    uVar3 = DAT_600c4008;
    memw();
    DAT_600c4008 = uVar3 & 0xfffffffe;
    memw();
    uVar3 = DAT_600c4068;
    memw();
    DAT_600c4068 = uVar3 & 0xfffffffe;
    memw();
    uVar3 = DAT_600030e8;
    memw();
    DAT_600030e8 = uVar3 & 0xfffffffe;
    memw();
    uVar3 = DAT_600020e8;
    memw();
    DAT_600020e8 = uVar3 & 0xfffffffe;
  }
  if ((param_1 & 0x2000000) != 0) {
    memw();
    uVar3 = DAT_60008074;
    memw();
    DAT_60008074 = uVar3 & 0xfbffffff;
    if ((param_1 >> 0x1b & 1) == 0 && (param_1 >> 0x1c & 1) == 0) {
      memw();
      uVar3 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar3 & 0xffffdfff;
    }
    else {
      memw();
      uVar3 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar3 | 0x2000;
    }
    memw();
    uVar3 = DAT_60008034;
    memw();
    DAT_60008034 = uVar3 & 0xfffbffff;
    memw();
    uVar3 = DR_REG_RTCCNTL_BASE;
    if ((param_1 & 0x10000000) == 0) {
      memw();
      DR_REG_RTCCNTL_BASE = uVar3 & 0xfffff7ff;
      memw();
      uVar3 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar3 & 0xfffffdff;
      memw();
      uVar3 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar3 & 0xffffff7f;
    }
    else {
      memw();
      DR_REG_RTCCNTL_BASE = uVar3 | 0x800;
      memw();
      uVar3 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar3 | 0x200;
      memw();
      uVar3 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar3 | 0x80;
    }
    memw();
    uVar3 = DAT_60008088;
    memw();
    DAT_60008088 = uVar3 & 0xfff7ffff;
    memw();
    uVar3 = DAT_60008084;
    memw();
    DAT_60008084 = uVar3 & 0x7fffffff;
    memw();
    uVar3 = DAT_60008084;
    memw();
    DAT_60008084 = uVar3 & 0xdfffffff;
    memw();
    uVar3 = DAT_60008088;
    memw();
    DAT_60008088 = uVar3 & 0xfffffffa;
    memw();
    uVar3 = DAT_60008084;
    if ((param_1 & 0x4000000) == 0) {
      memw();
      DAT_60008084 = uVar3 & 0xefffffff;
    }
    else {
      memw();
      DAT_60008084 = uVar3 | 0x10000000;
    }
    memw();
    uVar3 = DAT_60008034;
    memw();
    DAT_60008034 = uVar3 & 0xfffbffff;
    memw();
    uVar3 = SYSTEM_MEM_PD_MASK_REG;
    memw();
    SYSTEM_MEM_PD_MASK_REG = uVar3 & 0xfffffffe;
    FUN_40385418(0);
    memw();
    uVar3 = DAT_60008090;
    memw();
    DAT_60008090 = uVar3 & 0xffefffff;
    memw();
    uVar3 = DAT_60008094;
    memw();
    DAT_60008094 = uVar3 & 0x3fffffff;
    memw();
    uVar3 = DAT_60008094;
    memw();
    DAT_60008094 = uVar3 & 0xcfffffff;
    memw();
    uVar3 = DAT_60008090;
    memw();
    DAT_60008090 = uVar3 & 0xfffbffff;
    memw();
    uVar3 = DAT_60008094;
    memw();
    DAT_60008094 = uVar3 & 0xff3fffff;
    memw();
    uVar3 = DAT_60008090;
    memw();
    DAT_60008090 = uVar3 & 0xffffefff;
    memw();
    uVar3 = DAT_60008094;
    memw();
    DAT_60008094 = uVar3 & 0xf3ffffff;
    memw();
    uVar3 = DAT_60008090;
    memw();
    DAT_60008090 = uVar3 & 0xffbfffff;
    memw();
    uVar3 = DAT_60008094;
    memw();
    DAT_60008094 = uVar3 & 0xfcffffff;
    memw();
    uVar3 = DAT_60008090;
    memw();
    DAT_60008090 = uVar3 & 0xffffbfff;
    memw();
    uVar3 = DAT_60008088;
    memw();
    DAT_60008088 = uVar3 & 0xffffffdf;
    memw();
    uVar3 = DAT_60008088;
    memw();
    DAT_60008088 = uVar3 & 0xffffffef;
    memw();
    uVar3 = DAT_60008088;
    memw();
    DAT_60008088 = uVar3 & 0xfff7ffff;
    memw();
    uVar3 = SYSTEM_CPU_PER_CONF_REG;
    if ((param_1 & 0x20000000) == 0) {
      memw();
      SYSTEM_CPU_PER_CONF_REG = uVar3 | 8;
    }
    else {
      memw();
      SYSTEM_CPU_PER_CONF_REG = uVar3 & 0xfffffff7;
    }
    memw();
    uVar3 = DAT_60008094;
    memw();
    DAT_60008094 = uVar3 & 0xffffbfff;
    memw();
    uVar3 = DAT_60008094;
    memw();
    DAT_60008094 = uVar3 & 0xffffefff;
  }
  memw();
  uVar3 = DAT_60008094;
  memw();
  DAT_60008094 = uVar3 | 0x10000000;
  memw();
  uVar3 = DAT_60008090;
  memw();
  DAT_60008090 = uVar3 | 0x20000;
  memw();
  DAT_60008040 = 0;
  memw();
  DAT_6000804c = 0xffffffff;
  FUN_4203018c();
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
