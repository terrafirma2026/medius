/* Readable C recovery of ordinary user settings. Native memory addresses are
 * preserved. Unknown field meanings deliberately retain numeric/native names.
 * Volatile cells express the native shared-memory accesses using ordinary C.
 */
#include "config.h"

/* Native entry: 0x42049184. Native bytes: 267.
 * SHA-256: 9928e45f66bc74d528c5929fe6369ca92ad74bdfa2e2a718b6408b52c83a35f5. */
int option_set_imperfect(uint8_t enabled)
{
    bool changed = false;
    if (CFG_CELL(uint8_t, 0x3fccff39) == enabled)
        return 0;
    CFG_CELL(uint8_t, 0x3fccff39) = enabled;
    sub_4203bb00(1);
    if (!enabled) {
        input_state_lock();
        uint8_t prior = CFG_CELL(uint8_t, 0x3fccdc52);
        sub_4203ea68();
        uint8_t removed = 0;
        uint32_t index = 0;
        while (index < CFG_CELL(uint8_t, 0x3fcca828) && index != 8) {
            if (!(CFG_PTR(uint8_t, 0x3fcca6af)[index * 0x30] & 2))
                index = (index + 1) & 0xff;
            else {
                sub_4203e800(index);
                ++removed;
            }
        }
        uint16_t pending = CFG_CELL(uint16_t, 0x3fccaa28);
        CFG_CELL(uint32_t, 0x3fccaa24) = CFG_CELL(uint32_t, 0x3fccaa20);
        CFG_CELL(uint16_t, 0x3fccaa28) = 0;
        changed = prior || removed || pending;
        CFG_CELL(uint16_t, 0x3fccac4c) += pending;
        input_state_unlock();
    }
    input_state_lock();
    if (sub_4203e1a0())
        CFG_SHARED(uint8_t, 0x3fccbb00) = 1;
    input_state_unlock();
    if (sub_4203b564())
        return 1;
    if (CFG_SHARED(uint8_t, 0x3fcc9a58) &&
        sub_4203d008() != CFG_SHARED(uint8_t, 0x3fccacd5))
        return 1;
    if (changed) {
        input_state_lock();
        ++CFG_CELL(uint16_t, 0x3fccdc60);
        input_state_unlock();
    }
    return 0;
}

/* Native entry: 0x42049290. Native bytes: 38.
 * SHA-256: 89c675b8dd5e4d1bcf5bfa4ce4fca542fda6625eff1de2ee421128126963edfe. */
void option_get_imperfect(uint8_t *enabled, uint8_t *state_a, uint8_t *state_b)
{
    if (enabled)
        *enabled = CFG_CELL(uint8_t, 0x3fccff39);
    if (state_a)
        *state_a = CFG_CELL(uint8_t, 0x3fccff3a);
    if (state_b)
        *state_b = CFG_CELL(uint8_t, 0x3fccff38);
}

/* Native entry: 0x420492b8. Native bytes: 95.
 * SHA-256: 527091958d85f99f0e81cb5cb2d3ee504305e23005725d4c6fd4459275435364. */
void option_set_movement_riding(uint32_t milliseconds)
{
    uint32_t microseconds = (milliseconds & 0xffff) * 1000;
    if (CFG_SHARED(uint32_t, 0x3fccbafc) != microseconds) {
        input_state_lock();
        CFG_SHARED(uint32_t, 0x3fccbafc) = microseconds;
        CFG_SHARED(uint32_t, 0x3fcb7a58) = 0;
        CFG_SHARED(uint32_t, 0x3fcb7a5c) = 0;
        motion_reset_riding(CFG_PTR(void, 0x3fcb7670));
        sub_403786b8();
        status_signal_change();
        input_state_unlock();
        sub_4203bb00(2);
    }
}

/* Native entry: 0x42049318. Native bytes: 22.
 * SHA-256: 2c5999209f3ab0c8c6b9dd7c121356aa0162075554a96961e388889089c15c50. */
uint32_t option_get_movement_riding_ms(void)
{
    return (CFG_SHARED(uint32_t, 0x3fccbafc) / 1000) & 0xffff;
}

/* Native entry: 0x42049330. Native bytes: 154.
 * SHA-256: 47be37b8dd7dd3c8efd383526cb204e046f63bbeba0d0b82a1fe2bc433b7e9b9. */
void option_set_bearing(uint32_t milliseconds, uint8_t coupled)
{
    if (coupled >= 2)
        return;
    uint32_t microseconds = (milliseconds & 0xffff) * 1000;
    if (CFG_SHARED(uint32_t, 0x3fcb7660) == microseconds &&
        CFG_SHARED(uint8_t, 0x3fccbaf8) == coupled)
        return;
    input_state_lock();
    CFG_SHARED(uint32_t, 0x3fcb7660) = microseconds;
    CFG_SHARED(uint8_t, 0x3fccbaf8) = coupled;
    sub_403786b8();
    leaf_42037610_reset_words(CFG_PTR(void, 0x3fcb7670));
    /* The GNU decoded instructions preserve this otherwise omitted argument. */
    uint8_t *state = CFG_PTR(uint8_t, 0x3fccdca8);
    for (int index = 0; index < CFG_CELL(int, 0x3fccdc9c) && index != 6; ++index) {
        leaf_42037610_reset_words(state);
        state += 0x410;
    }
    status_signal_change();
    uint32_t result = sub_42012168(microseconds, coupled);
    input_state_unlock();
    sub_4203ecd0(result);
    sub_4203bb00(4);
}

/* Native entry: 0x420493cc. Native bytes: 22.
 * SHA-256: 0a6d5fccbe4e007078169ce4d2b6b83b04e33f7d67172e19e6c83884ca195e46. */
uint32_t option_get_bearing_window_ms(void)
{
    return (CFG_SHARED(uint32_t, 0x3fcb7660) / 1000) & 0xffff;
}

/* Native entry: 0x420493e4. Native bytes: 17.
 * SHA-256: 204baee2a0cda99c3c3f3a06dac22002cc685dc20f18595fa4b9fe0d7a430d06. */
uint8_t option_get_bearing_coupled(void)
{
    return CFG_SHARED(uint8_t, 0x3fccbaf8);
}

/* Native entry: 0x420493f8. Native bytes: 123.
 * SHA-256: 848e3b5072321cab9670bd0a06b4197be46b9af1b76239c0b39fdd3855663929. */
uint32_t option_set_emit(uint8_t mode, uint16_t frequency, uint32_t interval)
{
    uint32_t result = 0;
    interval &= 0xffff;
    if (mode >= 3)
        return 0;
    CFG_SHARED(uint8_t, 0x3fccace4) = mode;
    if (mode == 2)
        CFG_SHARED(uint16_t, 0x3fccace0) = !frequency ? 1000 :
            (frequency < 1000 ? frequency : 1000);
    interval = interval < 1000 ? interval : 1000;
    if (CFG_SHARED(uint16_t, 0x3fccacd6) != interval) {
        CFG_SHARED(uint16_t, 0x3fccacd6) = interval;
        if (CFG_SHARED(uint8_t, 0x3fcc9a58))
            result = sub_4203d008() != CFG_SHARED(uint8_t, 0x3fccacd5);
    }
    motion_select_emission_period();
    sub_4203bb00(8);
    return result;
}

/* Native entry: 0x42049474. Native bytes: 90.
 * SHA-256: e540dea9eb55004f1ed64eb6ce2f8b6cf2453a08095549a39723e3f49677790f. */
uint32_t option_set_render(uint8_t mode, uint8_t flag)
{
    if (mode >= 4 || flag >= 2)
        return 0;
    if (CFG_SHARED(uint8_t, 0x3fcb765c) != mode ||
        CFG_SHARED(uint8_t, 0x3fccace3) != flag) {
        CFG_SHARED(uint8_t, 0x3fcb765c) = mode;
        CFG_SHARED(uint8_t, 0x3fccace3) = flag;
        status_signal_change();
        motion_select_emission_period();
        sub_4203d834(1);
        sub_4203bb00(0x10);
    }
    return 1;
}

/* Native entry: 0x420494d0. Native bytes: 27.
 * SHA-256: fb03f2f171d63175b19bd5eb7eb0a87fc8de78b9122bc35eebc567cc7cc8a0db. */
uint32_t option_set_spread(uint16_t spread)
{
    CFG_CELL(uint16_t, 0x3fcb765e) = spread;
    status_signal_change();
    sub_4203bb00(0x20);
    return 1;
}

/* Native entry: 0x42049544. Native bytes: 124.
 * SHA-256: 16ded4cb7d21200954bd9db8d6dd4d17c6c2d85a121721393c07bc5aacae2cdf. */
void option_get_emit(uint8_t *mode, uint16_t *frequency, uint16_t *effective_frequency,
                     uint16_t *interval, uint16_t *state, bool *active)
{
    if (mode)
        *mode = CFG_SHARED(uint8_t, 0x3fccace4);
    if (frequency)
        *frequency = CFG_SHARED(uint16_t, 0x3fccace0);
    if (effective_frequency) {
        uint32_t period = sub_403776fc();
        uint16_t result = 0;
        if (period) {
            uint32_t divisor = (period + 500) < 1000 ? 1 : (period + 500) / 1000;
            result = (uint16_t)(1000 / divisor);
        }
        *effective_frequency = result;
    }
    if (interval)
        *interval = CFG_SHARED(uint16_t, 0x3fccacd6);
    if (active)
        *active = CFG_SHARED(uint8_t, 0x3fccacd5) != 0;
    if (state)
        *state = CFG_SHARED(uint16_t, 0x3fccacd2);
}

/* Native entry: 0x420497a0. Native bytes: 152.
 * SHA-256: 6bb5a401411855966b22bf236bf247e8a615372e9554bea243b3a457c54fa13a. */
void option_set_name(const char *text, uint32_t length)
{
    char label[33];
    uint32_t count = 0;
    while (count < (length & 0xffff) && count != 32 &&
           (uint8_t)(text[count] - 0x20) < 0x5f) {
        label[count] = text[count];
        ++count;
    }
    label[count] = '\0';
    if (strcmp(label, CFG_PTR(char, 0x3fccacb1))) {
        xPortEnterCriticalTimeout(CFG_PTR(void, 0x3fcb7654), UINT32_MAX);
        memcpy(CFG_PTR(char, 0x3fccacb1), label, (uint16_t)(count + 1));
        vPortExitCritical(CFG_PTR(void, 0x3fcb7654));
        sub_4203bb00(0x80);
    }
}

/* Native entry: 0x42049a8c. Native bytes: 49.
 * SHA-256: 8206d3bd5d1739667a23ed283a759627f85823f005bd9ef739c1178fc6cbc5d2. */
void option_get_spread(uint16_t *spread, uint32_t *value)
{
    if (spread)
        *spread = CFG_CELL(uint16_t, 0x3fcb765e);
    if (value) {
        if (!(CFG_SHARED(uint8_t, 0x3fccf500) & 1))
            *value = sub_4037ac84();
        else
            *value = CFG_SHARED(uint32_t, 0x3fcc92e0);
    }
}

/* Native entry: 0x42049bb4. Native bytes: 62.
 * SHA-256: d2bd6e1b08fd586e87de2746543404a787efe79a7d6b2ce78fb850edd4914d34. */
void input_setting_update(const uint8_t *command)
{
    input_state_lock();
    sub_4037cd5c();
    if (*command == 0x11) {
        sub_42010770(CFG_PTR(void, 0x3fccc478), command, 0);
        sub_40379d24();
    } else {
        sub_420120ac(command);
    }
    input_state_unlock();
    sub_4203ecd0(0);
}

/* Native entry: 0x42049c10. Native bytes: 71.
 * SHA-256: 87e68cc6809af882381a0e033fd2595c609714587eb31c612a327604c5a5f55a. */
uint32_t factory_reset_storage(void)
{
    xQueueSemaphoreTake(CFG_CELL(void *, 0x3fcc8794), UINT32_MAX);
    xPortEnterCriticalTimeout(CFG_PTR(void, 0x3fcb757c), UINT32_MAX);
    CFG_CELL(uint32_t, 0x3fcc87a0) = 0;
    vPortExitCritical(CFG_PTR(void, 0x3fcb757c));
    uint32_t result = store_nvs_erase();
    xQueueGenericSend(CFG_CELL(void *, 0x3fcc8794), 0, 0, 0);
    return result;
}
