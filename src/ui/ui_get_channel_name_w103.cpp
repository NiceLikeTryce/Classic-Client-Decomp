#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using LuaCheckNumFn = int32_t (*)(void* L, int32_t idx);
using LuaToNumFn = double (*)(void* L, int32_t idx);
using LuaPushNumFn = void (*)(void* L, double v);
using LuaPushStrFn = void (*)(void* L, const char* s);
using LuaPushBoolFn = void (*)(void* L, int32_t b);
using LuaIsStrFn = int32_t (*)(void* L, int32_t idx);
using LuaToLStrFn = const char* (*)(void* L, int32_t idx, size_t* len);
using LuaErrorFn = int32_t (*)(void* L, const char* msg);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outIdx);
using Db2InitIterFn = int32_t* (*)(void* db, int32_t* out);
using Db2GetU32Fn = uint32_t (*)(const void* rec);
using Db2GetFlagsFn = uint32_t (*)(const void* rec, uint32_t zero);
using StrICmpFn = int32_t (*)(const char* a, const char* b, uint32_t maxLen);
using SnprintfFn = int32_t (*)(char* dst, size_t cap, const char* fmt, const char* arg);

const auto fn_luaIsNum = reinterpret_cast<LuaCheckNumFn>(0x140590100ULL);
const auto fn_luaToNum = reinterpret_cast<LuaToNumFn>(0x1405915C0ULL);
const auto fn_luaPushNum = reinterpret_cast<LuaPushNumFn>(0x1405907F0ULL);
const auto fn_luaPushStr = reinterpret_cast<LuaPushStrFn>(0x140590810ULL);
const auto fn_luaPushBool = reinterpret_cast<LuaPushBoolFn>(0x140590540ULL);
const auto fn_luaIsStr = reinterpret_cast<LuaIsStrFn>(0x140590130ULL);
const auto fn_luaToLStr = reinterpret_cast<LuaToLStrFn>(0x140591520ULL);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(0x140592120ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_db2InitIter = reinterpret_cast<Db2InitIterFn>(0x1408830F0ULL);
const auto fn_db2GetU32 = reinterpret_cast<Db2GetU32Fn>(0x141606620ULL);
const auto fn_db2GetFlags = reinterpret_cast<Db2GetFlagsFn>(0x14099D550ULL);
const auto fn_strICmp = reinterpret_cast<StrICmpFn>(0x14020C4F0ULL);
const auto fn_snprintf = reinterpret_cast<SnprintfFn>(0x14020D130ULL);

static const int32_t* const g_channelCount = reinterpret_cast<const int32_t*>(0x1431A4720ULL);
static uint8_t* const* const g_channelList = reinterpret_cast<uint8_t* const*>(0x1431A4728ULL);
static const uint32_t* const g_areaId = reinterpret_cast<const uint32_t*>(0x143172218ULL);
static void* const g_areaDb = reinterpret_cast<void*>(0x142D17140ULL);
static void* const* const g_chatChanDb = reinterpret_cast<void* const*>(0x142CE29F0ULL);
static const uint8_t* const* const g_zoneNameRec = reinterpret_cast<const uint8_t* const*>(0x143172A90ULL);
static const char* const g_emptyStr = reinterpret_cast<const char*>(0x1425E2615ULL);
static const char* const g_usageStr = reinterpret_cast<const char*>(0x1427F8308ULL);

} // namespace

// 0x1415F81B0 (815B) - Script_GetChannelName
int32_t Script_GetChannelName(void* L) {
    uint8_t* chan = nullptr;
    if (fn_luaIsNum(L, 1)) {
        const int32_t idx = static_cast<int32_t>(fn_luaToNum(L, 1));
        if (idx >= 1 && idx <= *g_channelCount) {
            uint8_t* cand = (*g_channelList) + static_cast<size_t>(idx - 1) * 0x160;
            if (*reinterpret_cast<const int32_t*>(cand) == idx) {
                if (*reinterpret_cast<const uint32_t*>(cand + 0xB0) == 0) {
                    chan = cand;
                }
            }
        }
    } else if (fn_luaIsStr(L, 1)) {
        const char* name = fn_luaToLStr(L, 1, nullptr);
        char buf[256]{};
        size_t i = 0;
        for (; i < 0xFF && name[i]; ++i) {
            buf[i] = name[i];
        }
        buf[i] = '\0';

        uint32_t outIdx = 0;
        uint8_t* areaRec = fn_getDb2Rec(g_areaDb, *g_areaId, 0, &outIdx);
        void* chatDb = *g_chatChanDb;
        if (chatDb) {
            int32_t iter = -2;
            iter = *fn_db2InitIter(chatDb, &iter);
            while (iter != -2) {
                uint8_t* rec = reinterpret_cast<uint8_t* (*)(void*, int32_t*)>((*reinterpret_cast<void***>(chatDb))[0x58 / 8])(chatDb, &iter);
                const int32_t nameOff = *reinterpret_cast<const int32_t*>(rec + 4);
                const char* recName = (nameOff != 0) ? reinterpret_cast<const char*>(rec + 4 + nameOff) : g_emptyStr;
                if (fn_strICmp(recName, name, 0x7FFFFFFFu) == 0) {
                    if (areaRec) {
                        uint8_t* matched = reinterpret_cast<uint8_t* (*)(void*, int32_t*)>((*reinterpret_cast<void***>(chatDb))[0x58 / 8])(chatDb, &iter);
                        if ((fn_db2GetU32(matched + 8) & 0x20u) != 0 && ((fn_db2GetFlags(areaRec + 8, 0) >> 8) & 1u) != 0) {
                            const uint8_t* zRec = *g_zoneNameRec;
                            if (zRec) {
                                const int32_t zOff = *reinterpret_cast<const int32_t*>(zRec + 4);
                                if (zOff != 0) {
                                    const char* zone = reinterpret_cast<const char*>(zRec + 4 + zOff);
                                    if (zone && *zone) {
                                        uint8_t* fRec = reinterpret_cast<uint8_t* (*)(void*, int32_t*)>((*reinterpret_cast<void***>(chatDb))[0x58 / 8])(chatDb, &iter);
                                        const int32_t fmtOff = *reinterpret_cast<const int32_t*>(fRec);
                                        const char* fmt = (fmtOff != 0) ? reinterpret_cast<const char*>(fRec + fmtOff) : g_emptyStr;
                                        fn_snprintf(buf, 0x100, fmt, zone);
                                    }
                                }
                            }
                        }
                    }
                    break;
                }
                reinterpret_cast<void (*)(void*, int32_t*)>((*reinterpret_cast<void***>(chatDb))[0x50 / 8])(chatDb, &iter);
            }
        }

        const uint32_t cnt = static_cast<uint32_t>(*g_channelCount);
        for (uint32_t k = 0; k < cnt; ++k) {
            uint8_t* cand = (*g_channelList) + static_cast<size_t>(k) * 0x160;
            if (fn_strICmp(reinterpret_cast<const char*>(cand + 4), buf, 0x7FFFFFFFu) == 0) {
                chan = cand;
                break;
            }
        }
    } else {
        fn_luaError(L, g_usageStr);
        return 0;
    }

    const int32_t num = chan ? *reinterpret_cast<const int32_t*>(chan) : 0;
    fn_luaPushNum(L, static_cast<double>(num));
    fn_luaPushStr(L, chan ? reinterpret_cast<const char*>(chan + 4) : nullptr);
    fn_luaPushNum(L, chan ? static_cast<double>(*reinterpret_cast<const int32_t*>(chan + 0xA8)) : 0.0);
    fn_luaPushBool(L, (chan && chan[0x13D] == 4) ? 1 : 0);
    return 4;
}

} // namespace wow
