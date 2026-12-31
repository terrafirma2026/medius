/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42042138 FUN_42042138 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42042138(char param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint __n;
  uint uVar7;
  byte abStack_64 [64];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  param_3 = param_3 & 0xffff;
  if (param_1 != '\0') {
    if (param_1 != -1) {
      memw();
      DAT_3fcc77cb = 1;
      memw();
      memw();
      DAT_3fcc77c8 = DAT_3fcc77da;
      memw();
      memw();
      DAT_3fcc77c6 = DAT_3fcc77d8;
      memw();
      DAT_3fcc77ca = 1;
    }
    goto LAB_420422d5;
  }
  if ((DAT_3fcb148c != '\x01') || (param_2 == (byte *)0x0)) goto LAB_420422d5;
  if ((DAT_3fcc9744 == 0) || (FUN_4038f384(DAT_3fcc9744,0xffffffff), DAT_3fcb148c != '\0')) {
    iVar2 = DAT_3fcb1490;
    __n = (uint)DAT_3fcb148e;
    memw();
    if (DAT_3fcb17c9 == '\0') {
      uVar4 = __n - 1 & 0xffff;
      if ((DAT_3fcb1490 != 0) && (uVar4 < 0x40)) {
        bVar1 = *(byte *)(DAT_3fcb1490 + 4);
        if (bVar1 == 0) {
          if (param_3 == __n) {
LAB_42042219:
            memcpy(abStack_64,param_2,__n);
LAB_42042254:
            FUN_403a0c44(iVar2,abStack_64,__n);
            uVar7 = (uint)*(byte *)(iVar2 + 0xca);
            uVar4 = 0;
            if (uVar7 != 0) {
              do {
                uVar3 = uVar4 + *(ushort *)(iVar2 + 200);
                uVar5 = uVar3 >> 3 & 0x1fff;
                if (uVar5 < __n) {
                  pbVar6 = abStack_64 + uVar5;
                  bVar1 = *pbVar6;
                  *pbVar6 = (byte)(1 << 0x20 - (0x20 - (uVar3 & 7))) & bVar1 ^ bVar1;
                  uVar7 = (uint)*(byte *)(iVar2 + 0xca);
                }
                uVar4 = uVar4 + 1;
              } while ((uVar4 & 0xff) < uVar7);
            }
            memcpy(&DAT_3fcb1788,abStack_64,__n);
            memw();
            DAT_3fcb17c8 = 1;
            memw();
            DAT_3fcb17c9 = '\x01';
          }
        }
        else if (param_3 == __n) {
          if (*param_2 == bVar1) goto LAB_42042219;
        }
        else if (param_3 == uVar4) {
          abStack_64[0] = bVar1;
          memcpy(abStack_64 + 1,param_2,__n - 1);
          goto LAB_42042254;
        }
      }
    }
  }
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
LAB_420422d5:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
