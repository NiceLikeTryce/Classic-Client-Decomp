#include "wow/ui.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_141274EE0(void* cache, void* entry, void (*cb)(), uint64_t zero);                             // 0x141274EE0
void sub_1416D3A60();                                                                                    // 0x1416D3A60
void* sub_1409BC490(void* cache, const void* guid, void (*cb)(), uint64_t arg);                          // 0x1409BC490
void sub_14051D3D0(void* base, uint32_t count, uint32_t elemSize, int32_t (*cmp)(const void*, const void*)); // 0x14051D3D0
int32_t sub_1416DC890(const void* a, const void* b);                                                     // 0x1416DC890
void sub_14109B4B0();                                                                                    // 0x14109B4B0
void sub_142028D20(void* obj);                                                                           // 0x142028D20
void sub_141FF9870(float val);                                                                           // 0x141FF9870
void sub_1402244A0(void* dst, const void* src);                                                          // 0x1402244A0
void* sub_14020B0A0(int32_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags); // 0x14020B0A0
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                           // 0x14020B190
void* sub_140B67E30(void* vec, uint64_t count);                                                          // 0x140B67E30
void sub_141FEF400(void* frame, const void* rect, uint32_t mode);                                        // 0x141FEF400
void sub_141FD67A0(void* frame);                                                                         // 0x141FD67A0
bool sub_141FECF30(const void* rectA, const void* rectB, uint8_t flag);                                  // 0x141FECF30
void sub_140B00480(void* dst, const void* src);                                                          // 0x140B00480
void sub_141797F90();                                                                                    // 0x141797F90
void sub_141795A70(void* entry);                                                                         // 0x141795A70
void sub_14109AA60(uint32_t id);                                                                         // 0x14109AA60
void sub_141FEDAD0(const void* size, float negOne);                                                      // 0x141FEDAD0
void sub_1416789A0(void* vec, const void* val);                                                          // 0x1416789A0
void sub_1416732B0(void* list, void* node);                                                              // 0x1416732B0
void sub_141673A90(void* list, uint32_t idx);                                                            // 0x141673A90
void sub_141761500(void* vec, const void* val);                                                          // 0x141761500
void sub_14175AB60(void* list, void* node);                                                              // 0x14175AB60
void sub_14175B5C0(void* list, uint32_t idx);                                                            // 0x14175B5C0
void sub_14036E440(void* tree);                                                                          // 0x14036E440
bool sub_141FEA170(const void* a, const void* b);                                                        // 0x141FEA170
void sub_141FD5260(void* frame);                                                                         // 0x141FD5260
void sub_14203E650(char* dst, size_t cap, const char* fmt, double val);                                  // 0x14203E650
double sub_1405298A0(const char* s);                                                                     // 0x1405298A0
uint32_t sub_141FEB1F0(void* obj, uint32_t zero, uint32_t arg);                                          // 0x141FEB1F0
void sub_141FF37E0(uint32_t frameId, uint32_t key);                                                      // 0x141FF37E0
}

extern uint8_t g_uch_nameCache[16];          // 0x142b8de90
extern void* g_uch_rosterEntries[16];        // 0x1431ad150
extern uint32_t g_uch_rosterCount;           // 0x1431ad3d0
extern uint32_t g_uch_rosterFiltered;        // 0x1431ad3d4
extern uint32_t g_uch_rosterHasMode;         // 0x1431ad3dc
extern uint32_t g_uch_rosterMode;            // 0x1431ad3e0
extern uint32_t g_uch_rosterPending;         // 0x1431ad3e4
extern uint32_t g_uch_bracketA;              // 0x1431ad3f8
extern uint32_t g_uch_bracketB;              // 0x1431ad3fc
extern char g_uch_guildNameA[0x61];          // 0x1431ad400
extern char g_uch_guildNameB[0x61];          // 0x1431ad461
extern uint8_t g_uch_guildGuidA[16];         // 0x1431ad4c8
extern uint8_t g_uch_guildGuidB[16];         // 0x1431ad4d8
extern uint32_t g_uch_bracketC;              // 0x1431ad4e8
extern uint32_t g_uch_bracketD;              // 0x1431ad4ec
extern uint32_t g_uch_bracketE;              // 0x1431ad4f0
extern uint32_t g_uch_bracketF;              // 0x1431ad4f4
extern int32_t g_uch_realmA;                 // 0x1431ad148
extern int32_t g_uch_realmB;                 // 0x1431ad14c
extern int32_t g_uch_filterClass;            // 0x142bb7840
extern uint8_t* g_uch_canvasRoot;            // 0x14329d1a8
extern const char g_uch_spellHistoryTag[];   // 0x142c1fca8
extern const char g_uch_spellChargeTag[];    // 0x142c1fc80
extern uint8_t g_uch_quietUpdate;            // 0x1431b6c51
extern const char g_uch_vecTag[];            // 0x142be67e8
extern const char g_uch_effectTag[];         // 0x142c366a0
extern const char g_uch_nodeTag[];           // 0x142c36600

namespace {

struct UchGuid {
    uint64_t low;
    uint64_t high;
};

struct UchRect {
    float left;
    float top;
    float right;
    float bottom;
};

struct UchRosterSrcItem {
    UchGuid guid;
    uint32_t slotA;
    uint8_t classId;
    uint8_t pad15[3];
    uint32_t optA;
    uint32_t optB;
    uint32_t optC;
    uint8_t hasOpt;
    uint8_t pad25[3];
    uint32_t ratingA;
    uint32_t ratingB;
    uint32_t val30;
    uint8_t has30;
    uint8_t pad35[3];
    uint32_t val38;
    uint8_t has38;
    uint8_t pad3D[3];
    uint32_t val40;
    uint8_t has40;
    uint8_t pad45[3];
    uint32_t val48;
    uint8_t has48;
    uint8_t pad4D[3];
    const uint32_t* stats;
    uint64_t statCount;
    uint64_t pad60;
    uint32_t val68;
    uint32_t val6C;
    uint32_t val70;
    uint32_t val74;
    uint32_t val78;
    uint32_t val7C;
    uint32_t val80;
    uint32_t pad84;
};

struct UchRosterDstItem {
    UchGuid guid;
    uint32_t slotA;
    uint32_t optA;
    uint32_t optB;
    uint32_t optC;
    uint32_t ratingA;
    uint32_t ratingB;
    uint32_t classId;
    uint32_t val2C;
    uint32_t val30;
    uint32_t val34;
    uint32_t val38;
    uint32_t val3C;
    uint32_t stats[8];
    uint32_t val60;
    uint32_t val64;
    uint32_t val68;
    uint32_t val6C;
    uint32_t val70;
    uint32_t val74;
};

struct UchRosterPkt {
    uint8_t pad0[0x20];
    uint32_t bracketA;
    uint32_t bracketB;
    uint32_t bracketC;
    uint32_t bracketD;
    uint32_t bracketE;
    uint32_t bracketF;
    uint8_t hasBrackets;
    uint8_t pad39[7];
    char nameA[0x61];
    char nameB[0x61];
    uint8_t pad102[6];
    uint8_t guidA[16];
    uint8_t guidB[16];
    uint8_t hasGuild;
    uint8_t pad129[7];
    uint8_t mode;
    uint8_t hasMode;
    uint8_t pad132[6];
    const UchRosterSrcItem* items;
    uint32_t itemCount;
    uint8_t pad144[0x0C];
    int8_t realmA;
    int8_t realmB;
};

struct UchScrollState {
    int32_t firstLine;
    int32_t lastLine;
    int32_t totalLines;
    int32_t phase;
    int32_t startLine;
    float lineHeight;
    float startY;
};

struct UchActiveWidget {
    uint8_t pad0[0x84];
    float minY;
    float maxY;
    uint8_t pad8C[0x16E];
    uint8_t needsUpdate;
    uint8_t pad1FB[9];
    uint8_t emptyFlag;
    uint8_t pad205[2];
    uint8_t hidden;
};

struct UchFrameAux {
    uint8_t pad0[0x0C];
    float maxRight;
    float maxBottom;
};

struct UchFrameNode {
    uint8_t pad0[0x08];
    uint32_t id;
    uint32_t flags;
    uint8_t pad10[0x28];
    void* parent;
    uint8_t pad40[0x14];
    float baseY;
    uint8_t pad58[0x3C];
    uint32_t altId;
    uint8_t pad98[0x38];
    uint8_t enabled;
    uint8_t visible;
    uint8_t padD2[2];
    uint8_t hidden;
    uint8_t padD5[0x47];
    float curY;
    uint8_t pad120[0x10];
    float stackX;
    float stackY;
    uint8_t pad138[0x08];
    float prevX;
    float prevY;
    uint8_t pad148[0x08];
    float savedZ;
    float savedW;
    float curX;
    uint8_t pad15C[0x04];
    float curZ;
    uint32_t activeId;
    uint32_t stateFlags;
    UchRect bounds;
    uint8_t pad17C[0x10];
    int32_t slotIndex;
    uint8_t pad190[2];
    int16_t maskBits;
    uint8_t pad194[0x74];
    UchFrameAux* aux;
    uint8_t pad210[0x20];
    uint32_t drawCount;
    uint32_t passCount;
    uint8_t pad238[0x88];
    UchRect clipRect;
    uint8_t pad2D0[0x138];
    void* groupOwner;
    void* owner;
    void* ctx;
    uint32_t groupId;
    uint8_t pad424[4];
    uint32_t matchId;
    uint8_t pad42C[8];
    float offsetTop;
    uint8_t pad438[4];
    float offsetBot;
};

struct UchFrameNodeArr {
    uint8_t pad0[0x108];
    int32_t count;
    uint32_t pad10C;
    const uint32_t* ids;
};

struct UchFrameLayoutStack {
    float x;
    float y;
    float right;
    float bottom;
    float extraX;
    float extraY;
    float auxX;
    float auxY;
    float auxZ;
    uint32_t ownerId;
    uint8_t flagA;
    uint8_t flagB;
    uint8_t flagC;
    uint8_t pad2F;
};

struct UchCanvasRoot {
    uint8_t pad0[0x13D];
    uint8_t modeFlag;
    uint8_t pad13E[0x2E4];
    uint8_t keyEnabled[32];
    uint8_t pad442[0x1876];
    int32_t overlapCount;
    uint32_t pad1CBC;
    void** overlapItems;
    uint8_t pad1CC8[0x50];
    UchFrameNode* curFrame;
    UchActiveWidget* activeWidget;
    uint8_t pad1D28[0x10];
    UchFrameNode* parentFrame;
    uint8_t pad1D40[0x14];
    uint32_t globalFlags;
    uint32_t layoutMode;
    uint8_t pad1D5C[0x10];
    uint32_t targetId;
    uint32_t focusId;
    uint8_t pad1D74[5];
    uint8_t allowMismatch;
    uint8_t pad1D7A[3];
    uint8_t focusDirty;
    uint8_t pad1D7E[0x0A];
    uint32_t lockFlags;
    uint8_t pad1D8C[0x1C];
    uint32_t savedId;
    uint8_t savedFlag;
    uint8_t pad1DAD[0xAB];
    uint32_t dirtyReset;
    uint8_t pad1E5C[0x6C];
    int32_t stackDepth;
    uint32_t pad1ECC;
    UchFrameLayoutStack* stackItems;
    uint8_t pad1ED8[0x40];
    void* activeCtx;
    uint8_t pad1F20[0x38];
    UchFrameNode* lockedFrame;
    uint32_t lockedId;
    uint8_t pad1F64[0x14];
    uint32_t savedPassId;
    uint32_t ownerTag;
    uint8_t pad1F80[0x18];
    float clampTop;
    uint8_t pad1F9C[4];
    float clampBot;
    uint8_t pad1FA4[8];
    uint32_t lockedPass;
    uint8_t pad1FB0[2];
    uint8_t bypassCheck;
    uint8_t hasActivePass;
    uint8_t forceMatch;
    uint8_t pad1FB5[0x17];
    uint8_t useClamp;
    uint8_t pad1FCD[0x17];
    uint32_t clampDir;
    uint8_t pad1FE8[0xC8];
    UchFrameNode* watchFrame;
    void* pendingFrame;
    uint32_t watchCount;
    uint32_t watchPass;
    uint32_t pad20C8;
    uint32_t pendingPass;
    uint8_t watchActive;
    uint8_t pad20D1[0x117];
    UchActiveWidget* widget;
    uint8_t pad21F0[0x110C];
    uint8_t isOverlay;
    uint8_t pad32FD[0x33];
    float overlayReset;
};

struct UchHistoryEntry {
    uint8_t data[0x2C];
};

struct UchChargeEntry {
    uint8_t data[0x10];
};

struct UchSpellStateCopy {
    UchGuid guid;
    uint8_t active;
    uint8_t pad11[3];
    uint32_t val14;
    uint16_t val18;
    uint16_t val1A;
    uint32_t val1C;
    uint32_t val20;
    uint32_t val24;
    uint32_t val28;
    uint32_t pad2C;
    UchHistoryEntry* histData;
    uint64_t histCount;
    uint64_t histCap;
    UchChargeEntry* chargeData;
    uint64_t chargeCount;
    uint64_t chargeCap;
    uint64_t* idData;
    uint64_t idCount;
    uint64_t idCap;
};

struct UchLfgSrc {
    uint8_t pad0[0x20];
    uint32_t version;
    uint8_t pad24[4];
    UchGuid guid;
    uint8_t hasGuidA;
    uint8_t pad39[7];
    uint32_t val40;
    uint8_t hasGuidB;
    uint8_t pad45[3];
    uint32_t val48;
    uint8_t has48;
    uint8_t pad4D[3];
    uint8_t val50;
    uint8_t has50;
    uint8_t pad52[2];
    uint32_t val54;
    uint8_t has54;
    uint8_t pad59[7];
    uint8_t subSrc[8];
    uint64_t subFlag;
    uint8_t pad70[8];
    uint8_t flag78;
    uint8_t flag79;
    uint8_t pad7A[0x1E];
    uint8_t tagA[0x10];
    uint8_t hasTagA;
    uint8_t padA9[7];
    uint8_t tagB[0x10];
    uint8_t hasTagB;
    uint8_t padC1[7];
    uint8_t tagC[0x10];
    uint8_t hasTagC;
    uint8_t padD9[7];
    uint32_t valE0;
    uint32_t valE4;
    char textA[0x201];
    char textB[0x101];
    char textC[0x81];
    uint8_t byte46B;
    uint8_t byte46C;
    uint8_t pad46D[0x17];
    uint8_t hasE0;
    uint8_t has46B;
    uint8_t hasE4;
    uint8_t has46C;
};

struct UchLfgDst {
    uint8_t pad0[0x20];
    uint32_t version;
    uint32_t val24;
    uint32_t val28;
    char textA[0x201];
    char textB[0x101];
    char textC[0x81];
    uint8_t byte3AF;
    uint8_t byte3B0;
    uint8_t pad3B1[0x17];
    UchGuid guid;
    uint8_t tagA[0x10];
    uint8_t tagB[0x10];
    uint8_t tagC[0x10];
    uint8_t tagD[0x10];
    uint32_t val418;
    uint32_t val41C;
    uint32_t val420;
    uint8_t pad424[0x4C];
    uint8_t subDst[0x18];
    uint32_t val488;
    uint8_t pad48C[0x3C];
    uint32_t id;
    uint8_t flag4CC;
    uint8_t flag4CD;
    uint8_t dirtyMask;
};

struct UchCallbackList {
    uint8_t pad0[0x68];
    void** items;
    uint64_t count;
};

struct UchCallbackNode {
    uint8_t pad0[0x08];
    UchCallbackList* parent;
    uint8_t entryVec[0x18];
    uint8_t* flags;
    uint64_t len;
    uint64_t cap;
    uint32_t mode;
};

struct UchRbNode {
    UchRbNode* parent;
    UchRbNode* left;
    UchRbNode* right;
    uint8_t color;
    uint8_t pad19[0x0F];
    void* buf;
    uint64_t len;
    int64_t cap;
};

struct UchRbTree {
    UchRbNode* root;
    UchRbNode* minNode;
    UchRbNode* maxNode;
    uint64_t pad18;
    uint64_t count;
};

struct UchBoxNode {
    uint32_t id;
    uint32_t flags;
    float x;
    float y;
    float w;
    float h;
    uint8_t pad18[0x70];
    void* owner;
};

struct UchBoxItem {
    uint8_t pad0[0x0C];
    uint32_t flags;
    uint8_t pad10[0x28];
    UchBoxNode* box;
    uint32_t boxId;
    uint8_t pad44[0x0C];
    float x;
    float y;
    float w;
    float h;
    uint8_t pad60[0x6E];
    uint8_t active;
    uint8_t padCF;
    uint8_t dirty;
};

inline uint32_t uch_fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x01000193U;
    }
    return h;
}

inline void uch_copy_cstr(char* dst, const char* src, size_t maxChars) {
    for (size_t i = 0; i < maxChars; ++i) {
        char c = src[i];
        dst[i] = c;
        if (c == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

inline void uch_push_flag(UchCallbackNode* node, uint8_t flag) {
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    uint64_t cap = node->cap & kCapMask;
    uint64_t idx = static_cast<uint64_t>(&flag - node->flags);
    if (node->len == cap && cap + 1ULL > cap) {
        uint64_t grow = (node->cap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        uint64_t newCap = cap + (cap + grow >= cap + 1ULL ? grow : 1ULL);
        uint32_t hash = uch_fnv1a(g_uch_vecTag);
        auto* buf = static_cast<uint8_t*>(sub_14020B0A0(static_cast<int32_t>(newCap), 0x0B, g_uch_vecTag, hash, -6, 0));
        for (uint64_t i = 0; i < node->len; ++i) {
            buf[i] = node->flags[i];
        }
        if (static_cast<int64_t>(node->cap) >= 0) {
            sub_14020B190(node->flags, g_uch_vecTag, -6, 0U);
        }
        node->flags = buf;
        node->cap = newCap;
    }
    node->flags[node->len] = idx < node->len ? node->flags[idx] : flag;
    ++node->len;
}

} // namespace

// 0x1416DAB70 (1124B) - sub_1416DAB70
void sub_1416DAB70(const UchRosterPkt* pkt) {
    if (g_uch_rosterPending != 0U) {
        for (uint32_t i = 0; i < g_uch_rosterCount; ++i) {
            sub_141274EE0(g_uch_nameCache, g_uch_rosterEntries[i], &sub_1416D3A60, 0ULL);
        }
    }
    if (pkt->hasBrackets != 0U) {
        g_uch_bracketA = pkt->bracketA;
        g_uch_bracketC = pkt->bracketC;
        g_uch_bracketE = pkt->bracketE;
        g_uch_bracketB = pkt->bracketB;
        g_uch_bracketD = pkt->bracketD;
        g_uch_bracketF = pkt->bracketF;
    } else {
        g_uch_bracketA = 0U;
        g_uch_bracketB = 0U;
        g_uch_bracketC = 0U;
        g_uch_bracketD = 0U;
        g_uch_bracketE = 0U;
        g_uch_bracketF = 0U;
    }
    if (pkt->hasGuild != 0U) {
        uch_copy_cstr(g_uch_guildNameA, pkt->nameA, 0x60U);
        std::memcpy(g_uch_guildGuidA, pkt->guidA, 16U);
        uch_copy_cstr(g_uch_guildNameB, pkt->nameB, 0x60U);
        std::memcpy(g_uch_guildGuidB, pkt->guidB, 16U);
    } else {
        g_uch_guildNameA[0] = '\0';
        std::memset(g_uch_guildGuidA, 0, 16U);
        g_uch_guildNameB[0] = '\0';
        std::memset(g_uch_guildGuidB, 0, 16U);
    }
    g_uch_realmA = pkt->realmA;
    g_uch_realmB = pkt->realmB;
    g_uch_rosterHasMode = pkt->hasMode;
    if (pkt->hasMode != 0U) {
        g_uch_rosterMode = pkt->mode;
    }
    g_uch_rosterPending = 0U;
    g_uch_rosterCount = pkt->itemCount;
    for (uint32_t i = 0; i < pkt->itemCount; ++i) {
        const UchRosterSrcItem* src = &pkt->items[i];
        auto* dst = static_cast<UchRosterDstItem*>(g_uch_rosterEntries[i]);
        std::memset(dst, 0, sizeof(UchRosterDstItem));
        dst->guid = src->guid;
        dst->slotA = src->slotA;
        dst->classId = src->classId;
        dst->val2C = src->val80;
        dst->val68 = src->val70;
        if (src->hasOpt != 0U) {
            dst->optA = src->optA;
            dst->optB = src->optB;
            dst->optC = src->optC;
        }
        dst->ratingA = src->ratingA;
        dst->ratingB = src->ratingB;
        if (src->has30 != 0U) {
            dst->val30 = src->val30;
        }
        if (src->has38 != 0U) {
            dst->val34 = src->val38;
        }
        if (src->has40 != 0U) {
            dst->val38 = src->val40;
        }
        if (src->has48 != 0U) {
            dst->val3C = src->val48;
        }
        for (uint64_t j = 0; j < src->statCount && j < 8ULL; ++j) {
            dst->stats[j] = src->stats[j];
        }
        dst->val60 = src->val68;
        dst->val64 = src->val6C;
        dst->val70 = src->val74;
        dst->val74 = src->val78;
        dst->val6C = src->val7C;
        if (((dst->guid.high >> 0x3A) & 0xFFU) == 2U) {
            if (sub_1409BC490(g_uch_nameCache, &dst->guid, &sub_1416D3A60, 0ULL) == nullptr) {
                ++g_uch_rosterPending;
            }
        }
    }
    if (g_uch_rosterPending == 0U) {
        g_uch_rosterFiltered = 0U;
        for (uint32_t i = 0; i < g_uch_rosterCount; ++i) {
            const auto* dst = static_cast<const UchRosterDstItem*>(g_uch_rosterEntries[i]);
            if (g_uch_filterClass == -1 || static_cast<int32_t>(dst->classId) == g_uch_filterClass) {
                ++g_uch_rosterFiltered;
            }
        }
        sub_14051D3D0(g_uch_rosterEntries, g_uch_rosterCount, 8U, &sub_1416DC890);
        sub_14109B4B0();
    }
}

// 0x141FFE730 (846B) - sub_141FFE730
bool sub_141FFE730(UchScrollState* state) {
    auto* root = reinterpret_cast<UchCanvasRoot*>(g_uch_canvasRoot);
    UchActiveWidget* widget = root->widget;
    UchFrameNode* frame = root->curFrame;
    if (widget != nullptr && widget->needsUpdate != 0U) {
        sub_142028D20(widget);
    }
    if (state->totalLines == 0) {
        if (state->firstLine >= 0) {
            float y = static_cast<float>(state->totalLines - state->startLine) * state->lineHeight + state->startY;
            sub_141FF9870(y);
        }
        state->phase = 3;
        state->totalLines = -1;
        return false;
    }
    bool hidden = widget != nullptr ? (widget->hidden != 0U) : (frame->hidden != 0U);
    if (hidden) {
        if (state->totalLines >= 0 && state->totalLines < 0x7FFFFFFF) {
            float y = static_cast<float>(state->totalLines - state->startLine) * state->lineHeight + state->startY;
            sub_141FF9870(y);
        }
        state->phase = 3;
        state->totalLines = -1;
        return false;
    }
    if (state->phase == 0) {
        if (widget != nullptr && widget->emptyFlag == 0U) {
            state->firstLine = state->startLine;
            state->lastLine = state->startLine + 1;
            state->startLine = state->lastLine;
            return true;
        }
        state->startY = frame->baseY;
        if (state->lineHeight <= 0.0f) {
            state->firstLine = state->startLine;
            state->lastLine = state->startLine + 1;
            state->phase = 1;
            return true;
        }
        state->firstLine = state->lastLine;
        state->phase = 2;
    } else if (state->phase == 1) {
        if (widget != nullptr) {
            state->lineHeight = widget->maxY - widget->minY;
            frame->baseY = widget->maxY;
        } else {
            state->lineHeight = frame->baseY - state->startY;
        }
        state->phase = 2;
    }
    int32_t last = state->lastLine;
    int32_t total = state->totalLines;
    if (last >= total) {
        if (total >= 0 && total < 0x7FFFFFFF) {
            float y = static_cast<float>(total - state->startLine) * state->lineHeight + state->startY;
            sub_141FF9870(y);
        }
        state->phase = 3;
        state->totalLines = -1;
        return false;
    }
    if (state->phase == 2) {
        int32_t rem = total - last;
        int32_t firstVis = 0;
        int32_t lastVis = rem;
        bool isHidden = widget != nullptr ? (widget->hidden != 0U) : (frame->hidden != 0U);
        if (root->isOverlay != 0U) {
            lastVis = 0;
        } else if (isHidden) {
            lastVis = 0;
        } else {
            float top = frame->clipRect.top;
            float bot = frame->clipRect.bottom;
            if (root->useClamp != 0U) {
                if (top > root->clampTop) {
                    top = root->clampTop;
                }
                if (bot < root->clampBot) {
                    bot = root->clampBot;
                }
            }
            if (root->ownerTag != 0U && frame->matchId == root->ownerTag) {
                float ot = frame->curY + frame->offsetTop;
                float ob = frame->curY + frame->offsetBot;
                if (top > ot) {
                    top = ot;
                }
                if (bot < ob) {
                    bot = ob;
                }
            }
            float invH = 1.0f / state->lineHeight;
            firstVis = static_cast<int32_t>((top - frame->baseY) * invH);
            int32_t endVis = static_cast<int32_t>((bot - frame->baseY) * invH);
            if (root->useClamp != 0U) {
                if (root->clampDir == 2U) {
                    --firstVis;
                } else if (root->clampDir == 3U) {
                    ++endVis;
                }
            }
            if (firstVis < 0) {
                firstVis = 0;
            } else if (firstVis > rem) {
                firstVis = rem;
            }
            int32_t nextVis = endVis + 1;
            if (nextVis < firstVis) {
                lastVis = firstVis;
            } else {
                lastVis = nextVis > rem ? rem : nextVis;
            }
        }
        state->firstLine = firstVis + last;
        state->lastLine = lastVis + last;
        if (state->firstLine > last) {
            float y = static_cast<float>(state->firstLine - state->startLine) * state->lineHeight + state->startY;
            sub_141FF9870(y);
        }
        state->phase = 3;
        return true;
    }
    if (state->phase == 3) {
        if (total < 0x7FFFFFFF) {
            float y = static_cast<float>(total - state->startLine) * state->lineHeight + state->startY;
            sub_141FF9870(y);
        }
        state->totalLines = -1;
    }
    return false;
}

// 0x14167CA50 (661B) - sub_14167CA50
UchSpellStateCopy* sub_14167CA50(UchSpellStateCopy* dst, const UchSpellStateCopy* src) {
    dst->guid = src->guid;
    if (((dst->guid.high >> 0x3A) & 0xFDU) != 0U) {
        UchGuid tmp{};
        sub_1402244A0(&dst->guid, &tmp);
        dst->guid = tmp;
    }
    dst->active = src->active;
    dst->val14 = src->val14;
    dst->val18 = src->val18;
    dst->val1A = src->val1A;
    dst->val1C = src->val1C;
    dst->val20 = src->val20;
    dst->val24 = src->val24;
    dst->val28 = src->val28;
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    dst->histData = nullptr;
    dst->histCount = 0ULL;
    dst->histCap = 0ULL;
    uint32_t hHash = uch_fnv1a(g_uch_spellHistoryTag);
    uint64_t hCount = src->histCount;
    dst->histData = static_cast<UchHistoryEntry*>(sub_14020B0A0(static_cast<int32_t>(hCount * sizeof(UchHistoryEntry)), 0x0B, g_uch_spellHistoryTag, hHash, -6, 0));
    dst->histCap = hCount & kCapMask;
    for (uint64_t i = 0; i < hCount; ++i) {
        dst->histData[i] = src->histData[i];
    }
    dst->histCount = hCount;

    dst->chargeData = nullptr;
    dst->chargeCount = 0ULL;
    dst->chargeCap = 0ULL;
    uint32_t cHash = uch_fnv1a(g_uch_spellChargeTag);
    uint64_t cCount = src->chargeCount;
    dst->chargeData = static_cast<UchChargeEntry*>(sub_14020B0A0(static_cast<int32_t>(cCount * sizeof(UchChargeEntry)), 0x0B, g_uch_spellChargeTag, cHash, -6, 0));
    dst->chargeCap = cCount & kCapMask;
    for (uint64_t i = 0; i < cCount; ++i) {
        dst->chargeData[i] = src->chargeData[i];
    }
    dst->chargeCount = cCount;

    dst->idData = nullptr;
    dst->idCount = 0ULL;
    dst->idCap = 0ULL;
    uint64_t idCount = src->idCount;
    dst->idData = static_cast<uint64_t*>(sub_140B67E30(&dst->idData, idCount));
    dst->idCap = idCount & kCapMask;
    for (uint64_t i = 0; i < idCount; ++i) {
        dst->idData[i] = src->idData[i];
    }
    dst->idCount = idCount;
    return dst;
}

// 0x141FED5A0 (620B) - sub_141FED5A0
bool sub_141FED5A0(const UchRect* rect, uint32_t id, const UchRect* clip, uint32_t flags) {
    auto* root = reinterpret_cast<UchCanvasRoot*>(g_uch_canvasRoot);
    UchFrameNode* cur = root->curFrame;
    if (id != 0U) {
        cur->maskBits |= static_cast<int16_t>(1 << (cur->slotIndex & 15));
        if (root->lockedId == id || root->hasActivePass != 0U) {
            UchFrameNode* locked = root->lockedFrame;
            if (locked->owner == cur->owner && (cur == locked || (((locked->flags | cur->flags) >> 23) & 1U) != 0U)) {
                sub_141FEF400(cur, clip != nullptr ? clip : rect, id);
            }
        }
    }
    cur->activeId = id;
    cur->stateFlags = 0U;
    cur->bounds = *rect;
    root->dirtyReset = 0U;
    if (cur->aux != nullptr) {
        if (rect->right > cur->aux->maxRight) {
            cur->aux->maxRight = rect->right;
        }
        if (rect->bottom > cur->aux->maxBottom) {
            cur->aux->maxBottom = rect->bottom;
        }
    }
    bool inside = rect->bottom > cur->clipRect.top &&
                  rect->top < cur->clipRect.bottom &&
                  rect->right > cur->clipRect.left &&
                  rect->left < cur->clipRect.right;
    if (!inside && (id == 0U || (id != root->targetId && id != root->lockedId)) && root->isOverlay == 0U) {
        return false;
    }
    if ((flags & 1U) != 0U) {
        ++cur->drawCount;
        uint32_t lm = root->globalFlags & 5U;
        if (lm == 0U) {
            ++cur->passCount;
            if (root->lockedId == id) {
                root->lockedPass = cur->passCount;
            }
        }
        if (root->targetId == id && root->watchActive != 0U && (root->lockFlags & 1U) == 0U && root->watchFrame == nullptr) {
            root->watchFrame = cur;
            int32_t delta = root->modeFlag != 0U ? (lm != 0U ? 0 : -1) : 1;
            root->pendingPass = static_cast<uint32_t>(static_cast<int32_t>(cur->passCount) + delta);
        }
        if (root->pendingFrame == cur) {
            if (cur->drawCount == root->watchCount) {
                cur->stateFlags |= 0x100U;
            } else if (lm == 0U && cur->passCount == root->watchPass) {
                root->savedPassId = id;
                cur->stateFlags |= 0x200U;
            } else if (root->targetId == id) {
                sub_141FD67A0(cur);
            }
        }
    }
    if (sub_141FECF30(rect, &rect->right, 1U)) {
        cur->stateFlags |= 1U;
    }
    return true;
}

// 0x141795810 (606B) - sub_141795810
void sub_141795810(UchLfgDst* dst, const UchLfgSrc* src) {
    if (src->version < dst->version) {
        return;
    }
    dst->version = src->version;
    if (src->flag78 != 0U) {
        dst->flag4CC = 1U;
    }
    dst->flag4CD = src->flag79;
    if (src->subFlag != 0ULL) {
        sub_140B00480(dst->subDst, src->subSrc);
    }
    if (src->hasGuidA != 0U && src->hasGuidB != 0U) {
        dst->guid = src->guid;
        dst->val418 = src->val40;
        if (((dst->guid.high >> 0x3A) & 0xFFU) != 0U) {
            sub_1409BC490(g_uch_nameCache, &dst->guid, &sub_141797F90, dst->id);
        }
    }
    if (src->has48 != 0U) {
        dst->val41C = src->val48;
    }
    if (src->has50 != 0U) {
        dst->val420 = src->val50;
    }
    if (src->has54 != 0U) {
        dst->val488 = src->val54;
    }
    if (src->hasTagC != 0U) {
        std::memcpy(dst->tagD, src->tagC, 16U);
        std::memcpy(dst->tagA, src->tagC, 16U);
        uch_copy_cstr(dst->textC, src->textC, 0x80U);
        dst->dirtyMask |= 4U;
    }
    if (src->hasTagB != 0U) {
        std::memcpy(dst->tagC, src->tagB, 16U);
        std::memcpy(dst->tagA, src->tagB, 16U);
        uch_copy_cstr(dst->textB, src->textB, 0x100U);
        dst->dirtyMask |= 2U;
    }
    if (src->hasTagA != 0U) {
        std::memcpy(dst->tagB, src->tagA, 16U);
        std::memcpy(dst->tagA, src->tagA, 16U);
        uch_copy_cstr(dst->textA, src->textA, 0x200U);
        dst->dirtyMask |= 1U;
    }
    sub_141795A70(dst);
    if (src->hasE0 != 0U) {
        dst->val24 = src->valE0;
    }
    if (src->hasE4 != 0U) {
        dst->val28 = src->valE4;
    }
    if (src->has46B != 0U) {
        dst->byte3AF = src->byte46B;
    }
    if (src->has46C != 0U) {
        dst->byte3B0 = src->byte46C;
    }
    if (g_uch_quietUpdate == 0U) {
        sub_14109AA60(dst->id);
    }
}

// 0x141FE5D80 (527B) - sub_141FE5D80
void sub_141FE5D80() {
    auto* root = reinterpret_cast<UchCanvasRoot*>(g_uch_canvasRoot);
    UchFrameNode* cur = root->curFrame;
    UchFrameLayoutStack* top = &root->stackItems[root->stackDepth - 1];
    float lx = top->x;
    float ly = top->y;
    float lr = top->right > cur->stackX ? top->right : cur->stackX;
    float lb = top->bottom > cur->stackY ? top->bottom : cur->stackY;
    cur->baseY = lx;
    cur->curY = ly;
    cur->stackX = top->extraX > cur->stackX ? top->extraX : cur->stackX;
    cur->stackY = top->extraY > cur->stackY ? top->extraY : cur->stackY;
    cur->prevX = top->auxY;
    cur->prevY = top->auxZ;
    cur->savedZ = top->auxX;
    cur->curX = top->extraX;
    cur->curZ = top->extraY;
    if (root->isOverlay != 0U) {
        root->overlayReset = -3.4028235e+38f;
    }
    if (top->flagC != 0U) {
        if (cur->savedW > top->auxZ) {
            cur->savedZ = cur->savedW;
        }
        float sz[2] = {lr - lx, lb - ly};
        sub_141FEDAD0(sz, -1.0f);
        UchRect r{lx, ly, lr, lb};
        sub_141FED5A0(&r, 0U, nullptr, 0U);
        uint32_t targetId = root->targetId;
        bool isMatch = (top->ownerId != targetId && root->focusId == targetId && targetId != 0U);
        bool isSaved = (top->flagA == 0U && root->savedFlag == 1U);
        if (isMatch || isSaved) {
            cur->activeId = root->savedId;
        } else {
            cur->activeId = targetId;
        }
        cur->bounds = r;
        if (top->flagB == 0U && root->layoutMode != 0U) {
            cur->stateFlags |= 0x80U;
        }
        if (isMatch && root->focusDirty != 0U) {
            cur->stateFlags |= 4U;
        }
        cur->stateFlags |= 0x20U;
        if (isSaved && root->targetId != root->savedId) {
            cur->stateFlags |= 0x40U;
        }
    }
    --root->stackDepth;
}

// 0x14166E690 (485B) - sub_14166E690
void sub_14166E690(UchCallbackNode* node, uint64_t val, uint8_t flag) {
    sub_1416789A0(node->entryVec, &val);
    uch_push_flag(node, flag);
    UchCallbackList* parent = node->parent;
    if (parent == nullptr) {
        return;
    }
    if (node->mode == 1U) {
        sub_1416732B0(parent, node);
    } else if ((node->mode & 0xFFFFFFFDU) == 0U) {
        uint32_t count = static_cast<uint32_t>(parent->count);
        uint32_t pos = count;
        for (uint32_t i = 0; i < count; ++i) {
            uint32_t idx = count - i - 1U;
            if (parent->items[idx] == node) {
                pos = idx;
                break;
            }
        }
        if (pos < parent->count) {
            sub_141673A90(parent, pos);
        }
    }
}

// 0x14174E870 (485B) - sub_14174E870
void sub_14174E870(UchCallbackNode* node, uint64_t val, uint8_t flag) {
    sub_141761500(node->entryVec, &val);
    uch_push_flag(node, flag);
    UchCallbackList* parent = node->parent;
    if (parent == nullptr) {
        return;
    }
    if (node->mode == 1U) {
        sub_14175AB60(parent, node);
    } else if ((node->mode & 0xFFFFFFFDU) == 0U) {
        uint32_t count = static_cast<uint32_t>(parent->count);
        uint32_t pos = count;
        for (uint32_t i = 0; i < count; ++i) {
            uint32_t idx = count - i - 1U;
            if (parent->items[idx] == node) {
                pos = idx;
                break;
            }
        }
        if (pos < parent->count) {
            sub_14175B5C0(parent, pos);
        }
    }
}

// 0x141864EC0 (483B) - sub_141864EC0
UchRbNode* sub_141864EC0(UchRbTree* tree, UchRbNode* target) {
    UchRbNode* succ = target;
    if (target->right != nullptr) {
        succ = target->right;
        while (succ->left != nullptr) {
            succ = succ->left;
        }
    } else {
        UchRbNode* p = target->parent;
        while (succ == p->right) {
            succ = p;
            p = p->parent;
        }
        if (succ->right != p) {
            succ = p;
        }
    }
    UchRbNode* child = nullptr;
    UchRbNode* parent = nullptr;
    if (target->left != nullptr && target->right != nullptr) {
        target->left->parent = succ;
        succ->left = target->left;
        child = succ->right;
        if (target->right != succ) {
            parent = succ->parent;
            if (child != nullptr) {
                child->parent = parent;
            }
            parent->left = child;
            succ->right = target->right;
            target->right->parent = succ;
        } else {
            parent = succ;
        }
        if (tree->root == target) {
            tree->root = succ;
        } else if (target->parent->left == target) {
            target->parent->left = succ;
        } else {
            target->parent->right = succ;
        }
        succ->parent = target->parent;
        uint8_t tmp = succ->color;
        succ->color = target->color;
        target->color = tmp;
    } else {
        child = target->left != nullptr ? target->left : target->right;
        parent = target->parent;
        if (child != nullptr) {
            child->parent = parent;
        }
        if (tree->root == target) {
            tree->root = child;
        } else if (target->parent->left == target) {
            target->parent->left = child;
        } else {
            target->parent->right = child;
        }
        if (tree->minNode == target) {
            if (target->right == nullptr) {
                tree->minNode = target->parent;
            } else {
                UchRbNode* m = child;
                while (m->left != nullptr) {
                    m = m->left;
                }
                tree->minNode = m;
            }
        }
        if (tree->maxNode == target) {
            if (target->left == nullptr) {
                tree->maxNode = target->parent;
            } else {
                UchRbNode* m = child;
                while (m->right != nullptr) {
                    m = m->right;
                }
                tree->maxNode = m;
            }
        }
    }
    if (target->color == 1U) {
        sub_14036E440(tree);
    }
    if (target->cap >= 0) {
        sub_14020B190(target->buf, g_uch_effectTag, -6, 0U);
        target->buf = nullptr;
    }
    sub_14020B190(target, g_uch_nodeTag, -6, 0U);
    --tree->count;
    return succ;
}

// 0x142000510 (457B) - sub_142000510
bool sub_142000510(UchBoxItem* item, UchBoxNode* box) {
    auto* root = reinterpret_cast<UchCanvasRoot*>(g_uch_canvasRoot);
    UchBoxNode* prevBox = item->box;
    if (prevBox == box) {
        return false;
    }
    if ((box->flags & 0x1000U) == 0U || (box->flags & 0x400U) != 0U) {
        return false;
    }
    if (item->x < box->x || item->y < box->y || item->x + item->w > box->x + box->w || item->y + item->h > box->y + box->h) {
        return false;
    }
    if (sub_141FEA170(item, box)) {
        return false;
    }
    for (int32_t i = 0; i < root->overlapCount; ++i) {
        auto* other = static_cast<const UchBoxItem*>(root->overlapItems[i]);
        if (other == item) {
            break;
        }
        if (other->dirty == 0U || other->active == 0U || (other->flags & 0x1000000U) != 0U) {
            continue;
        }
        const UchBoxNode* ob = other->box;
        if (item->y < ob->y + ob->h && item->y + item->h > ob->y && item->x < ob->x + ob->w && item->x + item->w > ob->x) {
            return false;
        }
    }
    if (item->active != 0U) {
        for (int32_t i = 0; i < root->overlapCount; ++i) {
            auto* other = static_cast<UchBoxItem*>(root->overlapItems[i]);
            if (other->box == prevBox) {
                other->box = box;
                other->boxId = box->id;
                other->active = (box->owner == other) ? 1U : 0U;
            }
        }
    }
    item->box = box;
    item->boxId = box->id;
    item->active = (box->owner == item) ? 1U : 0U;
    sub_141FD5260(item);
    return true;
}

// 0x1420057C0 (439B) - sub_1420057C0
float sub_1420057C0(const char* fmt, int32_t mode, float value) {
    const char* p = fmt;
    while (*p != '\0') {
        if (*p == '%' && p[1] != '%') {
            break;
        }
        p += (*p == '%' && p[1] == '%') ? 2 : 1;
    }
    if (*p != '%' || p[1] == '%') {
        return value;
    }
    const char* end = p;
    while (*end != '\0') {
        char c = *end;
        bool stop = false;
        if (c >= 'A' && c <= 'Z') {
            if (((1U << (c - 'A')) & 0x900U) == 0U) {
                stop = true;
            }
        } else if (c >= 'a' && c <= 'z') {
            if (((1U << (c - 'a')) & 0x2480A80U) == 0U) {
                stop = true;
            }
        }
        ++end;
        if (stop) {
            break;
        }
    }
    char spec[0x20]{};
    size_t out = 0;
    for (const char* s = p; s < end && out + 1 < sizeof(spec); ++s) {
        char c = *s;
        if (c >= '$' && c <= '_' && ((0x0800000000000009ULL >> (c - '$')) & 1ULL) != 0ULL) {
            continue;
        }
        spec[out++] = c;
    }
    spec[out] = '\0';
    char buf[0x40]{};
    sub_14203E650(buf, sizeof(buf), spec, static_cast<double>(value));
    const char* q = buf;
    while (*q == ' ') {
        ++q;
    }
    if (static_cast<uint32_t>(mode - 8) <= 1U) {
        return static_cast<float>(sub_1405298A0(q));
    }
    bool neg = (*q == '-');
    if (neg) {
        ++q;
    }
    if (*q == '+') {
        ++q;
    }
    float res = 0.0f;
    while (*q >= '0' && *q <= '9') {
        res = res * 10.0f + static_cast<float>(*q - '0');
        ++q;
    }
    return neg ? -res : res;
}

// 0x141FF39F0 (436B) - sub_141FF39F0
void sub_141FF39F0(void* obj, uint32_t key) {
    auto* root = reinterpret_cast<UchCanvasRoot*>(g_uch_canvasRoot);
    UchFrameNode* cur = root->curFrame;
    if (root->keyEnabled[key & 0x1FU] == 0U) {
        return;
    }
    if (root->hasActivePass != 0U && root->bypassCheck == 0U) {
        if (root->lockedId != cur->activeId || root->lockedId == 0U) {
            return;
        }
        if (cur->activeId == cur->id && cur->visible == 0U) {
            return;
        }
    } else {
        if ((cur->stateFlags & 1U) == 0U) {
            return;
        }
        if (root->curFrame != root->parentFrame && (cur->stateFlags & 0x80U) == 0U) {
            return;
        }
        uint32_t tid = root->targetId;
        if (tid != 0U && tid != cur->activeId && root->allowMismatch == 0U && tid != cur->altId) {
            return;
        }
        if (root->lockedFrame != nullptr) {
            auto* lgrp = static_cast<const UchBoxItem*>(root->lockedFrame->groupOwner);
            if (lgrp != nullptr && lgrp->dirty != 0U && lgrp != cur->groupOwner && (lgrp->flags & 0x08000000U) != 0U) {
                return;
            }
        }
        if (cur->parent != root->activeCtx) {
            auto* pf = static_cast<const UchFrameNode*>(root->parentFrame);
            if (pf == nullptr || cur->groupOwner != pf->groupOwner) {
                return;
            }
        }
        if ((root->globalFlags & 4U) != 0U) {
            return;
        }
        if ((cur->activeId == cur->id || cur->activeId == cur->altId) && cur->visible != 0U) {
            return;
        }
    }
    uint32_t target = cur->activeId;
    if (obj != nullptr) {
        const auto* arr = reinterpret_cast<const UchFrameNodeArr*>(cur);
        target = sub_141FEB1F0(obj, 0U, arr->ids[arr->count - 1]);
        if (root->targetId == target) {
            root->focusId = target;
        }
        if (root->savedId == target) {
            root->savedFlag = 1U;
        }
    }
    sub_141FF37E0(target, key);
}
