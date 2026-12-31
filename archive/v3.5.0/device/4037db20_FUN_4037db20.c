/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037db20 FUN_4037db20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4037db20(uint param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;

  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  cVar5 = '\0';
  memw();
  uVar1 = USB_DSTS_REG;
  puVar7 = &DAT_3fccde68;
  uStack_3c = 0;
  uStack_34 = 0;
  uVar6 = 0;
  do {
    if ((((char)puVar7[0xb] != '\0') && (*(char *)((int)puVar7 + 0x2d) == '\x03')) &&
       (cVar2 = *(char *)((int)puVar7 + 0x43), cVar2 != '\0')) {
      uVar3 = puVar7[7];
      uVar8 = 1;
      if ((uVar3 != 0) && (uVar8 = 0xff, uVar3 < 0x3e800)) {
        uVar8 = uVar3 / 1000 & 0xffff;
      }
      uVar3 = 1;
      do {
        uVar9 = uVar3;
        uVar3 = uVar9 * 2 & 0xffff;
      } while (uVar3 <= uVar8);
      uVar8 = (uint)(ushort)puVar7[0x11];
      uVar10 = uVar9 * 1000;
      uStack_38 = *puVar7;
      uStack_3c = (uStack_3c < uVar10) * uVar10 + (uStack_3c >= uVar10) * uStack_3c;
      uVar4 = puVar7[3];
      uVar3 = puVar7[1];
      if (uVar8 != 0xffff) {
        uVar8 = (uVar1 >> 8 & 0xffff) - uVar8 & 0x7ff;
      }
      if (((int)uVar3 < (int)uVar4) || ((uVar4 == uVar3 && (uStack_38 < puVar7[2])))) {
        uVar3 = uVar4;
        uStack_38 = puVar7[2];
      }
      if (((int)uVar3 < 1) && ((uVar3 != 0 || (uStack_38 == 0)))) {
LAB_4037dc1a:
        uStack_38 = 0;
        uVar3 = 0;
      }
      else if ((uVar8 <= uVar9 + 1) &&
              (((int)uVar3 < (int)param_2 || ((param_2 == uVar3 && (uStack_38 < param_1)))))) {
        if ((0 < (int)((param_2 - uVar3) - (uint)(param_1 < uStack_38))) ||
           ((param_2 - uVar3 == (uint)(param_1 < uStack_38) && (400000 < param_1 - uStack_38))))
        goto LAB_4037dc1a;
        uVar10 = (param_1 - uStack_38) % uVar10;
        uStack_38 = param_1 - uVar10;
        uVar3 = param_2 - (param_1 < uVar10);
      }
      cVar5 = cVar2;
      if (((int)uVar6 < (int)uVar3) || ((uVar3 == uVar6 && (uStack_34 < uStack_38)))) {
        uStack_34 = uStack_38;
        uVar6 = uVar3;
      }
    }
    puVar7 = puVar7 + 0x106;
    if (puVar7 == &DAT_3fccf6f8) {
      FUN_4038ebac();
      FUN_4038ecd8(&DAT_3fcb2118);
      if (cVar5 != '\0') {
        if (((int)uVar6 < 1) && ((uVar6 != 0 || (uStack_34 == 0)))) {
          return 0xfffffffe;
        }
        if (((int)param_2 <= (int)uVar6) && ((param_2 != uVar6 || (param_1 <= uStack_34)))) {
          return 0;
        }
        uVar8 = (param_2 - uVar6) - (uint)(param_1 < uStack_34);
        uVar1 = uStack_3c + 500 >> 0x1f;
        uVar3 = param_1 - uStack_34;
        if ((uVar8 <= uVar1) && ((uVar8 != uVar1 || (uVar3 <= (uStack_3c + 500) * 2)))) {
          if ((int)uVar8 < 1) {
            if (param_2 - uVar6 != (uint)(param_1 < uStack_34)) {
              return uVar3;
            }
            if (-1 < (int)uVar3) {
              return uVar3;
            }
          }
          return 0x7fffffff;
        }
      }
      return 0xffffffff;
    }
  } while( true );
}
