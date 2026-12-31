/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420065e8 FUN_420065e8 */

uint FUN_420065e8(uint *param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint in_t0;
  byte local_30 [4];
  int iStack_2c;
  uint uStack_28;
  int local_24;

  memw();
  uVar1 = *param_1 >> 0x11 & 0x1f;
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4200922c(param_3,uVar1,local_30);
  if ((uStack_28 & 2) == 0) {
    uVar3 = param_4 == -1 & uStack_28;
    if ((param_4 == -1 & uStack_28) == 0) {
      if ((param_2 & 1 << (local_30[0] & 0x1f)) != 0) {
        if ((param_2 & 0x200) == 0) {
          if (iStack_2c == 1) goto LAB_42006690;
        }
        else if (iStack_2c == 0) goto LAB_42006690;
        uVar2 = (uint)(short)*param_1;
        uVar4 = uVar2 & 1;
        if ((uVar2 & 1) == 0) {
          if ((~uVar2 & 0xc) == 0) {
            uVar2 = in_t0;
            FUN_40396858(uVar4,uVar4,uVar4,uVar4);
            uVar3 = uVar2;
            in_t0 = uVar2;
          }
          if ((uVar2 & 8) == 0) {
            if ((uVar2 & 4) == 0) {
              uVar3 = rsr_prid();
              uVar1 = FUN_42043ce0(uVar1,uVar3 >> 0xd & 1);
              uVar3 = (uVar1 ^ 1) & 0xff;
            }
            else if (((param_2 & 0x100) != 0) &&
                    (uVar3 = 1, (param_2 >> 10 & 1) != (uVar2 >> 1 & 1))) {
              uVar3 = uVar2 & 8;
            }
          }
        }
      }
    }
    else {
      uVar3 = uStack_28 & 2;
    }
  }
  else {
    uVar3 = 0;
  }
LAB_42006690:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    uVar3 = in_t0;
    FUN_403758c4();
  }
  return uVar3;
}
