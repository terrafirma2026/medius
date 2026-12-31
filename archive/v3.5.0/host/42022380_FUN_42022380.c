/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022380 FUN_42022380 */

undefined4
FUN_42022380(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_20 [32];

  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  uStack_30 = param_5;
  uStack_2c = param_6;
  iVar1 = FUN_403892bc();
  uVar2 = FUN_42026018(iVar1,*(undefined4 *)(iVar1 + 8),param_1,auStack_20,auStack_40,4,auStack_20,
                       auStack_40,4);
  return uVar2;
}
