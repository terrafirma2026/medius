/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378c24 FUN_40378c24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40378c24(undefined4 param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 uStack_b0;
  undefined1 uStack_af;
  undefined2 uStack_ae;
  undefined1 local_6a;
  undefined1 uStack_69;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined2 local_66 [33];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  param_2 = param_2 & 0xf;
  if (param_2 < 7) {
    uVar7 = 0;
    memset(&uStack_b0,0,0x46);
    uVar7 = uVar7 & 0xffffcfff;
    uStack_af = (char)param_2;
    FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
    iVar2 = param_2 * 0x98;
    memw();
    uVar1 = (&DAT_3fcc4386)[iVar2];
    memw();
    (&DAT_3fcc43ac)[iVar2] = 1;
    memw();
    if (((&DAT_3fcc4385)[iVar2] == '\x01') && ((&DAT_3fcc43de)[iVar2] != '\0')) {
      uVar4 = (uint)(ushort)(&DAT_3fcc4382)[param_2 * 0x4c];
      uVar3 = 1;
      if (uVar4 != 0) {
        uVar3 = (uint)(param_3 % uVar4 != 0 || param_3 == 0) + param_3 / uVar4 & 0xff;
      }
      iVar2 = param_2 * 0x98;
      uVar4 = (uint)(byte)(&DAT_3fcc43e2)[iVar2];
      iVar6 = (uVar4 < uVar3) * uVar4 + (uVar4 >= uVar3) * uVar3;
      (&DAT_3fcc43de)[iVar2] = 0;
      (&DAT_3fcc43e3)[iVar2] = (char)iVar6 + (&DAT_3fcc43e3)[iVar2];
      if (uVar3 < uVar4) {
        *(ushort *)(&DAT_3fcc43dc + param_2 * 0x98) =
             (short)iVar6 + (ushort)(byte)(&DAT_3fcc43e1)[iVar2] & 0xff |
             (ushort)(((uVar4 + (byte)(&DAT_3fcc43dd)[iVar2]) - iVar6 & 0xff) << 8);
      }
      else if ((&DAT_3fcc43df)[iVar2] != '\0') {
        (&DAT_3fcc43e0)[iVar2] = 1;
      }
      uVar7 = uVar7 & 0xffffcfff;
      iVar2 = FUN_40378a60(&DAT_3fcc4380 + param_2 * 0x98);
      uStack_ae = CONCAT11((&DAT_3fcc43e3)[param_2 * 0x98],uVar1);
      uStack_b0 = 2;
      uVar7 = uVar7 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb13c0);
      uVar7 = uVar7 & 0xffffcfff;
      FUN_40378490(&uStack_b0,1);
      if (iVar2 == 0xff) goto LAB_40378dd3;
    }
    else {
      memw();
      if (((&DAT_3fcc4385)[param_2 * 0x98] != '\x02') ||
         (((&DAT_3fcc4394)[param_2 * 0x98] != '\0' && ((&DAT_3fcc4392)[param_2 * 0x4c] != 0)))) {
        FUN_4038ecd8(&DAT_3fcb13c0);
        goto LAB_40378dd3;
      }
      memw();
      (&DAT_3fcc4385)[param_2 * 0x98] = 0;
      uVar7 = uVar7 & 0xffffcfff;
      FUN_403772c8(param_2);
      (&DAT_3fcc43f9)[param_2 * 0x98] = 0;
      uVar7 = uVar7 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb13c0);
      iVar2 = 0;
    }
    puVar5 = local_66;
    iVar6 = 0x20;
    while( true ) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
      iVar6 = iVar6 + -1;
    }
    local_6a = 3;
    uStack_67 = (undefined1)iVar2;
    uStack_69 = (char)param_2;
    uStack_68 = uVar1;
    FUN_40378490(&local_6a,1);
  }
LAB_40378dd3:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
