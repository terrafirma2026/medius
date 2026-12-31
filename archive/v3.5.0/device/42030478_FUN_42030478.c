/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030478 FUN_42030478 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42030478(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  byte *__src;
  uint uVar6;
  undefined1 auStack_32 [2];
  byte bStack_30;
  byte bStack_2f;
  undefined1 auStack_2b [2];
  byte bStack_29;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (param_1 + 0xc0349780U < 0x2000) {
    if ((uint)-(param_1 + -0x3fcb8880) < param_2) {
      param_2 = -(param_1 + -0x3fcb8880) & 0xffff;
    }
    if (1 < param_2) {
      bVar2 = true;
      uVar6 = 0;
      do {
        __src = (byte *)(param_1 + uVar6);
        uVar5 = (uint)*__src;
        bVar1 = __src[1];
        if ((uVar5 < 2) || ((int)param_2 < (int)(uVar5 + uVar6))) break;
        bVar3 = bVar1 == 4 && 8 < uVar5;
        if (bVar1 == 4 && 8 < uVar5) {
          bVar2 = bVar3;
          if (param_3 != 0) {
            bVar2 = __src[3] == 0;
          }
        }
        else if ((((bVar1 == 5 || bVar3) && (6 < uVar5)) && (bVar2)) && ((__src[2] & 0x7f) != 0)) {
          memcpy(auStack_32,__src,7);
          memcpy(auStack_2b,auStack_32,7);
          bStack_29 = bStack_30 ^ 0x80;
          bVar1 = bStack_2f & 3;
          bVar4 = bStack_2f & 3;
          if (param_4 == 0) {
            FUN_40388d90();
            if (bVar1 == 0) {
              FUN_40388d90(0,bStack_29);
            }
          }
          else {
            FUN_4038866c(bVar3,auStack_32);
            if (bVar4 == 0) {
              FUN_4038866c(0,auStack_2b);
            }
          }
        }
        uVar6 = uVar5 + uVar6 & 0xffff;
      } while ((int)(uVar6 + 1) < (int)param_2);
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
