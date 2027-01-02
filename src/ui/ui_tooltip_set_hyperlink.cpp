// 0x1419EFCC0 (1634B) - Script_GameTooltip_SetHyperlink  [real=0x1419F08C0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern const char* sub_1404FFD80(const char* s, int ch); // 0x1404FFD80
extern const char* sub_140500A60(const char* haystack, const char* needle); // 0x140500A60
extern int32_t sub_140528928(const char*, void*, uint32_t); // 0x140528928
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern int sub_140590130(void* L, int idx); // 0x140590130
extern int32_t sub_1405914A0(void* L, int32_t idx); // 0x1405914A0
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint8_t* sub_140846CB0(uint32_t spellId); // 0x140846CB0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern void sub_1408EC060(void* tip); // 0x1408EC060
extern void* sub_140964320(const void* errOut, void* L, uint32_t typeId, uint32_t argIdx, uint8_t a, uint8_t b); // 0x140964320
extern void sub_1409663D0(void* outGuid, const char* text, uint32_t flags); // 0x1409663D0
extern uint8_t sub_1410B0650(void* rec); // 0x1410B0650
extern uint8_t sub_141646440(const void*); // 0x141646440
extern uint8_t sub_14191A360(uint32_t cap); // 0x14191A360
extern void sub_1419FC510(void*, uint32_t, uint64_t*, uint64_t*); // 0x1419FC510
extern void sub_141A107C0(void* parser); // 0x141A107C0
extern uint32_t sub_141A17730(); // 0x141A17730
extern void sub_141A1E050(void* tip, void* req); // 0x141A1E050
extern void sub_141A201B0(void*, const char*); // 0x141A201B0
extern void sub_141A224E0(void* tip, void* req); // 0x141A224E0
extern void sub_141A26BC0(void* tip, void* rec, uint32_t z, uint8_t flag, int32_t rank); // 0x141A26BC0
extern void sub_141A286B0(void* tip, const void* guid, uint32_t z, void* out, uint8_t flag); // 0x141A286B0
extern uint8_t sub_142376580(void* info, uint32_t idx, uint32_t mask); // 0x142376580
extern void* w98a_spell_info_1423759e0(uint32_t id); // 0x1423765E0
extern uint8_t g_db2Enchant_142CD9F20[]; // 0x142CD9F20
extern uint8_t g_db2Talent_142CDB660[]; // 0x142CDB660
extern char g_unnamedStr_1425ECDF8[]; // 0x1425ECDF8
extern char g_linkItem_1427B4258[]; // 0x1427B4258
extern char g_linkEnchant_142813440[]; // 0x142813440
extern char g_linkSpell_142825C90[]; // 0x142825C90
extern char g_linkUnit_142825C98[]; // 0x142825C98
extern char g_linkTalent_142825CA0[]; // 0x142825CA0
extern char g_linkUrlIndex_142825CA8[]; // 0x142825CA8
extern char g_linkStoreCat_142825CB8[]; // 0x142825CB8
extern char g_errInvalidItemLink_142825C78[]; // 0x142825C78
extern char g_errUnknownLink_142825CC8[]; // 0x142825CC8
extern char g_usageSetHyperlink_142825CF0[]; // 0x142825CF0
}

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct TooltipVtbl {
    uint8_t pad00[0x08];
    const char* (*GetName)(void* self);
};

struct LinkItemParser {
    uint8_t pad00[0x260];
    int32_t level;
};
static_assert(offsetof(LinkItemParser, level) == 0x260, "level");

struct GameTooltipObj {
    TooltipVtbl*   vtbl;
    uint8_t        pad08[0x1C4];
    uint32_t       flags1CC;
    uint8_t        pad1D0[0x310];
    Guid128        unitGuid;
    uint8_t        pad4F0[0x74];
    int32_t        activeItemId;
    uint8_t        pad568[0x08];
    int32_t        activeSpellId;
    uint8_t        pad574[0x94];
    LinkItemParser itemParser;
};
static_assert(offsetof(GameTooltipObj, flags1CC) == 0x1CC, "flags1CC");
static_assert(offsetof(GameTooltipObj, unitGuid) == 0x4E0, "unitGuid");
static_assert(offsetof(GameTooltipObj, activeItemId) == 0x564, "activeItemId");
static_assert(offsetof(GameTooltipObj, activeSpellId) == 0x570, "activeSpellId");
static_assert(offsetof(GameTooltipObj, itemParser) == 0x608, "itemParser");

int32_t ParseAutoBaseInt(const char* s) {
    uint32_t base = 10u;
    if (s && s[0] == '0' && ((s[1] - 'X') & 0xDFu) == 0) {
        base = 16u;
    }
    return sub_140528928(s, nullptr, base);
}

struct TooltipReq {
    uintptr_t vtblOrTag;
    uint8_t   pad08[0x20];
    void*     payload28;
    uint8_t   pad30[0x02];
    uint8_t   flag32;
    uint8_t   flag33;
    uint8_t   flag34;
    uint8_t   pad35[0x07];
    int32_t   arg3C;
    uint8_t   pad40[0x10];
    int32_t   mode50;
    int32_t   level54;
    int32_t   arg58;
    uint8_t   pad5C[0x0C];
    uint8_t   flag68;
    uint8_t   pad69[0x02];
    uint8_t   flag6B;
    uint8_t   pad6C[0x14];
};
static_assert(sizeof(TooltipReq) == 0x80, "TooltipReq size");

void ReleaseTooltipReq(TooltipReq* req) {
    uintptr_t raw = req->vtblOrTag;
    if ((raw & 1ULL) != 0) {
        void* obj = reinterpret_cast<void*>(raw & ~1ULL);
        if (!obj) {
            return;
        }
        auto** vt = *reinterpret_cast<void (***)(void*, uint32_t)>(obj);
        vt[0](obj, 0);
        if ((req->vtblOrTag & 1ULL) != 0) {
            w98d_free_14020b190(reinterpret_cast<void*>(req->vtblOrTag & ~1ULL), nullptr, -6);
        }
    } else {
        auto** vt = *reinterpret_cast<void (***)(void*, uint32_t)>(req);
        vt[0](req, 0);
    }
}

} // namespace

// 0x1419EFCC0 (1634B) - Script_GameTooltip_SetHyperlink
extern "C" int32_t Script_GameTooltip_SetHyperlink(void* L) {
    const char* err = nullptr;
    auto* tip = static_cast<GameTooltipObj*>(sub_140964320(&err, L, sub_141A17730(), 1, 0, 0));
    if (err) {
        sub_140592120(L, err);
        tip = nullptr;
    }
    if (!sub_140590130(L, 2)) {
        const char* name = tip->vtbl->GetName(tip);
        sub_140592120(L, g_usageSetHyperlink_142825CF0, name ? name : g_unnamedStr_1425ECDF8);
        return 0;
    }
    const char* link = sub_140590920(L, 2, nullptr);
    const char* p = sub_140500A60(link, g_linkItem_1427B4258);
    if (p) {
        int32_t itemId = ParseAutoBaseInt(p + 5);
        if ((tip->flags1CC & 1u) != 0 && itemId == tip->activeItemId) {
            sub_1408EC060(tip);
            return 0;
        }
        if (itemId <= 0) {
            return 0;
        }
        sub_141A107C0(&tip->itemParser);
        if (!reinterpret_cast<int32_t (*)(void*, const char*)>(&sub_141A201B0)(&tip->itemParser, link)) {
            sub_141A107C0(&tip->itemParser);
            sub_140592120(L, g_errInvalidItemLink_142825C78);
            return 0;
        }
        uint64_t optA[2]{};
        uint64_t optB[2]{};
        TooltipReq req{};
        sub_1419FC510(&req, itemId, optA, optB);
        req.level54 = tip->itemParser.level;
        req.flag68 = 1;
        req.flag6B = 1;
        req.payload28 = &tip->itemParser;
        if (sub_140590100(L, 3)) {
            req.arg58 = sub_1405914A0(L, 3);
        }
        if (sub_140590100(L, 4)) {
            req.level54 = sub_1405914A0(L, 4);
        }
        sub_141A1E050(tip, &req);
        ReleaseTooltipReq(&req);
        return 0;
    }
    p = sub_140500A60(link, g_linkEnchant_142813440);
    if (p) {
        int32_t spellId = ParseAutoBaseInt(p + 8);
        if ((tip->flags1CC & 1u) != 0 && spellId == tip->activeSpellId) {
            sub_1408EC060(tip);
            return 0;
        }
        int32_t found = 0;
        uint8_t* rec = w98b_db2_get_1408638b0(g_db2Enchant_142CD9F20, static_cast<uint32_t>(spellId), 0, &found);
        bool allow = rec && sub_141646440(rec) == 3;
        if (sub_14191A360(1)) {
            void* info = w98a_spell_info_1423759e0(static_cast<uint32_t>(spellId));
            if ((rec && sub_141646440(rec) == 1) || sub_142376580(info, 0, 0x20u)) {
                allow = true;
            }
        }
        if (!allow) {
            return 0;
        }
        TooltipReq req{};
        req.vtblOrTag = 1;
        req.payload28 = reinterpret_cast<void*>(static_cast<uintptr_t>(spellId));
        req.mode50 = -1;
        sub_141A224E0(tip, &req);
        ReleaseTooltipReq(&req);
        return 0;
    }
    p = sub_140500A60(link, g_linkSpell_142825C90);
    if (p) {
        int32_t spellId = ParseAutoBaseInt(p + 6);
        if ((tip->flags1CC & 1u) != 0 && spellId == tip->activeSpellId) {
            sub_1408EC060(tip);
            return 0;
        }
        uint8_t* rec = sub_140846CB0(static_cast<uint32_t>(spellId));
        uint8_t flag = (rec && sub_1410B0650(rec)) ? 0 : 1;
        TooltipReq req{};
        req.vtblOrTag = 1;
        req.payload28 = reinterpret_cast<void*>(static_cast<uintptr_t>(spellId));
        req.flag32 = flag;
        req.flag33 = 1;
        req.flag34 = 1;
        req.mode50 = -1;
        if (sub_140590100(L, 3)) {
            req.arg3C = sub_1405914A0(L, 3);
        }
        if (sub_140590100(L, 4)) {
            req.level54 = sub_1405914A0(L, 4);
        }
        sub_141A224E0(tip, &req);
        ReleaseTooltipReq(&req);
        return 0;
    }
    p = sub_140500A60(link, g_linkUnit_142825C98);
    if (p) {
        Guid128 guid{};
        sub_1409663D0(&guid, p + 5, 0);
        if ((tip->flags1CC & 1u) != 0 && tip->unitGuid.lo == guid.lo && tip->unitGuid.hi == guid.hi) {
            sub_1408EC060(tip);
            return 0;
        }
        Guid128 out{};
        sub_141A286B0(tip, &guid, 0, &out, 0);
        return 0;
    }
    p = sub_140500A60(link, g_linkTalent_142825CA0);
    if (p) {
        const char* idStr = p + 7;
        int32_t talentId = ParseAutoBaseInt(idStr);
        int32_t found = 0;
        uint8_t* rec = w98b_db2_get_1408638b0(g_db2Talent_142CDB660, static_cast<uint32_t>(talentId), 0, &found);
        if (!rec) {
            return 0;
        }
        int32_t rank = -1;
        const char* colon = sub_1404FFD80(idStr, ':');
        if (colon) {
            rank = ParseAutoBaseInt(colon + 1);
        }
        sub_141A26BC0(tip, rec, 0, 1, rank);
        return 0;
    }
    if (sub_140500A60(link, g_linkUrlIndex_142825CA8) || sub_140500A60(link, g_linkStoreCat_142825CB8)) {
        return 0;
    }
    const char* name = tip->vtbl->GetName(tip);
    sub_140592120(L, g_errUnknownLink_142825CC8, name ? name : g_unnamedStr_1425ECDF8);
    return 0;
}
