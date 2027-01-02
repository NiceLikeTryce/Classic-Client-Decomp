#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98b_snprintf_14020c530(char* dst, int32_t sz, const char* fmt, ...); // 0x14020D130
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_140590810(void*, const char*); // 0x140590810
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void sub_1406DB640(void*); // 0x1406DB640
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern void sub_1409A9D90(uint32_t, void*); // 0x1409A9D90
extern int sub_1409BCEB0(); // 0x1409BCEB0
extern void sub_140C4A3E0(void*); // 0x140C4A3E0
extern uint32_t sub_1410B9060(const void* spell); // 0x1410B9060
extern bool sub_1410CABF0(uint32_t); // 0x1410CABF0
extern uint32_t sub_1410CAC30(void*); // 0x1410CAC30
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern uint32_t sub_1415D3010(void*); // 0x1415D3010
extern uint8_t sub_141646440(const void*); // 0x141646440
extern const char* sub_141A16DC0(int, int, void*); // 0x141A16DC0
extern uint8_t g_data_1425E2615[]; // 0x1425E2615
extern uint8_t g_data_142BBC188[]; // 0x142BBC188
extern uint8_t g_data_142CCD3B0[]; // 0x142CCD3B0
extern uint8_t g_data_142CD9F20[]; // 0x142CD9F20
extern uint8_t g_data_1431C1FD8[]; // 0x1431C1FD8
extern uint8_t g_data_1431C2028[]; // 0x1431C2028
}

namespace wow {

struct CraftEntry_w313 {
    uint32_t spellId;
    uint32_t pad[4];
};
static_assert(sizeof(CraftEntry_w313) == 0x14, "CraftEntry_w313");

struct SpellEffList_w313 {
    uint64_t pad00;
    void**   items; // +0x08
};

struct ItemLink_w313 {
    uint32_t itemId;
    uint8_t  data[0x7C];
};

// 0x141806760 (532B) - Script_GetCraftItemLink
int Script_GetCraftItemLink_w313(void* luaState) {
    using IsNumFn    = int(__fastcall*)(void*, int);
    using ToNumFn    = double(__fastcall*)(void*, int);
    using ErrorFn    = void(__fastcall*)(void*, const char*);
    using GetDb2Fn   = const int32_t*(__fastcall*)(void*, uint32_t, int, int*);
    using GetU8Fn    = uint8_t(__fastcall*)(const void*);
    using HasColorFn = int(__fastcall*)();
    using SprintfFn  = void(__fastcall*)(char*, size_t, const char*, const char*, uint32_t, const char*);
    using PushStrFn  = void(__fastcall*)(void*, const char*);
    using GetEffsFn  = SpellEffList_w313*(__fastcall*)(uint32_t, uint32_t*);
    using GetU32Fn   = uint32_t(__fastcall*)(void*);
    using IsItemFn   = bool(__fastcall*)(uint32_t);
    using InitLinkFn = void(__fastcall*)(ItemLink_w313*);
    using SetQualFn  = void(__fastcall*)(uint32_t, ItemLink_w313*);
    using FmtLinkFn  = const char*(__fastcall*)(int, int, ItemLink_w313*);
    using DtorLinkFn = void(__fastcall*)(ItemLink_w313*);

    if (!reinterpret_cast<IsNumFn>(&sub_140590100)(luaState, 1)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(luaState, "Usage: GetCraftItemLink(index)");
        return 0;
    }

    uint32_t idx = static_cast<uint32_t>(
        static_cast<int>(reinterpret_cast<ToNumFn>(&sub_1405915C0)(luaState, 1)) - 1);
    if (idx >= *reinterpret_cast<const uint32_t*>(g_data_1431C1FD8)) {
        return 0;
    }

    CraftEntry_w313* entry = *reinterpret_cast<CraftEntry_w313**>(g_data_1431C2028) + idx;
    if (!entry) {
        return 0;
    }

    int dummy = 0;
    const auto getDb2 = reinterpret_cast<GetDb2Fn>(&w98b_db2_get_1408638b0);
    const int32_t* rec = getDb2(reinterpret_cast<void*>(g_data_142CD9F20), entry->spellId, 0, &dummy);
    if (!rec) {
        return 0;
    }

    if (reinterpret_cast<GetU8Fn>(&sub_141646440)(rec) == 3u) {
        const int32_t* nameRec = getDb2(reinterpret_cast<void*>(g_data_142CCD3B0), entry->spellId, 0, &dummy);
        const char* color = reinterpret_cast<HasColorFn>(&sub_1409BCEB0)()
            ? *reinterpret_cast<const char* const*>(g_data_142BBC188)
            : "ffffffff";
        const char* name = (nameRec && *nameRec != 0)
            ? (reinterpret_cast<const char*>(nameRec) + *nameRec)
            : reinterpret_cast<const char*>(g_data_1425E2615);
        char buf[0x400]{};
        reinterpret_cast<SprintfFn>(&w98b_snprintf_14020c530)(buf, sizeof(buf), "|c%s|Henchant:%d|h[%s]|h|r",
            color, entry->spellId, name);
        reinterpret_cast<PushStrFn>(&sub_140590810)(luaState, buf);
        return 1;
    }

    uint32_t count = 0;
    SpellEffList_w313* effs = reinterpret_cast<GetEffsFn>(&w97y_quest_objs_141106be0)(entry->spellId, &count);
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t itemType = reinterpret_cast<GetU32Fn>(&sub_1410B9060)(effs->items[i]);
        if (reinterpret_cast<IsItemFn>(&sub_1410CABF0)(itemType)) {
            ItemLink_w313 link{};
            reinterpret_cast<InitLinkFn>(&sub_140C4A3E0)(&link);
            link.itemId = reinterpret_cast<GetU32Fn>(&sub_1415D3010)(effs->items[i]);
            uint32_t extra = reinterpret_cast<GetU32Fn>(&sub_1410CAC30)(effs->items[i]);
            reinterpret_cast<SetQualFn>(&sub_1409A9D90)(extra, &link);
            const char* text = reinterpret_cast<FmtLinkFn>(&sub_141A16DC0)(0, 0, &link);
            reinterpret_cast<PushStrFn>(&sub_140590810)(luaState, text);
            reinterpret_cast<DtorLinkFn>(&sub_1406DB640)(&link);
            return 1;
        }
    }
    return 0;
}

} // namespace wow
