/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f6f0 FUN_4200f6f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200f6f0(char param_1,byte *param_2,ushort param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  ushort uVar7;
  uint uVar8;
  undefined1 local_2b;
  undefined1 uStack_2a;
  byte bStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_1 == '.') {
    if (5 < param_3) {
      DAT_3fcd6bf0 = *(undefined2 *)param_2;
      DAT_3fcb21be = param_2[3];
      DAT_3fcb21bd = param_2[4];
      DAT_3fcd6c0d = param_2[5] != 0;
      DAT_3fcd6bf8 = DAT_3fcd6bf8 + 1;
      DAT_3fcd6bf2 = param_2[2];
      DAT_3fcd6bf6 = 1;
    }
    goto LAB_4200f958;
  }
  if ((param_1 != ')') || (cVar6 = -((4 < param_3) + -1), cVar6 != '\0')) goto LAB_4200f958;
  uVar3 = *(undefined4 *)(param_2 + 1);
  bVar1 = *param_2;
  DAT_3fcd6c04 = FUN_4037709c();
  FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
  if (DAT_3fcd6c0c != '\0') {
    iVar4 = FUN_4037709c();
    if (iVar4 - DAT_3fcd6c08 < 0x7a121) {
      if (DAT_3fcd6c0c != '\0') {
        DAT_3fcd6c0c = DAT_3fcd6c0c + -1;
        if (DAT_3fcd6c15 == '\0') {
          FUN_4038ecd8(&DAT_3fcb21c4);
        }
        else {
          DAT_3fcd6c15 = cVar6;
          FUN_4038ecd8(&DAT_3fcb21c4);
        }
        goto LAB_4200f958;
      }
    }
    else {
      DAT_3fcd6c0c = '\0';
    }
  }
  uVar7 = DAT_3fcb21c0;
  if (DAT_3fcd6c15 != '\0') {
    DAT_3fcd6c15 = '\0';
    FUN_4038ecd8(&DAT_3fcb21c4);
    if (bVar1 != 0) {
      FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
      DAT_3fcd6c10 = uVar3;
      DAT_3fcd6c14 = bVar1;
      FUN_4038ecd8(&DAT_3fcb21c4);
    }
    goto LAB_4200f958;
  }
  FUN_4038ecd8(&DAT_3fcb21c4);
  uVar8 = (uint)(uVar7 >> 8);
  if (uVar8 == 0xff) goto LAB_4200f958;
  if ((param_3 == 5) || (uVar5 = (uint)param_2[5], 4 < uVar5)) {
    bVar2 = true;
    uVar5 = uVar8;
  }
  else {
    bVar2 = uVar5 == uVar8;
  }
  if (bVar1 == 3) {
    DAT_3fcd6c0d = 1;
LAB_4200f899:
    DAT_3fcd6c17 = 0;
  }
  else if (2 < bVar1) goto LAB_4200f899;
  if ((uVar5 - 2 & 0xff) < 2) {
    DAT_3fcd6c17 = 0;
LAB_4200f8e0:
    uVar7 = uVar7 & 0xff;
    if (uVar5 != uVar8) {
      uVar7 = (ushort)(byte)(&DAT_3fcd6bfc)[uVar5];
    }
  }
  else {
    if (uVar5 != 1) goto LAB_4200f8e0;
    FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
    uVar7 = (ushort)DAT_3fcd6bfb;
    DAT_3fcd6bfb = DAT_3fcd6bfb + 1;
    FUN_4038ecd8(&DAT_3fcb21c4);
  }
  uStack_2a = 1;
  uStack_25 = (undefined1)((uint)uVar3 >> 0x18);
  local_2b = (undefined1)uVar5;
  uStack_28 = (undefined1)uVar3;
  uStack_27 = (undefined1)((uint)uVar3 >> 8);
  uStack_26 = (undefined1)((uint)uVar3 >> 0x10);
  bStack_29 = bVar1;
  FUN_4200dc8c(0x18,uVar7,&local_2b,7);
  if ((uVar5 == 3) && (bVar2)) {
    DAT_3fcb21c0 = 0xff00;
  }
  else if ((bVar1 < 4) && (uVar5 != 3)) goto LAB_4200f958;
  FUN_4200efec();
LAB_4200f958:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
