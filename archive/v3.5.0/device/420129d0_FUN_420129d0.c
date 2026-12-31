/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420129d0 FUN_420129d0 */

int FUN_420129d0(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *__src;
  uint uVar6;
  undefined4 *puVar7;
  void *pvVar8;
  byte bVar9;
  undefined4 *puStack_c4;
  void *pvStack_b4;
  undefined4 uStack_b0;
  short sStack_ac;
  byte bStack_aa;
  byte bStack_a9;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char acStack_a0 [16];
  uint uStack_90;
  undefined1 auStack_8c [88];
  undefined1 auStack_34 [16];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  FUN_40376db0(&DAT_3fcd7c34);
  if (DAT_3fcd7c38 == (undefined4 *)0x0) {
    MD5Init(auStack_8c);
    iVar3 = FUN_420143bc(0,0x1000,0,&pvStack_b4,&uStack_b0);
    if (iVar3 == 0) {
      __src = (void *)((int)pvStack_b4 + 0x8000);
      pvVar8 = (void *)((int)pvStack_b4 + 0x9000);
      puStack_c4 = (undefined4 *)0x0;
      puVar7 = (undefined4 *)0x0;
      pvStack_b4 = __src;
      while (memcpy(&sStack_ac,__src,0x20), sStack_ac != -0x1415) {
        if (sStack_ac != 0x50aa) goto LAB_42012b24;
        r_llc_rem_phy_upd_proc_continue_hook(auStack_8c,&sStack_ac,0x20);
        puVar4 = (undefined4 *)FUN_420094f0(1,0x34);
        uVar2 = uStack_90;
        bVar1 = bStack_a9;
        uVar5 = DAT_3fcd7c7c;
        if (puVar4 == (undefined4 *)0x0) goto LAB_42012b24;
        uVar6 = (uint)bStack_aa;
        puVar4[4] = uStack_a4;
        puVar4[5] = 0x1000;
        *puVar4 = uVar5;
        puVar4[3] = uStack_a8;
        puVar4[1] = uVar6;
        puVar4[2] = (uint)bStack_a9;
        iVar3 = FUN_40385e2c();
        bVar9 = 0;
        if ((iVar3 != 0) && (bVar9 = -((1 < (uVar6 - 2 & 0xff)) + -1) | uVar6 == 0, bVar9 == 0)) {
          bVar9 = ((bVar1 & 0xfb) == 0 && uVar6 == 1) | (byte)uVar2 & 1;
        }
        *(byte *)((int)puVar4 + 0x29) = bVar9;
        *(byte *)((int)puVar4 + 0x2a) = (byte)(uStack_90 >> 1) & 1;
        *(undefined1 *)(puVar4 + 0xb) = 0;
        strncpy((char *)(puVar4 + 6),acStack_a0,0x10);
        if (puVar7 == (undefined4 *)0x0) {
          puVar4[0xc] = puStack_c4;
          puStack_c4 = puVar4;
        }
        else {
          puVar4[0xc] = puVar7[0xc];
          puVar7[0xc] = puVar4;
        }
        __src = (void *)((int)__src + 0x20);
        if (__src == pvVar8) goto LAB_42012b24;
        puVar7 = puVar4;
      }
      if (__src == (void *)0x0) {
LAB_42012b24:
        uVar5 = FUN_403960b4();
        FUN_4039611c(1,"partition","E (%lu) %s: No MD5 found in partition table\n",uVar5,"partition"
                    );
        iVar3 = 0x105;
      }
      else {
        MD5Final(auStack_34,auStack_8c);
        iVar3 = memcmp(auStack_34,(void *)((int)__src + 0x10),0x10);
        if (iVar3 == 0) {
          DAT_3fcd7c38 = puStack_c4;
          FUN_420144b8(uStack_b0);
          goto LAB_42012ba2;
        }
        uVar5 = FUN_403960b4();
        FUN_4039611c(1,"partition","E (%lu) %s: Partition table MD5 mismatch\n",uVar5,"partition");
        iVar3 = 0x103;
      }
      if (puStack_c4 != (undefined4 *)0x0) {
        do {
          puVar7 = (undefined4 *)puStack_c4[0xc];
          FUN_4200951c(puStack_c4);
          puStack_c4 = puVar7;
        } while (puVar7 != (undefined4 *)0x0);
      }
      FUN_420144b8(uStack_b0);
    }
    uVar5 = FUN_403960b4();
    FUN_4039611c(1,"partition","E (%lu) %s: load_partitions returned 0x%x\n",uVar5,"partition",iVar3
                );
  }
  else {
LAB_42012ba2:
    iVar3 = 0;
  }
  FUN_40376dc0(&DAT_3fcd7c34);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar3;
}
