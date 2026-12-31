/* Host diagnostic label. The description is owned by the ESP-IDF runtime. */
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

struct firmware_description_prefix {
    uint8_t header[16];
    char version[32];
    uint8_t metadata[96];
    uint8_t elf_id[32];
};

_Static_assert(offsetof(struct firmware_description_prefix, elf_id) == 144, "ELF identifier");
extern const struct firmware_description_prefix *esp_app_get_description(void);

/* 0x4201b6c0. A nonempty first byte means the label is already cached. */
char *get_firmware_label(void)
{
    char *label = (char *)0x3fcd5c10;
    if (!label[0]) {
        const struct firmware_description_prefix *app = esp_app_get_description();
        const uint8_t *id = app->elf_id;
        snprintf(label, 32, "%.15s+%02x%02x%02x%02x", app->version,
                 (unsigned)id[0], (unsigned)id[1], (unsigned)id[2], (unsigned)id[3]);
    }
    return label;
}
