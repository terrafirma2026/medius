/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200cf1c FUN_4200cf1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4200cf1c(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  char acStack_64 [64];
  int local_24;

  cVar1 = DAT_3fccfc40;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((DAT_3fccfc40 != '\0') && (param_1 != 0 && param_2 != (char *)0x0)) {
    iVar2 = FUN_42016ccc("mbase",1,&uStack_6c);
    if (iVar2 == 0) {
      uStack_68 = 0x40;
      iVar2 = FUN_420171c0(uStack_6c,param_1,acStack_64,&uStack_68);
      if ((iVar2 == 0) && (iVar2 = strcmp(acStack_64,param_2), iVar2 == 0)) {
        FUN_42016cec(uStack_6c);
      }
      else {
        if (DAT_3fccfbb4 != 0) {
          FUN_4038f384(DAT_3fccfbb4,0xffffffff);
        }
        iVar2 = 9;
        do {
          iVar4 = FUN_42016fd0(uStack_6c,param_1,param_2);
          if (iVar4 != 0x1105) {
            if (DAT_3fccfbb4 != 0) {
              FUN_4038eff4(DAT_3fccfbb4,0,0);
            }
            if ((iVar4 != 0) || (iVar4 = FUN_42016f74(uStack_6c), iVar4 != 0)) goto LAB_4200d018;
            goto LAB_4200d03d;
          }
          iVar2 = iVar2 + -1;
        } while ((iVar2 != 0) && (iVar5 = FUN_4200c0a0(0,0), iVar5 != 0));
        if (DAT_3fccfbb4 != 0) {
          FUN_4038eff4(DAT_3fccfbb4,0,0);
        }
LAB_4200d018:
        uVar3 = FUN_403960b4();
        FUN_4039611c(2,"bstore","W (%lu) %s: str \'%s\' persist FAILED: %d\n",uVar3,"bstore",param_1
                     ,iVar4);
        cVar1 = '\0';
LAB_4200d03d:
        FUN_42016cec(uStack_6c);
      }
      goto LAB_4200d043;
    }
    uVar3 = FUN_403960b4();
    FUN_4039611c(2,"bstore","W (%lu) %s: nvs_open w failed %d\n",uVar3,"bstore",iVar2);
  }
  cVar1 = '\0';
LAB_4200d043:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return cVar1;
}
