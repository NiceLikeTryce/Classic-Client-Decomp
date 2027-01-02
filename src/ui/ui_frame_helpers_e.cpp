#include "wow/ui.h"

#include <cstdint>
#include <cstring>

using u64 = uint64_t;

struct UiCooldownWidget;
struct MapKeyGuid;

extern "C" {
extern int32_t sub_14020B8F0(const char* a, const char* b, int64_t n); // 0x14020b8f0
extern uint32_t sub_1418C3160(); // 0x1418c3160
extern UiCooldownWidget* sub_140963720(const char** outErr, void* L, uint32_t idx, uint32_t count, uint8_t a, uint8_t b); // 0x140963720
extern void sub_140591520(void* luaState, const char* fmt, ...); // 0x140591520
extern void sub_1405DFC00(uint32_t kind, uint32_t a, uint32_t b, char* dst, uint32_t cap); // 0x1405dfc00
extern void sub_1405DFA10(uint32_t a, uint32_t b, uint32_t c, char* dst, uint32_t cap); // 0x1405dfa10
extern void sub_14058FC10(void* L, const char* str); // 0x14058fc10
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0
extern void sub_141B59F80(void* dst, void* src, void* ctx, void* entry); // 0x141b59f80
extern uint8_t* sub_1406FB3E0(void* cache, const uint32_t* key, void* outKey, void* cb, uint64_t a5, uint64_t a6); // 0x1406fb3e0
extern void sub_1417C4270(void* rec); // 0x1417c4270
extern void sub_1417C4150(); // 0x1417c4150
extern void* sub_140884F80(void* table, uint32_t id, uint32_t flags, void* outHandle); // 0x140884f80
extern void sub_1417EC030(void* outInfo, uint32_t a, uint32_t b); // 0x1417ec030
extern void* sub_141933DF0(); // 0x141933df0
extern void sub_14192F700(void* mgr, void* target, uint32_t id, uint32_t zero); // 0x14192f700
extern void sub_1418E56A0(void* map, void* outGuid, uint32_t a, uint32_t b); // 0x1418e56a0
extern void sub_141A30970(void* target, const void* guid); // 0x141a30970
extern void sub_1417EA5B0(void* info); // 0x1417ea5b0
extern void sub_141897430(); // 0x141897430
extern void sub_1418972B0(); // 0x1418972b0
extern uint32_t sub_1418B2570(); // 0x1418b2570
extern void* sub_141A8A2E0(void* mgr, uint32_t zero_a, uint32_t id, uint32_t zero_b); // 0x141a8a2e0
extern void sub_141AC4FE0(void* node, uint16_t* dst, uint16_t base, void* state); // 0x141ac4fe0
extern void sub_140A9A1F0(void* pkt, const void* guid); // 0x140a9a1f0
extern void sub_140A9ABD0(void* pkt, const void* guid); // 0x140a9abd0
extern void sub_1402BCD10(void* packet); // 0x1402bcd10
extern bool sub_141ADFAE0(void* cmp, void* a, void* b); // 0x141adfae0
extern int32_t sub_1413F8580(void* obj); // 0x1413f8580
extern bool sub_141A569B0(void* model); // 0x141a569b0
extern const float* sub_141A56550(void* outPos, void* model); // 0x141a56550
extern void* sub_1414C2290(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint8_t e, uint8_t f,
                           uint64_t g, const void* h, const char* i); // 0x1414c2290
extern void sub_1414C0C70(void* tex, uint8_t flag); // 0x1414c0c70
extern void sub_140A559B0(void* pkt); // 0x140a559b0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_141B7FB10(void* a, void* b, void* c, void* d); // 0x141b7fb10
extern const MapKeyGuid* sub_141684B80(void* owner); // 0x141684b80
extern void sub_1416892F0(void* ctx, void* zero, uint8_t flag); // 0x1416892f0
extern uint32_t sub_14097AA80(); // 0x14097aa80
extern int32_t sub_140590840(void* luaState, int32_t argIndex); // 0x140590840
extern void sub_140A595F0(void* pkt); // 0x140a595f0
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern int8_t sub_1416D0260(const void* field); // 0x1416d0260
extern void sub_1418DD650(void* map, void* outMember, uint32_t key); // 0x1418dd650
extern void sub_1417EFB50(void* member, uint8_t flag); // 0x1417efb50
extern void* sub_141268AF0(); // 0x141268af0
extern uint8_t sub_1402BADE0(); // 0x1402bade0
extern uint8_t sub_141793600(void* entry); // 0x141793600
extern uint32_t sub_141794A70(uint8_t* entryBody); // 0x141794a70
extern int32_t sub_14058F500(void* L, int32_t idx); // 0x14058f500
extern double sub_1405909C0(void* luaState, int32_t idx); // 0x1405909c0
extern uint8_t* sub_141900E90(); // 0x141900e90
extern uint32_t sub_141901B00(uint32_t id); // 0x141901b00
extern void* sub_141634F70(int32_t objectId, int32_t entryIndex); // 0x141634f70
extern int32_t sub_141630640(void* entry); // 0x141630640
extern void sub_141638220(int32_t id, int32_t* outVal, uint32_t size); // 0x141638220
extern void sub_14020B810(char* dst, uint64_t cap, const char* fmt, ...); // 0x14020b810
extern void sub_141B66640(void* vec, u64 count, void* retaddr); // 0x141b66640
extern void sub_141B809D0(void* arr, uint32_t newCap, const char* rtti); // 0x141b809d0

extern uint64_t g_uiWidgetList_142BB63A0; // 0x142bb63a0
extern uint8_t g_uiQuestDetailCache_142B8E1F0[]; // 0x142b8e1f0
extern uint8_t g_uiQuestRewardDbc_142CFC4B0[]; // 0x142cfc4b0
extern uint8_t g_uiVoiceRoster_142BBAFF0[]; // 0x142bbaff0
extern uint64_t g_uiBgNull0_1431EFA68; // 0x1431efa68
extern uint64_t g_uiBgNull1_1431EFA70; // 0x1431efa70
extern uint32_t g_uiBgState_1431EE520; // 0x1431ee520
extern uint32_t g_uiBgA_1431EE5CC; // 0x1431ee5cc
extern uint32_t g_uiBgB_1431EE66C; // 0x1431ee66c
extern uint64_t g_uiBgC_1431EE710; // 0x1431ee710
extern uint64_t g_uiBgD_1431EE720; // 0x1431ee720
extern uint32_t g_uiBgE_1431EE718; // 0x1431ee718
extern uint32_t g_uiBgF_1431EE728; // 0x1431ee728
extern uint32_t g_uiBgTimer_142BBD810; // 0x142bbd810
extern uint32_t g_uiBgG_1431EE72C; // 0x1431ee72c
extern uint32_t g_uiBgH_1431EE730; // 0x1431ee730
extern uint32_t g_uiBgI_1431EE738; // 0x1431ee738
extern uint32_t g_uiBgJ_1431EE73C; // 0x1431ee73c
extern uint32_t g_uiBgK_1431EE740; // 0x1431ee740
extern uint32_t g_uiBgNeg0_142BBD814; // 0x142bbd814
extern uint32_t g_uiBgNeg1_142BBD818; // 0x142bbd818
extern uint32_t g_uiBgNeg2_142BBD81C; // 0x142bbd81c
extern uint8_t g_uiBgByte_1431EE525; // 0x1431ee525
extern uint32_t g_uiPetCount_1431AE288; // 0x1431ae288
extern uint8_t* g_uiPetGuid_1431AE290; // 0x1431ae290
extern uint8_t g_uiFocusGuid_1431C09E8[16]; // 0x1431c09e8
extern void* g_uiOceanCb_142830CF0; // 0x142830cf0
extern uint8_t* g_uiReportCtxA_1431A6BA0; // 0x1431a6ba0
extern uint8_t* g_uiReportCtxB_1431A6B98; // 0x1431a6b98
extern uint8_t g_uiItemDbc_142CED4C0[]; // 0x142ced4c0
extern uint8_t g_uiVoiceMap_1431C0D30[]; // 0x1431c0d30
extern float g_uiColorTable_1431DD150[]; // 0x1431dd150
extern uint64_t g_uiSnapGuid_1431F1948; // 0x1431f1948
extern uint32_t g_uiSnapId_1431F1950; // 0x1431f1950
extern uint32_t g_uiSnapA_1431F1954; // 0x1431f1954
extern uint32_t g_uiSnapB_1431F1958; // 0x1431f1958
extern uint32_t g_uiSnapC_1431F195C; // 0x1431f195c
extern uint8_t g_uiSnapBuf_1431F1960[16]; // 0x1431f1960
extern uint8_t g_uiSnapInit_1431F1970; // 0x1431f1970
extern float g_uiViewportW_142B8C258; // 0x142b8c258
extern float g_uiViewportH_142B8C254; // 0x142b8c254
}

namespace {
struct UiNamedWidgetE {
    uint64_t pad00;
    uint8_t* next;         // +0x08
    const char* name;      // +0x10
    uint8_t pad18[0x2c];
    uint8_t flag44;        // +0x44
};

struct UiCooldownPairRecE {
    uint8_t pad000[0x568];
    uint32_t a;            // +0x568
    uint32_t b;            // +0x56c
    uint8_t pad570[0x08];
    uint32_t statVal;      // +0x578
};

struct UiSubnodeEntryE {
    uint8_t pad00[0x10];
    uint32_t flags;        // +0x10
    uint8_t pad14[0x9c];
    uint32_t id;           // +0xb0
    uint8_t padb4[0x24];
    uint16_t weight;       // +0xd8
};
struct UiSubnodeTableE {
    uint8_t pad000[0x220];
    UiSubnodeEntryE* entries[1];
};
struct UiSubnodeIndicesE {
    uint8_t indices[0x30];
    uint32_t count;
};
struct UiSubnodeCtxE {
    uint8_t pad0000[0x2304];
    uint32_t baseIdx;      // +0x2304
    uint8_t pad2308[0x40];
    uint32_t skipId;       // +0x2348
};

struct UiQuestRewardE {
    uint32_t questId;      // +0x0000
    uint8_t pad0004[0x2e3c];
    uint32_t rewardId;     // +0x2e40
    uint8_t pad2e44[0x10];
    uint32_t ids[4];       // +0x2e54
};

struct UiVoiceActionInfoE {
    uint8_t pad00[0xb4];
    uint32_t id;           // +0xb4
    uint8_t padb8[0x30];
    uint8_t hasId;         // +0xe8
    uint8_t pade9[0x07];
};

struct UiGuildRepRecE {
    uint8_t pad000[0x300];
    uint32_t val;          // +0x300
    uint32_t rem;          // +0x304
    uint8_t pad308[0x08];
    float scale;           // +0x310
};

struct UiAssetDescE {
    uint8_t pad00[0x48];
    uint32_t id;
};
struct UiAssetCtxE {
    uint8_t pad00[0x58];
    void* mgr;
};
struct UiAssetResE {
    uint8_t pad00[0x28];
    uint8_t flags;
};
struct UiAssetOwnerE {
    uint64_t pad00;
    uint32_t flags;
};
struct UiAssetNodeE {
    void** vtbl;           // +0x00
    uint8_t pad08[0x08];
    uint32_t flags10;      // +0x10
    uint8_t pad14[0x28];
    uint32_t flags3c;      // +0x3c
    uint32_t flags40;      // +0x40
    uint32_t pad44;        // +0x44
    UiAssetOwnerE* owner;  // +0x48
};

struct UiLiquidNodeE {
    uint8_t pad00[0x3c];
    uint16_t vertCount;    // +0x3c
    uint8_t pad3e[0x3a];
    UiLiquidNodeE* next;   // +0x78
};
struct UiLiquidHeaderE {
    uint8_t pad00[0x10];
    UiLiquidNodeE* head;   // +0x10
    uint64_t pad18;        // +0x18
    uint16_t state[8];     // +0x20
};
struct UiLiquidHolderE {
    UiLiquidHeaderE* header; // +0x00
    uint16_t maxIdx;         // +0x08
};

struct UiModelPosSelfE {
    uint8_t pad00[0x10];
    uint8_t* owner;        // +0x10
    float basePos[3];      // +0x18
    float offsetPos[3];    // +0x24
};
struct UiModelPosOwnerE {
    uint8_t pad00[0x30];
    void* xform;           // +0x30
};

struct UiOceanTexSelfE {
    uint8_t pad000[0x530];
    void* tex;
};

struct UiGuildNoteStrE {
    char* ptr;             // +0x00
    uint64_t pad08;        // +0x08
    int64_t cap;           // +0x10
    uint8_t pad18[0x10];   // +0x18
    uint8_t active;        // +0x28
};

struct UiAudioDevElemE {
    void* ptr0;            // +0x00
    uint64_t pad08;        // +0x08
    int64_t cap0;          // +0x10
    uint8_t pad18[0x10];   // +0x18
    void* ptr28;           // +0x28
    uint64_t pad30;        // +0x30
    int64_t cap28;         // +0x38
    uint8_t pad40[0x18];   // +0x40
};
static_assert(sizeof(UiAudioDevElemE) == 0x58, "UiAudioDevElemE size");

struct UiRawVecE {
    uint8_t* data;         // +0x00
    uint64_t count;        // +0x08
    int64_t cap;           // +0x10
};

struct UiLayerParentE {
    uint8_t pad00[0xd8];
    int32_t linkOff;       // +0xd8
    uint8_t padDc[0x0c];
    uint64_t headRaw;      // +0xe8
};
struct UiLayerObjE {
    uint8_t pad00[0x10];
    uint32_t flags;        // +0x10
    uint8_t pad14[0xd4];
    uint32_t stamp;        // +0xe8
};
struct UiLayerSelfE {
    uint8_t pad00[0x4c];
    uint32_t stamp;        // +0x4c
};

struct UiSelGuidSlotCtxE {
    uint8_t pad000[0x50];
    uint64_t slots[2][2];  // +0x50
    uint8_t pad070[0x110];
    uint64_t stamp;        // +0x180
};
struct UiSelGuidSlotInfoE {
    uint32_t idx;
    uint8_t valid;
};

struct UiCalTexElemE {
    void* ptr;             // +0x00
    uint64_t pad08;        // +0x08
    int64_t cap;           // +0x10
    uint8_t pad18[0x1c];   // +0x18
    uint8_t hasTitle;      // +0x34
    uint8_t pad35[0x07];   // +0x35
    uint8_t hasIcon;       // +0x3c
    uint8_t pad3d[0x04];   // +0x3d
    uint8_t hasTexture;    // +0x41
    uint8_t pad42[0x06];   // +0x42
};
static_assert(sizeof(UiCalTexElemE) == 0x48, "UiCalTexElemE size");

struct UiFourSlotNodeE {
    uint32_t activeFlags;
    uint32_t ownerIndex;
    uint64_t nextHandle;
    uint64_t prevHandle;
    uint32_t slotCount;
    uint32_t slotIds[4];
    uint8_t slotPos[4][12];
    uint8_t slotColor[4][16];
    uint8_t slotParams[4][16];
};

struct UiSnapRecE {
    uint64_t guid;         // +0x00
    uint8_t pad08[0x84];
    uint32_t id;           // +0x8c
    uint8_t pad90[0x08];
    uint32_t a;            // +0x98
    uint32_t b;            // +0x9c
    uint32_t c;            // +0xa0
};

struct UiSurveyCtxE {
    uint8_t pad000[0x1e0];
    int32_t mode;          // +0x1e0
    uint8_t pad1e4[0x14];
    int64_t deadline;      // +0x1f8
};

struct UiVoiceMuteMemberE {
    void* ptr0;            // +0x00
    uint64_t pad08;        // +0x08
    int64_t cap0;          // +0x10
    uint8_t pad18[0x30];   // +0x18
    void* ptr48;           // +0x48
    uint64_t pad50;        // +0x50
    int64_t cap48;         // +0x58
    uint8_t valid;         // +0x60
    uint8_t pad61[0x0f];   // +0x61
};

struct UiQuestLevelDescE {
    uint8_t pad000[0x124];
    int32_t level;
};
struct UiQuestLevelPlayerE {
    uint8_t pad000[0x188];
    const UiQuestLevelDescE* desc;
};

struct UiVec60E {
    uint32_t count;        // +0x00
    uint32_t pad04;        // +0x04
    uint8_t* data;         // +0x08
};

struct UiGrowArr88E {
    uint32_t count;        // +0x00
    uint32_t pad04;        // +0x04
    uint8_t* data;         // +0x08
    uint32_t cap;          // +0x10
    uint32_t pad14;        // +0x14
    uint32_t chunk;        // +0x18
};
struct UiGrowElem88E {
    uint64_t pad00;
    uint64_t pad08;
    uint64_t batchKeyLo;
    uint64_t batchKeyHi;
    uint8_t pad20[0x38];
};
static_assert(sizeof(UiGrowElem88E) == 0x58, "UiGrowElem88E size");
} // namespace

// 0x141668330 (159B) - ui_find_named_widget_flags
extern "C" uint8_t* sub_141668330(const char* name, uint8_t matchA, uint8_t matchB) {
    const uint64_t rawHead = g_uiWidgetList_142BB63A0;
    auto* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<UiNamedWidgetE*>(rawHead);
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        auto* next = reinterpret_cast<UiNamedWidgetE*>(node->next);
        if (sub_14020B8F0(name, node->name, 0x7fffffff) == 0) {
            if ((node->flag44 != 0u && matchB != 0u) || (node->flag44 == 0u && matchA != 0u)) {
                return reinterpret_cast<uint8_t*>(node);
            }
        }
        node = next;
    }
    return nullptr;
}

// 0x1418c26a0 (159B) - ui_lua_get_item_pair_text
extern "C" int32_t sub_1418C26A0(void* L) {
    const char* err = nullptr;
    const uint32_t id = sub_1418C3160();
    auto* rec = reinterpret_cast<UiCooldownPairRecE*>(sub_140963720(&err, L, id, 1u, 0u, 0u));
    if (err != nullptr) {
        sub_140591520(L, err);
        rec = nullptr;
    }
    char buf[0x104] = {};
    sub_1405DFC00(3u, rec->a, rec->b, buf, 0x104u);
    sub_14058FC10(L, buf);
    return 1;
}

// 0x1418c2600 (156B) - ui_lua_get_item_stat_text
extern "C" int32_t sub_1418C2600(void* L) {
    const char* err = nullptr;
    const uint32_t id = sub_1418C3160();
    auto* rec = reinterpret_cast<UiCooldownPairRecE*>(sub_140963720(&err, L, id, 1u, 0u, 0u));
    if (err != nullptr) {
        sub_140591520(L, err);
        rec = nullptr;
    }
    char buf[0x104] = {};
    sub_1405DFA10(1u, 4u, rec->statVal, buf, 0x104u);
    sub_14058FC10(L, buf);
    return 1;
}

// 0x141938ba0 (159B) - ui_strip_color_and_texture_tags
extern "C" char* sub_141938BA0(const char* src, char* dst, size_t dstCap) {
    size_t len = 0;
    while (src[len] != '\0') {
        ++len;
    }
    const char* end = src + len;
    char* out = dst;
    char* outEnd = dst + dstCap - 1;
    while (src < end && out < outEnd) {
        if (*src == '|') {
            const char code = src[1];
            if (code == 'T' || code == 't' || code == 'r') {
                src += 2;
                continue;
            }
            if (code == 'c') {
                src += 10;
                continue;
            }
            if (code == '|') {
                ++src;
                *out++ = '|';
            }
        }
        if (src < end && out < outEnd) {
            *out++ = *src++;
        }
    }
    *out = '\0';
    return dst;
}

// 0x141b5ae80 (159B) - ui_dispatch_visible_subnodes
extern "C" void sub_141B5AE80(void* dst, uint8_t* ctxRaw, const uint8_t* tableRaw, const uint8_t* indicesRaw) {
    auto* ctx = reinterpret_cast<UiSubnodeCtxE*>(ctxRaw);
    const auto* table = reinterpret_cast<const UiSubnodeTableE*>(tableRaw);
    const auto* indices = reinterpret_cast<const UiSubnodeIndicesE*>(indicesRaw);
    const uint32_t count = indices->count;
    uint8_t* base = ctxRaw + static_cast<size_t>(ctx->baseIdx) * 0x1170u;
    const uint32_t skipId = ctx->skipId;
    for (uint32_t i = 0; i < count; ++i) {
        UiSubnodeEntryE* entry = table->entries[indices->indices[i]];
        const uint32_t flags = entry->flags;
        if ((flags & (1u << 23)) == 0u && (flags & 0x40u) != 0u &&
            entry->weight != 0u && entry->id != skipId) {
            sub_141B59F80(dst, entry, ctx, base);
        }
    }
}

// 0x1417c40b0 (158B) - ui_prefetch_quest_rewards
extern "C" void sub_1417C40B0(const uint8_t* questRaw) {
    const auto* quest = reinterpret_cast<const UiQuestRewardE*>(questRaw);
    const uint32_t rewardId = quest->rewardId;
    if (rewardId != 0u) {
        uint32_t key[2] = {quest->questId, rewardId};
        uint64_t outKey[2] = {};
        void* rec = sub_1406FB3E0(
            g_uiQuestDetailCache_142B8E1F0,
            key,
            outKey,
            reinterpret_cast<void*>(&sub_1417C4150),
            0u,
            0u);
        if (rec != nullptr) {
            sub_1417C4270(rec);
        }
    }
    for (int i = 0; i < 4; ++i) {
        if (quest->ids[i] != 0u) {
            uint64_t handle = 0;
            sub_140884F80(g_uiQuestRewardDbc_142CFC4B0, quest->ids[i], 0u, &handle);
        }
    }
}

// 0x1417ef4d0 (158B) - ui_voice_handle_member_action
extern "C" void sub_1417EF4D0(void* target, uint32_t a, uint32_t b) {
    UiVoiceActionInfoE info{};
    sub_1417EC030(&info, a, b);
    if (info.hasId != 0u) {
        sub_14192F700(sub_141933DF0(), target, info.id, 0u);
    } else {
        uint64_t guid[2] = {};
        sub_1418E56A0(g_uiVoiceRoster_142BBAFF0, guid, a, b);
        if ((guid[1] >> 0x3a) != 0u) {
            sub_141A30970(target, guid);
        }
    }
    sub_1417EA5B0(&info);
}

// 0x141897b50 (158B) - ui_reset_battleground_state
extern "C" void sub_141897B50() {
    sub_141897430();
    g_uiBgNull0_1431EFA68 = 0u;
    g_uiBgNull1_1431EFA70 = 0u;
    g_uiBgState_1431EE520 = 0u;
    sub_1418972B0();
    g_uiBgA_1431EE5CC = 0u;
    g_uiBgB_1431EE66C = 0u;
    g_uiBgC_1431EE710 = 0u;
    g_uiBgD_1431EE720 = 0u;
    g_uiBgE_1431EE718 = 0u;
    g_uiBgF_1431EE728 = 0u;
    g_uiBgTimer_142BBD810 = 5000u;
    g_uiBgG_1431EE72C = 0u;
    g_uiBgH_1431EE730 = 0u;
    g_uiBgI_1431EE738 = 0u;
    g_uiBgJ_1431EE73C = 0u;
    g_uiBgK_1431EE740 = 0u;
    g_uiBgNeg0_142BBD814 = 0xffffffffu;
    g_uiBgNeg1_142BBD818 = 0xffffffffu;
    g_uiBgNeg2_142BBD81C = 0xffffffffu;
    g_uiBgByte_1431EE525 = 0u;
}

// 0x1418b07f0 (158B) - ui_lua_get_guild_rep_pair
extern "C" int32_t sub_1418B07F0(void* L) {
    const char* err = nullptr;
    const uint32_t id = sub_1418B2570();
    auto* rec = reinterpret_cast<UiGuildRepRecE*>(sub_140963720(&err, L, id, 1u, 0u, 0u));
    if (err != nullptr) {
        sub_140591520(L, err);
        rec = nullptr;
    }
    lua_pushnum_14058fbf0(L, static_cast<double>(rec->val));
    const float scaled = static_cast<float>(rec->rem) * rec->scale;
    lua_pushnum_14058fbf0(L, static_cast<double>(static_cast<uint32_t>(scaled)));
    return 2;
}

// 0x141abc2e0 (158B) - ui_update_scene_node_asset
extern "C" void sub_141ABC2E0(void* unused, uint8_t* nodeRaw, const uint8_t* ctxRaw, const uint8_t* descRaw,
                              uint32_t param, void* extra) {
    (void)unused;
    auto* node = reinterpret_cast<UiAssetNodeE*>(nodeRaw);
    const auto* ctx = reinterpret_cast<const UiAssetCtxE*>(ctxRaw);
    const uint32_t id = reinterpret_cast<const UiAssetDescE*>(descRaw)->id;
    auto* res = static_cast<UiAssetResE*>(sub_141A8A2E0(ctx->mgr, 0u, id, 0u));
    if (res == nullptr || (res->flags & 0x48u) != 0u) {
        node->flags10 |= 1u;
    } else {
        node->flags10 |= 2u;
        if (node->owner != nullptr) {
            node->owner->flags |= 0x40000000u;
        }
    }
    if ((node->flags10 & 2u) != 0u) {
        node->flags40 &= ~0x20u;
        node->flags3c &= ~0x40u;
        using UpdateFn = void (*)(void*, const void*, uint32_t, uint32_t, void*);
        reinterpret_cast<UpdateFn>(node->vtbl[3])(node, ctx, id, param, extra);
    }
}

// 0x141ac0d60 (158B) - ui_build_liquid_span_indices
extern "C" void sub_141AC0D60(const uint8_t* holderRaw, uint16_t* dstIndices) {
    const auto* holder = reinterpret_cast<const UiLiquidHolderE*>(holderRaw);
    UiLiquidHeaderE* header = holder->header;
    uint16_t state[8] = {};
    state[4] = 1u;
    state[7] = static_cast<uint16_t>(holder->maxIdx - 1u);
    uint16_t offset = 0u;
    for (UiLiquidNodeE* node = header->head; node != nullptr; node = node->next) {
        const uint32_t base = *reinterpret_cast<const uint32_t*>(state + 2);
        sub_141AC4FE0(node, dstIndices + base, offset, state);
        offset = static_cast<uint16_t>(offset + node->vertCount);
    }
    memcpy(header->state, state, 16u);
}

// 0x1416f4600 (156B) - ui_dismiss_pet_and_focus_packets
extern "C" void sub_1416F4600() {
    uint64_t petGuid[2] = {0u, 0u};
    if (g_uiPetCount_1431AE288 != 0u) {
        memcpy(petGuid, g_uiPetGuid_1431AE290, 16u);
    }
    if ((petGuid[1] >> 0x3a) != 0u) {
        uint8_t pkt[0x40] = {};
        sub_140A9A1F0(pkt, petGuid);
        sub_1402BCD10(pkt);
    }
    uint64_t fg[2];
    memcpy(fg, g_uiFocusGuid_1431C09E8, 16u);
    if ((fg[1] >> 0x3a) != 0u) {
        uint8_t pkt[0x40] = {};
        sub_140A9ABD0(pkt, fg);
        sub_1402BCD10(pkt);
    }
}

// 0x141adcf30 (157B) - ui_median3_ptr_cmp
extern "C" void* const* sub_141ADCF30(void* const* a, void* const* b, void* const* c, void* cmp) {
    if (sub_141ADFAE0(cmp, *a, *b)) {
        if (sub_141ADFAE0(cmp, *b, *c)) {
            return b;
        }
        return sub_141ADFAE0(cmp, *a, *c) ? c : a;
    }
    if (sub_141ADFAE0(cmp, *a, *c)) {
        return a;
    }
    return sub_141ADFAE0(cmp, *b, *c) ? c : b;
}

// 0x14176e960 (155B) - ui_sync_model_pos_with_z_offset
extern "C" void sub_14176E960(uint8_t* selfRaw, void* model, float zOffset) {
    auto* self = reinterpret_cast<UiModelPosSelfE*>(selfRaw);
    auto* owner = reinterpret_cast<UiModelPosOwnerE*>(self->owner);
    float pos[3] = {};
    const float* p = nullptr;
    if (sub_1413F8580(owner) != 0 && sub_141A569B0(model)) {
        p = sub_141A56550(pos, model);
    } else {
        void* xform = owner->xform;
        using GetPosFn = void (*)(void*, float*);
        auto** vtbl = *reinterpret_cast<void***>(xform);
        reinterpret_cast<GetPosFn>(vtbl[1])(xform, pos);
        p = pos;
    }
    memcpy(self->basePos, p, 12u);
    self->offsetPos[0] = p[0];
    self->offsetPos[1] = p[1];
    self->offsetPos[2] = p[2] + zOffset;
}

// 0x141aadea0 (155B) - ui_get_ocean_mask_texture
extern "C" void* sub_141AADEA0(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiOceanTexSelfE*>(selfRaw);
    void* tex = self->tex;
    if (tex == nullptr) {
        struct CbPair {
            void* fn;
            void* ctx;
        };
        CbPair cb = {&g_uiOceanCb_142830CF0, self};
        tex = sub_1414C2290(0u, 0x40u, 0x40u, 1u, 0x0cu, 0x0cu, 0x82000u, &cb, "OceanMaskTexture");
        self->tex = tex;
    }
    sub_1414C0C70(tex, 1u);
    return self->tex;
}

// 0x14168afb0 (154B) - ui_send_guild_note_and_free
extern "C" void sub_14168AFB0(void* unused, uint8_t* strObjRaw) {
    (void)unused;
    auto* strObj = reinterpret_cast<UiGuildNoteStrE*>(strObjRaw);
    uint8_t pkt[0x60] = {};
    sub_140A559B0(pkt);
    const char* src = (strObj->active != 0u) ? strObj->ptr : "";
    char* dst = reinterpret_cast<char*>(pkt + 0x20);
    size_t i = 0;
    for (; i < 0x30u && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
    sub_1402BCD10(pkt);
    if (strObj->active != 0u && strObj->cap >= 0) {
        sub_14020B190(strObj->ptr, "unk", -6, 0u);
    }
    strObj->active = 0u;
}

// 0x1417ea750 (154B) - ui_voice_audio_device_vec_dtor
extern "C" void sub_1417EA750(uint8_t* vecRaw) {
    auto* vec = reinterpret_cast<UiRawVecE*>(vecRaw);
    auto* cur = reinterpret_cast<UiAudioDevElemE*>(vec->data);
    auto* end = cur + vec->count;
    for (; cur != end; ++cur) {
        if (cur->cap28 >= 0) {
            sub_14020B190(cur->ptr28, "unk", -6, 0u);
        }
        if (cur->cap0 >= 0) {
            sub_14020B190(cur->ptr0, "unk", -6, 0u);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUVoiceAudioDevice@@", -6, 0u);
        vec->data = nullptr;
    }
}

// 0x141b7fc90 (154B) - ui_dispatch_matching_layer_children
extern "C" void sub_141B7FC90(uint8_t* selfRaw, uint8_t* parentRaw, void* arg) {
    auto* self = reinterpret_cast<UiLayerSelfE*>(selfRaw);
    auto* parent = reinterpret_cast<UiLayerParentE*>(parentRaw);
    const uint64_t rawHead = parent->headRaw;
    uint8_t* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    const int32_t linkOff = parent->linkOff;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + linkOff + 8);
        auto* obj = *reinterpret_cast<UiLayerObjE**>(node);
        if (obj->stamp != self->stamp && (obj->flags & 0x8050u) == 0x40u) {
            sub_141B7FB10(self, parent, obj, arg);
        }
        node = next;
    }
}

// 0x141686b80 (150B) - ui_update_selected_guid_slot
extern "C" void sub_141686B80(uint8_t* ctxRaw, void* a, void* b, uint8_t* slotInfoRaw) {
    (void)a;
    (void)b;
    auto* ctx = reinterpret_cast<UiSelGuidSlotCtxE*>(ctxRaw);
    auto* slotInfo = reinterpret_cast<UiSelGuidSlotInfoE*>(slotInfoRaw);
    const uint64_t* guid = reinterpret_cast<const uint64_t*>(sub_141684B80(ctx));
    if (guid != nullptr) {
        uint64_t zero[2] = {0u, 0u};
        sub_1416892F0(ctx, zero, 1u);
        uint32_t idx = 0u;
        if (slotInfo->valid != 0u) {
            idx = slotInfo->idx;
            if (idx >= 2u) {
                slotInfo->valid = 0u;
                return;
            }
        }
        if (ctx->slots[idx][0] != guid[0] || ctx->slots[idx][1] != guid[1]) {
            ctx->slots[idx][0] = guid[0];
            ctx->slots[idx][1] = guid[1];
            ctx->stamp = 0u;
        }
    }
    slotInfo->valid = 0u;
}

// 0x1418f9840 (150B) - ui_calendar_tex_info_vec_dtor
extern "C" void sub_1418F9840(uint8_t* vecRaw) {
    auto* vec = reinterpret_cast<UiRawVecE*>(vecRaw);
    auto* cur = reinterpret_cast<UiCalTexElemE*>(vec->data);
    auto* end = cur + vec->count;
    for (; cur != end; ++cur) {
        cur->hasTexture = 0u;
        cur->hasIcon = 0u;
        cur->hasTitle = 0u;
        if (cur->cap >= 0) {
            sub_14020B190(cur->ptr, "unk", -6, 0u);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUCalendarEventTextureInfo@@", -6, 0u);
        vec->data = nullptr;
    }
}

// 0x141ad3dc0 (150B) - ui_init_four_slot_node
extern "C" uint8_t* sub_141AD3DC0(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiFourSlotNodeE*>(selfRaw);
    self->activeFlags = 0u;
    self->ownerIndex = 0xffffffffu;
    self->nextHandle = 0u;
    self->prevHandle = 0u;
    self->slotCount = 0u;
    for (int i = 0; i < 4; ++i) {
        self->slotIds[i] = 0u;
        memset(self->slotPos[i], 0, 12u);
        memset(self->slotColor[i], 0, 16u);
        memset(self->slotParams[i], 0, 16u);
    }
    return selfRaw;
}

// 0x14184ca30 (149B) - ui_lua_get_color_entry
extern "C" int32_t sub_14184CA30(void* L) {
    int32_t idx = (sub_14058F500(L, 1) != 0) ? static_cast<int32_t>(sub_1405909C0(L, 1)) : 0;
    const float* p = g_uiColorTable_1431DD150 + static_cast<int64_t>(idx) * 8;
    lua_pushnum_14058fbf0(L, static_cast<double>(p[0]));
    lua_pushnum_14058fbf0(L, static_cast<double>(p[2]));
    lua_pushnum_14058fbf0(L, static_cast<double>(p[5]));
    lua_pushnum_14058fbf0(L, static_cast<double>(p[1]));
    return 4;
}

// 0x1418fdb10 (149B) - ui_snapshot_selected_item
extern "C" void sub_1418FDB10() {
    const auto* rec = reinterpret_cast<const UiSnapRecE*>(sub_141900E90());
    if (rec == nullptr) {
        return;
    }
    g_uiSnapGuid_1431F1948 = rec->guid;
    g_uiSnapId_1431F1950 = rec->id;
    g_uiSnapA_1431F1954 = rec->a;
    g_uiSnapB_1431F1958 = rec->b;
    g_uiSnapC_1431F195C = rec->c;
    const uint32_t extra = sub_141901B00(g_uiSnapId_1431F1950);
    struct Snap {
        uint8_t flag;
        uint8_t pad[3];
        uint32_t extra;
        uint64_t guid;
    };
    Snap s = {};
    s.flag = ((rec->c & 0xc40u) != 0u) ? 1u : 0u;
    s.extra = extra;
    s.guid = rec->guid;
    memcpy(g_uiSnapBuf_1431F1960, &s, 16u);
    if (g_uiSnapInit_1431F1970 == 0u) {
        g_uiSnapInit_1431F1970 = 1u;
    }
}

// 0x1419674b0 (149B) - ui_clamp_rect_to_viewport
extern "C" void sub_1419674B0(float* rect) {
    const float w = rect[0] - rect[2];
    const float h = rect[3] - rect[1];
    if (rect[0] >= g_uiViewportW_142B8C258) {
        rect[0] = g_uiViewportW_142B8C258;
        rect[2] = g_uiViewportW_142B8C258 - w;
    }
    if (rect[2] < 0.0f) {
        rect[0] = w;
        rect[2] = 0.0f;
    }
    if (rect[1] < 0.0f) {
        rect[3] = h;
        rect[1] = 0.0f;
    }
    if (rect[3] > g_uiViewportH_142B8C254) {
        rect[3] = g_uiViewportH_142B8C254;
        rect[1] = g_uiViewportH_142B8C254 - h;
    }
}

// 0x141b44550 (149B) - ui_decode_rle_u16_packets
extern "C" void sub_141B44550(const uint8_t* src, uint8_t* dst, int32_t dstLen) {
    int32_t out = 0;
    size_t in = 0;
    while (out < dstLen) {
        const uint16_t hdr = static_cast<uint16_t>((static_cast<uint16_t>(src[in]) << 8) | src[in + 1]);
        in += 2;
        if ((hdr & 0x8000u) != 0u) {
            const uint8_t val = src[in++];
            const uint32_t count = hdr & 0x7fffu;
            for (uint32_t i = 0; i < count && out < dstLen; ++i) {
                dst[out++] = val;
            }
        } else {
            const uint32_t count = hdr;
            for (uint32_t i = 0; i < count && out < dstLen; ++i) {
                dst[out++] = src[in++];
            }
        }
    }
}

// 0x1416b2fb0 (147B) - ui_lua_send_survey_answer
extern "C" int32_t sub_1416B2FB0(void* L) {
    auto* ctx = reinterpret_cast<UiSurveyCtxE*>(
        (g_uiReportCtxA_1431A6BA0 != nullptr) ? g_uiReportCtxA_1431A6BA0 : g_uiReportCtxB_1431A6B98);
    if (ctx == nullptr) {
        return 0;
    }
    const uint32_t now = sub_14097AA80();
    if (ctx->deadline == 0 || ctx->deadline <= static_cast<int64_t>(now)) {
        return 0;
    }
    const uint8_t ans = (sub_140590840(L, 1) != 0) ? 1u : 0u;
    uint8_t pkt[0x30] = {};
    sub_140A595F0(pkt);
    const int32_t mode = ctx->mode;
    pkt[0x20] = (mode == 0) ? 0u : ((mode == 1) ? 1u : 0x7fu);
    pkt[0x21] = ans;
    sub_1402BCD10(pkt);
    return 0;
}

// 0x1416dc7f0 (147B) - ui_compare_item_subclass_order
extern "C" int32_t sub_1416DC7F0(const int32_t* idA, const int32_t* idB) {
    uint64_t hA = 0;
    uint64_t hB = 0;
    uint8_t* rA = sub_1408638B0(g_uiItemDbc_142CED4C0, *idA, 0u, &hA);
    uint8_t* rB = sub_1408638B0(g_uiItemDbc_142CED4C0, *idB, 0u, &hB);
    const int8_t cA = sub_1416D0260(rA + 0x10);
    const int8_t cB = sub_1416D0260(rB + 0x10);
    if (cA != cB) {
        return static_cast<int32_t>(cB) - static_cast<int32_t>(cA);
    }
    return *idA - *idB;
}

// 0x1417efe00 (147B) - ui_voice_set_member_muted
extern "C" void sub_1417EFE00(uint32_t id, uint8_t muted) {
    UiVoiceMuteMemberE member{};
    sub_1418DD650(g_uiVoiceMap_1431C0D30, &member, id);
    if (member.valid == 0u) {
        return;
    }
    sub_1417EFB50(&member, muted);
    if (member.valid == 0u) {
        return;
    }
    if (member.cap48 >= 0) {
        sub_14020B190(member.ptr48, ".?AUVoiceChatMember@@", -6, 0u);
    }
    if (member.cap0 >= 0) {
        sub_14020B190(member.ptr0, "unk", -6, 0u);
    }
}

// 0x141799450 (146B) - ui_compute_quest_state_mask
extern "C" uint32_t sub_141799450(uint8_t* entry) {
    auto* player = static_cast<UiQuestLevelPlayerE*>(sub_141268AF0());
    int32_t level = (player != nullptr)
        ? player->desc->level
        : static_cast<int32_t>(sub_1402BADE0());
    uint8_t* body = entry + 8;
    const uint8_t req = sub_141793600(body);
    uint32_t mask = (req != 0u && level > static_cast<int32_t>(req)) ? 2u : 1u;
    if ((sub_141794A70(body) & 2u) != 0u) {
        mask |= 4u;
    }
    if ((sub_141794A70(body) & 4u) != 0u) {
        mask |= 8u;
    }
    return mask;
}

// 0x1418ef4b0 (146B) - ui_format_stat_value_int
extern "C" float sub_1418EF4B0(const int32_t* desc, int32_t** outPtr, char* outBuf, uint32_t outCap) {
    void* rec = sub_141634F70(desc[0], desc[0x2c / 4]);
    int32_t val = (rec != nullptr) ? sub_141630640(rec) : 0;
    sub_141638220(desc[0], &val, 4u);
    if (*outPtr != nullptr) {
        **outPtr = val;
    }
    sub_14020B810(outBuf, outCap, "%d", val);
    return static_cast<float>(val);
}

// 0x141b79290 (146B) - ui_vec60_append_range
extern "C" uint32_t sub_141B79290(uint8_t* vecRaw, uint32_t count, const uint8_t* src) {
    auto* vec = reinterpret_cast<UiVec60E*>(vecRaw);
    sub_141B66640(vec, count, nullptr);
    const uint32_t oldCount = vec->count;
    uint8_t* dst = vec->data + static_cast<size_t>(oldCount) * 0x3cu;
    for (uint32_t i = 0; i < count; ++i) {
        memcpy(dst + static_cast<size_t>(i) * 0x3cu, src + static_cast<size_t>(i) * 0x3cu, 0x3cu);
    }
    vec->count = oldCount + count;
    return oldCount;
}

// 0x141b80710 (146B) - ui_map_obj_batch_push
extern "C" uint8_t* sub_141B80710(uint8_t* arrRaw) {
    auto* arr = reinterpret_cast<UiGrowArr88E*>(arrRaw);
    const uint32_t count = arr->count;
    uint32_t needed = count + 1u;
    if (needed > arr->cap) {
        uint32_t chunk = arr->chunk;
        if (chunk == 0u) {
            if (needed < 8u) {
                uint32_t step = needed;
                uint32_t tmp = count & needed;
                while (tmp != 0u) {
                    step = tmp;
                    tmp &= tmp - 1u;
                }
                chunk = (step < 1u) ? 1u : step;
            } else {
                chunk = 8u;
                arr->chunk = 8u;
            }
        }
        const uint32_t rem = needed % chunk;
        if (rem != 0u) {
            needed += chunk - rem;
        }
        sub_141B809D0(arr, needed, ".?AV?$TSGrowableArray@VCMapObjBatch@@$07@@");
    }
    const uint32_t idx = arr->count;
    auto* elem = reinterpret_cast<UiGrowElem88E*>(arr->data) + idx;
    arr->count = idx + 1u;
    elem->batchKeyLo = 0u;
    elem->batchKeyHi = 0u;
    return reinterpret_cast<uint8_t*>(elem);
}
