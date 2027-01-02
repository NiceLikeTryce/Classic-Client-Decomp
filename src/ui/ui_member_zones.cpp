#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const uint8_t* sub_1402BB7B0(); // 0x1402BB7B0
extern const char* sub_1409BC5D0(void*, uint32_t, void*, uint32_t, uint64_t); // 0x1409BC5D0
extern uint8_t g_data_1425ED288[]; // 0x1425ED288
extern uint8_t g_data_142B8EAE8[]; // 0x142B8EAE8
extern uint8_t g_data_1431F2584[]; // 0x1431F2584
extern uint8_t g_data_1431F259C[]; // 0x1431F259C
extern uint8_t g_data_1431F5438[]; // 0x1431F5438
}

namespace wow {

struct MemberRow_w424 {
    uint8_t  pad000[0x142];
    char     zoneName[0x132];
    uint8_t  pad274[0x148];
    uint32_t zoneId;
};
static_assert(offsetof(MemberRow_w424, zoneName) == 0x142, "zoneName");
static_assert(offsetof(MemberRow_w424, zoneId) == 0x3BC, "zoneId");

struct CfgInfo_w424 {
    uint8_t  pad000[0x398];
    uint32_t entryCount;
    uint32_t pad39C;
    uint8_t* entries;
};

// 0x141915280 (445B) - UI_UpdateMemberZoneNames
void UI_UpdateMemberZoneNames_w424(const uint32_t* zoneIdPtr) {
    using LookupFn = const char*(__fastcall*)(void*, uint32_t, void*, uint32_t, uint64_t);
    using GetCfgFn = CfgInfo_w424*(__fastcall*)();

    uint32_t count = *reinterpret_cast<const uint32_t*>(g_data_1431F2584);
    MemberRow_w424** table = *reinterpret_cast<MemberRow_w424***>(g_data_1431F5438);
    void* map = reinterpret_cast<void*>(g_data_142B8EAE8);
    const char* sep = reinterpret_cast<const char*>(g_data_1425ED288);

    for (uint32_t i = 0; i < count; ++i) {
        MemberRow_w424* row = table[i];
        if (row->zoneId != *zoneIdPtr) {
            continue;
        }
        uint64_t zero[2]{};
        const char* rec = reinterpret_cast<LookupFn>(&sub_1409BC5D0)(map, *zoneIdPtr, zero, 0, 0);
        if (!rec) {
            continue;
        }
        size_t len = 0;
        while (len < 0x131 && row->zoneName[len]) {
            ++len;
        }
        size_t rem = 0x132 - len;
        if (rem > 0) {
            size_t j = 0;
            while (j + 1 < rem && sep[j]) {
                row->zoneName[len + j] = sep[j];
                ++j;
            }
            row->zoneName[len + j] = '\0';
        }
        len = 0;
        while (len < 0x131 && row->zoneName[len]) {
            ++len;
        }
        rem = 0x132 - len;
        if (rem > 0) {
            const char* sub = rec + 0x108;
            size_t j = 0;
            while (j + 1 < rem && sub[j]) {
                row->zoneName[len + j] = sub[j];
                ++j;
            }
            row->zoneName[len + j] = '\0';
        }
    }

    CfgInfo_w424* cfg = reinterpret_cast<GetCfgFn>(&sub_1402BB7B0)();
    bool missing = false;
    for (uint32_t i = 0; i < cfg->entryCount; ++i) {
        uint64_t zero[2]{};
        uint32_t id = *reinterpret_cast<const uint32_t*>(cfg->entries + i * 0x208);
        if (!reinterpret_cast<LookupFn>(&sub_1409BC5D0)(map, id, zero, 0, 0)) {
            missing = true;
        }
    }
    if (!missing) {
        *reinterpret_cast<uint8_t*>(g_data_1431F259C) = 0;
    }
}

} // namespace wow
