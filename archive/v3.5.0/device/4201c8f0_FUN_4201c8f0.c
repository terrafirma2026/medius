/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c8f0 FUN_4201c8f0 */

int FUN_4201c8f0(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;

  while( true ) {
    iVar3 = FUN_420094e4((uint)(param_1 == 0) + (uint)(param_1 != 0) * param_1);
    if (iVar3 != 0) break;
    pcVar1 = (code *)FUN_4201c700();
    if (pcVar1 == (code *)0x0) {
      puVar2 = (undefined4 *)FUN_4201cb94(4);
      *puVar2 = &PTR_FUN_3c0577dc;
      pcVar1 = (code *)FUN_4201cba0(puVar2,&PTR_PTR_3c057670,FUN_4201ca64);
    }
    (*pcVar1)();
  }
  return iVar3;
}
