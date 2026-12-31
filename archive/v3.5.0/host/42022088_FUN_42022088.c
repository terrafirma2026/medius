/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022088 FUN_42022088 */

undefined4
FUN_42022088(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_20 [32];

  uStack_38 = param_3;
  uStack_34 = param_4;
  uStack_30 = param_5;
  uStack_2c = param_6;
  uVar1 = FUN_403892bc();
  uVar1 = FUN_42026018(uVar1,param_1,param_2,auStack_20,auStack_40,8);
  return uVar1;
}
