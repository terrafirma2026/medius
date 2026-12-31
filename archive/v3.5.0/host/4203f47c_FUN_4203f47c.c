/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f47c FUN_4203f47c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203f47c(char *param_1,ushort param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;

  if (2 < param_2) {
    uVar3 = 0xffffffff;
    if (param_2 != 3) {
      uVar3 = (uint)(byte)param_1[3];
    }
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      bVar2 = param_1[1];
      if ((bVar2 < 0xf8) || (bVar2 == 0xfa)) {
        FUN_42037800(bVar2,0,0,uVar3,0x8000);
      }
    }
    else if (cVar1 == '\x01') {
      memw();
      FUN_42034598(param_1[1],DAT_3fcb290c);
      FUN_42037800(0xfd,param_1[1],param_1[2],uVar3,0x8000);
    }
    else if (cVar1 == '\x02') {
      FUN_42037800(0xfb,0,param_1[2] != '\0',uVar3,0x8000);
    }
    else if (cVar1 == '\x03') {
      FUN_42037800(0xfe,param_1[1],param_1[2] != '\0',uVar3,0x8000);
    }
  }
  return;
}
