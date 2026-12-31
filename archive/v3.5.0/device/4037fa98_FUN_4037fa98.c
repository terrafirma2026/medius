/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037fa98 FUN_4037fa98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037fa98(byte *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint __n;
  undefined2 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined1 uStack_b0;
  byte bStack_af;
  byte bStack_ae;
  byte bStack_ad;
  byte bStack_ac;
  undefined1 local_ab [65];
  undefined1 local_6a;
  byte bStack_69;
  byte bStack_68;
  undefined1 uStack_67;
  undefined2 local_66 [33];
  int local_24;

  memw();
  param_2 = param_2 & 0xffff;
  memw();
  local_24 = DAT_3fcc21a4;
  if (3 < param_2) {
    bVar1 = *param_1;
    uVar5 = (uint)bVar1;
    if ((uVar5 < 7) && (param_2 < 0x45)) {
      __n = param_2 - 4 & 0xff;
      puVar8 = local_ab;
      iVar12 = 0x40;
      while( true ) {
        *puVar8 = 0x44 < param_2;
        puVar8 = puVar8 + 1;
        if (iVar12 == 0) break;
        iVar12 = iVar12 + -1;
      }
      bStack_ac = param_1[3];
      bStack_ae = param_1[1];
      uStack_b0 = 5;
      bVar6 = (byte)(param_2 - 4);
      uVar14 = 0;
      bStack_af = bVar1;
      bStack_ad = bVar6;
      FUN_4038ebac();
      uVar14 = uVar14 & 0xffffcfff;
      FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
      iVar12 = uVar5 * 0x98;
      memw();
      if ((((&DAT_3fcc4385)[iVar12] == '\x01') && (memw(), param_1[1] == (&DAT_3fcc4386)[iVar12]))
         && (param_1[2] == (&DAT_3fcc43e4)[iVar12])) {
        uVar3 = (&DAT_3fcc4382)[uVar5 * 0x4c];
        if ((__n <= uVar3) && (uVar3 < 0x41)) {
          (&DAT_3fcc43e4)[iVar12] = param_1[2] + 1;
          if ((byte)((&DAT_3fcc43ae)[iVar12] - 7) < 2) {
            memcpy(local_ab + 1,param_1 + 4,__n);
            FUN_4038ebac();
            FUN_4038ecd8(&DAT_3fcb13c0);
            iVar12 = FUN_4038ebac();
            FUN_40378490(&uStack_b0,iVar12 != 0);
            FUN_4038ebac();
            goto LAB_4037fc9b;
          }
          uVar10 = 0;
          if ((&DAT_3fcc43de)[iVar12] != '\0') {
            uVar10 = (uint)(byte)(&DAT_3fcc43e2)[iVar12];
          }
          if ((int)uVar10 < (int)-((byte)(&DAT_3fcc43dd)[iVar12] - 0xd)) {
            iVar4 = uVar5 * 0x98;
            pbVar11 = &DAT_3fcc4380 + iVar4;
            uVar9 = ((uint)(byte)(&DAT_3fcc43dc)[iVar4] + (uint)(byte)(&DAT_3fcc43dd)[iVar12]) % 0xd
            ;
            uVar14 = uVar14 & 0xffffcfff;
            memcpy((&PTR_DAT_3fcb13c8)[*pbVar11] + (int)(short)uVar9 * (int)(short)uVar3,param_1 + 4
                   ,__n);
            cVar2 = (&DAT_3fcc43dd)[iVar4];
            pbVar11[uVar9 + 0x42] = bVar6;
            bVar1 = param_1[3];
            uVar10 = *(uint *)(&DAT_3fcc43f4 + iVar4);
            (&DAT_3fcc43dd)[iVar4] = cVar2 + '\x01';
            pbVar11[uVar9 + 0x4f] = bVar1 & 1;
            if (uVar10 < 0xac) {
              uVar9 = 0xac - uVar10;
              uVar14 = uVar14 & 0xffffcfff;
              memcpy((&PTR_DAT_3fcb13c8)[*pbVar11] + uVar10 + 0x380,param_1 + 4,
                     (uVar9 < __n) * uVar9 + (uVar9 >= __n) * __n);
            }
            *(uint *)(&DAT_3fcc43f4 + uVar5 * 0x98) = *(int *)(&DAT_3fcc43f4 + uVar5 * 0x98) + __n;
            uVar14 = uVar14 & 0xffffcfff;
            iVar12 = FUN_40378a60(&DAT_3fcc4380 + uVar5 * 0x98);
            uVar14 = uVar14 & 0xffffcfff;
            FUN_4038ebac();
            uVar14 = uVar14 & 0xffffcfff;
            FUN_4038ecd8(&DAT_3fcb13c0);
            bVar1 = *param_1;
            bVar6 = param_1[1];
            uVar14 = uVar14 & 0xffffcfff;
            iVar4 = FUN_4038ebac();
            puVar7 = local_66;
            if (iVar12 != 0xff) {
              iVar13 = 0x20;
              while( true ) {
                *puVar7 = 0;
                puVar7 = puVar7 + 1;
                if (iVar13 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
                iVar13 = iVar13 + -1;
              }
              local_6a = 3;
              uStack_67 = (undefined1)iVar12;
              bStack_69 = bVar1;
              bStack_68 = bVar6;
              FUN_40378490(&local_6a,iVar4 != 0);
            }
            goto LAB_4037fc9b;
          }
        }
      }
      FUN_4038ebac();
      FUN_4038ecd8(&DAT_3fcb13c0);
      FUN_4038ebac();
    }
  }
LAB_4037fc9b:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
