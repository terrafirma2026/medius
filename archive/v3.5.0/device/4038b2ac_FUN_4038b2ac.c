/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b2ac FUN_4038b2ac */

void FUN_4038b2ac(uint param_1,uint param_2,undefined4 param_3)

{
  if (((param_2 >> 4 & 7) == 0) &&
     (*(code **)(&DAT_3fcc0e9c + (param_2 & 0x7f) * 0xc + (param_1 & 0xff) * 0xaf4) != (code *)0x0))
  {
    (**(code **)(&DAT_3fcc0e9c + (param_2 & 0x7f) * 0xc + (param_1 & 0xff) * 0xaf4))
              (param_1 & 0xff,param_2 & 0xff,param_3);
  }
  return;
}
