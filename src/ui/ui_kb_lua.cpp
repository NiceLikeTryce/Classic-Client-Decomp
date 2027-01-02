#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void* sub_1401FF190(void*); // 0x1401FF190
extern int32_t sub_140529E84(const wchar_t*); // 0x140529E84
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern const char* sub_140591520(void*, int32_t, size_t*); // 0x140591520
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern const wchar_t* sub_1409825D0(void*, const char*); // 0x1409825D0
extern void* sub_140982690(void*, const char*); // 0x140982690
extern void sub_14171C6C0(void*, const char*, int32_t, int32_t, int32_t); // 0x14171C6C0
extern void* sub_14171D470(void*, int32_t); // 0x14171D470
extern void* sub_14171D850(void*, int32_t, int32_t); // 0x14171D850
extern uint8_t g_data_1426A0570[]; // 0x1426A0570
extern uint8_t g_data_142802B00[]; // 0x142802B00
extern uint8_t g_data_142802D10[]; // 0x142802D10
extern uint8_t g_data_142802D58[]; // 0x142802D58
extern uint8_t g_data_142802DA0[]; // 0x142802DA0
extern uint8_t g_data_142802DF0[]; // 0x142802DF0
extern uint8_t g_data_142802E40[]; // 0x142802E40
extern uint8_t g_data_142803480[]; // 0x142803480
extern uint8_t g_data_1428034B0[]; // 0x1428034B0
extern uint8_t g_data_142BB90B0[]; // 0x142BB90B0
extern uint8_t g_data_142BB90B8[]; // 0x142BB90B8
extern uint8_t g_data_142BB90F0[]; // 0x142BB90F0
extern uint8_t g_data_142BB9160[]; // 0x142BB9160
}


// 0x14171B810 (139B) - Script_KBSetup_GetTotalArticleCount
extern "C" int32_t __cdecl Script_KBSetup_GetTotalArticleCount(void* L) {
    using LuaErrorFn = int32_t(__cdecl*)(void*, const char*);
    using GetRootFn = void*(__cdecl*)(void*);
    using FindChildFn = void*(__cdecl*)(void*, const char*);
    using GetAttrFn = const wchar_t*(__cdecl*)(void*, const char*);
    using WtoiFn = int32_t(__cdecl*)(const wchar_t*);
    using LuaPushNumFn = void(__cdecl*)(void*, double);

    const auto luaError = reinterpret_cast<LuaErrorFn>(&sub_140592120);
    const auto getRoot = reinterpret_cast<GetRootFn>(&sub_1401FF190);
    const auto findChild = reinterpret_cast<FindChildFn>(&sub_140982690);
    const auto getAttr = reinterpret_cast<GetAttrFn>(&sub_1409825D0);
    const auto wtoiFn = reinterpret_cast<WtoiFn>(&sub_140529E84);
    const auto luaPushNum = reinterpret_cast<LuaPushNumFn>(&sub_1405907F0);

    const int32_t state = *reinterpret_cast<const int32_t*>(g_data_142BB90B8);
    void* const doc = *reinterpret_cast<void* const*>(g_data_142BB90F0);
    const char* errNotLoaded = reinterpret_cast<const char*>(g_data_142802D10);
    const char* nodeHeaders = reinterpret_cast<const char*>(g_data_142803480);
    const char* attrCount = reinterpret_cast<const char*>(g_data_1428034B0);

    if (state != 2) {
        luaError(L, errNotLoaded);
        return 0;
    }

    int32_t count = 0;
    if (doc != nullptr) {
        void* root = getRoot(doc);
        void* headers = (root != nullptr) ? findChild(root, nodeHeaders) : nullptr;
        const wchar_t* val = (headers != nullptr) ? getAttr(headers, attrCount) : nullptr;
        if (val != nullptr) {
            count = wtoiFn(val);
        }
    }
    luaPushNum(L, static_cast<double>(count));
    return 1;
}

// 0x14171B8A0 (461B) - Script_KBQuery_BeginLoading
extern "C" int32_t __cdecl Script_KBQuery_BeginLoading(void* L) {
    using LuaErrorFn = int32_t(__cdecl*)(void*, const char*);
    using LuaToLStringFn = const char*(__cdecl*)(void*, int32_t, size_t*);
    using LuaToNumFn = double(__cdecl*)(void*, int32_t);
    using GetSubcatFn = void*(__cdecl*)(void*, int32_t, int32_t);
    using GetCatFn = void*(__cdecl*)(void*, int32_t);
    using GetAttrFn = const wchar_t*(__cdecl*)(void*, const char*);
    using WtoiFn = int32_t(__cdecl*)(const wchar_t*);
    using BeginQueryFn = void(__cdecl*)(void*, const char*, int32_t, int32_t, int32_t);

    const auto luaError = reinterpret_cast<LuaErrorFn>(&sub_140592120);
    const auto luaToLString = reinterpret_cast<LuaToLStringFn>(&sub_140591520);
    const auto luaToNum = reinterpret_cast<LuaToNumFn>(&sub_1405915C0);
    const auto getSubcat = reinterpret_cast<GetSubcatFn>(&sub_14171D850);
    const auto getCat = reinterpret_cast<GetCatFn>(&sub_14171D470);
    const auto getAttr = reinterpret_cast<GetAttrFn>(&sub_1409825D0);
    const auto wtoiFn = reinterpret_cast<WtoiFn>(&sub_140529E84);
    const auto beginQuery = reinterpret_cast<BeginQueryFn>(&sub_14171C6C0);

    const int32_t state = *reinterpret_cast<const int32_t*>(g_data_142BB90B8);
    void* const doc = *reinterpret_cast<void* const*>(g_data_142BB90F0);
    auto* const setupMgr = reinterpret_cast<void*>(g_data_142BB90B0);
    auto* const queryMgr = reinterpret_cast<void*>(g_data_142BB9160);
    const char* errNotLoaded = reinterpret_cast<const char*>(g_data_142802D58);
    const char* errNullStr = reinterpret_cast<const char*>(g_data_142802DA0);
    const char* errTooLong = reinterpret_cast<const char*>(g_data_142802DF0);
    const char* errNoCat = reinterpret_cast<const char*>(g_data_142802E40);
    const char* errBadCat = reinterpret_cast<const char*>(g_data_142802B00);
    const char* attrId = reinterpret_cast<const char*>(g_data_1426A0570);

    if (state != 2) {
        luaError(L, errNotLoaded);
        return 0;
    }

    const char* query = luaToLString(L, 1, nullptr);
    if (query == nullptr) {
        luaError(L, errNullStr);
        return 0;
    }
    if (std::strlen(query) > 0x80U) {
        luaError(L, errTooLong);
        return 0;
    }

    const int32_t catIdx = static_cast<int32_t>(luaToNum(L, 2));
    const int32_t subcatIdx = static_cast<int32_t>(luaToNum(L, 3));
    const int32_t articlesPerPage = static_cast<int32_t>(luaToNum(L, 4));
    const int32_t curPage = static_cast<int32_t>(luaToNum(L, 5));

    int32_t categoryId = 0;
    if (subcatIdx != 0) {
        if (catIdx == 0) {
            luaError(L, errNoCat);
            return 0;
        }
        void* node = getSubcat(setupMgr, catIdx - 1, subcatIdx - 1);
        if (node != nullptr && state == 2 && doc != nullptr) {
            const wchar_t* val = getAttr(node, attrId);
            if (val != nullptr) {
                categoryId = wtoiFn(val);
            }
        }
    } else if (catIdx != 0) {
        void* node = getCat(setupMgr, catIdx - 1);
        if (node == nullptr) {
            luaError(L, errBadCat);
            return 0;
        }
        if (state == 2 && doc != nullptr) {
            const wchar_t* val = getAttr(node, attrId);
            if (val != nullptr) {
                categoryId = wtoiFn(val);
            }
        }
    }

    beginQuery(queryMgr, query, categoryId, articlesPerPage, curPage);
    return 0;
}
