/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ec58 FUN_4038ec58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038ec58(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  char local_d4 [80];
  ushort uStack_84;
  undefined1 uStack_82;
  undefined1 local_81;
  undefined2 uStack_80;
  undefined4 uStack_7c;
  undefined2 uStack_78;
  undefined1 uStack_76;
  byte local_33 [15];
  undefined4 uStack_24;

  uVar11 = 0;
  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  do {
    do {
      uVar11 = uVar11 & 0xffffcfff;
      iVar3 = FUN_4038689c(DAT_3fcbbfa4,local_d4,10);
      if (iVar3 != 0) {
        if (local_d4[0] != '\0') {
          uVar11 = uVar11 & 0xffffcfff;
          FUN_40377888(local_d4,&DAT_3fcbb6bc);
        }
        uVar11 = uVar11 & 0xffffcfff;
        FUN_40386654(DAT_3fcbbfa4,local_d4,0);
        if (local_d4[0] == '\0') {
          uVar11 = uVar11 & 0xffffcfff;
          FUN_40386324(DAT_3fcbbf9c,0,0,0);
        }
      }
      uVar11 = uVar11 & 0xffffcfff;
      iVar3 = FUN_40377140();
      uVar11 = uVar11 & 0xffffcfff;
      uVar2 = FUN_403771e4();
      uVar11 = uVar11 & 0xffffcfff;
      iVar4 = FUN_4038eaf8(local_33);
    } while (iVar4 == 0);
    pbVar8 = local_33;
    do {
      uVar11 = uVar11 & 0xffffcfff;
      iVar6 = FUN_4203ee3c();
      if (iVar6 != 0) break;
      uVar7 = (uint)*pbVar8;
      iVar6 = uVar7 * 0xc0;
      memw();
      if (((((&DAT_3fcbc883)[iVar6] != '\0') && (memw(), (&DAT_3fcbc887)[iVar6] != '\0')) &&
          (memw(), (&DAT_3fcbc895)[iVar6] == '\0')) &&
         ((memw(), (&DAT_3fcbc888)[iVar6] != '\0' ||
          (99999 < (uint)(iVar3 - *(int *)(&DAT_3fcbc88c + iVar6)))))) {
        uVar11 = uVar11 & 0xffffcfff;
        uVar5 = FUN_40377140();
        iVar6 = uVar7 * 0xc0;
        *(undefined4 *)(&DAT_3fcbc88c + iVar6) = uVar5;
        uStack_84 = *(ushort *)(&DAT_3fcbc876 + iVar6);
        uVar1 = *(undefined2 *)(&DAT_3fcbc88a + iVar6);
        if (uStack_84 >> 8 == 2) {
          puVar9 = &local_81;
          iVar6 = 0x4c;
          while( true ) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
            if (iVar6 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
            iVar6 = iVar6 + -1;
          }
          uStack_82 = 3;
          uVar10 = DAT_3fcbc458;
        }
        else {
          puVar9 = &local_81;
          iVar6 = 0x4c;
          while( true ) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
            if (iVar6 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
            iVar6 = iVar6 + -1;
          }
          uStack_82 = 4;
          uVar10 = DAT_3fcbbfa4;
        }
        uStack_78 = 1;
        uVar11 = uVar11 & 0xffffcfff;
        uStack_80 = uVar1;
        uStack_7c = uVar5;
        uStack_76 = uVar2;
        iVar6 = FUN_40386324(uVar10,&uStack_84,0);
        if (iVar6 == 1) {
          memw();
          (&DAT_3fcbc888)[uVar7 * 0xc0] = 0;
        }
      }
      pbVar8 = pbVar8 + 1;
    } while (pbVar8 != local_33 + iVar4);
  } while( true );
}
