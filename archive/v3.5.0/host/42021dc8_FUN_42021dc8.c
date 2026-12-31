/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021dc8 FUN_42021dc8 */

void FUN_42021dc8(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0x19] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 3) = param_2;
  *(undefined2 *)((int)param_1 + 0xe) = param_3;
  memset(param_1 + 0x17,0,8);
  param_1[9] = FUN_42022428;
  param_1[10] = FUN_4202245c;
  param_1[0xb] = FUN_42022498;
  param_1[8] = param_1;
  param_1[0xc] = FUN_420224d4;
  if ((param_1 == (undefined4 *)&DAT_3fcd506c || param_1 == &DAT_3fcd5004) ||
     (param_1 == (undefined4 *)&DAT_3fcd50d4 ||
      (param_1 == (undefined4 *)&DAT_3fcd506c || param_1 == &DAT_3fcd5004))) {
    FUN_40376ef8(param_1 + 0x16);
  }
  return;
}
