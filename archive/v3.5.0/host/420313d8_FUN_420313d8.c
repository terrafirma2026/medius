/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420313d8 FUN_420313d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420313d8(uint param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  longlong lVar10;
  ushort local_68;
  undefined2 uStack_66;
  undefined4 local_64 [16];
  int iStack_24;

  uVar9 = 0;
  memw();
  memw();
  cVar1 = (&DAT_3fcc1ce8)[param_1 * 0xa8];
  iVar7 = param_1 * 0xa8;
  iStack_24 = DAT_3fcb12a0;
  do {
    if ((cVar1 != '\0') || ((param_1 == 0 && (DAT_3fcbfc6c != '\0')))) goto LAB_42031671;
    if (*(char *)((int)&DAT_3fcc1ca8 + iVar7 + 1) == '\0') {
      pcVar6 = &DAT_3fcc1188;
      pcVar5 = (char *)0x0;
      do {
        if ((((*pcVar6 != '\0') && (pcVar6[1] != '\0')) && (pcVar6[2] == '\0')) &&
           ((byte)pcVar6[7] == param_1)) {
          uVar9 = uVar9 & 0xffffcfff;
          iVar4 = FUN_403771bc(*(undefined4 *)(pcVar6 + 0x14));
          if (iVar4 != 0) {
            if (pcVar5 != (char *)0x0) {
              if ((*(int *)(pcVar5 + 0x1c) <= *(int *)(pcVar6 + 0x1c)) &&
                 ((*(int *)(pcVar5 + 0x1c) != *(int *)(pcVar6 + 0x1c) ||
                  (*(uint *)(pcVar5 + 0x18) <= *(uint *)(pcVar6 + 0x18))))) goto LAB_4203157a;
            }
            pcVar5 = pcVar6;
          }
        }
LAB_4203157a:
        iVar4 = DAT_3fcbfc80;
        pcVar6 = pcVar6 + 0x588;
      } while (pcVar6 != (char *)&DAT_3fcc1c98);
      if (pcVar5 == (char *)0x0) goto LAB_42031671;
      pcVar5[2] = '\x01';
      if (iVar4 == 0) {
        pcVar5[4] = '\0';
        cVar1 = pcVar5[5];
        pcVar5[3] = '\x01';
        pcVar5[8] = -1;
        pcVar5[9] = '\0';
joined_r0x42031637:
        if (cVar1 == '\0') {
          uVar9 = uVar9 & 0xffffcfff;
          lVar10 = FUN_40377140();
          *(longlong *)(pcVar5 + 0x28) = lVar10 + 1000000;
        }
      }
      else {
        if (*(char *)(&DAT_3fcc1ca8 + param_1 * 0x54) != '\0') {
          uVar9 = uVar9 & 0xffffcfff;
          iVar4 = FUN_4203b034();
          if (iVar4 == 0) {
            uVar3 = (&DAT_3fcc1cac)[param_1 * 0xa8];
            pcVar5[10] = -2;
            uVar9 = uVar9 & 0xffffcfff;
            iVar4 = FUN_403792f0(param_1,(int)(char)((char)((int)(pcVar5 + -0x3fcc1188) >> 3) * 'Q')
                                 ,uVar3,pcVar5 + 0xb,0);
            if (iVar4 != 0) {
              uVar9 = uVar9 & 0xffffcfff;
              FUN_420312a8(param_1,pcVar5);
              goto LAB_4203165e;
            }
            pcVar5[4] = '\0';
            cVar1 = pcVar5[5];
            pcVar5[3] = '\x01';
            pcVar5[8] = -5;
            pcVar5[9] = '\0';
          }
          else {
            pcVar5[4] = '\0';
            cVar1 = pcVar5[5];
            pcVar5[3] = '\x01';
            pcVar5[8] = -6;
            pcVar5[9] = '\0';
          }
          goto joined_r0x42031637;
        }
        pcVar5[4] = '\0';
        pcVar5[3] = '\x01';
        pcVar5[8] = -4;
        pcVar5[9] = '\0';
        if (pcVar5[5] == '\0') {
          uVar9 = uVar9 & 0xffffcfff;
          lVar10 = FUN_40377140();
          *(longlong *)(pcVar5 + 0x28) = lVar10 + 1000000;
        }
      }
      uVar9 = uVar9 & 0xffffcfff;
      FUN_42030e5c(pcVar5);
    }
    else {
      uVar9 = uVar9 & 0xffffcfff;
      iVar4 = FUN_403771bc(*(undefined4 *)(&DAT_3fcc1cbc + iVar7));
      if (iVar4 == 0) goto LAB_42031671;
      memw();
      DAT_3fcbfc5d = 1;
      uVar9 = uVar9 & 0xffffcfff;
      iVar4 = FUN_403779fc(*(undefined4 *)(&DAT_3fcc1cc0 + iVar7));
      if (iVar4 != 0) {
        uVar9 = uVar9 & 0xffffcfff;
        lVar10 = FUN_40377140();
        iVar4 = (int)((ulonglong)lVar10 >> 0x20);
        if ((&DAT_3fcc1cd0)[iVar7] == '\0') {
          (&DAT_3fcc1cd0)[iVar7] = 1;
          *(longlong *)(&DAT_3fcc1cc8 + param_1 * 0x2a) = lVar10 + 50000;
LAB_42031671:
          memw();
          memw();
          if (iStack_24 != DAT_3fcb12a0) {
            FUN_403754e0();
          }
          return;
        }
        if ((iVar4 < (int)(&DAT_3fcc1ccc)[param_1 * 0x2a]) ||
           (((&DAT_3fcc1ccc)[param_1 * 0x2a] == iVar4 &&
            ((uint)lVar10 < (uint)(&DAT_3fcc1cc8)[param_1 * 0x2a])))) goto LAB_42031671;
        uVar9 = uVar9 & 0xffffcfff;
        FUN_4200d570(*(undefined4 *)(&DAT_3fcc1cc0 + param_1 * 0xa8));
      }
      iVar4 = DAT_3fcbfc80;
      (&DAT_3fcc1cd0)[iVar7] = 0;
      *(undefined1 *)((int)&DAT_3fcc1ca8 + iVar7 + 1) = 0;
      bVar2 = (&DAT_3fcc1cb2)[iVar7];
      if ((iVar4 == 0) || (*(char *)(&DAT_3fcc1ca8 + param_1 * 0x54) == '\0')) {
        puVar8 = local_64;
        iVar4 = 0xf;
        while( true ) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
          if (iVar4 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
          iVar4 = iVar4 + -1;
        }
        local_68 = (ushort)param_1 | (ushort)bVar2 << 8;
        uStack_66 = 3;
        uVar9 = uVar9 & 0xffffcfff;
        FUN_4038428c(0x4b,0,&local_68,4);
      }
      else {
        uVar9 = uVar9 & 0xffffcfff;
        iVar4 = FUN_403792f0(param_1,0xffffffff,bVar2,param_1 * 0xa8 + 0x3fcc1cb3,
                             (&DAT_3fcc1cd1)[iVar7]);
        if (iVar4 == 0) {
          puVar8 = local_64;
          local_68 = (ushort)param_1 | (ushort)(byte)(&DAT_3fcc1cb2)[iVar7] << 8;
          iVar4 = 0xf;
          while( true ) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
            if (iVar4 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
            iVar4 = iVar4 + -1;
          }
          uStack_66 = 2;
          uVar9 = uVar9 & 0xffffcfff;
          FUN_4038428c(0x4b,0,&local_68,4);
        }
        else if ((&DAT_3fcc1cde)[iVar7] != '\0') {
          uVar9 = uVar9 & 0xffffcfff;
          FUN_40377dec(param_1);
        }
      }
      (&DAT_3fcc1cd1)[param_1 * 0xa8] = 0;
      (&DAT_3fcc1cde)[param_1 * 0xa8] = 0;
    }
LAB_4203165e:
    cVar1 = (&DAT_3fcc1ce8)[iVar7];
  } while( true );
}
