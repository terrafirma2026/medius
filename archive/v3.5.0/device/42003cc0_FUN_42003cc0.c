/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003cc0 FUN_42003cc0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003cc0(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;

  uVar2 = 0;
  memw();
  uVar1 = DAT_600c40e4;
  uVar3 = 0;
  uVar4 = 0;
  do {
    uVar5 = 1 << 0x20 - (0x20 - (uVar2 & 0x1f)) & uVar1;
    if (uVar5 == 8) {
      memw();
      uVar4 = DAT_600c4044;
      pcVar6 = "Dcache preload parameter configuration error, the error address and size is 0x";
      memw();
      uVar3 = DAT_600c4048;
LAB_42003d1c:
      FUN_42025640(pcVar6);
      FUN_42025648(uVar4);
      FUN_42025640(&DAT_3c0506c0);
      FUN_42025648(uVar3);
      FUN_42025640(&DAT_3c0506c4);
    }
    else {
      if (uVar5 < 9) {
        if (uVar5 == 2) {
          pcVar6 = "Icache preload parameter configuration error, the error address and size is 0x";
          memw();
          uVar4 = DAT_600c4098;
          memw();
          uVar3 = DAT_600c409c;
        }
        else if (uVar5 == 4) {
          pcVar6 = "Dcache sync parameter configuration error, the error address and size is 0x";
        }
        else {
          pcVar6 = "Icache sync parameter configuration error, the error address and size is 0x";
          if (uVar5 != 1) goto LAB_42003d8a;
        }
        goto LAB_42003d1c;
      }
      if (uVar5 == 0x10) {
        FUN_42025640("Write back error occurred while dcache tries to write back to flash\r\n");
        FUN_42025640(
                    "The following backtrace may not indicate the code that caused Cache invalid access\r\n"
                    );
      }
      else if (uVar5 == 0x20) {
        memw();
        uVar4 = DAT_600c4124;
        FUN_42025640("MMU entry fault error occurred while accessing the address 0x");
        FUN_42025648(uVar4);
        memw();
        uVar5 = DAT_600c4120;
        if ((uVar5 & 0x4000) != 0) {
          FUN_42025640(" (invalid mmu entry)");
        }
        FUN_42025640("\r\n");
      }
    }
LAB_42003d8a:
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x20) {
      FUN_42025640("\r\n");
      return;
    }
  } while( true );
}
