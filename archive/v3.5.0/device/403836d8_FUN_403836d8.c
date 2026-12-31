/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403836d8 FUN_403836d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403836d8(uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  char acStack_7c [4];
  undefined4 uStack_78;
  undefined2 uStack_74;
  undefined1 auStack_72 [78];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar6 = FUN_4037709c();
  acStack_7c[0] = '\0';
  uVar3 = param_2 & 0xf;
  if ((param_1 != 0xffffffff) && (memw(), (DAT_3fcc51ca & 0x200) != 0)) {
    if (param_3 < 0x41) {
      cVar4 = ((param_3 & 0xffff) == 0) * '\x02';
      uVar5 = param_3;
    }
    else {
      uVar5 = 0x40;
      cVar4 = '\0';
    }
    FUN_4039b440(acStack_7c,9,1,uVar3,cVar4,(int)uVar6,&DAT_3fcb8894 + (param_1 & 0xffff) * 0x40,
                 uVar5);
  }
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  if ((char)param_2 < '\0') {
    if (((uint)DAT_3fccde5c & 1 << (sbyte)uVar3) == 0) {
      cVar4 = (&DAT_3fcb2174)[uVar3];
    }
    else {
      cVar4 = (&DAT_3fccde4c)[uVar3];
    }
    uVar5 = (uint)cVar4;
    if (uVar5 < 6) {
      iVar2 = uVar5 * 0x418;
      if ((((&DAT_3fccde94)[iVar2] != '\0') && ((&DAT_3fccde9a)[iVar2] == '\0')) &&
         (memw(), (&DAT_3fccdea8)[iVar2] == '\0')) {
        cVar4 = (&DAT_3fccde95)[iVar2];
        if (cVar4 == '\x02') {
          memw();
          (&DAT_3fccdea4)[iVar2] = 0;
          memw();
          (&DAT_3fccdea5)[iVar2] = 1;
          (&DAT_3fccdeaa)[iVar2] = 1;
          if ((acStack_7c[0] != '\0') && (param_1 == uVar5)) {
            bVar1 = true;
LAB_40383844:
            iVar2 = FUN_4039b0c0(9,uStack_78,0x16,auStack_72,uStack_74);
            if (iVar2 != 0) {
              FUN_40398fe4(uVar5);
              FUN_4038ecd8(&DAT_3fcb2118);
              if (bVar1) {
                FUN_403856b4();
              }
              FUN_4039b5fc();
              goto LAB_40383889;
            }
            goto LAB_4038381a;
          }
          FUN_40398fe4(uVar5);
          FUN_4038ecd8(&DAT_3fcb2118);
        }
        else {
          bVar1 = (&DAT_3fccdea2)[iVar2] != '\0';
          if (bVar1) {
            memw();
            memw();
            FUN_4037dca8(uVar3,uVar5 * 0x40,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                         (&DAT_3fccde60)[uVar5 * 0x106],(&DAT_3fccde64)[uVar5 * 0x106],param_3);
            cVar4 = (&DAT_3fccde95)[iVar2];
          }
          iVar2 = uVar5 * 0x418;
          memw();
          (&DAT_3fccdea4)[iVar2] = 0;
          memw();
          (&DAT_3fccdea5)[iVar2] = 1;
          (&DAT_3fccdeaa)[iVar2] = 1;
          if (cVar4 == '\x03') {
            *(undefined8 *)(&DAT_3fccde68 + uVar5 * 0x106) = uVar6;
          }
          if ((acStack_7c[0] != '\0') && (param_1 == uVar5)) goto LAB_40383844;
LAB_4038381a:
          FUN_40398fe4(uVar5);
          FUN_4038ecd8(&DAT_3fcb2118);
          if (!bVar1) goto LAB_40383889;
        }
        FUN_403856b4();
        goto LAB_40383889;
      }
    }
  }
  FUN_4038ecd8(&DAT_3fcb2118);
LAB_40383889:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
