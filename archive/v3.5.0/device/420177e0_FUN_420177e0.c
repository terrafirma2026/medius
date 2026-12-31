/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420177e0 FUN_420177e0 */

void FUN_420177e0(int param_1,int *param_2)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iStack_e8;
  undefined1 uStack_e4;
  undefined1 uStack_e3;
  byte bStack_e2;
  undefined1 uStack_e1;
  undefined1 auStack_dc [24];
  undefined1 auStack_c4 [32];
  undefined1 auStack_a4 [32];
  undefined1 auStack_84 [32];
  undefined1 auStack_64 [32];
  char local_44 [3];
  byte bStack_41;
  char acStack_3c [24];
  int iStack_24;

  iVar6 = *(int *)(param_1 + 0x10);
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (iVar6 != 0) {
    do {
      iStack_e8 = 0;
      while( true ) {
        iVar4 = FUN_42019b28(iVar6,0xff,0x42,0,&iStack_e8,&uStack_e4,0xff,0xff);
        if (iVar4 != 0) break;
        iVar4 = *param_2;
        pvVar2 = memcpy(auStack_c4,&uStack_e4,0x20);
        pvVar2 = memcpy(auStack_a4,pvVar2,0x20);
        memcpy(auStack_64,pvVar2,0x20);
        memcpy(local_44,auStack_64,0x20);
        memcpy(auStack_84,local_44,0x20);
        memcpy(auStack_64,auStack_84,0x20);
        memcpy(local_44,auStack_64,0x20);
        cVar1 = local_44[0];
        if (iVar4 != 0) {
          uVar5 = (uint)bStack_41;
          do {
            iVar3 = strncmp(acStack_3c,(char *)(iVar4 + 8),0xf);
            if ((((iVar3 == 0) && (*(char *)(iVar4 + 0x18) == cVar1)) &&
                (*(byte *)(iVar4 + 0x1a) <= uVar5)) &&
               (uVar5 < (uint)*(byte *)(iVar4 + 0x19) + (uint)*(byte *)(iVar4 + 0x1a)))
            goto LAB_420178d2;
            iVar4 = *(int *)(iVar4 + 4);
          } while (iVar4 != 0);
        }
        FUN_42019fcc(iVar6,uStack_e4,uStack_e3,auStack_dc,uStack_e1,0xff);
LAB_420178d2:
        iStack_e8 = (uint)bStack_e2 + iStack_e8;
      }
      iVar6 = *(int *)(iVar6 + 4);
    } while (iVar6 != 0);
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
