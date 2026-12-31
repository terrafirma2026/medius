/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c2d0 FUN_4037c2d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037c2d0(undefined4 param_1,uint param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined2 local_6a;
  undefined2 uStack_68;
  byte bStack_66;
  char cStack_65;
  undefined1 auStack_64 [64];
  int local_24;

  memw();
  param_2 = param_2 & 0xf;
  memw();
  local_24 = DAT_3fcc21a4;
  if (6 < param_2) goto LAB_4037c675;
  uVar7 = 0;
  FUN_40387860(0,param_2);
  puVar1 = &local_6a;
  iVar6 = 0x22;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
    iVar6 = iVar6 + -1;
  }
  local_6a._1_1_ = (undefined1)param_2;
  FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
  iVar6 = param_2 * 0x98;
  memw();
  (&DAT_3fcc43ac)[iVar6] = 1;
  memw();
  if ((&DAT_3fcc4385)[iVar6] == '\x02') {
    if ((&DAT_3fcc4394)[iVar6] == '\0') {
      memw();
      if ((&DAT_3fcc4385)[iVar6] != '\x01') goto LAB_4037c3f4;
LAB_4037c620:
      memw();
      if ((&DAT_3fcc4385)[param_2 * 0x98] != '\x01') goto LAB_4037c60c;
LAB_4037c411:
      iVar6 = param_2 * 0x98;
      uVar7 = (uint)*(ushort *)(&DAT_3fcc43ea + iVar6);
      uVar3 = (uint)(ushort)(&DAT_3fcc4392)[param_2 * 0x4c];
      if (((uVar7 < uVar3) &&
          (uVar5 = (uint)(ushort)(&DAT_3fcc4382)[param_2 * 0x4c], param_3 <= uVar5)) &&
         (param_3 < 0x41)) {
        if ((int)(uVar3 - uVar7) < (int)param_3) {
          param_3 = uVar3 - uVar7 & 0xffff;
          *(undefined2 *)(&DAT_3fcc43ea + iVar6) = (&DAT_3fcc4392)[param_2 * 0x4c];
LAB_4037c489:
          *(undefined2 *)(&DAT_3fcc43ee + param_2 * 0x98) = 0;
          cStack_65 = (&DAT_3fcc43ec)[param_2 * 0x98];
          (&DAT_3fcc43ec)[param_2 * 0x98] = cStack_65 + '\x01';
        }
        else {
          param_3 = param_3 & 0xffff;
          uVar2 = uVar7 + param_3 & 0xffff;
          *(short *)(&DAT_3fcc43ea + iVar6) = (short)(uVar7 + param_3);
          if ((uVar5 != param_3) || (uVar3 <= uVar2)) goto LAB_4037c489;
          *(undefined2 *)(&DAT_3fcc43ee + param_2 * 0x98) = 1;
          cStack_65 = (&DAT_3fcc43ec)[iVar6];
          (&DAT_3fcc43ec)[iVar6] = cStack_65 + '\x01';
          if ((byte)((cStack_65 + '\x01') - (&DAT_3fcc43ed)[iVar6]) < 0xc) {
            puVar4 = (&PTR_DAT_3fcb13c8)[(byte)(&DAT_3fcc4380)[iVar6]];
            (&DAT_3fcc43ef)[iVar6] = 1;
            uVar7 = uVar3 - uVar2 & 0xffff;
            FUN_4037f82c(0,(uint)(byte)(&DAT_3fcc4380)[iVar6],puVar4 + 0x340,
                         (uVar7 < uVar5) * uVar7 + (uVar7 >= uVar5) * uVar5);
          }
        }
        iVar6 = param_2 * 0x98;
        memw();
        bStack_66 = (&DAT_3fcc43ee)[iVar6] ^ 1;
        uStack_68 = (ushort)(byte)(&DAT_3fcc4386)[iVar6] | (ushort)((param_3 & 0xff) << 8);
        local_6a._0_1_ = 1;
        memcpy(auStack_64,(&PTR_DAT_3fcb13c8)[param_2] + 0x340,param_3);
        memw();
        if (((((DAT_3fcc5178 != '\0') && (memw(), DAT_3fcc99fc == '\0')) &&
             ((memw(), DAT_3fcc5168 == '\0' &&
              ((((memw(), DAT_3fcc47ac == '\0' && (DAT_3fcc4378 != 0)) &&
                (memw(), DAT_3fcc47a8 == 0)) &&
               (((&DAT_3fcc4387)[iVar6] != '\0' &&
                (memw(), (&DAT_3fcc4388)[iVar6] == (&DAT_3fcc4386)[iVar6])))))))) &&
            (*(char *)(&DAT_3fcc43b6 + param_2 * 0x4c) == '\0')) &&
           (((*(uint *)(&DAT_3fcc43ac + iVar6) >> 8 & 0xffff) == 0xff00 &&
            (DAT_3fcc7792 == '\0' && DAT_3fcc5714 == '\0')))) {
          if (uStack_68._1_1_ < 0x41) {
            DAT_3fcb3ac8 = (&DAT_3fcc4380)[param_2 * 0x98];
            memw();
            DAT_3fcb3ac9 = (&DAT_3fcc4386)[param_2 * 0x98];
            DAT_3fcb3aca = cStack_65;
            memcpy(&DAT_3fcb3acb,auStack_64,(uint)uStack_68._1_1_);
            iVar6 = FUN_40385700(0x46,&DAT_3fcb3ac8,uStack_68._1_1_ + 3);
            if (iVar6 != 0) {
              bStack_66 = bStack_66 | 2;
              FUN_4038ecd8(&DAT_3fcb13c0);
              goto LAB_4037c615;
            }
          }
        }
        FUN_4038ecd8(&DAT_3fcb13c0);
        goto LAB_4037c615;
      }
    }
    else {
      if ((&DAT_3fcc4392)[param_2 * 0x4c] != 0) {
        memw();
        (&DAT_3fcc4385)[iVar6] = 0;
        (&DAT_3fcc43ef)[iVar6] = 0;
        FUN_403772c8(param_2);
        memw();
        (&DAT_3fcc43f9)[iVar6] = 0;
        local_6a._0_1_ = 3;
        uStack_68 = (ushort)(byte)(&DAT_3fcc4386)[iVar6];
        FUN_4038ecd8(&DAT_3fcb13c0);
        goto LAB_4037c615;
      }
      memw();
      if ((&DAT_3fcc4385)[iVar6] == '\x01') {
LAB_4037c638:
        memw();
      }
      else {
        memw();
      }
    }
LAB_4037c60c:
    FUN_4038ecd8(&DAT_3fcb13c0);
  }
  else {
    memw();
    if ((&DAT_3fcc4385)[iVar6] != '\x01') {
LAB_4037c3f4:
      memw();
      if (((&DAT_3fcc4385)[param_2 * 0x98] != '\x01') || ((&DAT_3fcc4394)[param_2 * 0x98] != '\0'))
      goto LAB_4037c60c;
      goto LAB_4037c411;
    }
    if ((&DAT_3fcc4394)[iVar6] == '\0') goto LAB_4037c620;
    if (((&DAT_3fcc4392)[param_2 * 0x4c] == 0) || (param_3 != 0)) goto LAB_4037c638;
    if (param_2 == 0) {
      memw();
      uVar7 = USB_DIEPCTL0_REG;
      if ((int)uVar7 < 0) {
        FUN_403878c0(0);
      }
    }
    else if ((&DAT_3fcc43de)[iVar6] != '\0') {
      FUN_40377d2c(param_2);
    }
    iVar6 = param_2 * 0x98;
    (&DAT_3fcc43de)[iVar6] = 0;
    (&DAT_3fcc43dd)[iVar6] = 0;
    memw();
    (&DAT_3fcc4385)[iVar6] = 0;
    (&DAT_3fcc43ef)[iVar6] = 0;
    FUN_403772c8(param_2);
    memw();
    (&DAT_3fcc43f9)[iVar6] = 0;
    local_6a._0_1_ = 3;
    uStack_68 = (ushort)(byte)(&DAT_3fcc4386)[iVar6];
    FUN_4038ecd8(&DAT_3fcb13c0);
LAB_4037c615:
    FUN_40378490(&local_6a,1);
  }
LAB_4037c675:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
