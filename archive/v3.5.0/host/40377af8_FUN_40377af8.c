/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377af8 FUN_40377af8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377af8(uint param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  FUN_40386b38(&DAT_3fca50f0,0xffffffff);
  iVar3 = param_1 * 0xa8;
  cVar1 = (&DAT_3fcc1cf0)[iVar3];
  iVar6 = (&DAT_3fcc1cec)[param_1 * 0x2a];
  *(undefined2 *)(&DAT_3fcc1ce8 + iVar3) = 0;
  (&DAT_3fcc1cec)[param_1 * 0x2a] = 0xffffffff;
  (&DAT_3fcc1cea)[iVar3] = 0xff;
  (&DAT_3fcc1d45)[iVar3] = 0;
  (&DAT_3fcc1cf0)[iVar3] = cVar1 + '\x01';
  FUN_40386c40(&DAT_3fca50f0);
  if ((-1 < iVar6) && (DAT_3fcbfc80 != 0)) {
    iVar5 = FUN_403839d4(*(undefined1 *)(*(int *)(DAT_3fcbfc80 + 0x54) + 4),iVar6);
    iVar4 = DAT_3fcbfc80;
    if ((iVar5 == 0) && ((DAT_3fcbfc80 != 0 && (*(char *)(&DAT_3fcc1ca8 + param_1 * 0x54) != '\0')))
       ) {
      iVar5 = FUN_40383ca8(*(undefined1 *)(*(int *)(DAT_3fcbfc80 + 0x54) + 4),iVar6,
                           *(undefined1 *)(DAT_3fcbfc80 + 2),param_1,(&DAT_3fcc1caa)[param_1 * 0x54]
                           ,*(undefined1 *)(DAT_3fcbfc80 + 3),3,&DAT_3fcacb18 + param_1 * 8,8);
      if ((iVar5 == 0) &&
         (iVar5 = FUN_40383a14(*(undefined1 *)(*(int *)(iVar4 + 0x54) + 4),iVar6,
                               &DAT_3fcc1ca8 + (param_1 & 0xffff) * 0x54), iVar5 != 0)) {
        (&DAT_3fcc1ce0)[param_1 * 0x2a] = iVar6;
        uVar2 = (&DAT_3fcc1caa)[param_1 * 0x54];
        (&DAT_3fcc1ce4)[iVar3] = *(undefined1 *)(iVar4 + 2);
        *(undefined2 *)(&DAT_3fcc1ce6 + iVar3) = uVar2;
        goto LAB_40377bc8;
      }
    }
    FUN_4202b6fc(*(undefined1 *)(*(int *)(DAT_3fcbfc80 + 0x54) + 4),iVar6);
  }
LAB_40377bc8:
  if ((param_1 == 0) && (DAT_3fcbfc6c == '\x01')) {
    DAT_3fcbfc6c = '\x02';
    memw();
    DAT_3fcbfc64 = DAT_3fcbfc68;
    FUN_40386324(DAT_3fcbfc70,0,0,0);
  }
  return;
}
