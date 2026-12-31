/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200cd54 FUN_4200cd54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 FUN_4200cd54(int param_1,short param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short sStack_2a;
  undefined4 local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_1 != 0 && DAT_3fccfc40 == '\x01') {
    iVar2 = FUN_42016ccc("mbase",1,&local_28);
    if (iVar2 == 0) {
      sStack_2a = 0;
      iVar2 = FUN_420170f8(local_28,param_1,&sStack_2a);
      if ((iVar2 == 0) && (sStack_2a == param_2)) {
        FUN_42016cec(local_28);
        uVar1 = 1;
      }
      else {
        if (DAT_3fccfbb4 != 0) {
          FUN_4038f384(DAT_3fccfbb4,0xffffffff);
        }
        iVar2 = 9;
        do {
          iVar4 = FUN_42016ea4(local_28,param_1,param_2);
          if (iVar4 != 0x1105) {
            if (DAT_3fccfbb4 != 0) {
              FUN_4038eff4(DAT_3fccfbb4,0,0);
            }
            if ((iVar4 != 0) || (iVar4 = FUN_42016f74(local_28), iVar4 != 0)) goto LAB_4200ce50;
            uVar1 = 1;
            goto LAB_4200ce75;
          }
          iVar2 = iVar2 + -1;
        } while ((iVar2 != 0) && (iVar5 = FUN_4200c0a0(0,0), iVar5 != 0));
        if (DAT_3fccfbb4 != 0) {
          FUN_4038eff4(DAT_3fccfbb4,0,0);
        }
LAB_4200ce50:
        uVar3 = FUN_403960b4();
        FUN_4039611c(2,"bstore","W (%lu) %s: u16 \'%s\' persist FAILED: %d\n",uVar3,"bstore",param_1
                     ,iVar4);
        uVar1 = 0;
LAB_4200ce75:
        FUN_42016cec(local_28);
      }
      goto LAB_4200ce7b;
    }
    uVar3 = FUN_403960b4();
    FUN_4039611c(2,"bstore","W (%lu) %s: nvs_open w failed %d\n",uVar3,"bstore",iVar2);
  }
  uVar1 = 0;
LAB_4200ce7b:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
