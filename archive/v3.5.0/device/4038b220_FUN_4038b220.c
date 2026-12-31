/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b220 FUN_4038b220 */

void FUN_4038b220(uint param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  uVar1 = param_1 & 0xff;
  memcpy(&DAT_3fcc0524 + (param_1 & 0xff) * 0xaf4,param_2,8);
  memw();
  piVar3 = (int *)(&DAT_3fcd7bd8 + uVar1 * 4);
  memw();
  memw();
  if (*piVar3 == 0) {
    memw();
    memw();
    memw();
    if (((&DAT_3fcd7bd4)[uVar1] == '\0') && (iVar2 = FUN_40384418(uVar1,param_2), iVar2 != 0)) {
      FUN_4038abc0(uVar1,&DAT_3fcc0524 + (param_1 & 0xff) * 0xaf4);
      return;
    }
  }
  FUN_403969d4(piVar3,1,5);
  iVar2 = FUN_4038ab58((&DAT_3fcc0d48)[uVar1 * 0x2bd],0);
  if (iVar2 < 0) {
    FUN_40396a18(piVar3,1,5);
  }
  return;
}
