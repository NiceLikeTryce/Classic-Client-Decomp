#include "wow/ui.h"

namespace {

struct RealmSlot {
    uint8_t pad00[0x20];
    uint8_t guid[16];
    uint8_t pad30[0x04];
    char name[0xC84];
};

struct ActiveRealmHost {
    uint8_t pad00[0xE9A0];
    const uint32_t* padPtr;
};

} // namespace

// 0x1431735B0
extern uint8_t g_realmTableStart_1431735B0[];
// 0x1431A30D0
extern uint8_t g_realmTableEnd_1431A30D0[];

// 0x140962A00
extern "C" const char* sub_140962A00(const char* name, int32_t a, uint32_t b, uint32_t c);
// 0x14050EE10
extern "C" const char* sub_14050EE10(const char* haystack, const char* needle);
// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x1415DCCC0
extern "C" void sub_1415DCCC0(char* out, size_t cap, const char* src, uint32_t realmId, uint32_t flag);
// 0x14020B8F0
extern "C" int32_t sub_14020B8F0(const char* a, const char* b, int64_t n);

// 0x14161a5a0 (216B) - ui_find_realm_guid_by_name
extern "C" bool sub_14161A5A0(const char* realmName, uint8_t* outGuid) {
    const char* query = realmName;
    char normalized[0x132]{};
    const char* seps = sub_140962A00("REALM_SEPARATORS", -1, 0, 0);
    if (sub_14050EE10(realmName, seps) == nullptr) {
        auto* player = static_cast<const uint8_t*>(sub_141268AF0());
        if (player != nullptr) {
            const auto* info = *reinterpret_cast<const uint8_t* const*>(player + 0xE9A0);
            uint32_t realmId = *reinterpret_cast<const uint32_t*>(info + 0x734);
            sub_1415DCCC0(normalized, sizeof(normalized), realmName, realmId, 1u);
            query = normalized;
        }
    }

    const uint8_t* it = g_realmTableStart_1431735B0;
    while (it != g_realmTableEnd_1431A30D0) {
        const auto* slot = reinterpret_cast<const RealmSlot*>(it);
        if (sub_14020B8F0(slot->name, query, 0x7FFFFFFFLL) == 0) {
            for (int i = 0; i < 16; ++i) {
                outGuid[i] = slot->guid[i];
            }
            return true;
        }
        it += 0xCB8;
    }
    return false;
}
