#include <stdint.h>
#include <stddef.h>

typedef struct { void *tx, *rx; } Channels;
typedef struct { unsigned burst, flags; } Config;
extern int gdma_new_ahb_channel(const Config *, void **, void **);
extern int gdma_config_transfer(void *, const Config *);
extern int gdma_connect(void *, unsigned, unsigned);
extern int gdma_disconnect(void *);
extern int gdma_del_channel(void *);
extern int gdma_get_group_channel_id(void *, unsigned *, unsigned *);
extern int gdma_start(void *, uintptr_t);
extern void vTaskDelay(unsigned);
extern uint32_t esp_log_timestamp(void);
extern void esp_log_write(int, const char *, const char *, ...);
extern void __stack_chk_fail(void) __attribute__((noreturn));

static int claim(const Config *config, void **tx, void **rx)
{
    for (unsigned attempt = 0; ; ++attempt) {
        int rc = gdma_new_ahb_channel(config, tx, rx);
        if (!rc)
            return 0;
        if (attempt == 10) {
            *(tx ? tx : rx) = NULL;
            return rc;
        }
        vTaskDelay(100);
    }
}

/* 0x4202580c. Allocate once and reconnect the transmitter
 * for each peripheral selection. The receiver stays attached to trigger six. */
int esp_crypto_shared_gdma_start_axi_ahb(uintptr_t tx_list, uintptr_t rx_list, unsigned peripheral)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcc68c8;
    volatile uint32_t saved = *guard;
    Channels *pair = (Channels *)0x3fcd6920;
    unsigned id = 0;
    int rc = 0;
    if (!pair->tx) {
        Config defaults = {0, 0};
        rc = claim(&defaults, &pair->tx, NULL);
        if (!rc) {
            rc = claim(&defaults, NULL, &pair->rx);
            if (rc)
                gdma_del_channel(pair->tx);
        }
        if (rc) {
            const char *tag = (const char *)0x3c056250;
            esp_log_write(1, tag, (const char *)0x3c056263, esp_log_timestamp(), tag, rc);
            pair->tx = pair->rx = NULL;
            goto done;
        }
        Config config = {16, 1};
        gdma_config_transfer(pair->tx, &config);
        config.burst = 0;
        gdma_config_transfer(pair->rx, &config);
        gdma_connect(pair->rx, 6, 0);
        gdma_connect(pair->tx, 6, 0);
    }
    gdma_disconnect(pair->tx);
    if (peripheral > 1) {
        rc = 0x102;
        goto done;
    }
    gdma_connect(pair->tx, 6 + peripheral, 0);
    gdma_get_group_channel_id(pair->rx, NULL, &id);
    volatile uint32_t *control = (volatile uint32_t *)(0x6003f000u + 192 * id);
    *control |= 1u;
    *control &= ~1u;
    gdma_start(pair->tx, tx_list);
    gdma_start(pair->rx, rx_list);
done:
    if (saved != *guard)
        __stack_chk_fail();
    return rc;
}
