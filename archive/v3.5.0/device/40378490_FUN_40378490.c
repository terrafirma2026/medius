/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378490 FUN_40378490 */

/* WARNING: Removing unreachable block (ram,0x40378513) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40378490(char *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_6a [70];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcc4378 != 0) {
    cVar1 = *param_1;
    bVar2 = cVar1 - 3;
    iVar4 = param_2;
    if (cVar1 == '\0') {
      if ((param_1[4] & 1U) == 0) {
LAB_40378644:
        FUN_403969d4(&DAT_3fcc47a8,1,4);
        if (param_2 != 0) goto LAB_403784f8;
        uVar6 = 0x32;
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
        if (param_2 != 0) goto LAB_403784f8;
LAB_403784d5:
        uVar6 = 0x32;
        iVar4 = param_2;
      }
LAB_4037852b:
      iVar3 = FUN_4038eff4(DAT_3fcc4378,param_1,uVar6,0);
    }
    else {
      if (cVar1 == '\x01') {
        if ((param_1[4] & 2U) == 0) goto LAB_40378644;
        if (param_2 == 0) goto LAB_403784d5;
        iVar4 = 0;
      }
      else {
        FUN_403969d4(&DAT_3fcc47a8,1,4);
        if (param_2 == 0) {
          iVar4 = 1;
          if (bVar2 < 2) {
            uVar6 = 0;
          }
          else {
            uVar6 = 0x32;
          }
          goto LAB_4037852b;
        }
      }
LAB_403784f8:
      iVar3 = FUN_4038f150(DAT_3fcc4378,param_1);
    }
    uVar5 = (uint)(iVar3 == 1);
    if ((uVar5 == 0) && (iVar4 != 0)) {
      FUN_40396a18(&DAT_3fcc47a8,1,4);
      if (1 < bVar2) {
LAB_4037854f:
        memw();
        DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
        memw();
        if ((3 < (byte)(*param_1 - 9U)) && (uVar5 = (uint)(byte)param_1[1], uVar5 < 7)) {
          if (param_2 == 0) {
            FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
            memw();
            if (param_1[2] == (&DAT_3fcc4386)[uVar5 * 0x98]) {
              iVar4 = FUN_403783b0(&DAT_3fcc4380 + uVar5 * 0x98,auStack_6a,1);
              FUN_4038ecd8(&DAT_3fcb13c0);
              if (iVar4 != 0) {
                FUN_4038eff4(DAT_3fcc4378,auStack_6a,0,0);
              }
              goto LAB_4037860a;
            }
          }
          else {
            FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
            memw();
            if (param_1[2] == (&DAT_3fcc4386)[uVar5 * 0x98]) {
              FUN_403783b0(&DAT_3fcc4380 + uVar5 * 0x98,auStack_6a,1);
            }
          }
          FUN_4038ecd8(&DAT_3fcb13c0);
        }
      }
    }
    else {
      if ((bVar2 < 2) || (uVar5 != 0)) goto LAB_4037860c;
      if (iVar4 != 0) goto LAB_4037854f;
    }
  }
LAB_4037860a:
  uVar5 = 0;
LAB_4037860c:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    uVar5 = FUN_403758c4();
  }
  return uVar5;
}
