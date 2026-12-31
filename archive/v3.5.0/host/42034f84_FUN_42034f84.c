/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034f84 FUN_42034f84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42034f84(byte param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  bVar2 = DAT_3fcbb72b;
  memw();
  memw();
  memw();
  DAT_3fcbb72a = 1;
  iVar5 = 0;
  DAT_3fcbb72b = param_1;
  do {
    uVar6 = 1;
    memw();
    iVar4 = (&DAT_3fcbbf7c)[iVar5];
    if ((iVar4 != 0) && (memw(), *(char *)(iVar4 + 0x2b) != '\0')) {
      memw();
      if (DAT_3fcbb72b == 0) {
        bVar1 = *(byte *)(iVar4 + 0x20);
      }
      else {
        memw();
        bVar1 = DAT_3fcbb72b;
      }
      uVar7 = (uint)bVar1;
      if (uVar7 != 0) {
        if (uVar7 == 1) {
          uVar6 = 1;
        }
        else {
          uVar6 = 1;
          do {
            uVar6 = uVar6 * 2 & 0xffff;
          } while (uVar6 * 2 <= uVar7);
        }
      }
      memw();
      if (((*(char *)(iVar4 + 0x2b) != '\0') && (memw(), *(char *)(iVar4 + 0x2d) == '\0')) &&
         (memw(), *(ushort *)(iVar4 + 0x28) != uVar6)) {
        memw();
        *(undefined2 *)(iVar4 + 0x42) = 0xffff;
        if (uVar6 < 2) {
          uVar6 = (uint)*(ushort *)(iVar4 + 0x24);
          memw();
          *(undefined2 *)(iVar4 + 0x28) = 1;
          if (uVar6 == 0) {
            memw();
            uVar6 = 1;
            if (1 < *(ushort *)(iVar4 + 0x28)) {
LAB_420350dd:
              memw();
              uVar6 = -((uVar6 < *(ushort *)(iVar4 + 0x28)) - 1) & 0xff;
              goto LAB_420350f1;
            }
          }
          else {
            memw();
            uVar6 = (int)(*(ushort *)(iVar4 + 0x26) + uVar6 + -1) / (int)uVar6 & 0xffff;
            if (1 < *(ushort *)(iVar4 + 0x28)) goto LAB_420350dd;
            uVar6 = (uint)(1 < uVar6);
LAB_420350f1:
            uVar6 = uVar6 + 1 & 0xff;
          }
          memw();
          *(char *)(iVar4 + 0x4d) = (char)uVar6;
          if (((*(char *)(iVar4 + 0x2b) != '\0') && (memw(), *(char *)(iVar4 + 0x2d) == '\0')) &&
             ((memw(), *(char *)(iVar4 + 0x2c) == '\0' &&
              ((iVar3 = FUN_403771f8(), iVar3 == 0 && (iVar3 = FUN_4038f080(iVar4), iVar3 < 0))))))
          {
            memw();
            *(undefined1 *)(iVar4 + 0x2d) = 1;
            memw();
            DAT_3fcbbf73 = 1;
          }
        }
        else {
          FUN_42037378(1);
          uVar7 = (uint)*(ushort *)(iVar4 + 0x24);
          memw();
          *(short *)(iVar4 + 0x28) = (short)uVar6;
          if (uVar7 == 0) {
            memw();
            uVar6 = 1;
            if (1 < *(ushort *)(iVar4 + 0x28)) {
LAB_4203507d:
              memw();
              uVar6 = -((uVar6 < *(ushort *)(iVar4 + 0x28)) - 1) & 0xff;
              goto LAB_42035092;
            }
          }
          else {
            memw();
            uVar6 = (int)(*(ushort *)(iVar4 + 0x26) + uVar7 + -1) / (int)uVar7 & 0xffff;
            if (1 < *(ushort *)(iVar4 + 0x28)) goto LAB_4203507d;
            uVar6 = (uint)(1 < uVar6);
LAB_42035092:
            uVar6 = uVar6 + 1 & 0xff;
          }
          *(char *)(iVar4 + 0x4d) = (char)uVar6;
        }
      }
    }
    iVar5 = iVar5 + 1;
    if (iVar5 == 6) {
      memw();
      DAT_3fcbb72a = 0;
      if (bVar2 != param_1) {
        FUN_4203b08c("poll force=%ums");
      }
      return;
    }
  } while( true );
}
