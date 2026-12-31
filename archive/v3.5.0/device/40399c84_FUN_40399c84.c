/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399c84 FUN_40399c84 */

uint FUN_40399c84(byte *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  char *local_54;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  byte bStack_49;
  undefined1 uStack_48;
  undefined1 uStack_47;
  code *pcStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined1 uStack_2c;
  code *pcStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  *param_2 = 0;
  iVar4 = FUN_4039da64();
  uVar5 = 0;
  if (iVar4 == 0) goto LAB_40399e85;
  local_54 = (char *)FUN_4039dae0();
  uStack_50 = FUN_4039daf4();
  uStack_4e = FUN_4039dae8();
  uStack_4c = FUN_4039dad4();
  uStack_4a = FUN_4038afd0(0);
  bStack_49 = FUN_4039dbb0();
  uStack_48 = FUN_4039da78();
  uStack_47 = FUN_403a0ae4();
  pcStack_44 = FUN_4039daa4;
  pcStack_40 = FUN_4037f0c4;
  pcStack_3c = FUN_4037e774;
  pcStack_38 = FUN_4039db14;
  pcStack_34 = FUN_403a0bec;
  pcStack_30 = FUN_403a0af4;
  memw();
  uStack_2c = 0;
  if (DAT_3fccf6f1 != '\0') {
    memw();
    uStack_2c = DAT_3fccf6f0;
  }
  bVar7 = *param_1;
  pcStack_28 = FUN_4037f710;
  bVar6 = 0;
  if (((bVar7 < 0x20) && (bVar1 = param_1[1], bVar1 < 0xc)) && ((1 << (bVar1 & 0x1f) & 0xaaaU) != 0)
     ) {
    if (((bVar1 & 0xfd) == 5) || (*(short *)(param_1 + 6) == 0)) {
      bVar6 = 0;
    }
    else if ((bVar1 != 9) || (bVar6 = 1, local_54[6] != '\x01')) {
      if (((bVar7 >> 2 & 7) != 0) && ((local_54[2] == '\x02' && (local_54[3] == '\x01')))) {
        bVar7 = bVar7 & 3;
      }
      bVar6 = -((2 < bVar7) + -1);
    }
  }
  *param_2 = bVar6 & 1;
  bVar7 = *param_3;
  if ((bStack_49 <= bVar7) && (local_54[9] == '\x01')) {
    bVar7 = 0;
  }
  *param_3 = bVar7;
  uVar5 = FUN_4038397c(param_1,&local_54);
  bVar7 = *param_1;
  if ((((((bVar7 >> 5 & 3) != 0) || (-1 < (char)bVar7)) || (param_1[6] != 0)) || (param_1[7] != 0))
     || (((uVar5 & 0xfffffffb) != 3 && (uVar5 != 0)))) goto LAB_40399e85;
  uVar8 = (uint)param_1[1];
  bVar6 = bVar7 & 0x1f;
  if ((((uVar8 - 8 & 0xff) < 2) || (uVar8 == 5)) && (local_54[6] == '\x01')) {
    bVar6 = 0;
LAB_40399e2c:
    if ((bVar6 == 0) && (uVar8 - 8 == 0)) {
      iVar4 = 0x11;
      goto LAB_40399e40;
    }
    if ((uVar8 == 10) && (iVar4 = 0x16, bVar6 == 1)) goto LAB_40399e40;
  }
  else {
    if ((((bVar7 >> 2 & 7) != 0) && (local_54[2] == '\x02')) && (local_54[3] == '\x01')) {
      bVar6 = bVar7 & 3;
    }
    if (uVar8 != 0) goto LAB_40399e2c;
    iVar4 = 0xe;
    if ((bVar6 != 0) && (iVar4 = 0x14, bVar6 != 1)) {
      iVar4 = 0x18;
    }
LAB_40399e40:
    if ((local_54[iVar4] != '\0') && ((local_54[iVar4] != '\x03' || (*local_54 != '\x03'))))
    goto LAB_40399e85;
  }
  cVar2 = *local_54;
  if (cVar2 == '\x02') {
    uVar5 = 1;
  }
  else if (cVar2 == '\x03') {
    bVar3 = uVar5 != 0;
    uVar5 = 5;
    if (bVar3) {
      uVar5 = 4;
    }
  }
  else if ((cVar2 == '\x04' && uVar8 == 6) && (uVar5 == 0)) {
    uVar5 = 6;
  }
LAB_40399e85:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar5;
}
