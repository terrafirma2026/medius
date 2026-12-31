/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032474 FUN_42032474 */

void FUN_42032474(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  char *local_30;

  if (param_1 < 6) {
    uVar5 = 0;
    if (-1 < param_1) {
      uVar5 = FUN_4202f71c((&DAT_3fcca490)[param_1]);
      uVar5 = (uVar5 & 0xffff) * 1000;
    }
  }
  else {
    uVar5 = 0;
    param_1 = -1;
  }
  local_30 = &DAT_3fcca490;
  pcVar4 = &DAT_3fcb2184;
  memw();
  iVar2 = 0;
  DAT_3fcc5a68 = uVar5;
  do {
    if (iVar2 < DAT_3fcca4c0) {
      uVar3 = FUN_4202f71c((&DAT_3fcca490)[iVar2]);
      uVar5 = 1;
      do {
        uVar6 = uVar5;
        uVar5 = uVar6 * 2 & 0xffff;
      } while (uVar5 <= ((uint)(uVar3 == 0) + (uVar3 != 0) * uVar3 & 0xff));
      FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
      uVar5 = (uint)*pcVar4;
      if (uVar5 < 6) {
        if (uVar3 == 0) {
          iVar8 = 1000;
        }
        else {
          iVar8 = (uVar3 & 0xffff) * 1000;
        }
        goto LAB_42032524;
      }
    }
    else {
      FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
      uVar5 = (uint)*pcVar4;
      iVar8 = 1000;
      uVar6 = 1;
      if (uVar5 < 6) {
LAB_42032524:
        uVar1 = (&DAT_3fcce1f0)[uVar5 * 0x20c];
        (&DAT_3fccde84)[uVar5 * 0x106] = iVar8;
        if (uVar1 != uVar6) {
          (&DAT_3fcce1f0)[uVar5 * 0x20c] = (ushort)uVar6;
          *(undefined1 *)(&DAT_3fcce1f8 + uVar5 * 0x20c) = 0;
        }
      }
    }
    iVar2 = iVar2 + 1;
    FUN_4038ecd8(&DAT_3fcb2118);
    pcVar4 = pcVar4 + 1;
  } while (iVar2 != 6);
  if (param_1 < 0) {
    iVar2 = 0;
    do {
      if ((DAT_3fcca4c0 <= iVar2) || (iVar2 == 6)) {
        DAT_3fcc5a5e = 0;
        goto LAB_4203259b;
      }
      cVar7 = *local_30;
      iVar2 = iVar2 + 1;
      local_30 = local_30 + 1;
    } while (cVar7 == '\0');
  }
  else {
    cVar7 = (&DAT_3fcca490)[param_1];
  }
  uVar5 = FUN_4202f71c(cVar7);
  DAT_3fcc5a5e = 0;
  if (uVar5 != 0) {
    DAT_3fcc5a5e = (undefined2)(1000 / uVar5);
  }
LAB_4203259b:
  memw();
  memw();
  if (DAT_3fcc5a70 == '\x01') {
    memw();
    DAT_3fcc5a64 = DAT_3fcc5a68;
  }
  else {
    DAT_3fcc5a64 = 0;
    if (DAT_3fcc5a70 == '\x02') {
      DAT_3fcc5a64 = 1000;
      memw();
      if (DAT_3fcc5a6c != 0) {
        memw();
        uVar5 = (uint)DAT_3fcc5a6c;
        DAT_3fcc5a64 = 1000000 / ((uVar5 < 1000) * uVar5 + (uint)(uVar5 >= 1000) * 1000);
      }
    }
  }
  memw();
  FUN_4039c20c();
  return;
}
