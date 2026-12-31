/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420103f0 FUN_420103f0 */

void FUN_420103f0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_42014b0c(0);
  if (iVar1 != 0) {
    uVar2 = FUN_403960b4();
    uVar3 = FUN_4038fb98(0);
    FUN_4039611c(1,&DAT_3c0534c8,"E (%lu) %s: %s unwatched (err 0x%x)\n",uVar2,&DAT_3c0534c8,uVar3,
                 iVar1);
  }
  return;
}
