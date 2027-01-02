#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using LuaCheckFn = void (*)(void*, int32_t);
using GetRecFn = int64_t (*)(void*, uint32_t, int32_t, void*);
using IterInitFn = int32_t* (*)(void*, void*);
using Db2FlagFn = uint8_t (*)(void*);
using GetDb2MgrFn = int64_t (*)();
using LuaPushStrFn = void (*)(void*, const char*);
using ReserveFn = void (*)(void*, uint32_t);
using GrowStrFn = void (*)(void*, uint32_t, const void*);
using FormatFn = void (*)(char*, int32_t, const char*, ...);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using ZeroFn = void (*)(void*, int32_t, uint64_t);
using StrCmpFn = int32_t (*)(const char*, const char*, int32_t);
using StrDupFn = char* (*)(const char*, int32_t, int32_t);
using HashInsertFn = void (*)(void*, const char*);
using FinalizeChatFn = void (*)();
using BeginColorFn = void (*)();
using SetColorFn = void (*)(void*, float, float, float);
using SetFlagFn = void (*)(void*, uint8_t);

const auto fn_luaCheckStack = reinterpret_cast<LuaCheckFn>(0x14058F490ULL);
const auto fn_getRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL);
const auto fn_iterInit = reinterpret_cast<IterInitFn>(0x1408830F0ULL);
const auto fn_db2Flag = reinterpret_cast<Db2FlagFn>(0x141606620ULL);
const auto fn_getDb2Mgr = reinterpret_cast<GetDb2MgrFn>(0x140889D80ULL);
const auto fn_luaPushStr = reinterpret_cast<LuaPushStrFn>(0x140590810ULL);
const auto fn_reserveInfos = reinterpret_cast<ReserveFn>(0x141619540ULL);
const auto fn_reservePtrs = reinterpret_cast<ReserveFn>(0x1416192A0ULL);
const auto fn_growU32 = reinterpret_cast<GrowStrFn>(0x1406E5BC0ULL);
const auto fn_format = reinterpret_cast<FormatFn>(0x14020D130ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_zero = reinterpret_cast<ZeroFn>(0x140500610ULL);
const auto fn_strCmp = reinterpret_cast<StrCmpFn>(0x14020C4F0ULL);
const auto fn_strDup = reinterpret_cast<StrDupFn>(0x14020C8F0ULL);
const auto fn_hashInsert = reinterpret_cast<HashInsertFn>(0x14160C840ULL);
const auto fn_finalizeChat = reinterpret_cast<FinalizeChatFn>(0x14161AD20ULL);
const auto fn_beginColor = reinterpret_cast<BeginColorFn>(0x141098F60ULL);
const auto fn_setColor = reinterpret_cast<SetColorFn>(0x141098F40ULL);
const auto fn_setColorFlag = reinterpret_cast<SetFlagFn>(0x141098F50ULL);

static const int32_t* const g_luaCap = reinterpret_cast<const int32_t*>(0x142CE2A54ULL);
static const uint32_t* const g_zoneId = reinterpret_cast<const uint32_t*>(0x143172218ULL);
static void* const g_zoneDb = reinterpret_cast<void*>(0x142D17140ULL);
static void** const g_chatChanStore = reinterpret_cast<void**>(0x142CE29F0ULL);
static uint8_t* const g_chatInfoDefaults = reinterpret_cast<uint8_t*>(0x1427F5BC0ULL);
static uint8_t* const g_chatInfoTable = reinterpret_cast<uint8_t*>(0x143171EA0ULL);
static uint32_t* const g_chanInfoCount = reinterpret_cast<uint32_t*>(0x1431A4740ULL);
static uint8_t** const g_chanInfoPtr = reinterpret_cast<uint8_t**>(0x1431A4748ULL);
static uint8_t* const g_chatWindowsBase = reinterpret_cast<uint8_t*>(0x1431A4840ULL);
static const uint32_t* const g_defaultTypeMasks = reinterpret_cast<const uint32_t*>(0x1427F7B78ULL);
static uint64_t* const g_channelMask = reinterpret_cast<uint64_t*>(0x143172A98ULL);
static uint32_t* const g_chanCap = reinterpret_cast<uint32_t*>(0x1431A4818ULL);
static char*** const g_chanNames = reinterpret_cast<char***>(0x1431A4820ULL);
static uint32_t* const g_chanFlagCap = reinterpret_cast<uint32_t*>(0x1431A4838ULL);
static uint32_t** const g_chanFlags = reinterpret_cast<uint32_t**>(0x1431A4840ULL);
static void* const g_chanHash = reinterpret_cast<void*>(0x1431A4760ULL);
static const char* const kEmpty = reinterpret_cast<const char*>(0x1425E2615ULL);
static const char* const kTagA = reinterpret_cast<const char*>(0x142C2F360ULL);
static const char* const kTagB = reinterpret_cast<const char*>(0x142BE5A80ULL);
static const char* const kChatSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ChatFrame.cpp";

static void copyName63(char* dst, const char* src) {
    int i = 0;
    for (; i < 63; ++i) {
        char c = src[i];
        dst[i] = c;
        if (!c) return;
    }
    dst[63] = '\0';
}

} // namespace

// 0x1415FA9E0 (472B) - Script_EnumerateServerChannels
int32_t Script_EnumerateServerChannels(void* luaState) {
    fn_luaCheckStack(luaState, *g_luaCap);
    uint8_t tmp[8]{};
    int64_t zoneRec = fn_getRec(g_zoneDb, *g_zoneId, 0, tmp);
    if (!zoneRec) return 0;
    void* store = *g_chatChanStore;
    if (!store) return 0;

    int32_t iter = -2;
    void* iterCtx = store;
    iter = *fn_iterInit(store, tmp);
    int32_t pushed = 0;
    while (iter != -2) {
        auto vtbl = *reinterpret_cast<void***>(iterCtx);
        auto getRow = reinterpret_cast<uint8_t* (*)(void*, int32_t*)>(vtbl[0x58 / 8]);
        auto nextRow = reinterpret_cast<void (*)(void*, int32_t*)>(vtbl[0x50 / 8]);
        uint8_t* row = getRow(iterCtx, &iter);
        if (fn_db2Flag(row + 8) & 0x10u) {
            int64_t mgr = fn_getDb2Mgr();
            uint8_t* tbl = reinterpret_cast<uint8_t*>(reinterpret_cast<UiChatFrameDefaults_MgrLayout*>(mgr)->off_0x140_void);
            uint32_t zoneFlags = 0;
            if (tbl && static_cast<uint64_t>(zoneRec - reinterpret_cast<UiChatFrameDefaults_TblLayout*>(tbl)->off_0x8_int64_t) <
                           static_cast<uint64_t>(reinterpret_cast<UiChatFrameDefaults_TblLayout*>(tbl)->off_0x40_uint32_t * reinterpret_cast<UiChatFrameDefaults_TblLayout*>(tbl)->off_0x30_uint32_t)) {
                uint8_t* meta = *reinterpret_cast<uint8_t**>(fn_getDb2Mgr() + 0x10);
                if (reinterpret_cast<UiChatFrameDefaults_MetaLayout*>(meta)->off_0x200_uint32_t == 4) {
                    uint32_t bitOff = reinterpret_cast<UiChatFrameDefaults_MetaLayout*>(meta)->off_0x204_uint32_t;
                    uint32_t shift = 64 - reinterpret_cast<UiChatFrameDefaults_MetaLayout*>(meta)->off_0x208_uint32_t;
                    uint64_t raw = *reinterpret_cast<const uint64_t*>(zoneRec + (bitOff >> 3) + 8);
                    uint64_t idx = (raw << (shift - (bitOff & 7))) >> shift;
                    uint8_t* pal = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(fn_getDb2Mgr() + 0x40) + 0xA8);
                    zoneFlags = *reinterpret_cast<const uint32_t*>(pal + idx * 8);
                }
            }
            if (!(zoneFlags & 8u)) {
                nextRow(iterCtx, &iter);
                continue;
            }
        }
        uint8_t* r2 = getRow(iterCtx, &iter);
        int32_t off1 = reinterpret_cast<const UiChatFrameDefaults_R2Layout*>(r2)->off_0x4_int32_t;
        const char* str = kEmpty;
        if (off1 && r2[off1 + 4] != 0) {
            str = reinterpret_cast<const char*>(r2 + 4 + off1);
        } else {
            int32_t off0 = *reinterpret_cast<const int32_t*>(r2);
            if (off0) str = reinterpret_cast<const char*>(r2 + off0);
        }
        fn_luaPushStr(luaState, str);
        ++pushed;
        nextRow(iterCtx, &iter);
    }
    return pushed;
}

// 0x1415FABC0 (2230B) - ChatFrameInitDefaults
int32_t ChatFrameInitDefaults() {
    for (int i = 0; i < 66; ++i) {
        uint8_t* src = g_chatInfoDefaults + i * 0x4C;
        uint8_t* dst = g_chatInfoTable + i * 0x4C;
        copyName63(reinterpret_cast<char*>(dst), reinterpret_cast<const char*>(src));
        dst[0x40] = src[0x40];
        dst[0x41] = src[0x41];
        dst[0x42] = src[0x42];
        dst[0x48] = src[0x48];
    }

    fn_reserveInfos(g_chanInfoCount, 20);
    for (uint32_t i = 0; i < 20; ++i) {
        uint8_t* slot = *g_chanInfoPtr + i * 0x4C;
        fn_format(reinterpret_cast<char*>(slot), 0x40, "CHANNEL%d", i + 1);
        slot[0x40] = g_chatInfoTable[0x14C];
        slot[0x41] = g_chatInfoTable[0x14D];
        slot[0x42] = g_chatInfoTable[0x14E];
        slot[0x48] = g_chatInfoTable[0x154];
    }

    for (uint32_t w = 0; w < 10; ++w) {
        uint8_t* win = g_chatWindowsBase + w * 0x128;
        std::memset(win - 0x60, 0, 0x33);
        uint32_t nNames = *reinterpret_cast<const uint32_t*>(win - 0x28);
        char** names = *reinterpret_cast<char***>(win - 0x20);
        for (uint32_t j = 0; j < nNames; ++j) {
            fn_free(names[j], kChatSrc, 0x2B1, 0);
            names[j] = nullptr;
        }
        if (names) fn_free(names, kTagA, -2, 0);
        *reinterpret_cast<uint32_t*>(win - 0x18) = 0;
        *reinterpret_cast<uint32_t*>(win - 0x28) = 0;
        *reinterpret_cast<char***>(win - 0x20) = nullptr;
        if (*reinterpret_cast<void**>(win)) fn_free(*reinterpret_cast<void**>(win), kTagB, -2, 0);
        reinterpret_cast<UiChatFrameDefaults_WinLayout*>(win)->off_0x8_uint32_t = 0;
        *reinterpret_cast<uint32_t*>(win - 8) = 0;
        *reinterpret_cast<void**>(win) = nullptr;
        win[-0xE0] = 0;
        reinterpret_cast<UiChatFrameDefaults_WinLayout*>(win)->off_0x18_uint32_t = 0;
        reinterpret_cast<UiChatFrameDefaults_WinLayout*>(win)->off_0x20_uint64_t = 1;
        reinterpret_cast<UiChatFrameDefaults_WinLayout*>(win)->off_0x28_uint64_t = 0;
        reinterpret_cast<UiChatFrameDefaults_WinLayout*>(win)->off_0x1C_uint32_t = 0;

        fn_reservePtrs(win - 0x28, 20);
        uint32_t fcap = *reinterpret_cast<const uint32_t*>(win - 8);
        if (fcap < 20) {
            fn_growU32(win - 8, 20 - fcap, nullptr);
            *reinterpret_cast<uint32_t*>(win - 8) = 20;
        }
        fn_zero(*reinterpret_cast<void**>(win - 0x20), 0, static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(win - 0x28)) << 3);
        fn_zero(*reinterpret_cast<void**>(win), 0, static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(win - 8)) << 2);
        reinterpret_cast<UiChatFrameDefaults_WinLayout*>(win)->off_0x30_uint64_t = 6;
        win[0x3C] = 0;
        reinterpret_cast<UiChatFrameDefaults_WinLayout*>(win)->off_0x38_uint32_t = 0;
        reinterpret_cast<UiChatFrameDefaults_WinLayout*>(win)->off_0x40_float = 430.0f;
        reinterpret_cast<UiChatFrameDefaults_WinLayout*>(win)->off_0x44_float = 120.0f;

        if (w <= 1) {
            reinterpret_cast<UiChatFrameDefaults_WinLayout*>(win)->off_0x28_uint32_t = 1;
            *reinterpret_cast<uint32_t*>(win + 0x24) = w + 1;
            uint32_t bit = 1u << w;
            for (int t = 0; t < 0x33; ++t) {
                win[-0x60 + t] = (g_defaultTypeMasks[t * 4] & bit) ? 1 : 0;
            }
        }
    }

    if (void* store = *g_chatChanStore) {
        uint8_t tmp[8]{};
        int32_t iter = *fn_iterInit(store, tmp);
        while (iter != -2) {
            auto vtbl = *reinterpret_cast<void***>(store);
            auto getRow = reinterpret_cast<uint8_t* (*)(void*, int32_t*)>(vtbl[0x58 / 8]);
            auto getU32 = reinterpret_cast<uint32_t (*)(void*, int32_t*)>(vtbl[0x60 / 8]);
            auto nextRow = reinterpret_cast<void (*)(void*, int32_t*)>(vtbl[0x50 / 8]);
            if (fn_db2Flag(getRow(store, &iter) + 8) & 1u) {
                uint32_t bitIdx = getU32(store, &iter);
                *g_channelMask |= (1ULL << (bitIdx - 1));
                uint32_t chanId = getU32(store, &iter);
                uint8_t* row = getRow(store, &iter);
                int32_t off = reinterpret_cast<const UiChatFrameDefaults_RowLayout*>(row)->off_0x4_int32_t;
                const char* cname = off ? reinterpret_cast<const char*>(row + 4 + off) : kEmpty;

                bool exists = false;
                for (uint32_t i = 0; i < *g_chanCap; ++i) {
                    if ((*g_chanNames)[i] && fn_strCmp((*g_chanNames)[i], cname, 0x7FFFFFFF) == 0) {
                        exists = true;
                        break;
                    }
                }
                if (!exists) {
                    uint32_t slot = *g_chanCap;
                    for (uint32_t i = 0; i < *g_chanCap; ++i) {
                        if (!(*g_chanNames)[i]) { slot = i; break; }
                    }
                    if (slot == *g_chanCap) {
                        uint32_t nc = *g_chanCap * 2;
                        fn_reservePtrs(g_chanCap, nc);
                        if (*g_chanFlagCap * 2 > *g_chanFlagCap) {
                            fn_growU32(g_chanFlagCap, *g_chanFlagCap, nullptr);
                            *g_chanFlagCap *= 2;
                        }
                    }
                    (*g_chanNames)[slot] = fn_strDup(cname, 0, 0);
                    (*g_chanFlags)[slot] = chanId;
                    fn_hashInsert(g_chanHash, cname);
                }
            }
            nextRow(store, &iter);
        }
    }

    fn_finalizeChat();
    fn_beginColor();
    constexpr float kInv255 = 1.0f / 255.0f;
    for (int i = 0; i < 66; ++i) {
        uint8_t* c = g_chatInfoTable + i * 0x4C;
        fn_setColor(c, c[0x40] * kInv255, c[0x41] * kInv255, c[0x42] * kInv255);
        fn_setColorFlag(c, c[0x48]);
    }
    for (uint32_t i = 0; i < *g_chanInfoCount; ++i) {
        uint8_t* c = *g_chanInfoPtr + i * 0x4C;
        fn_setColor(c, c[0x40] * kInv255, c[0x41] * kInv255, c[0x42] * kInv255);
        fn_setColorFlag(c, c[0x48]);
    }
    return 0;
}

} // namespace wow
