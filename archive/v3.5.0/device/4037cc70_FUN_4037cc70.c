/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cc70 FUN_4037cc70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037cc70(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *__s2;
  int iVar5;
  undefined8 uVar6;
  size_t sStack_c8;
  ushort uStack_aa;
  undefined1 *local_a8;
  undefined1 auStack_a4 [64];
  undefined1 auStack_64 [64];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_40377708();
  if (((((int)(&DAT_3fcb1488)[param_1 * 0xfa] < 0) ||
       (memw(), (&DAT_3fcb17c8)[param_1 * 1000] == '\0')) || (memw(), DAT_3fcc5181 != '\0')) ||
     (0x40 < (ushort)(&DAT_3fcb148e)[param_1 * 500])) goto LAB_4037ce41;
  iVar4 = (param_1 & 0xffff) * 1000;
  puVar3 = &DAT_3fcb1490 + (param_1 & 0xffff) * 0xfa;
  FUN_4039391c(puVar3,&DAT_3fcb1788 + iVar4,(&DAT_3fcb148e)[param_1 * 500],auStack_a4);
  cVar1 = (&DAT_3fcb186c)[param_1 * 1000];
  (&DAT_3fcb186c)[param_1 * 1000] = '\0';
  FUN_403932a8(puVar3);
  iVar2 = FUN_403932fc(puVar3);
  iVar5 = (&DAT_3fcb1488)[param_1 * 0xfa];
  if (iVar2 == 0) {
    iVar2 = FUN_4039baac(iVar5,auStack_a4,(&DAT_3fcb148e)[param_1 * 500],auStack_64,&local_a8,
                         &uStack_aa);
    if ((iVar2 != 1) && (sStack_c8 = (size_t)uStack_aa, sStack_c8 < 0x41)) {
      puVar3 = (undefined4 *)0x0;
LAB_4037cd45:
      __s2 = &DAT_3fcb1828 + iVar4;
      iVar2 = FUN_40393048((&DAT_3fcb1490)[param_1 * 0xfa],local_a8,__s2,sStack_c8);
      if ((iVar2 == 0) && ((cVar1 == '\0' || (iVar2 = memcmp(local_a8,__s2,sStack_c8), iVar2 == 0)))
         ) {
        if (puVar3 != (undefined4 *)0x0) goto LAB_4037cdd2;
      }
      else {
        FUN_4037c814((&DAT_3fcb1488)[param_1 * 0xfa],local_a8,sStack_c8,0,1,
                     (uint)(local_a8 != auStack_a4) << 7);
        memcpy(__s2,local_a8,sStack_c8);
      }
    }
  }
  else {
    iVar2 = FUN_4039baac(iVar5,auStack_a4,(&DAT_3fcb148e)[param_1 * 500],auStack_64,&local_a8,
                         &uStack_aa);
    if ((iVar2 != 1) && (sStack_c8 = (size_t)uStack_aa, sStack_c8 < 0x41)) goto LAB_4037cd45;
LAB_4037cdd2:
    FUN_403932ec(puVar3);
  }
  uVar6 = FUN_4037709c();
  memw();
  (&DAT_3fcb17e0)[param_1 * 0xfa] = (int)uVar6;
  memw();
  (&DAT_3fcb17e4)[param_1 * 0xfa] = (int)((ulonglong)uVar6 >> 0x20);
LAB_4037ce41:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
