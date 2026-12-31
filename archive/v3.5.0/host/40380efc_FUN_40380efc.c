/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380efc FUN_40380efc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40380efc(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  FUN_40380ed8();
  uStack_28 = 0;
  FUN_40389934(0,param_1,param_2,param_3,param_4,&uStack_28);
  uVar2 = param_4 + -1 + param_2;
  if ((param_2 < 0x42000000) || (0x43ffffff < uVar2)) {
    if ((0x3bffffff < param_2) && (uVar2 < 0x3e000000)) {
      uVar2 = 0xffffffff;
      uVar3 = 0xfffffffd;
      uVar4 = 0xfffffffe;
      uVar5 = 0xffffffff;
      goto LAB_40380f72;
    }
    FUN_40391e18();
  }
  uVar3 = 0xffffffff;
  uVar2 = 0xfffffffe;
  uVar4 = 0xffffffff;
  uVar5 = 0xfffffffd;
LAB_40380f72:
  memw();
  uVar1 = DAT_600c4064;
  memw();
  DAT_600c4064 = uVar2 & uVar1;
  memw();
  uVar2 = DAT_600c4004;
  memw();
  DAT_600c4004 = uVar3 & uVar2;
  memw();
  uVar2 = DAT_600c4064;
  memw();
  DAT_600c4064 = uVar2 & uVar5;
  memw();
  uVar2 = DAT_600c4004;
  memw();
  DAT_600c4004 = uVar2 & uVar4;
  FUN_40380ee0(param_2,param_4);
  FUN_40380ef4();
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
