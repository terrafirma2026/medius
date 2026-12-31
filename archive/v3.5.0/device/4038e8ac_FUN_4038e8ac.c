/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e8ac FUN_4038e8ac */

undefined8 FUN_4038e8ac(void)

{
  int *piVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 in_CPENABLE;
  undefined1 in_VECBASE;
  undefined8 uVar5;

  FUN_403900a8();
  uVar3 = rsr_prid();
  uVar4 = (&DAT_3fcc26e8)[uVar3 >> 0xd & 1];
  piVar1 = *(int **)uVar4;
  (&DAT_3fcc26e8)[uVar3 >> 0xd & 1] = uVar4;
  if (*piVar1 == 0) {
    wur(in_VECBASE,piVar1[3]);
    rsync();
    wsr_ps(piVar1[2]);
    return CONCAT44(piVar1[2],piVar1[3]);
  }
  uVar3 = rsr_prid();
  puVar2 = (ushort *)
           (*(int *)((&DAT_3fcc26e8)[uVar3 >> 0xd & 1] + DAT_3fcb3ab8) - DAT_3fcb3ab4 & 0xfffffff0);
  uVar3 = (uint)*puVar2;
  wsr(in_CPENABLE,uVar3);
  uVar5 = FUN_403a0ee8(puVar2,uVar3);
  rsync();
  return uVar5;
}
