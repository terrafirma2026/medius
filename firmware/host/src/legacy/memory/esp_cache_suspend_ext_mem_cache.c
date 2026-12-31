/* Medius v3.6.2 host | esp_cache_suspend_ext_mem_cache
 * Native entry: 0x403872f0. Function-byte SHA-256:
 * 26ba196c52d4a791685893d8fb5e78f8fc96d01bb65214bac4475d0a3ba13ee8
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40380c64.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * cbc45c8c3a404da5139eb590d8895eab78ecf4615b5b33ccff312b97b456d3a1. */
/*
 * Returns: Nothing; requests the level-1 instruction/data cache suspend sequence.
 * Requirements/effects: The caller must already arrange flash-operation exclusion and
 *   interrupt/scheduler safety. This wrapper takes no lock.
 */
void esp_cache_suspend_ext_mem_cache(void)

{
  cache_hal_suspend(1,CACHE_TYPE_ALL);
  return;
}
