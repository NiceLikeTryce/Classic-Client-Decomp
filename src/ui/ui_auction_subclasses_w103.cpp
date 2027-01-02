#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using LuaIsNumFn = int32_t (*)(void* L, int32_t idx);
using LuaErrorFn = int32_t (*)(void* L, const char* fmt, ...);
using LuaToIntFn = int32_t (*)(void* L, int32_t idx);
using LuaCheckStackFn = int32_t (*)(void* L, int32_t extra);
using LuaPushIntFn = void (*)(void* L, int32_t val);
using Db2IterInitFn = uint32_t* (*)(void* db, uint32_t* out);
using GetSubClassIdFn = int8_t (*)(const void* rec);
using GetSubClassFlagsFn = uint8_t (*)(const void* rec);
using GetSubClassOutFn = int8_t (*)(const void* rec);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using StableSortFn = void (*)(void* first, void* last, void* buf, uint32_t zero);

const auto fn_luaIsNum = reinterpret_cast<LuaIsNumFn>(0x140590100ULL);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(0x140592120ULL);
const auto fn_luaToInt = reinterpret_cast<LuaToIntFn>(0x1405914A0ULL);
const auto fn_luaCheckStack = reinterpret_cast<LuaCheckStackFn>(0x14058F490ULL);
const auto fn_luaPushInt = reinterpret_cast<LuaPushIntFn>(0x140590700ULL);
const auto fn_db2IterInit = reinterpret_cast<Db2IterInitFn>(0x1408830F0ULL);
const auto fn_getSubClassId = reinterpret_cast<GetSubClassIdFn>(0x141896A90ULL);
const auto fn_getSubFlags = reinterpret_cast<GetSubClassFlagsFn>(0x1417AC440ULL);
const auto fn_getSubOut = reinterpret_cast<GetSubClassOutFn>(0x1410AF070ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_stableSort = reinterpret_cast<StableSortFn>(0x1418962D0ULL);

static void* const* const g_itemSubDb = reinterpret_cast<void* const*>(0x142CE88E0ULL);
static const char* const g_vecTag = reinterpret_cast<const char*>(0x142C37AB8ULL);

} // namespace

// 0x14188CAD0 (943B) - Script_GetAuctionItemSubClasses
int32_t Script_GetAuctionItemSubClasses(void* L) {
    if (!fn_luaIsNum(L, 1)) {
        fn_luaError(L, "Usage: GetAuctionItemSubClasses(classID)");
        return 0;
    }
    int32_t classId = fn_luaToInt(L, 1);
    if (classId == 0x11) {
        int32_t pushed = 0;
        for (int32_t i = 0; i < 10; ++i) {
            if (!fn_luaCheckStack(L, 1)) {
                break;
            }
            fn_luaPushInt(L, i);
            ++pushed;
        }
        return pushed;
    }
    void* db = *g_itemSubDb;
    uint8_t** items = nullptr;
    uint64_t count = 0;
    uint64_t capFlags = 0;
    if (db) {
        uint32_t cur = 0xFFFFFFFEu;
        uint32_t tmp = 0;
        cur = *fn_db2IterInit(db, &tmp);
        void** vtbl = *reinterpret_cast<void***>(db);
        auto getRec = reinterpret_cast<uint8_t* (*)(void*, uint32_t*)>(vtbl[0x58 / 8]);
        auto nextRec = reinterpret_cast<void (*)(void*, uint32_t*)>(vtbl[0x50 / 8]);
        while (cur != 0xFFFFFFFEu) {
            uint8_t* rec = getRec(db, &cur);
            if (fn_getSubClassId(rec + 8) == classId && (fn_getSubFlags(rec + 8) & 2u) == 0) {
                uint64_t cap = capFlags & 0x7FFFFFFFFFFFFFFFULL;
                if (count == cap) {
                    uint64_t next = cap + 1;
                    uint64_t grow = (capFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                    uint64_t newCap = (grow + cap >= next) ? (grow + cap) : next;
                    auto** newBuf = static_cast<uint8_t**>(
                        fn_sMemAlloc(static_cast<size_t>(newCap) * 8, 0x0B, g_vecTag, -6, 0));
                    for (uint64_t j = 0; j < count; ++j) {
                        newBuf[j] = items[j];
                    }
                    if ((capFlags & 0x8000000000000000ULL) == 0 && items) {
                        fn_sMemFree(items, g_vecTag, -6, 0);
                    }
                    items = newBuf;
                    capFlags = newCap;
                }
                items[count++] = rec;
            }
            nextRec(db, &cur);
        }
    }
    int32_t pushed = 0;
    if (fn_luaCheckStack(L, static_cast<int32_t>(count))) {
        if (count > 1) {
            void* scratch = fn_sMemAlloc(static_cast<size_t>(count) * 8, 0x0B, g_vecTag, -6, 0);
            fn_stableSort(items, items + count, scratch, 0);
            fn_sMemFree(scratch, g_vecTag, -6, 0);
        }
        for (uint64_t i = 0; i < count; ++i) {
            fn_luaPushInt(L, fn_getSubOut(items[i] + 8));
        }
        pushed = static_cast<int32_t>(count);
    }
    if ((capFlags & 0x8000000000000000ULL) == 0 && items) {
        fn_sMemFree(items, g_vecTag, -6, 0);
    }
    return pushed;
}

} // namespace wow
