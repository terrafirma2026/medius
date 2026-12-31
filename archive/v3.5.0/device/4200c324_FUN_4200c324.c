/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c324 FUN_4200c324 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4200c324(undefined4 param_1,uint param_2,uint param_3,void *param_4,size_t param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uStack_7c;
  size_t sStack_78;
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [64];
  int local_24;

  cVar1 = DAT_3fccfc40;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((DAT_3fccfc40 != '\0') && ((param_5 - 1 & 0xffff) < 0x40 && param_4 != (void *)0x0)) {
    uVar11 = 0;
    iVar2 = FUN_42016ccc("mbase",1,&uStack_7c);
    if (iVar2 == 0) {
      uVar11 = uVar11 & 0xffffcfff;
      FUN_4201d3ec(auStack_74,0x10,"%c%04x%04x",param_1,param_2,param_3);
      sStack_78 = 0x40;
      uVar11 = uVar11 & 0xffffcfff;
      iVar2 = FUN_420171d4(uStack_7c,auStack_74,auStack_64,&sStack_78);
      if ((iVar2 == 0) && (sStack_78 == param_5)) {
        uVar11 = uVar11 & 0xffffcfff;
        iVar2 = memcmp(auStack_64,param_4,sStack_78);
        if (iVar2 == 0) {
          FUN_42016cec(uStack_7c);
          goto LAB_4200c5a8;
        }
      }
      if (DAT_3fccfbb4 != 0) {
        uVar11 = uVar11 & 0xffffcfff;
        FUN_4038f384(DAT_3fccfbb4,0xffffffff);
      }
      iVar2 = 9;
      do {
        uVar11 = uVar11 & 0xffffcfff;
        iVar4 = FUN_42017030(uStack_7c,auStack_74,param_4,param_5);
        if (iVar4 != 0x1105) {
          if (DAT_3fccfbb4 != 0) {
            uVar11 = uVar11 & 0xffffcfff;
            FUN_4038eff4(DAT_3fccfbb4,0,0);
          }
          if (iVar4 != 0) goto LAB_4200c57e;
          uVar11 = uVar11 & 0xffffcfff;
          iVar4 = FUN_42016f74(uStack_7c);
          if (iVar4 != 0) goto LAB_4200c57e;
          if ((1 << ((char)param_1 + 0x9eU & 0x1f) & 0x6801U) == 0) goto LAB_4200c5a3;
          if (DAT_3fccfbb4 == 0) {
            uVar8 = (uint)DAT_3fccfc0c;
            if (DAT_3fccfc0c == 0) {
              DAT_3fccfc0c = 1;
              DAT_3fccfc0e = (short)param_2;
              DAT_3fccfc1e = (short)param_3;
              goto LAB_4200c5a3;
            }
          }
          else {
            uVar11 = uVar11 & 0xffffcfff;
            FUN_4038f384(DAT_3fccfbb4,0xffffffff);
            uVar8 = (uint)DAT_3fccfc0c;
            if (uVar8 == 0) {
              uVar6 = 1;
              iVar2 = DAT_3fccfbb4;
              goto LAB_4200c55a;
            }
          }
          iVar2 = DAT_3fccfbb4;
          puVar7 = &DAT_3fccfc0c;
          uVar9 = 0;
          uVar10 = uVar8;
          goto LAB_4200c4d9;
        }
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) break;
        uVar11 = uVar11 & 0xffffcfff;
        iVar5 = FUN_4200c0a0(1,param_2,param_3);
      } while (iVar5 != 0);
      if (DAT_3fccfbb4 != 0) {
        FUN_4038eff4(DAT_3fccfbb4,0,0);
      }
LAB_4200c57e:
      uVar3 = FUN_403960b4();
      FUN_4039611c(2,"bstore","W (%lu) %s: persist FAILED for %04x:%04x: %d (not durable)\n",uVar3,
                   "bstore",param_2,param_3,iVar4);
      cVar1 = '\0';
      goto LAB_4200c5a3;
    }
    uVar3 = FUN_403960b4();
    FUN_4039611c(2,"bstore","W (%lu) %s: nvs_open w failed %d\n",uVar3,"bstore",iVar2);
  }
  cVar1 = '\0';
  goto LAB_4200c5a8;
LAB_4200c4d9:
  uVar10 = uVar10 - 1;
  uVar6 = uVar8;
  if ((*(ushort *)(puVar7 + 2) != param_2) || (*(ushort *)(puVar7 + 0x12) != param_3))
  goto LAB_4200c4e8;
  if ((int)uVar9 < (int)uVar8) {
    if ((int)(uVar9 + 1) < (int)uVar8) {
      puVar7 = &DAT_3fccfc0c + (uVar9 & 0xffff) * 2;
      uVar10 = (uVar8 * 2 - (int)puVar7) + 0x3fccfc08 >> 1;
      while( true ) {
        *(undefined2 *)(puVar7 + 2) = *(undefined2 *)(puVar7 + 4);
        *(undefined2 *)(puVar7 + 0x12) = *(undefined2 *)(puVar7 + 0x14);
        puVar7 = puVar7 + 2;
        if (uVar10 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
        uVar10 = uVar10 - 1;
      }
    }
    uVar8 = uVar8 - 1 & 0xff;
    goto LAB_4200c55a;
  }
  goto LAB_4200c529;
LAB_4200c4e8:
  uVar9 = uVar9 + 1;
  puVar7 = puVar7 + 2;
  if (uVar10 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) goto LAB_4200c5bb;
  goto LAB_4200c4d9;
LAB_4200c5bb:
  if (uVar8 == 8) {
    memmove(&DAT_3fccfc0e,&DAT_3fccfc10,0xe);
    memmove(&DAT_3fccfc1e,&DAT_3fccfc20,0xe);
    uVar8 = 7;
  }
  else {
LAB_4200c529:
    uVar6 = uVar8 + 1 & 0xff;
  }
LAB_4200c55a:
  (&DAT_3fccfc0e)[uVar8] = (short)param_2;
  (&DAT_3fccfc1e)[uVar8] = (short)param_3;
  DAT_3fccfc0c = (byte)uVar6;
  if (iVar2 != 0) {
    FUN_4038eff4(iVar2,0,0);
  }
LAB_4200c5a3:
  FUN_42016cec(uStack_7c);
LAB_4200c5a8:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return cVar1;
}
