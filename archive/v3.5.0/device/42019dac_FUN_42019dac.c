/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019dac FUN_42019dac */

int FUN_42019dac(int param_1,undefined1 param_2,uint param_3,undefined4 param_4,void *param_5,
                uint param_6,undefined1 param_7,undefined1 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_48;
  undefined1 auStack_44 [24];
  ushort auStack_2c [4];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uStack_48 = 0;
  iVar2 = 0x110b;
  uVar1 = param_3 & 0xff;
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (iVar2 = FUN_42019b28(param_1,param_2,uVar1,param_4,&uStack_48,auStack_44,param_7,param_8),
     iVar2 == 0)) {
    if (((uVar1 - 0x41 & 0xff) < 2) || (uVar1 == 0x21)) {
      iVar2 = 0x110c;
      if (auStack_2c[0] <= param_6) {
        iVar2 = FUN_42019a54(param_1,auStack_44,uStack_48,param_5);
      }
    }
    else if (param_6 == (param_3 & 0xf)) {
      memcpy(param_5,auStack_2c,param_6);
    }
    else {
      iVar2 = 0x1103;
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar2;
}
