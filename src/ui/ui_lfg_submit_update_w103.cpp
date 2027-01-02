#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct IdVec {
    const uint32_t* data;
    uint64_t size;
};

using FindSettingFn = uint8_t* (*)(const char* name);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outIdx);
using GetVoiceChannelFn = const char* (*)(uint32_t id);
using FilterTextFn = uint8_t (*)(const char* src, char* dst, uint32_t maxChars, uint32_t dstCap, uint8_t flag);
using GetLocalPlayerFn = uint8_t* (*)();
using InitPacketFn = void (*)(void* pkt);
using SendPacketFn = void (*)(void* pkt);

const auto fn_findSetting = reinterpret_cast<FindSettingFn>(0x141791900ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_getVoiceChannel = reinterpret_cast<GetVoiceChannelFn>(0x1417BEA10ULL);
const auto fn_filterText = reinterpret_cast<FilterTextFn>(0x1409A0400ULL);
const auto fn_getLocalPlayer = reinterpret_cast<GetLocalPlayerFn>(0x1412696F0ULL);
const auto fn_initPacket = reinterpret_cast<InitPacketFn>(0x140A82980ULL);
const auto fn_sendPacket = reinterpret_cast<SendPacketFn>(0x1402BD910ULL);

static uint8_t* const* const g_activeListing = reinterpret_cast<uint8_t* const*>(0x1431B7858ULL);
static void* const g_activityDb = reinterpret_cast<void*>(0x142CE2C90ULL);
static const char* const g_settingName = reinterpret_cast<const char*>(0x142807820ULL);
static const char* const g_emptyStr = reinterpret_cast<const char*>(0x1425E2615ULL);

inline void CopyBounded(char* dst, const char* src, size_t maxBytes) {
    size_t i = 0;
    for (; i < maxBytes && src[i]; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

} // namespace

// 0x141799A40 (775B) - LfgListInfo_SubmitListingUpdate
uint8_t LfgListInfo_SubmitListingUpdate(const IdVec* activityIds) {
    uint8_t* cur = *g_activeListing;
    if (!cur) {
        return 0;
    }
    uint8_t* setting = fn_findSetting(g_settingName);
    if (!setting) {
        return 0;
    }

    bool valid = false;
    uint32_t outIdx = 0;
    for (uint64_t i = 0; i < activityIds->size; ++i) {
        if (fn_getDb2Rec(g_activityDb, activityIds->data[i], 0, &outIdx)) {
            valid = true;
            break;
        }
    }
    if (!valid) {
        return 0;
    }

    cur = *g_activeListing;
    const char* defaultComment = reinterpret_cast<char*>(reinterpret_cast<const UiLfgSubmitUpdate_SettingLayout*>(setting)->off_0x340_void);
    const char* voiceName = g_emptyStr;
    if (cur[0x3B4] != 0) {
        const char* vc = fn_getVoiceChannel(reinterpret_cast<const UiLfgSubmitUpdate_CurLayout*>(cur)->off_0x3B0_uint32_t);
        cur = *g_activeListing;
        voiceName = vc ? vc : g_emptyStr;
    } else {
        voiceName = reinterpret_cast<const char*>(cur + 0x3C4);
    }

    const char* title = reinterpret_cast<const char*>(cur + 0x28);
    if (*voiceName == '\0') {
        const char* prevComment = reinterpret_cast<const char*>(cur + 0x5C5);
        if (std::strcmp(defaultComment, prevComment) != 0) {
            // Keep proceeding to filter & send update.
        }
    }
    const char* comment = reinterpret_cast<const char*>(cur + 0x229);
    const char* extra = (cur[0x6C6] == 0) ? reinterpret_cast<const char*>(cur + 0x32A) : g_emptyStr;

    char filteredTitle[0x200]{};
    char filteredComment[0x100]{};
    char filteredExtra[0x80]{};
    if (!fn_filterText(title, filteredTitle, 0x80, 0x200, 1)) {
        return 0;
    }
    if (!fn_filterText(comment, filteredComment, 0x40, 0x100, 1)) {
        return 0;
    }
    if (!fn_filterText(extra, filteredExtra, 0x20, 0x80, 1)) {
        return 0;
    }

    uint8_t* player = fn_getLocalPlayer();
    if (!player) {
        return 0;
    }
    const uint8_t* pData = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiLfgSubmitUpdate_PlayerLayout*>(player)->off_0xE9A0_void);
    if (reinterpret_cast<const UiLfgSubmitUpdate_PdataLayout*>(pData)->off_0x740_float < 0.0f ||
        reinterpret_cast<const UiLfgSubmitUpdate_PdataLayout*>(pData)->off_0x75C_int32_t < 0) {
        return 0;
    }

    uint8_t pkt[0x400]{};
    fn_initPacket(pkt);
    cur = *g_activeListing;
    std::memcpy(pkt + 0x20, cur, 0x20);
    uint32_t ids[3]{};
    for (uint64_t i = 0; i < activityIds->size && i < 3; ++i) {
        ids[i] = activityIds->data[i];
    }
    reinterpret_cast<UiLfgSubmitUpdate_PktLayout*>(pkt)->off_0x3D8_uint32_t = ids[0];
    reinterpret_cast<UiLfgSubmitUpdate_PktLayout*>(pkt)->off_0x3DC_uint32_t = ids[1];
    reinterpret_cast<UiLfgSubmitUpdate_PktLayout*>(pkt)->off_0x3E0_uint32_t = ids[2];
    reinterpret_cast<UiLfgSubmitUpdate_PktLayout*>(pkt)->off_0x40_uint64_t = 0;
    CopyBounded(reinterpret_cast<char*>(pkt + 0x48), filteredTitle, 0x200);
    CopyBounded(reinterpret_cast<char*>(pkt + 0x34A), filteredExtra, 0x80);
    CopyBounded(reinterpret_cast<char*>(pkt + 0x249), filteredComment, 0x100);
    pkt[0x3CB] = 0;
    pkt[0x3CC] = 0;
    pkt[0x3CD] = cur[0x3AD];
    fn_sendPacket(pkt);
    return 1;
}

} // namespace wow
