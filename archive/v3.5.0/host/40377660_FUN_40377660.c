/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377660 FUN_40377660 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40377660(uint param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  memw();
  uVar4 = (uint)DAT_3fcbb71e;
  if (uVar4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    do {
      iVar2 = LZCOUNT(-uVar4 & uVar4) + -0x1f;
      memw();
      if ((1 < (ushort)(&DAT_3fcbc880)[iVar2 * -0x60]) &&
         (memw(), (&DAT_3fcbc883)[iVar2 * -0xc0] != '\0')) {
        memw();
        uVar5 = 0;
        if (((&DAT_3fcbc89a)[iVar2 * -0x60] & 0x8000) == 0) {
          memw();
          uVar5 = (uint)(short)(&DAT_3fcbc89a)[iVar2 * -0x60];
        }
        uVar5 = uVar5 & 0xffff;
        uVar3 = (uint)(ushort)((&DAT_3fcbc880)[iVar2 * -0x60] - 1);
        if (param_3 == 0) {
          if (param_4 == 0) {
            if (((uVar3 & param_1 + 1) == uVar5) &&
               (memw(), param_2 != (ushort)(&DAT_3fcbc910)[iVar2 * -0x60])) {
              uVar5 = param_2;
              goto LAB_40377750;
            }
          }
          else if (((param_1 & uVar3) == uVar5) &&
                  (memw(), uVar5 = param_1, param_1 != (ushort)(&DAT_3fcbc910)[iVar2 * -0x60])) {
LAB_40377750:
            memw();
            (&DAT_3fcbc910)[iVar2 * -0x60] = (short)uVar5;
            goto LAB_403776f9;
          }
        }
        else if ((uVar3 & param_1 + 1) == uVar5) {
          memw();
          if (param_2 != (ushort)(&DAT_3fcbc910)[iVar2 * -0x60]) {
            memw();
            (&DAT_3fcbc910)[iVar2 * -0x60] = (ushort)param_2;
LAB_403776f9:
            uVar1 = uVar1 | 1 << 0x20 - (0x20 - (-iVar2 & 0x1fU)) & 0xffffU;
          }
        }
      }
      uVar4 = uVar4 - 1 & uVar4;
    } while (uVar4 != 0);
  }
  return uVar1;
}
