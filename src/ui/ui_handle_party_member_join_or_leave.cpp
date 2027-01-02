// 0x1416b62f0 (471B) - ui_handle_party_member_join_or_leave  [real=0x1416b62f0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiPartyGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiPartyNode {
    uint8_t head[0x10];
    UiPartyGuid memberGuid;
};

struct UiPartyActionTag {
    uint8_t isJoin;
    uint8_t pad01[3];
    uint32_t partyType;
};

struct UiPartyManager {
    uint8_t head[0x190];
    uint32_t flags;
    uint8_t mid194[0x4c];
    uint32_t partyType;
};

extern uint8_t g_uiPartyNameCache[];

void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_14020A260(void* ptr, size_t size);
void sub_1404FFA10(void* dst, int32_t value, size_t size);
void sub_1416B47B0(void* node, char* outName, uint32_t maxLen, void* cb, void* tag, uint8_t* handled);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
void sub_1412F7760(void* unit, uint8_t flag);
void sub_141548680(uint32_t soundId, uint32_t zeroA, uint8_t oneFlag, uint32_t zeroB);
void sub_1415D8E00(uint32_t msgId, const char* name);
void* sub_1409BC490(void* cache, const void* guid, uint32_t zeroA, uint32_t zeroB);
void sub_1409BC3A0(void* entry, char* outName, uint32_t maxLen, uint32_t oneFlag);
void sub_141667820(const UiPartyGuid* guid, uint32_t oneFlag, uint32_t zeroA, void* nullPtr, uint32_t zeroB);
}

namespace {

static_assert(offsetof(UiPartyNode, memberGuid) == 0x10, "memberGuid offset");
static_assert(offsetof(UiPartyManager, flags) == 0x190, "flags offset");
static_assert(offsetof(UiPartyManager, partyType) == 0x1e0, "partyType offset");

constexpr const char kPartyInfoFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PartyInfo.cpp";

inline uint32_t fnv1a_party(const char* str) {
    uint32_t h = 0x811c9dc5u;
    for (const char* p = str; *p != '\0'; ++p) {
        h ^= static_cast<uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

void sub_1416B5B20(void*);

} // namespace

void ui_handle_party_member_join_or_leave(void* mgrPtr, void* nodePtr, uint8_t isJoin) {
    auto* mgr = static_cast<UiPartyManager*>(mgrPtr);
    auto* node = static_cast<UiPartyNode*>(nodePtr);

    auto* tag = static_cast<UiPartyActionTag*>(
        sub_14020B0A0(sizeof(UiPartyActionTag), 0x1du, kPartyInfoFile, 0x14f, fnv1a_party(kPartyInfoFile)));
    tag->isJoin = isJoin;
    tag->partyType = mgr->partyType;

    char nameBuf[0x132];
    sub_1404FFA10(nameBuf, 0, sizeof(nameBuf));
    uint8_t handled = 0u;
    sub_1416B47B0(
        node,
        nameBuf,
        sizeof(nameBuf),
        reinterpret_cast<void*>(&sub_1416B5B20),
        tag,
        &handled);
    if (handled == 0u) {
        sub_14020A260(tag, sizeof(UiPartyActionTag));
    }

    UiPartyGuid guid = node->memberGuid;
    void* const unit = sub_141484770(&guid, 8u, kPartyInfoFile, 0x15b);
    if (unit != nullptr) {
        sub_1412F7760(unit, 1u);
    }

    if (nameBuf[0] == '\0') {
        sub_141667820(&guid, 1u, 0u, nullptr, 0u);
        return;
    }

    if (isJoin == 0u) {
        if (mgr->partyType == 1u) {
            sub_1415D8E00(0x1eeu, nameBuf);
        } else if ((mgr->flags & 2u) != 0u) {
            sub_1415D8E00(0x1ecu, nameBuf);
        } else {
            sub_141548680(0x370u, 0u, 1u, 0u);
            sub_1415D8E00(0x56u, nameBuf);
        }
    }

    void* const cacheEntry = sub_1409BC490(g_uiPartyNameCache, &guid, 0u, 0u);
    if (cacheEntry != nullptr) {
        sub_1409BC3A0(cacheEntry, nameBuf, sizeof(nameBuf), 1u);
        return;
    }

    sub_141667820(&guid, 1u, 0u, nullptr, 0u);
}
