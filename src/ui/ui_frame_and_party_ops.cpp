#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                              // 0x141484770
void* sub_141F91E20(void* dstTree, void* srcNode, void* parent);                                                      // 0x141F91E20
float sub_14097AB10();                                                                                                // 0x14097AB10
void sub_1405B8610(void* reader, void* dst, uint32_t count);                                                          // 0x1405B8610
void* sub_1418735A0(void* map, void** outIt, void* first, void* last);                                                // 0x1418735A0
void* sub_1408A6DB0(void* node);                                                                                      // 0x1408A6DB0
uint8_t sub_1408C92B0(void* region, void* outRect);                                                                   // 0x1408C92B0
void* sub_141268AF0();                                                                                                // 0x141268AF0
void* sub_141869690(void* outBuf, int32_t itemId);                                                                    // 0x141869690
void* sub_1406F42C0(void* db, const void* key, void* ctx, void (*cb)(), uint64_t a, uint64_t b);                      // 0x1406F42C0
int32_t sub_1417BB670(void* player, void* rec);                                                                       // 0x1417BB670
void sub_141845200(void* node);                                                                                       // 0x141845200
void sub_1420031E0(void* arr, int32_t newCap, int32_t minCap);                                                        // 0x1420031E0
int32_t sub_141650F10(void* L, uint32_t* outItemId, uint32_t arg2, uint32_t arg3, uint32_t flag);                     // 0x141650F10
void sub_1412CD4A0(void* db, uint32_t id, void* cb, uint32_t a, uint32_t b);                                          // 0x1412CD4A0
void sub_14058FC10(void* L, const char* str);                                                                         // 0x14058FC10
uint32_t sub_14126ADE0(uint32_t kind);                                                                                // 0x14126ADE0
int32_t sub_14020B8F0(const char* a, const char* b, int64_t n);                                                       // 0x14020B8F0
void* sub_14020B0A0(int32_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);         // 0x14020B0A0
void* sub_14184D500(void* mem, void* parent);                                                                         // 0x14184D500
void sub_1415D7CE0(const void* guid, uint32_t flag);                                                                  // 0x1415D7CE0
void sub_141099F90();                                                                                                 // 0x141099F90
void sub_1416C32F0(const void* guid, uint64_t arg);                                                                   // 0x1416C32F0
void sub_140A58200(void* pkt);                                                                                        // 0x140A58200
void sub_1402BCD10(void* pkt);                                                                                        // 0x1402BCD10
void sub_1410CBB00(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, void* f, void* g,
                   uint32_t h, uint8_t i, uint8_t j, uint8_t k, uint32_t l, uint8_t m, uint32_t n, uint8_t o, uint8_t p); // 0x1410CBB00
uint32_t sub_141FEB1F0(void* mgr, uint32_t a, uint32_t id);                                                           // 0x141FEB1F0
void sub_141FD4160(uint32_t id, uint32_t flag, uint64_t bits, float val);                                             // 0x141FD4160
void* sub_14162B8D0(void* map, int32_t* key);                                                                         // 0x14162B8D0
void sub_1404FE03C(int32_t* guard);                                                                                   // 0x1404FE03C
int32_t sub_1404FDD34(void (*cleanup)());                                                                             // 0x1404FDD34
void sub_1404FDFDC(int32_t* guard);                                                                                   // 0x1404FDFDC
void sub_141683390(void* ctx, void* outA, void** outB);                                                               // 0x141683390
uint32_t sub_140527D28(const char* str, const char* end, uint32_t radix);                                             // 0x140527D28
void sub_1416E1540(void* outArray, int32_t category);                                                                 // 0x1416E1540
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                        // 0x14020B190
uint32_t sub_140863810(void* db, uint32_t foreignKey);                                                                // 0x140863810
double sub_1412CC4D0(void* unit, void* player);                                                                       // 0x1412CC4D0
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                                     // 0x1408638B0
uint8_t sub_140A07D20(void* rec);                                                                                     // 0x140A07D20
int32_t sub_14132AA90(uint32_t id, uint32_t race, uint32_t sex);                                                      // 0x14132AA90
int32_t sub_14058F500(void* L, int32_t idx);                                                                          // 0x14058F500
int32_t sub_1405908A0(void* L, int32_t idx);                                                                          // 0x1405908A0
void sub_14058F940(void* L, uint32_t val);                                                                            // 0x14058F940
void sub_1417C46C0();                                                                                                 // 0x1417C46C0
void sub_1417C47A0();                                                                                                 // 0x1417C47A0
void sub_1425C0AB0();                                                                                                 // 0x1425C0AB0
}

extern const char g_uiUnitSortFile[];          // 0x14280B4A0
extern uint8_t g_uiItemCacheDb[16];            // 0x142B8E010
extern uint8_t g_uiChatWinFlags[24];           // 0x1431D18F0
extern uint8_t g_uiChatWinState[0x10000];      // 0x1431C4BF4
extern uint8_t g_uiChatWinNodes[0x200];        // 0x1431D1930
extern uint32_t g_uiChatCountA;                // 0x1431D18C4
extern uint32_t g_uiChatCountB;                // 0x1431D18C8
extern void* g_uiLayoutRoot;                   // 0x14329D1A8
extern void* g_uiItemNameCbVtbl;               // 0x1427FC058
extern uint8_t g_uiItemNameDb[16];             // 0x142CCC420
extern uint32_t g_uiMacroCount;                // 0x1431F1984
extern void** g_uiMacroArray;                  // 0x1431F4838
extern void* g_uiMinimapFrame;                 // 0x1431D1F08
extern const char g_uiMinimapFile[];           // 0x1427EE400
extern const char g_uiPartyFile[];             // 0x1427FE100
extern void* g_uiPartyMembers[2];              // 0x1431A6B98
extern uint32_t g_uiDuelState;                 // 0x1431A6F98
extern uint64_t g_uiDuelGuid[2];               // 0x1431AD000
extern uint64_t g_uiFocusGuid;                 // 0x1431ED848
extern uint32_t g_uiDuelTimerA;                // 0x1431A6F90
extern uint32_t g_uiDuelTimerB;                // 0x1431A6F94
extern uint32_t g_uiReportFields[4];           // 0x1431D1A30
extern uint8_t g_uiReportFlag;                 // 0x1431D1E48
extern char g_uiReportText[1024];              // 0x1431D1A48
extern int32_t g_uiActiveThemeId;              // 0x142BB5D94
extern int32_t g_uiThemeGuard;                 // 0x1431A5028
extern uint8_t g_uiDefaultTheme[64];           // 0x142BB5E20
extern uint8_t g_uiThemeMap[64];               // 0x142BB5DB0
extern int32_t g_uiDiffCount;                  // 0x1431A3B20
extern uint8_t* g_uiDiffTable;                 // 0x1431A3B28
extern uint8_t g_uiQuestLogActive;             // 0x1431AE010
extern uint8_t g_uiQuestCatDb[16];             // 0x142CC9790
extern const char g_uiFixedIntTag[];           // 0x142BE4E80
extern const char g_uiTaxiFile[];              // 0x142809320
extern uint8_t g_uiTaxiNpcGuid[16];            // 0x1431C0A30
extern uint8_t* g_uiTaxiNodeTable;             // 0x1431C0A60
extern uint8_t g_uiFactionDb[16];              // 0x142CC95A0
extern uint8_t g_uiFactionGrpDb[16];           // 0x142CD79F0
extern void* g_uiClassColors[32];              // 0x142BB5080
extern const char g_uiPingTag[];               // 0x142C36BC0

namespace {

struct UiGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiGuidSortItem {
    UiGuid guid;
    uint8_t rank;
};

struct UiRbNode {
    UiRbNode* parent;
    UiRbNode* left;
    UiRbNode* right;
    uint8_t color;
    uint8_t pad19[7];
    UiGuid key;
};

struct UiRbTree {
    UiRbNode* root;
    UiRbNode* leftmost;
    UiRbNode* rightmost;
    uint8_t flag;
    uint8_t pad19[7];
    uint64_t count;
};

struct UiMemStream {
    uint8_t pad00[0x239];
    uint8_t open;
    uint8_t pad23A[0x46];
    uint8_t reader[0x18];
    uint32_t totalLen;
    uint32_t curLen;
    uint64_t pos;
};

struct UiScrollState {
    uint8_t pad00[0x08];
    uint8_t* regionOwner;
    uint8_t pad10[0x30];
    float minVal;
    uint8_t pad44[0x08];
    float maxVal;
    uint8_t pad50[0x0C];
    float viewSpan;
};

struct UiLayoutMgr {
    uint8_t pad00[0x108];
    int32_t stackDepth;
    uint32_t pad10C;
    uint32_t* stackIds;
    uint8_t pad118[0x124];
    float curFloat;
    uint8_t pad240[0x10];
    int32_t histCount;
    int32_t histCap;
    float* histData;
};

struct UiLayoutMgrHdr {
    uint8_t pad00[0xD1];
    uint8_t dirty;
};

struct UiLayoutRootObj {
    uint8_t pad00[0x1D18];
    UiLayoutMgr* mgr;
    uint8_t pad1D20[0x4C];
    uint32_t activeA;
    uint32_t mirrorA;
    uint8_t pad1D74[0x34];
    uint32_t activeB;
    uint8_t dirtyB;
};

struct UiChatWinNode {
    uint32_t id;
    uint32_t pad04;
    void* ptr;
    uint32_t state;
    uint32_t pad14;
    uint64_t pad18;
};

struct UiPingList {
    UiPingList* next;
    UiPingList* prev;
    UiGuid guid;
    uint32_t distSq;
    uint32_t flags;
};

struct UiMacroEntry {
    UiGuid guid;
    uint8_t pad10[0x132];
    char name[64];
};

struct UiUnitDesc {
    uint8_t pad00[0x30];
    uint32_t partyFlags;
    uint8_t pad34[0x704];
    uint32_t sex;
};

struct UiUnitInfo {
    uint8_t pad00[0xB5];
    uint8_t race;
};

struct UiUnitObj {
    uint8_t pad00[0x188];
    UiUnitInfo* info;
    uint8_t pad190[0xE810];
    UiUnitDesc* desc;
};

struct UiPartyMember {
    uint8_t pad00[0x180];
    UiGuid guid;
    uint32_t groupFlags;
};

struct UiReportPacket {
    uint8_t header[0x20];
    uint32_t fields[4];
    uint8_t flag;
    char text[0x400];
    uint8_t tail[0x0F];
};

struct UiRollListVec {
    uint8_t* data;
    uint64_t count;
    uint64_t cap;
};

struct UiLootRollCtx {
    uint8_t pad00[0x20];
    UiRollListVec lists[2];
};

struct UiDiffEntry {
    int32_t id;
    uint8_t payload[0xAC];
    int32_t disabled;
    uint8_t tail[0xAC];
};

struct UiTaxiNode {
    uint8_t pad00[0x0C];
    int32_t cost;
    uint8_t tail[0x18];
};

struct UiFactionRec {
    uint8_t pad00[0xC4];
    int16_t groupId;
};

struct UiPingSrc {
    uint8_t pad00[0x10];
    const UiGuid* guid;
};

inline uint32_t Fnv1aHash(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

// 0x14180f580 (150B) - Ui_CompareGuidEntities
uint8_t Ui_CompareGuidEntities(const UiGuidSortItem* a, const UiGuidSortItem* b) {
    void* objA = sub_141484770(&a->guid, 8, g_uiUnitSortFile, 0x2D);
    void* objB = sub_141484770(&b->guid, 8, g_uiUnitSortFile, 0x2E);
    if (objA) {
        if (objB) {
            return static_cast<uint8_t>((static_cast<uint32_t>(a->rank) - static_cast<uint32_t>(b->rank)) >> 31);
        }
        return 0;
    }
    if (!objB) return 0;
    return 1;
}

// 0x141f99b40 (150B) - Ui_CopyRbTree
UiRbTree* Ui_CopyRbTree(UiRbTree* dst, const UiRbTree* src) {
    dst->leftmost = reinterpret_cast<UiRbNode*>(dst);
    dst->root = nullptr;
    dst->rightmost = reinterpret_cast<UiRbNode*>(dst);
    dst->flag = 0;
    dst->count = 0;
    if (dst != src && src->root) {
        auto* root = static_cast<UiRbNode*>(sub_141F91E20(dst, src->root, dst));
        dst->root = root;
        auto* l = root;
        while (l->left) l = l->left;
        dst->leftmost = l;
        auto* r = root;
        while (r->right) r = r->right;
        dst->rightmost = r;
        dst->count = src->count;
    }
    return dst;
}

// 0x141627c50 (149B) - Ui_LerpFrameRate
float Ui_LerpFrameRate(float a, float b, float speed) {
    float t = sub_14097AB10() * (speed * 60.0f);
    if (t < 0.0f) t = 0.0f;
    if (t > 1.0f) t = 1.0f;
    return (1.0f - t) * a + t * b;
}

// 0x141705010 (149B) - Ui_ReadMemoryStream
int64_t Ui_ReadMemoryStream(UiMemStream* self, void* dst, int64_t reqLen) {
    if (reqLen < 0) return -1;
    if (!self->open) return 0;
    uint32_t total = self->totalLen;
    if (self->curLen > total) return -1;
    if (reqLen == 0) return 0;
    uint64_t pos = self->pos;
    if (pos >= total) return 0;
    uint64_t avail = static_cast<uint32_t>(total - static_cast<uint32_t>(pos));
    uint64_t take = static_cast<uint64_t>(reqLen) > avail ? avail : static_cast<uint64_t>(reqLen);
    sub_1405B8610(self->reader, dst, static_cast<uint32_t>(take));
    self->pos += take;
    return static_cast<int64_t>(take);
}

// 0x141873800 (149B) - Ui_EraseGuidMapKey
uint64_t Ui_EraseGuidMapKey(UiRbTree* tree, const UiGuid* key) {
    auto* end = reinterpret_cast<UiRbNode*>(tree);
    UiRbNode* cur = tree->root;
    UiRbNode* lb = end;
    UiRbNode* ub = end;
    while (cur) {
        if (cur->key.hi < key->hi || (cur->key.hi == key->hi && cur->key.lo < key->lo)) {
            cur = cur->right;
        } else if (key->hi < cur->key.hi || (key->hi == cur->key.hi && key->lo < cur->key.lo)) {
            lb = cur;
            cur = cur->left;
        } else {
            ub = static_cast<UiRbNode*>(sub_1408A6DB0(cur));
            lb = cur;
            break;
        }
    }
    if (!cur) ub = lb;
    uint64_t before = tree->count;
    void* outIt = nullptr;
    sub_1418735A0(tree, &outIt, lb, ub);
    return before - tree->count;
}

// 0x14176e5a0 (148B) - Ui_ClampScrollOffset
float Ui_ClampScrollOffset(UiScrollState* self) {
    float target = self->minVal * 0.35f + self->maxVal * 0.65f;
    float rect[4] = {};
    sub_1408C92B0(self->regionOwner + 0x28, rect);
    float height = rect[2] - rect[0];
    float over = (target + self->viewSpan) - height;
    if (over > 0.0f) {
        float clamped = target - over;
        float floorVal = self->minVal - self->viewSpan;
        return floorVal > clamped ? floorVal : clamped;
    }
    return target;
}

// 0x1417c03a0 (148B) - Ui_CacheItemStatA
void Ui_CacheItemStatA(int32_t* table, int32_t index, int32_t itemId) {
    int32_t* slot = table + static_cast<int64_t>(index) * 2;
    slot[0] = itemId;
    int32_t val = 0;
    void* player = sub_141268AF0();
    if (player) {
        uint8_t keyBuf[16];
        void* ctx = sub_141869690(keyBuf, itemId);
        void* rec = sub_1406F42C0(g_uiItemCacheDb, &itemId, ctx, &sub_1417C46C0, reinterpret_cast<uint64_t>(table), 0);
        if (rec) val = sub_1417BB670(player, rec);
    }
    slot[1] = val;
}

// 0x1417c0440 (148B) - Ui_CacheItemStatB
void Ui_CacheItemStatB(int32_t* table, int32_t index, int32_t itemId) {
    int32_t* slot = table + static_cast<int64_t>(index) * 2;
    slot[0] = itemId;
    int32_t val = 0;
    void* player = sub_141268AF0();
    if (player) {
        uint8_t keyBuf[16];
        void* ctx = sub_141869690(keyBuf, itemId);
        void* rec = sub_1406F42C0(g_uiItemCacheDb, &itemId, ctx, &sub_1417C47A0, reinterpret_cast<uint64_t>(table), 0);
        if (rec) val = sub_1417BB670(player, rec);
    }
    slot[1] = val;
}

// 0x141845480 (148B) - Ui_ResetChatWindows
void Ui_ResetChatWindows() {
    auto* nodes = reinterpret_cast<UiChatWinNode*>(g_uiChatWinNodes);
    auto* flags = reinterpret_cast<uint32_t*>(g_uiChatWinFlags);
    uint8_t* state = g_uiChatWinState;
    for (int32_t i = 0; i < 6; ++i) {
        sub_141845200(&nodes[i]);
        nodes[i].state = 0;
        nodes[i].id = 0;
        nodes[i].ptr = nullptr;
        *reinterpret_cast<uint32_t*>(state) = 1;
        state += 0x2148;
        flags[i] = 1;
    }
    g_uiChatCountA = 0;
    g_uiChatCountB = 0;
}

// 0x141ff5290 (148B) - Ui_PushLayoutFloat
void Ui_PushLayoutFloat(float val) {
    auto* root = static_cast<UiLayoutRootObj*>(g_uiLayoutRoot);
    reinterpret_cast<UiLayoutMgrHdr*>(root->mgr)->dirty = 1;
    UiLayoutMgr* mgr = root->mgr;
    if (mgr->histCount == mgr->histCap) {
        int32_t minCap = mgr->histCount + 1;
        int32_t grown = mgr->histCap ? (mgr->histCap + mgr->histCap / 2) : 8;
        int32_t newCap = grown > minCap ? grown : minCap;
        sub_1420031E0(&mgr->histCount, newCap, newCap);
    }
    mgr->histData[mgr->histCount++] = mgr->curFloat;
    mgr->curFloat = val;
}

// 0x1416397b0 (147B) - Ui_LuaGetItemName
int32_t Ui_LuaGetItemName(void* L) {
    uint32_t itemId = 0;
    int32_t ok = sub_141650F10(L, &itemId, 0, 0, 1);
    if (!ok) return 0;
    struct NameCb {
        void* vtbl;
        const char* out;
    } cb{ g_uiItemNameCbVtbl, nullptr };
    sub_1412CD4A0(g_uiItemNameDb, itemId, &cb, 0, 0);
    sub_14058FC10(L, cb.out);
    return 1;
}

// 0x141913140 (147B) - Ui_FindMacroByName
bool Ui_FindMacroByName(const char* name, UiGuid* outGuid) {
    if (!name) return false;
    uint32_t count = sub_14126ADE0(1);
    for (uint32_t i = 0; i < count; ++i) {
        if (i < g_uiMacroCount) {
            auto* macro = static_cast<UiMacroEntry*>(g_uiMacroArray[i]);
            if (macro && sub_14020B8F0(macro->name, name, 0x7FFFFFFF) == 0) {
                *outGuid = macro->guid;
                return true;
            }
        }
        count = sub_14126ADE0(1);
    }
    return false;
}

// 0x1415d8980 (146B) - Ui_CreateMinimapFrame
void* Ui_CreateMinimapFrame(void* parent) {
    if (g_uiMinimapFrame) return nullptr;
    uint32_t hash = Fnv1aHash(g_uiMinimapFile + 1);
    void* mem = sub_14020B0A0(0x540, 0x1F, g_uiMinimapFile, hash, 0xC1, 0);
    void* frame = mem ? sub_14184D500(mem, parent) : nullptr;
    g_uiMinimapFrame = frame;
    return frame;
}

// 0x1416b4330 (146B) - Ui_IsPartyMemberGuid
bool Ui_IsPartyMemberGuid(const UiGuid* guid) {
    if (static_cast<uint8_t>(guid->hi >> 58) != 2) return false;
    auto* obj = static_cast<UiUnitObj*>(sub_141484770(guid, 0x10, g_uiPartyFile, 0x5C2));
    if (obj && (obj->desc->partyFlags & 1u) != 0) return true;
    for (int32_t i = 0; i < 2; ++i) {
        auto* m = static_cast<UiPartyMember*>(g_uiPartyMembers[i]);
        if (m && m->guid.lo == guid->lo && m->guid.hi == guid->hi) return true;
    }
    return false;
}

// 0x1416c1900 (146B) - Ui_HandleDuelResponse
void Ui_HandleDuelResponse(const uint8_t* msg, uint64_t /*a*/, const uint64_t* argPtr, const uint32_t* modePtr) {
    uint32_t mode = *modePtr;
    uint64_t arg = *argPtr;
    g_uiDuelState = 0;
    if ((mode & 0xFFFFFFFDu) == 0) {
        UiGuid guid = *reinterpret_cast<const UiGuid*>(msg + 8);
        sub_1416C32F0(&guid, arg);
        return;
    }
    if (g_uiDuelGuid[0] != 0 || g_uiDuelGuid[1] != 0) {
        if (static_cast<uint8_t>(g_uiFocusGuid >> 58) == 0) {
            UiGuid guid{ g_uiDuelGuid[0], g_uiDuelGuid[1] };
            sub_1415D7CE0(&guid, 0);
        }
        g_uiDuelGuid[0] = 0;
        g_uiDuelGuid[1] = 0;
        g_uiDuelTimerA = 0;
        g_uiDuelTimerB = 0;
        sub_141099F90();
    }
}

// 0x14184ab90 (146B) - Ui_SendReportPacket
void Ui_SendReportPacket() {
    UiReportPacket pkt;
    sub_140A58200(&pkt);
    pkt.fields[0] = g_uiReportFields[0];
    pkt.fields[1] = g_uiReportFields[1];
    pkt.fields[2] = g_uiReportFields[2];
    pkt.fields[3] = g_uiReportFields[3];
    pkt.flag = g_uiReportFlag;
    size_t i = 0;
    for (; i < 0x3FF; ++i) {
        char c = g_uiReportText[i];
        pkt.text[i] = c;
        if (!c) break;
    }
    if (i == 0x3FF) pkt.text[i] = 0;
    sub_1402BCD10(&pkt);
}

// 0x141637f50 (145B) - Ui_ForwardSpellCast
void Ui_ForwardSpellCast(uint32_t a, uint32_t b, void* c, void* d,
                         uint32_t e, uint32_t f, uint32_t g, uint8_t h,
                         uint8_t i, uint8_t j, uint32_t k, uint32_t l, uint8_t m) {
    sub_1410CBB00(0, e, f, a, b, c, d, g, h, i, j, k, 0, l, 1, m);
}

// 0x141fd50e0 (145B) - Ui_UpdateLayoutColor
void Ui_UpdateLayoutColor(void* mgr, const uint64_t* bitsPtr, float val) {
    auto* root = static_cast<UiLayoutRootObj*>(g_uiLayoutRoot);
    reinterpret_cast<UiLayoutMgrHdr*>(root->mgr)->dirty = 1;
    uint64_t bits = *bitsPtr;
    UiLayoutMgr* m = root->mgr;
    uint32_t topId = m->stackIds[m->stackDepth - 1];
    uint32_t id = sub_141FEB1F0(mgr, 0, topId);
    auto* r = static_cast<UiLayoutRootObj*>(g_uiLayoutRoot);
    if (r->activeA == id) r->mirrorA = id;
    if (r->activeB == id) r->dirtyB = 1;
    sub_141FD4160(id, 1, bits, val);
}

// 0x14162dfb0 (144B) - Ui_GetActiveThemeData
void* Ui_GetActiveThemeData() {
    int32_t id = g_uiActiveThemeId;
    if (id >= 0) {
        return sub_14162B8D0(g_uiThemeMap, &id);
    }
    if (g_uiThemeGuard > 0) {
        sub_1404FE03C(&g_uiThemeGuard);
        if (g_uiThemeGuard == -1) {
            sub_1404FDD34(&sub_1425C0AB0);
            sub_1404FDFDC(&g_uiThemeGuard);
        }
    }
    return g_uiDefaultTheme;
}

// 0x141684b80 (144B) - Ui_GetLootRollSlot
uint8_t* Ui_GetLootRollSlot(void* ctx, uint32_t listIdx, uint32_t slotIdx) {
    auto* player = static_cast<UiUnitObj*>(sub_141268AF0());
    if (!player || (player->desc->partyFlags & 0x80480000u) == 0) return nullptr;
    uint8_t outA[16];
    UiLootRollCtx* roll = nullptr;
    sub_141683390(ctx, outA, reinterpret_cast<void**>(&roll));
    if (!roll || listIdx >= 2u) return nullptr;
    UiRollListVec& vec = roll->lists[listIdx];
    if (slotIdx >= vec.count) return nullptr;
    return vec.data + static_cast<size_t>(slotIdx) * 0x1B0;
}

// 0x14160cc20 (143B) - Ui_FindDifficultyByString
void* Ui_FindDifficultyByString(const char* str) {
    if (!str || !*str) return nullptr;
    uint32_t radix = 10;
    if (str[0] == '0' && ((str[1] - 'X') & 0xDF) == 0) radix = 16;
    int32_t id = static_cast<int32_t>(sub_140527D28(str, nullptr, radix));
    if (id == 0) return const_cast<char*>(str);
    if (id < 1 || id > g_uiDiffCount) return nullptr;
    auto* entry = reinterpret_cast<UiDiffEntry*>(g_uiDiffTable) + (id - 1);
    if (entry->id != id || entry->disabled != 0) return nullptr;
    return entry->payload;
}

// 0x1416e13e0 (142B) - Ui_GetQuestCategoryCount
uint32_t Ui_GetQuestCategoryCount(int32_t mode) {
    if (!g_uiQuestLogActive) return 0;
    auto* player = static_cast<UiUnitObj*>(sub_141268AF0());
    if (!player) return 0;
    if (mode != 0) {
        struct FixedIntArr {
            uint32_t count;
            uint32_t pad;
            void* data;
            uint32_t cap;
            uint32_t inlinePad;
            uint32_t extra;
        } arr{};
        sub_1416E1540(&arr, 0);
        uint32_t n = arr.count;
        if (arr.data) sub_14020B190(arr.data, g_uiFixedIntTag, -2, 0);
        return n;
    }
    return sub_140863810(g_uiQuestCatDb, player->info->race);
}

// 0x1417d7370 (142B) - Ui_CalcTaxiDiscountCost
int32_t Ui_CalcTaxiDiscountCost(int32_t nodeIdx) {
    void* player = sub_141268AF0();
    if (!player) return 0;
    void* npc = sub_141484770(g_uiTaxiNpcGuid, 8, g_uiTaxiFile, 0x247);
    if (!npc) return 0;
    float discount = static_cast<float>(sub_1412CC4D0(npc, player));
    int32_t baseCost = reinterpret_cast<const UiTaxiNode*>(g_uiTaxiNodeTable)[nodeIdx].cost;
    return static_cast<int32_t>(static_cast<float>(baseCost) * (1.0f - discount));
}

// 0x141949c60 (142B) - Ui_GetFactionStandingType
struct FactionStandingRes {
    int32_t type;
    uint8_t valid;
};

FactionStandingRes* Ui_GetFactionStandingType(FactionStandingRes* outRes, int32_t factionId) {
    uint32_t handle = 0;
    auto* rec = reinterpret_cast<UiFactionRec*>(sub_1408638B0(g_uiFactionDb, factionId, 0, &handle));
    if (rec) {
        uint8_t* grp = sub_1408638B0(g_uiFactionGrpDb, rec->groupId, 0, &handle);
        if (grp) {
            uint8_t flags = sub_140A07D20(grp);
            outRes->valid = 1;
            if (flags & 4u) outRes->type = 0;
            else if (flags & 2u) outRes->type = 1;
            else outRes->type = (flags & 1u) ? 0 : -1;
            return outRes;
        }
    }
    outRes->valid = 0;
    return outRes;
}

// 0x1415dc010 (140B) - Ui_GetUnitClassColor
void* Ui_GetUnitClassColor(uint32_t id, UiUnitObj* unit) {
    uint32_t race = 0;
    uint32_t sex = 0;
    UiUnitObj* src = unit ? unit : static_cast<UiUnitObj*>(sub_141268AF0());
    if (src) race = src->info->race;
    UiUnitObj* target = unit ? unit : static_cast<UiUnitObj*>(sub_141268AF0());
    if (target) sex = target->desc->sex;
    int32_t idx = sub_14132AA90(id, race, sex);
    return g_uiClassColors[idx];
}

// 0x141882810 (140B) - Ui_AppendPingNode
UiPingList* Ui_AppendPingNode(UiPingList* list, const UiPingSrc* src, uint32_t flags, int32_t dist) {
    const UiGuid* guid = src->guid;
    auto* node = static_cast<UiPingList*>(sub_14020B0A0(0x28, 8, g_uiPingTag, 0xFFFFFFFEu, 8, 0));
    node->next = nullptr;
    node->prev = nullptr;
    UiPingList* tail = list->prev;
    node->next = tail;
    node->prev = tail->prev;
    tail->prev = node;
    list->prev = node;
    node->flags = flags;
    node->guid = *guid;
    node->distSq = static_cast<uint32_t>(dist * dist);
    return node;
}

// 0x1416ad270 (139B) - Ui_LuaUnitIsGroupLeader
int32_t Ui_LuaUnitIsGroupLeader(void* L) {
    UiPartyMember* member = nullptr;
    if (sub_14058F500(L, 1)) {
        int32_t idx = sub_1405908A0(L, 1) - 1;
        if (static_cast<uint32_t>(idx) <= 1u) {
            member = static_cast<UiPartyMember*>(g_uiPartyMembers[idx]);
        } else {
            member = static_cast<UiPartyMember*>(g_uiPartyMembers[1] ? g_uiPartyMembers[1] : g_uiPartyMembers[0]);
        }
    } else {
        member = static_cast<UiPartyMember*>(g_uiPartyMembers[1] ? g_uiPartyMembers[1] : g_uiPartyMembers[0]);
    }
    uint32_t isLeader = (member && ((member->groupFlags >> 8) & 1u) != 0) ? 1u : 0u;
    sub_14058F940(L, isLeader);
    return 1;
}
