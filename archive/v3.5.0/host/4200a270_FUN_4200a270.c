/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a270 FUN_4200a270 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200a270(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar5;

  uVar3 = FUN_403840cc();
  iVar2 = DAT_3fcb2140;
  bVar1 = DAT_3fcb213c;
  uVar5 = (uint)DAT_3fcb213c;
  if (uVar5 == 8) {
    pvVar4 = memmove(&DAT_3fcb2140,&DAT_3fcb2148,0x38);
    *(undefined4 *)((int)pvVar4 + 0x38) = param_2;
    *(undefined4 *)((int)pvVar4 + 0x3c) = param_1;
    DAT_3fcb213c = bVar1;
    FUN_403840e0(uVar3);
    if (iVar2 != 0) {
      FUN_4202c934(iVar2);
    }
  }
  else {
    DAT_3fcb213c = DAT_3fcb213c + 1;
    (&DAT_3fcb2140)[uVar5 * 2] = param_2;
    (&DAT_3fcb2144)[uVar5 * 2] = param_1;
    FUN_403840e0();
  }
  return;
}
