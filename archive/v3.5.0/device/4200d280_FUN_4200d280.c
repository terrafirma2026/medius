/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d280 FUN_4200d280 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4200d280(undefined2 param_1,undefined2 param_2,void *param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [16];
  int local_24;

  cVar3 = DAT_3fccfc40;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  param_4 = param_4 & 0xffff;
  if (DAT_3fccfc40 != '\0') {
    bVar1 = param_3 == (void *)0x0;
    bVar2 = param_4 != 0;
    if ((!bVar1 || !bVar2) && (iVar4 = FUN_42016ccc("mbase",1,&uStack_3c), iVar4 == 0)) {
      FUN_4201d3ec(auStack_34,0x10,"%c%04x%04x",0x78,param_1,param_2);
      uStack_38 = 0x4b0;
      iVar4 = FUN_420171d4(uStack_3c,auStack_34,&DAT_3fccf700,&uStack_38);
      if ((param_4 - 1 & 0xffff) < 0x4b0) {
        if ((iVar4 != 0) ||
           ((uStack_38 != param_4 || (iVar4 = memcmp(&DAT_3fccf700,param_3,param_4), iVar4 != 0))))
        {
LAB_4200d338:
          if (DAT_3fccfbb4 != 0) {
            FUN_4038f384(DAT_3fccfbb4,0xffffffff);
          }
          iVar7 = 9;
          do {
            iVar4 = FUN_42017030(uStack_3c,auStack_34,param_3,param_4);
            if (iVar4 != 0x1105) {
              if (DAT_3fccfbb4 != 0) {
                FUN_4038eff4(DAT_3fccfbb4,0,0);
              }
              if (iVar4 == 0) goto LAB_4200d391;
              goto LAB_4200d3cd;
            }
            iVar7 = iVar7 + -1;
          } while ((iVar7 != 0) && (iVar5 = FUN_4200c0a0(1,param_1,param_2), iVar5 != 0));
          if (DAT_3fccfbb4 != 0) {
            FUN_4038eff4(DAT_3fccfbb4,0,0);
          }
          goto LAB_4200d3cd;
        }
      }
      else if ((param_4 != 0 && (!bVar1 || !bVar2)) || (iVar4 != 0x1102 && (!bVar1 || !bVar2))) {
        if (param_4 != 0) goto LAB_4200d338;
        iVar4 = FUN_42016ddc(uStack_3c,auStack_34);
        if ((iVar4 == 0) || (iVar4 == 0x1102)) {
LAB_4200d391:
          iVar4 = FUN_42016f74(uStack_3c);
          if (iVar4 != 0) goto LAB_4200d3cd;
        }
        else {
LAB_4200d3cd:
          uVar6 = FUN_403960b4();
          FUN_4039611c(2,"bstore","W (%lu) %s: patches persist FAILED for %04x:%04x: %d\n",uVar6,
                       "bstore",param_1,param_2,iVar4);
          cVar3 = bVar1 && bVar2;
        }
        FUN_42016cec(uStack_3c);
        goto LAB_4200d3f6;
      }
      FUN_42016cec(uStack_3c);
      goto LAB_4200d3f6;
    }
  }
  cVar3 = '\0';
LAB_4200d3f6:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return cVar3;
}
