/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033e4c FUN_42033e4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42033e4c(byte *param_1,uint param_2,void *param_3,uint param_4,byte param_5)

{
  byte bVar1;
  ushort uVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_6a;
  byte bStack_69;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined2 local_66 [33];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar8 = 0;
  FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
  memw();
  if ((param_1[5] == 1) && (memw(), param_1[6] == param_2)) {
    iVar4 = -(param_1[0x5d] - 0xd);
    if (param_1[0x5e] != 0) {
      iVar4 = iVar4 - (uint)param_1[0x62];
    }
    if (0 < iVar4) {
      uVar2 = *(ushort *)(param_1 + 2);
      if ((param_4 <= uVar2) && (uVar2 < 0x41)) {
        uVar6 = ((uint)param_1[0x5c] + (uint)param_1[0x5d]) % 0xd;
        uVar8 = uVar8 & 0xffffcfff;
        memcpy((&PTR_DAT_3fcb13c8)[*param_1] + (int)(short)uVar6 * (int)(short)uVar2,param_3,param_4
              );
        param_1[uVar6 + 0x42] = (byte)param_4;
        param_1[uVar6 + 0x4f] = param_5;
        uVar6 = *(uint *)(param_1 + 0x74);
        param_1[0x5d] = param_1[0x5d] + 1;
        if (uVar6 < 0xac) {
          uVar5 = 0xac - uVar6;
          uVar8 = uVar8 & 0xffffcfff;
          memcpy((&PTR_DAT_3fcb13c8)[*param_1] + uVar6 + 0x380,param_3,
                 (uVar5 < param_4) * uVar5 + (uVar5 >= param_4) * param_4);
          uVar6 = *(uint *)(param_1 + 0x74);
        }
        *(uint *)(param_1 + 0x74) = param_4 + uVar6;
        uVar8 = uVar8 & 0xffffcfff;
        iVar4 = FUN_40378a60(param_1);
        uVar8 = uVar8 & 0xffffcfff;
        FUN_4038ecd8(&DAT_3fcb13c0);
        bVar1 = *param_1;
        puVar3 = local_66;
        if (iVar4 != 0xff) {
          iVar7 = 0x20;
          while( true ) {
            *puVar3 = 0;
            puVar3 = puVar3 + 1;
            if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
            iVar7 = iVar7 + -1;
          }
          local_6a = 3;
          uStack_68 = (undefined1)param_2;
          uStack_67 = (undefined1)iVar4;
          bStack_69 = bVar1;
          FUN_40378490(&local_6a,0);
        }
        goto LAB_42033f78;
      }
    }
  }
  FUN_4038ecd8(&DAT_3fcb13c0);
LAB_42033f78:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
