/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200636c FUN_4200636c */

void * FUN_4200636c(void *param_1,uint param_2,uint param_3)

{
  void *__dest;
  uint uVar1;
  uint extraout_a3;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  uint *in_t0;
  uint local_38;
  uint local_34 [3];
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uStack_28 = 4;
  local_38 = param_3;
  local_34[0] = param_2;
  FUN_420142c8(&uStack_28,local_34,&local_38);
  puVar4 = &local_38;
  if (param_1 == (void *)0x0) {
    __dest = (void *)FUN_42006230(uStack_28,local_34[0],local_38);
  }
  else {
    if (local_34[0] == 0) {
      FUN_420061e4(param_1);
    }
    else if (local_34[0] < 0x2000001) {
      puVar3 = DAT_3fcc23d0;
      uVar1 = local_34[0];
      if (0x67fff < (int)param_1 + 0xbfc88000U) goto LAB_420063fd;
      iVar2 = *(int *)((int)param_1 + -4);
      while( true ) {
        if (puVar3 == (uint *)0x0) goto LAB_420063ee;
        uVar5 = puVar3[7];
        if (((uVar5 != 0) && ((int)puVar3[3] <= iVar2)) && (iVar2 < (int)puVar3[4])) break;
        puVar3 = (uint *)puVar3[8];
      }
      bVar8 = false;
      bVar7 = true;
LAB_4200641a:
      if (((~(*puVar3 | puVar3[1] | puVar3[2]) & *puVar4) == 0) && (bVar8)) {
        uVar6 = *puVar4;
        if (uStack_28 < 5) {
          __dest = (void *)FUN_42004d90(uVar5,param_1,uVar1);
          if (__dest != (void *)0x0) goto LAB_420064ad;
          uVar1 = local_34[0];
          uVar6 = local_38;
        }
        __dest = (void *)FUN_42006230(uStack_28,uVar1,uVar6);
        if (__dest == (void *)0x0) goto LAB_420063ba;
LAB_4200646a:
        uVar1 = FUN_42004c68(puVar3[7],param_1);
      }
      else {
        __dest = (void *)FUN_42006230(uStack_28);
        if (__dest == (void *)0x0) goto LAB_420063ba;
        if (!bVar7) goto LAB_4200646a;
        uVar1 = FUN_42004c68(puVar3[7],iVar2);
      }
      if (uVar1 == 0) {
LAB_420063ee:
        do {
          do {
            puVar4 = in_t0;
            FUN_40396858(0,0,0);
            uVar1 = extraout_a3;
            in_t0 = puVar4;
LAB_420063fd:
          } while (puVar3 == (uint *)0x0);
          do {
            uVar5 = puVar3[7];
            if (((uVar5 != 0) && ((int)puVar3[3] <= (int)param_1)) &&
               ((int)param_1 < (int)puVar3[4])) {
              iVar2 = 0;
              bVar8 = true;
              bVar7 = false;
              goto LAB_4200641a;
            }
            puVar3 = (uint *)puVar3[8];
          } while (puVar3 != (uint *)0x0);
        } while( true );
      }
      memcpy(__dest,param_1,(uVar1 < local_34[0]) * uVar1 + (uVar1 >= local_34[0]) * local_34[0]);
      FUN_420061e4(param_1);
      goto LAB_420064ad;
    }
LAB_420063ba:
    __dest = (void *)0x0;
  }
LAB_420064ad:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return __dest;
}
