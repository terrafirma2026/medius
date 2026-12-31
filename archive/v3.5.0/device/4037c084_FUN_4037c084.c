/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c084 FUN_4037c084 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037c084(uint param_1,int param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;

  if ((param_1 < 6) && (uVar3 = (uint)(char)(&DAT_3fcb2184)[param_1], uVar3 < 6)) {
    iVar6 = uVar3 * 0x418;
    memw();
    if ((((&DAT_3fccdea7)[iVar6] != '\0') &&
        (((&DAT_3fcca490)[param_1] != '\0' && (memw(), (&DAT_3fccdea8)[iVar6] == '\0')))) &&
       (((&DAT_3fcce154)[iVar6] != '\x01' || (param_2 != 0)))) {
      puVar5 = &DAT_3fccde60 + uVar3 * 0x106;
      memw();
      memw();
      if ((&DAT_3fcce158)[uVar3 * 0x106] == (&DAT_3fcce15c)[uVar3 * 0x106]) {
        if ((byte)(&DAT_3fcce150)[uVar3 * 0x418] == 0) {
LAB_4037c13e:
          if ((DAT_3fcb148c != '\0') && (DAT_3fcb1488 == param_1)) {
            uVar10 = FUN_4037709c();
            uVar4 = (int)((ulonglong)uVar10 >> 0x20) - *(int *)(&DAT_3fcca0e4 + param_1 * 8);
            uVar9 = (uint)((uint)uVar10 < *(uint *)(&DAT_3fcca0e0 + param_1 * 8));
            if (((int)(uVar4 - uVar9) < 1) &&
               ((uVar4 != uVar9 || ((uint)uVar10 - *(uint *)(&DAT_3fcca0e0 + param_1 * 8) < 200000))
               )) {
              iVar6 = FUN_40393558(&DAT_3fcb1490);
              if (iVar6 != 0) {
                return;
              }
              iVar6 = FUN_40393578(&DAT_3fcb1490);
              if (iVar6 != 0) {
                return;
              }
              puVar5 = &DAT_3fccde60 + uVar3 * 0x106;
              puVar7 = puVar5 + (uint)(byte)(&DAT_3fcce150)[uVar3 * 0x418] * 0x15;
              while (puVar5 != puVar7) {
                pcVar1 = (char *)((int)puVar5 + 0x91);
                puVar5 = puVar5 + 0x15;
                if (*pcVar1 == '\x01') {
                  return;
                }
              }
            }
          }
          if ((&DAT_3fcca110)[param_1] != '\0') {
            uVar10 = FUN_4037709c();
            iVar6 = param_1 * 0x130;
            uVar8 = 1;
            if ((((&DAT_3fcc901c)[iVar6] == '\0') && ((&DAT_3fcc90f3)[iVar6] == '\0')) &&
               ((&DAT_3fcc9137)[iVar6] == '\0')) {
              uVar8 = 0;
            }
            iVar6 = 0;
            memw();
            memw();
            if (DAT_3fcc4c68 != 0 || DAT_3fcc4c6c != 0) {
              memw();
              memw();
              uVar4 = (int)((ulonglong)uVar10 >> 0x20) - DAT_3fcc4c6c;
              uVar9 = (uint)((uint)uVar10 < DAT_3fcc4c68);
              if (((int)(uVar4 - uVar9) < 1) &&
                 ((uVar4 != uVar9 || ((uint)uVar10 - DAT_3fcc4c68 < 3000)))) {
                iVar6 = -((1 < DAT_3fcc4c89) - 1);
              }
              else {
                iVar6 = 0;
              }
            }
            uVar4 = FUN_4037ae2c(&DAT_3fccdeb0 + uVar3 * 0x418,&DAT_3fcca118 + param_1 * 0x40,
                                 (&DAT_3fcca110)[param_1],2,0,0,uVar8,0,0,0,param_1,iVar6,uVar10,
                                 (&DAT_3fcca484)[param_1],param_1,0xffffffff);
            (&DAT_3fcca110)[param_1] = 0;
            if ((uVar4 >> 8 & 0xff) == 0) {
              return;
            }
            memw();
            DAT_3fcc9740 = DAT_3fcc9740 + 1;
            memw();
          }
          memw();
          (&DAT_3fccdea7)[uVar3 * 0x418] = 0;
          uVar2 = (&DAT_3fcca490)[param_1];
          memw();
          (&DAT_3fccdea6)[uVar3 * 0x418] = 1;
          FUN_40399790(0,uVar2);
        }
        else {
          uVar4 = ((uint)(byte)(&DAT_3fcce150)[uVar3 * 0x418] * 0x54 - 0x54 >> 2) * -0xc30c30c >> 2;
          while (pcVar1 = (char *)((int)puVar5 + 0x91), puVar5 = puVar5 + 0x15, *pcVar1 == '\x01') {
            if (uVar4 == 0) goto LAB_4037c13e;
            uVar4 = uVar4 - 1;
          }
        }
      }
    }
  }
  return;
}
