/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b380 FUN_4038b380 */

bool FUN_4038b380(int param_1,void *param_2)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  ushort uVar7;
  undefined1 auStack_2b [7];
  int local_24;

  bVar1 = *(byte *)((int)param_2 + 2);
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((bVar1 >> 4 & 7) == 0) {
    uVar7 = *(ushort *)((int)param_2 + 4) & 0x7ff;
    bVar5 = (byte)(*(ushort *)((int)param_2 + 4) >> 0xb) & 3;
    uVar4 = bVar1 & 0x7f;
    if ((char)bVar1 < '\0') {
      iVar6 = uVar4 * 0xc + param_1 * 0xaf4;
      *(ushort *)(&DAT_3fcc0e96 + iVar6) = uVar7;
      (&DAT_3fcc0e95)[iVar6] = bVar5;
    }
    else {
      iVar6 = (uint)bVar1 * 0xc + param_1 * 0xaf4;
      *(ushort *)(&DAT_3fcc0f56 + iVar6) = uVar7;
      (&DAT_3fcc0f55)[iVar6] = bVar5;
    }
    if (((bVar1 & 0x7f) != 0) && ((*(byte *)((int)param_2 + 3) & 3) == 0)) {
      pvVar3 = memcpy(auStack_2b,param_2,7);
      *(byte *)((int)pvVar3 + 2) = bVar1 ^ 0x80;
      iVar6 = uVar4 * 0xc + param_1 * 0xaf4;
      if ((char)(bVar1 ^ 0x80) < '\0') {
        *(ushort *)(&DAT_3fcc0e96 + iVar6) = uVar7;
        (&DAT_3fcc0e95)[iVar6] = bVar5;
      }
      else {
        *(ushort *)(&DAT_3fcc0f56 + iVar6) = uVar7;
        (&DAT_3fcc0f55)[iVar6] = bVar5;
      }
      iVar6 = FUN_4038866c(param_1,pvVar3);
      if (iVar6 != 0) goto LAB_4038b46e;
    }
    iVar6 = FUN_4038866c(param_1,param_2);
    bVar2 = iVar6 == 0;
  }
  else {
LAB_4038b46e:
    bVar2 = false;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return bVar2;
}
