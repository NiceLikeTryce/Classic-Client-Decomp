// 0x1410d8cc0 (1024B) - combat_init_spell_subsystem  [real=0x1410d8cc0]
// Matches 0x1410d8cc0: wires spell opcode/callback slots, allocates the spell manager object, clears two 0x5000-byte lookup tables, binds Sound_EnableErrorSpeech, and registers event handlers.

#include "wow/combat.h"

#include <cstdint>

extern "C" void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);
extern "C" void* sub_14110F7F0(void* mem);
extern "C" void sub_1404FFA10(void* dst, int32_t val, size_t size);
extern "C" void* sub_1406CCF60(const char* name);
extern "C" void sub_141103430();
extern "C" void sub_141101D50();
extern "C" void sub_140860A60(void* slot, void (*cb)(), uint64_t arg2);
extern "C" void sub_141106D40(uint32_t arg0);
extern "C" void sub_1401FE520(const void*);

extern "C" void sub_1410BC880();
extern "C" void sub_1410BD6C0();
extern "C" void sub_1410BD4E0();
extern "C" void sub_1410BBCC0();
extern "C" void sub_1410BC840();
extern "C" void sub_1410BD2F0();
extern "C" void sub_1410BD260();
extern "C" void sub_1410BC310();
extern "C" void sub_1410BC020();
extern "C" void sub_1410BC0D0();
extern "C" void sub_1410BD830();
extern "C" void sub_1410BD7E0();
extern "C" void sub_1410BBE70();
extern "C" void sub_1410BC490();
extern "C" void sub_1410BD140();
extern "C" void sub_1410BCDD0();
extern "C" void sub_1410BD000();
extern "C" void sub_1410BBF40();
extern "C" void sub_1410BBF30();
extern "C" void sub_1410BD7D0();
extern "C" void sub_1410BC140();
extern "C" void sub_1410BC2E0();
extern "C" void sub_1410BC650();
extern "C" void sub_1410BFFA0();
extern "C" void sub_1410C02F0();
extern "C" void sub_1410C05B0();
extern "C" void sub_1410C04F0();
extern "C" void sub_1410C0020();
extern "C" void sub_1410C00B0();
extern "C" void sub_1410C0100();
extern "C" void sub_1410C0150();
extern "C" void sub_1410BBEC0();
extern "C" void sub_1410BBE10();
extern "C" void sub_1410C0250();
extern "C" void sub_1410C01B0();
extern "C" void sub_1410BC250();
extern "C" void sub_1410BC500();
extern "C" void sub_1410BBF80();
extern "C" void sub_1410C03E0();
extern "C" void sub_1410C0450();
extern "C" void sub_1410C04E0();
extern "C" void sub_1410C04C0();
extern "C" void sub_1410C04D0();

extern "C" void* g_spell_cb_table[40];
extern "C" void* g_spell_mgr_instance;
extern "C" uint64_t g_spell_hdr_a[2];
extern "C" uint64_t g_spell_hdr_b[2];
extern "C" uint64_t g_spell_hdr_c[2];
extern "C" uint64_t g_spell_hdr_d[2];
extern "C" uint64_t g_spell_hdr_e[2];
extern "C" uint32_t g_spell_zero_flag;
extern "C" uint32_t g_spell_max_id;
extern "C" uint32_t g_spell_tail_state[3];
extern "C" uint8_t g_spell_table_a[0x5000];
extern "C" uint8_t g_spell_table_b[0x5000];
extern "C" void* g_spell_cvar_error_speech;
extern "C" uint8_t g_spell_ready_flag;
extern "C" uint8_t g_spell_init_flag;
extern "C" uint8_t g_spell_event_slot_0[];
extern "C" uint8_t g_spell_event_slot_1[];
extern "C" uint8_t g_spell_event_slot_2[];
extern "C" uint8_t g_spell_event_slot_3[];
extern "C" uint8_t g_spell_event_slot_4[];

static uint32_t combat_fnv1a_spell_file(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

extern "C" void combat_init_spell_subsystem() {
    static void (*const kCallbacks[39])() = {
        sub_1410BC880, sub_1410BD6C0, sub_1410BD4E0, sub_1410BBCC0,
        sub_1410BC840, sub_1410BD2F0, sub_1410BD260, sub_1410BC310,
        sub_1410BC020, sub_1410BC0D0, sub_1410BD830, sub_1410BD7E0,
        sub_1410BBE70, sub_1410BC490, sub_1410BD140, sub_1410BCDD0,
        sub_1410BD000, sub_1410BBF40, sub_1410BBF30, sub_1410BD7D0,
        sub_1410BC140, sub_1410BC2E0, sub_1410BC650, sub_1410BFFA0,
        sub_1410C02F0, sub_1410C05B0, sub_1410C04F0, sub_1410C0020,
        sub_1410C00B0, sub_1410C0100, sub_1410C0150, sub_1410BBEC0,
        sub_1410BBE10, sub_1410C0250, sub_1410C01B0, sub_1410BC250,
        sub_1410BC500, sub_1410BBF80, nullptr,
    };
    for (int32_t i = 0; i < 38; ++i) {
        g_spell_cb_table[i] = reinterpret_cast<void*>(kCallbacks[i]);
    }
    g_spell_cb_table[38] = reinterpret_cast<void*>(sub_1401FE520);

    if (g_spell_mgr_instance != nullptr) {
        return;
    }

    uint32_t hash = combat_fnv1a_spell_file(__FILE__);
    void* mem = sub_14020B0A0(0x28u, 3u, __FILE__, hash, 0x2DEAu, 0u);
    g_spell_mgr_instance = sub_14110F7F0(mem);

    g_spell_hdr_a[0] = 0;
    g_spell_hdr_a[1] = 0;
    g_spell_hdr_b[0] = 0;
    g_spell_hdr_b[1] = 0;
    g_spell_zero_flag = 0u;
    sub_1404FFA10(g_spell_table_a, 0, 0x5000u);
    sub_1404FFA10(g_spell_table_b, 0, 0x5000u);

    g_spell_hdr_c[0] = 0;
    g_spell_hdr_c[1] = 0;
    g_spell_max_id = 0x129u;
    g_spell_tail_state[0] = 0u;
    g_spell_tail_state[1] = 0u;
    g_spell_tail_state[2] = 0u;

    g_spell_cvar_error_speech = sub_1406CCF60("Sound_EnableErrorSpeech");
    sub_141103430();
    sub_141101D50();

    g_spell_hdr_d[0] = 0;
    g_spell_hdr_d[1] = 0;
    g_spell_hdr_e[0] = 0;
    g_spell_hdr_e[1] = 0;
    g_spell_ready_flag = 0u;
    g_spell_init_flag = 1u;

    sub_140860A60(g_spell_event_slot_0, sub_1410C03E0, 0u);
    sub_140860A60(g_spell_event_slot_1, sub_1410C0450, 0u);
    sub_140860A60(g_spell_event_slot_2, sub_1410C04E0, 0u);
    sub_140860A60(g_spell_event_slot_3, sub_1410C04C0, 0u);
    sub_140860A60(g_spell_event_slot_4, sub_1410C04D0, 0u);
    sub_141106D40(0u);
    sub_1401FE520(nullptr);
}
