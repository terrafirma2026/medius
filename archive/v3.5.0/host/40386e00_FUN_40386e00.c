/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386e00 FUN_40386e00 */

undefined8 FUN_40386e00(void)

{
  int *piVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 in_CPENABLE;
  undefined1 in_VECBASE;
  undefined8 uVar5;

  FUN_403880fc();
  uVar3 = rsr_prid();
  uVar4 = (&DAT_3fcb17e4)[uVar3 >> 0xd & 1];
  piVar1 = *(int **)uVar4;
  (&DAT_3fcb17e4)[uVar3 >> 0xd & 1] = uVar4;
  if (*piVar1 == 0) {
    wur(in_VECBASE,piVar1[3]);
    rsync();
    wsr_ps(piVar1[2]);
    return CONCAT44(piVar1[2],piVar1[3]);
  }
  uVar3 = rsr_prid();
  puVar2 = (ushort *)
           (*(int *)((&DAT_3fcb17e4)[uVar3 >> 0xd & 1] + DAT_3fca6588) - DAT_3fca6584 & 0xfffffff0);
  uVar3 = (uint)*puVar2;
  wsr(in_CPENABLE,uVar3);
  uVar5 = FUN_40394b74(puVar2,uVar3);
  rsync();
  return uVar5;
}
