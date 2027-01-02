#include "wow/player.h"

#include <cstdint>

extern "C" {
uint32_t sub_1402A6EF0(); // 0x1402A6EF0
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
void* sub_1412450C0(void* unit); // 0x1412450C0
uint32_t sub_14093B4F0(const char* file); // 0x14093B4F0
void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
void* sub_140415040(size_t size, void* mem); // 0x140415040
void sub_141332A10(void* unit, void* entry); // 0x141332A10
void sub_141252A5C(const void* src, void* entry); // 0x141252A5C
}

namespace {

struct WowGuid16 {
    uint64_t lo;
    uint64_t hi;
};

struct VisualEntry {
    uint8_t pad00[0x58];
    uint32_t val58; // +0x58
    uint32_t val5C; // +0x5C
};

struct VisualPacket {
    WowGuid16 guid;      // +0x00
    uint8_t payload[0x58]; // +0x10..+0x67
    uint32_t val68;      // +0x68
    uint32_t val6C;      // +0x6C
};

} // namespace

// 0x14124F34C (264B) - player_attach_spell_visual
void player_attach_spell_visual(void* unusedA, void* unusedB, const VisualPacket* pkt) {
    (void)unusedA;
    (void)unusedB;
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Player_C.cpp";

    WowGuid16 g = pkt->guid;
    uint32_t mask = sub_1402A6EF0();
    void* unit = sub_141484770(&g, mask, kFile, 0xB9Au);
    if (unit == nullptr) {
        return;
    }

    auto* entry = static_cast<VisualEntry*>(sub_1412450C0(unit));
    if (entry == nullptr) {
        uint32_t hash = sub_14093B4F0(kFile);
        void* mem = sub_14020B0A0(0x60u, 3u, kFile, hash, 0xBA3u, 0u);
        entry = static_cast<VisualEntry*>(sub_140415040(0x60u, mem));
        if (entry == nullptr) {
            return;
        }
        sub_141332A10(unit, entry);
    }

    sub_141252A5C(pkt->payload, entry);
    entry->val58 = pkt->val68;
    entry->val5C = pkt->val6C;
}
