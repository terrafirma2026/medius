/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d694 FUN_4202d694 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202d694(byte *param_1,int param_2)

{
  char *pcVar1;
  size_t __n;
  byte bVar2;
  char cStack_c5;
  undefined1 auStack_c4 [160];
  int local_24;

  memw();
  bVar2 = *param_1;
  memw();
  local_24 = DAT_3fcc21a4;
  if (bVar2 == 0x1b) {
    pcVar1 = strchr((char *)param_1,0x6d);
    cStack_c5 = '\x02';
    if (pcVar1 == (char *)0x0) goto LAB_4202d6f0;
    bVar2 = pcVar1[1];
  }
  cStack_c5 = '\x04';
  if (bVar2 != 0x56) {
    if (bVar2 < 0x57) {
      cStack_c5 = '\x03';
      if (bVar2 != 0x44) {
        cStack_c5 = (bVar2 != 0x45) * '\x02';
      }
    }
    else {
      cStack_c5 = '\x02';
      if (bVar2 == 0x57) {
        cStack_c5 = '\x01';
      }
    }
  }
LAB_4202d6f0:
  __n = (uint)(param_2 < 0xa0) * param_2 + (uint)(param_2 >= 0xa0) * 0xa0;
  memcpy(auStack_c4,param_1,__n);
  FUN_4200dc8c(8,0,&cStack_c5,__n + 1 & 0xffff);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
