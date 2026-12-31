/* Medius device v3.6.2. Query callbacks used in the EP0 policy context. */
#include "ep0_policy.h"

/* Native entry: 0x403a516c. */
/* SHA-256 [0x403a516c, 0x403a517d): 43effaba115e6990365d0cdc3e7dc4767257de2d5cb4cd1218456248d5b22020 */
u32 clone_get_attached(void)
{
    return shared_get(attached);
}

/* Native entry: 0x403a5180. */
/* SHA-256 [0x403a5180, 0x403a51a9): 778b7607e524558f2a15aa51b6ef84e8e23e7c60dcc31adffeb7763e3ac1e5d6 */
u32 clone_configuration_has_remote_wakeup(void)
{
    if (!shared_get(attached) || config_size < 8) return 0;
    return (selected_config[7] >> 5) & 1;
}

/* Native entry: 0x403a52bc. */
/* SHA-256 [0x403a52bc, 0x403a52d7): 9ca868e454a8e722b3c7630585407c6ec4bddcddbd710c4dbaa87f64a5741e72 */
u32 clone_get_configuration_count(void)
{
    return shared_get(attached) ? config_count : 1;
}

/* Native entry: 0x403a3450. */
/* SHA-256 [0x403a3450, 0x403a349a): cb6a93497a181cc8154b6ffb3fade0911f76419c9e2012cba4473f7da350d3f4 */
int clone_find_configuration_index(u32 value)
{
    u8 count = config_count;
    u16 total = pool_size;
    for (u32 i = 0; i < count && i < 4; ++i) {
        if (USB_U16(0x3fcd1aecU)[i] < 6) continue;
        u32 pos = config_offsets[i] + 5U;
        if (pos < total && config_pool[pos] == value) return (int)i;
    }
    return -1;
}

/* Native entry: 0x403a51ac. */
/* SHA-256 [0x403a51ac, 0x403a51dc): 4b20b5ddc116f9c5f8999678514f0ae8aef2aa14129188ab8ebbec2c4c4a66c7 */
u32 clone_configuration_value_exists(u8 value)
{
    u8 result = (shared_get(attached) ^ 1U) | (value == 0);
    if (result) return result;
    return clone_find_configuration_index(value) != -1;
}

/* Native entry: 0x403a6b88. */
/* SHA-256 [0x403a6b88, 0x403a6b97): ffdab556416d665fefcedbc90ba4c06381e0b125618cbbf06fe0a662368a041a */
u32 clone_has_bos_descriptor(void)
{
    return *USB_U32(0x3fcb75ecU) != 0;
}

/* Native entry: 0x403a6c14. */
/* SHA-256 [0x403a6c14, 0x403a6c61): 7edbbd4d47f77e1d6cd73c7f8ce5cf06271a8578011bf2e399474c386ec3971a */
/* This query returns on the first matching interface, even for length zero. */
u32 clone_has_report_descriptor(u8 number)
{
    if (!shared_get(attached)) return 0;
    int count = report_count;
    for (int i = 0; i < count && i < 6; ++i)
        if (report_ids[i] == number) return report_lengths[i] != 0;
    return 0;
}

/* Native entry: 0x403a6b98. */
/* SHA-256 [0x403a6b98, 0x403a6c12): 766d21113aa024c2a0072a5a4f0da91aa284cb0c7d9d7aa972cfaed92b345fd0 */
/* Presence accepts any status from a matching override. A missing entry
 * or a patched configuration falls back to the raw descriptor walk. */
u32 clone_has_hid_descriptor(u8 number)
{
    if (!shared_get(attached)) return 0;
    u32 patched = clone_selected_configuration_patched();
    u16 size = config_size;
    if (!patched) {
        const u8 *data;
        u8 n;
        u8 config = size >= 6 ? selected_config[5] : 0;
        if (ep0_lookup_hid_override(config, number, &data, &n) != -1) return 1;
    }
    return ep0_find_hid_descriptor(selected_config, size, number) != NULL;
}

/* Three callbacks use the minimum of the selected descriptor size and the
 * remaining storage in the pool, independent of wTotalLength. */
static inline bool find_interface(u8 number, int alt)
{
    if (!shared_get(attached)) return false;
    const volatile u8 *p = selected_config;
    u32 length = selected_bytes(p);
    for (u32 off = 0; off + 1 < length; ) {
        const volatile u8 *d = p + off;
        u8 n = d[0];
        if (n < 2 || off + n > length) break;
        if (d[1] == 4 && n >= 9 && d[2] == number && (alt < 0 || d[3] == alt))
            return true;
        off = (u16)(off + n);
    }
    return false;
}

/* Native entry: 0x4037e42c. */
/* SHA-256 [0x4037e42c, 0x4037e4a2): 5415c09476911aa0759f493aa50192864e50d1d7fd6f94325dfd509e8b748cdb */
u32 clone_interface_exists(u8 number)
{
    return find_interface(number, -1);
}

/* Native entry: 0x4037e4a4. */
/* SHA-256 [0x4037e4a4, 0x4037e523): 9be21b88a5eaa8d297e53fbc5149c08aa0ec7c34d8d35cff1953c86e7471e5be */
u32 clone_interface_alternate_exists(u8 number, u8 setting)
{
    return find_interface(number, setting);
}

/* Native entry: 0x403a5224. */
/* SHA-256 [0x403a5224, 0x403a52bc): 8aa654df196da9894eabd7c58d6db9059bc3d517d483ab5a70dcbd4643597179 */
/* Endpoint zero uses the attached byte directly. Match nonzero endpoints by
 * full address under the currently selected alternate of each interface. */
u32 clone_endpoint_is_in_active_alternate(u8 ep)
{
    u8 present = shared_get(attached);
    if (!present || !(ep & 127)) return present;
    const volatile u8 *p = selected_config;
    u32 length = selected_bytes(p);
    bool active = false;
    for (u32 off = 0; off + 1 < length; ) {
        const volatile u8 *d = p + off;
        u8 n = d[0];
        if (n < 2 || off + n > length) break;
        u8 type = d[1];
        if (type == 4 && n >= 9) {
            u8 selected = USB_U8(0x3fcd00e6U)[d[2]];
            active = selected == d[3];
        } else if (type == 5 && n >= 7 && active && d[2] == ep) return 1;
        off = (u16)(off + n);
    }
    return 0;
}

/* Native entry: 0x403777c0. */
/* SHA-256 [0x403777c0, 0x403777fd): 0790a4d9d35c0b3fdfe2e778bda1b731693117f081e4f90b12189342aee9e81b */
u32 clone_endpoint_in_control_list(u32 number)
{
    if (number >= 7 || !USB_U32(0x3fcb7598U)[number]) return 0;
    int count = *USB_S32(0x3fcd00d4U);
    for (int i = 0; i < count && i < 6; ++i)
        if (USB_U8(0x3fcd00bcU)[i] == number) return 1;
    return 0;
}

/* Native entry: 0x4037ee78. */
/* SHA-256 [0x4037ee78, 0x4037eeba): 6674310789f1f3eb45f2547c0da8bd048275a7f29712ad7727e68664baaaf1c1 */
/* The additional v3.6.2 callback in slot +44 checks the served masks
 * for endpoint numbers 1..6 before using the descriptor-based answer
 * for higher numbers. The low nibble selects the number. */
u32 clone_endpoint_is_served(u8 ep)
{
    u8 number = ep & 15;
    if (number >= 7) return clone_endpoint_is_in_active_alternate(ep);
    if (!number) return 0;
    if (clone_endpoint_in_control_list(number)) return 1;
    return (USB_U16(0x3fcd00daU)[ep >> 7] >> number) & 1;
}

/* Native entry: 0x4037c9f0. */
/* SHA-256 [0x4037c9f0, 0x4037ca22): 4c0ca2751587859903021d92b9fd61e4e23731a57716c477bbd86fb126381af9 */
u32 ep0_effectively_configured(void)
{
    if (shared_get(USB_U8(0x3fcd0238U))) {
        int state = usb_query_runtime_state(2, 0);
        if (state >= 0) return state != 0;
    }
    return usb_device_is_configured(0);
}
