/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403778cc FUN_403778cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403778cc(uint param_1,void *param_2)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  size_t __n;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;

  if ((param_1 < 6) && (uVar6 = (uint)(char)(&DAT_3fcb2184)[param_1], uVar6 < 6)) {
    iVar1 = uVar6 * 0x418;
    memw();
    if (((&DAT_3fccdea6)[iVar1] == '\0') && (memw(), (&DAT_3fccdea8)[iVar1] == '\0')) {
      uVar7 = (uint)*(byte *)((int)param_2 + 0x40);
      __n = (uVar7 < 0x40) * uVar7 + (uint)(uVar7 >= 0x40) * 0x40;
      memcpy(&DAT_3fcb8894 + uVar6 * 0x40,param_2,__n);
      memw();
      (&DAT_3fccde9e)[iVar1] = *(undefined1 *)((int)param_2 + 0x42);
      (&DAT_3fccde9d)[iVar1] = *(undefined1 *)((int)param_2 + 0x41);
      uVar2 = *(undefined1 *)((int)param_2 + 0x44);
      uVar5 = *(undefined4 *)((int)param_2 + 0x50);
      uVar8 = *(undefined4 *)((int)param_2 + 0x48);
      (&DAT_3fccde9c)[iVar1] = (char)__n;
      (&DAT_3fccdea1)[iVar1] = uVar2;
      bVar3 = *(byte *)((int)param_2 + 0x4c);
      *(undefined4 *)(&DAT_3fccde8c + iVar1) = uVar8;
      (&DAT_3fccde9f)[iVar1] = uVar7 != 0 & bVar3;
      uVar2 = *(undefined1 *)((int)param_2 + 0x4c);
      *(undefined4 *)(&DAT_3fccde88 + iVar1) = uVar5;
      (&DAT_3fccdea0)[iVar1] = uVar2;
      uVar9 = FUN_4037709c();
      memw();
      (&DAT_3fccde60)[uVar6 * 0x106] = (int)uVar9;
      uVar2 = (&DAT_3fccde94)[iVar1];
      memw();
      (&DAT_3fccde64)[uVar6 * 0x106] = (int)((ulonglong)uVar9 >> 0x20);
      (&DAT_3fccdea9)[iVar1] = 0;
      iVar4 = FUN_4037daa8(0,uVar2,&DAT_3fcb8894 + uVar6 * 0x40,__n);
      if (-1 < iVar4) {
        return 1;
      }
      *(undefined4 *)(&DAT_3fccde88 + iVar1) = 0;
    }
  }
  return 0;
}
