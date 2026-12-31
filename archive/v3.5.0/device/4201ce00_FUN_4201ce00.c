/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ce00 FUN_4201ce00 */

void FUN_4201ce00(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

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
  param_1[9] = FUN_4201d460;
  param_1[10] = FUN_4201d494;
  param_1[0xb] = FUN_4201d4d0;
  param_1[8] = param_1;
  param_1[0xc] = FUN_4201d50c;
  if ((param_1 == (undefined4 *)&DAT_3fcd7d9c || param_1 == &DAT_3fcd7d34) ||
     (param_1 == (undefined4 *)&DAT_3fcd7e04 ||
      (param_1 == (undefined4 *)&DAT_3fcd7d9c || param_1 == &DAT_3fcd7d34))) {
    FUN_40376e50(param_1 + 0x16);
  }
  return;
}
