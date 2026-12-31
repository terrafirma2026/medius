/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403838b8 FUN_403838b8 */

undefined4 FUN_403838b8(undefined2 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ushort uVar6;
  uint uVar7;

  cVar3 = '\0';
  puVar5 = &DAT_3fccde60;
  uVar4 = 0;
  do {
    if (*(char *)(puVar5 + 0xd) == '\0') goto LAB_4038394a;
    if ((param_2 == '\0') || (iVar2 = FUN_40383680(puVar5), iVar2 == 0)) {
      cVar1 = *(char *)((int)puVar5 + 0x4a);
      *(undefined1 *)((int)puVar5 + 0x4a) = 0;
      if (cVar1 != '\0') goto LAB_403838fc;
      if (*(short *)((int)puVar5 + 0x4e) != -1) {
        uVar6 = *(short *)((int)puVar5 + 0x4e) + 1;
        uVar7 = (uint)uVar6;
        *(ushort *)((int)puVar5 + 0x4e) = uVar6;
        if (*(char *)((int)puVar5 + 0x4b) == '\0') goto LAB_4038394a;
        if (0x1f < uVar7) goto LAB_4038395e;
        goto LAB_4038393c;
      }
      uVar7 = 0xffff;
      if (*(char *)((int)puVar5 + 0x4b) != '\0') {
LAB_4038395e:
        if (uVar7 * 0xfa < (uint)puVar5[9]) goto LAB_4038393c;
        *(undefined1 *)((int)puVar5 + 0x4b) = 0;
        uVar4 = 1;
      }
    }
    else {
      *(undefined1 *)((int)puVar5 + 0x4a) = 0;
LAB_403838fc:
      *(undefined2 *)(puVar5 + 0x13) = param_1;
      *(undefined2 *)((int)puVar5 + 0x4e) = 0;
      if (*(char *)((int)puVar5 + 0x4b) == '\0') {
        *(undefined1 *)((int)puVar5 + 0x4b) = 1;
        uVar4 = 1;
      }
LAB_4038393c:
      if (*(char *)((int)puVar5 + 0x35) == '\x03') {
        cVar3 = cVar3 + '\x01';
      }
    }
LAB_4038394a:
    puVar5 = puVar5 + 0x106;
    if (puVar5 == (undefined4 *)&DAT_3fccf6f0) {
      memw();
      DAT_3fccde40 = cVar3;
      return uVar4;
    }
  } while( true );
}
