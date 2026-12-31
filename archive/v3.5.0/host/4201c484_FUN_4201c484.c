/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c484 FUN_4201c484 */

undefined4 FUN_4201c484(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint auStack_64 [6];
  int aiStack_4c [10];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (param_1 != 0) {
    iVar2 = FUN_4201c1d8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),0);
    if (iVar2 != 0) {
      uVar1 = 0x1503;
      goto LAB_4201c57c;
    }
    if (*(int *)(param_1 + 4) == 0) {
      uVar6 = *(uint *)(param_1 + 8);
      if (uVar6 == 0) {
        iVar2 = FUN_4201cd40(1,0,0);
        uVar1 = 0x105;
        if (iVar2 != 0) {
          uVar1 = FUN_4201ce54(iVar2,0,*(undefined4 *)(iVar2 + 0x10));
        }
      }
      else {
        iVar2 = FUN_4201c07c(auStack_64);
        if (iVar2 == 0) {
          uVar1 = 0x105;
        }
        else {
          iVar3 = 0x10;
          while (iVar4 = FUN_4201cd40(0,iVar3,0), iVar4 != 0) {
            iVar3 = iVar3 + 1;
            if (iVar3 == 0x21) {
              FUN_40391eb0(0,0,0);
            }
          }
          uVar6 = uVar6 & 0xf;
          uVar7 = iVar3 - 0x10U & 0xffff;
          uVar1 = 0x102;
          if (uVar6 < uVar7) {
            uVar5 = FUN_4201d1b0(auStack_64);
            uVar6 = uVar6 + 1;
            if (uVar5 == 0xffffffff) {
              aiStack_4c[0] = iVar4;
              uVar1 = FUN_4201c12c(auStack_64,uVar6,0,iVar2);
            }
            else {
              for (uVar6 = uVar6 % uVar7; uVar6 < auStack_64[uVar5 * 8]; uVar6 = uVar6 + uVar7) {
              }
              uVar7 = (uVar5 ^ 0xffffffff) & 1;
              aiStack_4c[uVar7 * 8] = 0;
              uVar1 = FUN_4201c12c(auStack_64,uVar6,uVar7,iVar2);
            }
          }
        }
      }
      goto LAB_4201c57c;
    }
  }
  uVar1 = 0x102;
LAB_4201c57c:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
