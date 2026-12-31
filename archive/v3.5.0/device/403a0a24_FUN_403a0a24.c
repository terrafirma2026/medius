/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0a24 FUN_403a0a24 */

int FUN_403a0a24(undefined1 param_1,undefined4 param_2,undefined1 *param_3,short param_4,
                uint param_5)

{
  int iVar1;
  int iVar2;
  undefined1 local_6b;
  undefined2 uStack_6a;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  if ((DAT_3fcc5178 != '\0') && (iVar1 = FUN_4038afd0(0), iVar1 != 0)) {
    iVar1 = FUN_40379448(param_1,(param_5 & 4) >> 2);
    if (iVar1 != 0) {
      if ((param_5 & 4) == 0) {
        iVar2 = FUN_420340d8(6,param_1,1,param_3,param_4,auStack_64,&uStack_68,&uStack_6a,&local_6b)
        ;
        if (iVar2 == 0) {
          FUN_40399170(param_1,uStack_68,uStack_6a,0,param_2,0,local_6b);
        }
      }
      else if ((param_4 == 0) || (iVar2 = FUN_42031244(param_1,*param_3), iVar2 != 0)) {
        FUN_40399108(param_1);
      }
      goto LAB_403a0acc;
    }
  }
  iVar1 = 0;
LAB_403a0acc:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
