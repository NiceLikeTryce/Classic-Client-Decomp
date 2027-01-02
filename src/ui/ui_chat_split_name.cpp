#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_14020C4F0(const char*, const char*, int32_t); // 0x14020C4F0
extern const char* sub_1409BC5D0(void*, uint32_t, void*, uint32_t, uint64_t); // 0x1409BC5D0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint64_t w98b_unit_title_1412cfb60(void* u, void* out, int32_t a, int32_t b); // 0x1412D0760
extern bool sub_1415F2D70(const char*, char*, const void*); // 0x1415F2D70
extern uint8_t g_data_142B8EAE8[]; // 0x142B8EAE8
}

namespace wow {

struct PlayerRealmSub_w304 {
    uint8_t  pad000[0x734];
    uint32_t realmId; // +0x734
};

struct PlayerRealm_w304 {
    uint8_t              pad00000[0xE9A0];
    PlayerRealmSub_w304* realmSub; // +0xE9A0
};
static_assert(offsetof(PlayerRealm_w304, realmSub) == 0xE9A0, "realmSub");

static void copyBounded_w304(char* dst, size_t cap, const char* src) {
    if (cap == 0) return;
    size_t rem = cap - 1;
    while (rem != 0) {
        char c = *src++;
        *dst++ = c;
        if (c == '\0') return;
        --rem;
    }
    *dst = '\0';
}

// 0x1419439D0 (545B) - Chat_SplitNameAndRealm
bool Chat_SplitNameAndRealm_w304(
    const char* input,
    char* outName,
    size_t nameCap,
    char* outRealm,
    size_t realmCap,
    uint8_t* outIsSelf)
{
    using GetPlayerFn = PlayerRealm_w304*(__fastcall*)();
    using SplitFn     = bool(__fastcall*)(const char*, char*, const char**);
    using GetMyNameFn = const char*(__fastcall*)(PlayerRealm_w304*, int, int, int);
    using CmpFn       = int(__fastcall*)(const char*, const char*, int);
    using FindRealmFn = const uint8_t*(__fastcall*)(void*, uint32_t, uint64_t*, int, uint64_t);

    *outIsSelf = 0;
    PlayerRealm_w304* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    if (!player) {
        return false;
    }

    char nameBuf[0x100]{};
    const char* realm = nullptr;
    if (!reinterpret_cast<SplitFn>(&sub_1415F2D70)(input, nameBuf, &realm)) {
        return false;
    }

    const auto getMyName = reinterpret_cast<GetMyNameFn>(&w98b_unit_title_1412cfb60);
    const auto cmpStr    = reinterpret_cast<CmpFn>(&sub_14020C4F0);
    if (!realm) {
        if (cmpStr(input, getMyName(player, 0, 1, 0), 0x7FFFFFFF) == 0) {
            *outIsSelf = 1;
            return false;
        }
        copyBounded_w304(outName, nameCap, nameBuf);
        if (realmCap != 0) {
            outRealm[0] = '\0';
        }
        return true;
    }

    if (cmpStr(nameBuf, getMyName(player, 0, 1, 0), 0x7FFFFFFF) == 0) {
        uint64_t ctx[2]{};
        const uint8_t* rRec = reinterpret_cast<FindRealmFn>(&sub_1409BC5D0)(
            reinterpret_cast<void*>(g_data_142B8EAE8), player->realmSub->realmId, ctx, 0, 0);
        if (rRec && cmpStr(realm, reinterpret_cast<const char*>(rRec + 0x108), 0x7FFFFFFF) == 0) {
            *outIsSelf = 1;
            return false;
        }
    }

    copyBounded_w304(outName, nameCap, nameBuf);
    copyBounded_w304(outRealm, realmCap, realm);
    return true;
}

} // namespace wow
