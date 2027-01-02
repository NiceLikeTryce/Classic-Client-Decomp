#include "wow/ui.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
int32_t sub_1408A4EE0();                                                                                      // 0x1408A4EE0
int32_t sub_140991310(const char* str, uint32_t len, int32_t flags);                                          // 0x140991310
const char* sub_1404FFE60(const char* haystack, const char* needle);                                          // 0x1404FFE60
void sub_140298940(void* vec, size_t newCap);                                                                 // 0x140298940
void sub_14175FEB0(void* obj);                                                                                // 0x14175FEB0
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                             // 0x1408638B0
uint32_t sub_141A3CF20(void* rec);                                                                            // 0x141A3CF20
bool sub_141938DD0(const void* entry);                                                                        // 0x141938DD0
bool sub_141A568E0(void* model);                                                                              // 0x141A568E0
void sub_141A563E0(void* outBounds, void* model, int32_t flags, uint32_t param);                              // 0x141A563E0
void* sub_141268AF0();                                                                                        // 0x141268AF0
uint32_t sub_1417C16D0(void* player, uint32_t questId, uint8_t flag, int32_t a4, int32_t a5);                 // 0x1417C16D0
void sub_1412735B0(void* player);                                                                             // 0x1412735B0
void sub_140A3C850(void* handle);                                                                             // 0x140A3C850
uint32_t sub_14132BAF0(void* scratch, uint32_t flags);                                                        // 0x14132BAF0
void* sub_1414C4900(uint32_t id, uint32_t* outA, uint32_t* outB, uint32_t* outC, uint32_t a, uint32_t b, uint32_t c, uint8_t d); // 0x1414C4900
void sub_141A32E70();                                                                                         // 0x141A32E70
void sub_141FF5210(uint32_t mode, float value);                                                               // 0x141FF5210
void sub_1420031E0(void* vec, int32_t newCap);                                                                // 0x1420031E0
void sub_141677B10();                                                                                         // 0x141677B10
void sub_1406EE840(void* cache, void* outEntry, const void* guid);                                            // 0x1406EE840
bool sub_1408E1D90(void* obj, int32_t stamp);                                                                 // 0x1408E1D90
void sub_1404FE03C(int32_t* guard);                                                                           // 0x1404FE03C
void sub_1404FDFDC(int32_t* guard);                                                                           // 0x1404FDFDC
int32_t sub_1417BB770(uint32_t id, void* outBuf);                                                             // 0x1417BB770
const char* sub_140962A00(const char* key, int32_t gender, uint32_t a, uint32_t b);                           // 0x140962A00
void sub_1402216D0(char* dst, const char* fmt, const char* arg);                                              // 0x1402216D0
void sub_1408CB970(char* dst, const char* fmt, int32_t val);                                                  // 0x1408CB970
void* sub_141869690(void* outBuf, int32_t itemId);                                                            // 0x141869690
void* sub_1406F42C0(void* db, const void* key, void* ctx, void* cb, uint64_t a, uint64_t b);                  // 0x1406F42C0
int32_t sub_1409BE280(void* container, uint32_t kind, uint32_t extra);                                        // 0x1409BE280
bool sub_14099F800(const char* src, char* dst, uint32_t cap, uint32_t flags, uint8_t mode);                   // 0x14099F800
void sub_1424C8F60(void* packet, const char* text);                                                           // 0x1424C8F60
void sub_1409BC2D0(void* packet);                                                                             // 0x1409BC2D0
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                    // 0x141484770
bool sub_141A10B10(void* tooltip, void* item);                                                                // 0x141A10B10
void* sub_141A167F0(void* itemRef);                                                                           // 0x141A167F0
bool sub_141A10750(void* tooltip, uint32_t id, void* rec, void* extra, uint32_t param);                       // 0x141A10750
void sub_1417C45D0();                                                                                         // 0x1417C45D0
}

extern uint8_t g_uiAppearanceDb2[];        // 0x142D093B0
extern uint32_t g_uiQuestCount;            // 0x1431B7000
extern uint8_t g_uiQuestEntries[];         // 0x1431B71C0
extern void* g_uiPreviewTex;               // 0x143245168
extern uint32_t g_uiPreviewTexId;          // 0x143245164
extern uint32_t g_uiPreviewTexParam;       // 0x143245170
extern uint32_t g_uiPreviewDirty;          // 0x143245160
extern void* g_uiLayoutState;              // 0x14329D1A8
extern uint8_t g_uiCacheDirty;             // 0x142BB6510
extern uint8_t* g_uiCacheArray;            // 0x142BB6620
extern size_t g_uiCacheCount;              // 0x142BB6628
extern uint8_t g_uiCacheMap[];             // 0x142BB6848
extern int32_t g_uiStampGuard;             // 0x142F343D0
extern int32_t g_uiStampValue;             // 0x142F343CC
extern int32_t g_uiStampCounter;           // 0x142D20D70
extern const char g_uiOptQuestDescKey[];   // 0x142808640
extern const char g_uiNumFmt[];            // 0x1425F4F20
extern uint32_t g_uiActiveQuestId;         // 0x1431B7008
extern uint8_t g_uiQuestDb[];              // 0x142B8E010
extern char g_uiLastChatMsg[0x7D1];        // 0x1431F2350
extern const char g_uiTooltipFile[];       // 0x142824DA0

namespace {

struct UiVecListOwner {
    uint8_t pad00[0x38];
    uint32_t* data;
    size_t size;
    size_t capacity;
    uint8_t pad50[0x30];
    uint32_t** indirectTable;
};

struct UiColorKey {
    uint8_t pad00[0x08];
    int32_t id;
};

struct UiColorSource {
    uint8_t pad00[0x20];
    uint8_t* block;
};

struct UiColorDest {
    uint8_t bytes[0x2C];
    uint8_t pad2C[0x3C];
    void* srcPtr;
};

struct UiDiffEntryA {
    uint32_t id;
    uint8_t pad04[0x2C];
};

struct UiDiffEntryB {
    uint32_t id;
    uint8_t pad04[0x34];
};

struct UiDiffState {
    uint8_t pad00[0x10];
    UiDiffEntryA* listA;
    size_t countA;
    uint8_t pad20[0x08];
    UiDiffEntryB* listB;
    size_t countB;
};

struct UiModelBoundsOut {
    float mins[3];
    float maxs[3];
    uint8_t valid;
};

struct UiModelNode {
    uint8_t pad00[0x38];
    void* model;
    uint8_t pad40[0x60];
    uint32_t flags;
};

struct UiQuestEntry {
    uint32_t questId;
    uint32_t pad04;
    uint8_t flags;
    uint8_t pad09[3];
};

struct UiLayoutStyle {
    uint8_t pad00[0x1638];
    float baseSize;
    uint8_t pad163C[0x718];
    uint32_t flags;
    uint8_t pad1D58[0x160];
    int32_t stackCount;
    int32_t stackCap;
    uint32_t* stackData;
};

struct UiStatObj {
    uint8_t pad00[0x30];
    int32_t value;
};

struct UiTooltipItemRef {
    uint8_t pad00[0x510];
    uint8_t guid[16];
    uint8_t pad520[0x44];
    uint32_t itemId;
    uint8_t pad568[0xA0];
    uint8_t extra[0x290];
    uint32_t flags;
};

inline int32_t NextCap(int32_t cur, int32_t need) {
    int32_t g = cur ? (cur + cur / 2) : 8;
    return (g > need) ? g : need;
}

} // namespace

// 0x141672b20 (158B) - Ui_MatchFilterText
int32_t Ui_MatchFilterText(const char* text, const char* query, const uint8_t* flags) {
    if (flags[1]) {
        int32_t mode = sub_1408A4EE0();
        uint32_t len = static_cast<uint32_t>(std::strlen(text));
        sub_140991310(text, len, mode);
    }
    if (flags[0]) {
        return (std::strcmp(text, query) == 0) ? 0 : 1;
    }
    return sub_1404FFE60(text, query) ? 0 : 1;
}

// 0x14175aa70 (158B) - Ui_MarkAndPushIndex
void Ui_MarkAndPushIndex(UiVecListOwner* owner, uint32_t index) {
    owner->indirectTable[0][index * 2] = 0xFFFFu;
    size_t cap = owner->capacity & 0x7FFFFFFFFFFFFFFFULL;
    if (owner->size == cap) {
        sub_140298940(&owner->data, cap + 1);
    }
    owner->data[owner->size++] = index;
    sub_14175FEB0(owner);
}

// 0x141a3d220 (158B) - Ui_CopyAppearanceColor
void Ui_CopyAppearanceColor(const UiColorKey* key, UiColorDest* dst, const UiColorSource* src) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_uiAppearanceDb2, key->id, 0, &handle);
    uint32_t flags = sub_141A3CF20(rec + 0x18);
    if (flags & 0x1000u) {
        std::memcpy(dst->bytes, src->block, 0x2C);
        *reinterpret_cast<uint64_t*>(dst->bytes + 0x20) = 0x3F800000ULL;
        return;
    }
    dst->srcPtr = src->block;
    if (src->block) {
        std::memcpy(dst->bytes, src->block, 0x2C);
    }
}

// 0x14193e450 (157B) - Ui_CountMatchingDiffEntries
void Ui_CountMatchingDiffEntries(const UiDiffState* state, size_t* outMatched, size_t* outMissing) {
    *outMatched = 0;
    *outMissing = 0;
    for (size_t i = 0; i < state->countB; ++i) {
        const UiDiffEntryB& b = state->listB[i];
        if (sub_141938DD0(&b)) continue;
        bool found = false;
        for (size_t j = 0; j < state->countA; ++j) {
            if (state->listA[j].id == b.id) {
                found = true;
                break;
            }
        }
        if (found) ++(*outMatched);
        else ++(*outMissing);
    }
}

// 0x1417201f0 (155B) - Ui_GetModelBounds
UiModelBoundsOut* Ui_GetModelBounds(UiModelNode* node, UiModelBoundsOut* out) {
    if (!node->model || !sub_141A568E0(node->model)) {
        out->valid = 0;
        return out;
    }
    float b[6] = {};
    sub_141A563E0(b, node->model, -1, node->flags);
    if (b[3] < b[0] && b[4] < b[1] && b[5] < b[2]) {
        out->valid = 0;
        return out;
    }
    std::memcpy(out->mins, b, sizeof(b));
    out->valid = 1;
    return out;
}

// 0x1417c6070 (155B) - Ui_MarkQuestFlagged
uint32_t Ui_MarkQuestFlagged(uint32_t questId) {
    auto* list = reinterpret_cast<UiQuestEntry*>(g_uiQuestEntries);
    uint32_t idx = 0;
    for (; idx < g_uiQuestCount; ++idx) {
        if (list[idx].questId == questId) break;
    }
    if (idx >= g_uiQuestCount) return 0;

    void* player = sub_141268AF0();
    if (sub_1417C16D0(player, questId, 1, 0, 0) != 0) return 0;

    list[idx].flags |= 2u;
    if (void* p = sub_141268AF0()) sub_1412735B0(p);
    return 1;
}

// 0x141a32700 (155B) - Ui_SetPreviewFromItemKey
void Ui_SetPreviewFromItemKey(void* itemKey) {
    if (g_uiPreviewTex) {
        sub_140A3C850(&g_uiPreviewTex);
        g_uiPreviewTex = nullptr;
        g_uiPreviewTexId = 0;
        g_uiPreviewTexParam = 0;
    }
    if (*static_cast<uint32_t*>(itemKey) != 0) {
        uint32_t dispId = sub_14132BAF0(itemKey, 0);
        uint32_t mode = 2;
        g_uiPreviewTex = sub_1414C4900(dispId, &g_uiPreviewTexId, &g_uiPreviewTexParam, &mode, 0, 0, 0, 0);
    }
    g_uiPreviewDirty = 1;
    sub_141A32E70();
}

// 0x141ff4560 (155B) - Ui_PushLayoutFlagBit4
void Ui_PushLayoutFlagBit4() {
    auto* st = static_cast<UiLayoutStyle*>(g_uiLayoutState);
    if ((st->flags & 4u) == 0) {
        sub_141FF5210(0, st->baseSize * 0.6f);
        st = static_cast<UiLayoutStyle*>(g_uiLayoutState);
    }
    st->flags |= 4u;
    uint32_t val = st->flags;
    if (st->stackCount == st->stackCap) {
        sub_1420031E0(&st->stackCount, NextCap(st->stackCap, st->stackCount + 1));
    }
    st->stackData[st->stackCount++] = val;
}

// 0x141671020 (153B) - Ui_CountCachedFlag80Entries
int32_t Ui_CountCachedFlag80Entries() {
    if (g_uiCacheDirty) sub_141677B10();
    int32_t total = 0;
    uint8_t* cur = g_uiCacheArray;
    uint8_t* end = cur + (g_uiCacheCount << 5);
    for (; cur != end; cur += 0x20) {
        uint8_t* entry = nullptr;
        sub_1406EE840(g_uiCacheMap, &entry, cur + 8);
        if (entry && (entry[0x18 + 0x28] & 0x80u)) {
            ++total;
        }
    }
    return total;
}

// 0x1417203c0 (153B) - Ui_CheckGlobalStamp
bool Ui_CheckGlobalStamp(void* obj, int32_t stamp) {
    if (g_uiStampGuard > 0) {
        sub_1404FE03C(&g_uiStampGuard);
        if (g_uiStampGuard == -1) {
            g_uiStampValue = ++g_uiStampCounter;
            sub_1404FDFDC(&g_uiStampGuard);
        }
    }
    if (stamp == g_uiStampValue) return true;
    return sub_1408E1D90(obj, stamp);
}

// 0x1417ba410 (153B) - Ui_FormatOptionalQuestText
int32_t Ui_FormatOptionalQuestText(uint32_t questId, uint8_t* questBuf) {
    if (!sub_1417BB770(questId, questBuf)) return 0;
    if (questBuf[0x10B9]) {
        char tmp[0x1000] = {};
        const char* fmt = sub_140962A00(g_uiOptQuestDescKey, -1, 0, 0);
        char* text = reinterpret_cast<char*>(questBuf + 0x61);
        sub_1402216D0(tmp, fmt, text);
        std::strncpy(text, tmp, 0xFFF);
        text[0xFFF] = '\0';
    }
    return 1;
}

// 0x1418efcc0 (153B) - Ui_AppendStatIntText
float Ui_AppendStatIntText(UiStatObj* stat, uint32_t /*unused*/, char* dst, uint32_t cap) {
    char num[0x20] = {};
    sub_1408CB970(num, g_uiNumFmt, stat->value);
    size_t len = 0;
    while (len < cap && dst[len] != '\0') ++len;
    size_t rem = (cap > len) ? (cap - len) : 0;
    if (rem > 0) {
        size_t i = 0;
        while (num[i] != '\0') {
            if (rem > 1) {
                dst[len + i] = num[i];
                --rem;
            }
            ++i;
        }
        dst[len + i] = '\0';
    }
    return static_cast<float>(stat->value);
}

// 0x1417b9b10 (152B) - Ui_GetActiveQuestRewardId
uint32_t Ui_GetActiveQuestRewardId(int32_t questId) {
    if (!sub_141268AF0()) return 0;
    if (questId == 0) {
        questId = static_cast<int32_t>(g_uiActiveQuestId);
        if (questId == 0) return 0;
    }
    uint8_t keyBuf[0x10] = {};
    void* keyCtx = sub_141869690(keyBuf, questId);
    auto* rec = static_cast<uint8_t*>(sub_1406F42C0(g_uiQuestDb, &questId, keyCtx, reinterpret_cast<void*>(&sub_1417C45D0), 0, 0));
    if (!rec) return 0;
    int32_t idx = sub_1409BE280(rec, 5, 0);
    if (idx < 0) return 0;
    uint8_t* arr = *reinterpret_cast<uint8_t**>(rec + 0x2E20);
    return *reinterpret_cast<uint32_t*>(arr + static_cast<size_t>(idx) * 0x138 + 8);
}

// 0x141917710 (152B) - Ui_SendFormattedBroadcast
void Ui_SendFormattedBroadcast(const char* text) {
    if (!text || !*text) return;
    char outBuf[0x7E0] = {};
    sub_14099F800(text, outBuf, 0x1F4, 0x7D1, 0);
    uint8_t packet[0x800] = {};
    sub_1424C8F60(packet, outBuf);
    sub_1409BC2D0(packet);
    std::strncpy(g_uiLastChatMsg, outBuf, 0x7D0);
    g_uiLastChatMsg[0x7D0] = '\0';
}

// 0x141a32590 (152B) - Ui_SetPreviewTextureId
void Ui_SetPreviewTextureId(uint32_t texId, uint32_t flag) {
    if (g_uiPreviewTex) {
        sub_140A3C850(&g_uiPreviewTex);
        g_uiPreviewTex = nullptr;
        g_uiPreviewTexId = 0;
        g_uiPreviewTexParam = 0;
    }
    if (texId != 0) {
        uint32_t mode = 2;
        g_uiPreviewTex = sub_1414C4900(texId, &g_uiPreviewTexId, &g_uiPreviewTexParam, &mode, 0, 0, 0, 0);
    }
    g_uiPreviewDirty = flag;
    sub_141A32E70();
}

// 0x141a10c30 (151B) - Ui_PopulateItemTooltip
bool Ui_PopulateItemTooltip(void* tooltip, UiTooltipItemRef* itemRef) {
    void* item = sub_141484770(itemRef->guid, 2, g_uiTooltipFile, 0x4120);
    if (item) {
        return sub_141A10B10(tooltip, item);
    }
    void* rec = sub_141A167F0(itemRef);
    if (!rec) return false;
    return sub_141A10750(tooltip, itemRef->itemId, rec, itemRef->extra, itemRef->flags);
}
