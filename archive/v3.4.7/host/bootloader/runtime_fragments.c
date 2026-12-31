/* Original linker-prologue fragments: init at 0x403c8700, fini at 0x403cdd00.
 * Each contains only ENTRY a1,64 (368100), SHA-256:
 * 4e7f0cd66a52ba76bccf3b9c39f607a1f05612573fd8e967fcc45d7870ec043f.
 * Both match toolchain crti.o prologues and the SDK .init/.fini linker layout;
 * origin attribution is inferred because the original ELF/map is unavailable.
 * No incoming control-flow references are established in these images. These
 * are not complete callable functions: there is no return instruction. Do not
 * invent one. Each original flash segment pads its section tail with one zero
 * byte; image packaging supplies that padding. The fini end is also used as an
 * end-exclusive loader-text bound. No source-level execution entry is added.
 */

__asm__(
    ".pushsection .bootloader.init_fragment,\"ax\",@progbits\n"
    ".balign 4\n"
    ".global bootloader_init_fragment\n"
    "bootloader_init_fragment:\n"
    "entry a1,64\n"
    ".global bootloader_init_fragment_end\n"
    "bootloader_init_fragment_end:\n"
    ".popsection\n"
    ".pushsection .bootloader.fini_fragment,\"ax\",@progbits\n"
    ".balign 4\n"
    ".global bootloader_fini_fragment\n"
    "bootloader_fini_fragment:\n"
    "entry a1,64\n"
    ".global bootloader_fini_fragment_end\n"
    "bootloader_fini_fragment_end:\n"
    ".popsection\n"
);
