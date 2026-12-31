/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cfd4 FUN_4201cfd4 */

undefined4 FUN_4201cfd4(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_40376314();
  if ((param_1 == 0xffff) || (param_1 <= uVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_4038c340();
    FUN_4038c3a8(1,"boot_comm",
                 "E (%lu) %s: Image requires efuse blk rev >= v%lu.%lu, but chip is v%lu.%lu\n",
                 uVar2,"boot_comm",param_1 / 100,param_1 % 100,uVar1 / 100,uVar1 % 100);
    uVar2 = 0xffffffff;
  }
  if (((param_2 != 0xffff && param_2 != 0) && (param_2 < uVar1)) &&
     (iVar3 = FUN_4037634c(), iVar3 == 0)) {
    uVar2 = FUN_4038c340();
    FUN_4038c3a8(1,"boot_comm",
                 "E (%lu) %s: Image requires efuse blk rev <= v%lu.%lu, but chip is v%lu.%lu\n",
                 uVar2,"boot_comm",param_2 / 100,param_2 % 100,uVar1 / 100,uVar1 % 100);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
