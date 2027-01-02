#include "wow/ui.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_141782130(void* node, uint32_t zero);                                                                  // 0x141782130
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                  // 0x14020B190
void* sub_14178A510(void* list, uint32_t mode, uint32_t extra, uint32_t flags);                                 // 0x14178A510
void sub_14203E650(char* dst, size_t cap, const char* fmt, ...);                                                // 0x14203E650
double sub_1405298A0(const char* s);                                                                            // 0x1405298A0
void sub_142005460(const char* s, uint64_t* outVal);                                                            // 0x142005460
void sub_1420053E0(const char* s, uint32_t* outVal);                                                            // 0x1420053E0
bool sub_141778C70(uint32_t id, const char* name);                                                              // 0x141778C70
void sub_141779410(void* macro);                                                                                // 0x141779410
void* sub_14020B0A0(int32_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);   // 0x14020B0A0
void sub_141A19CC0(void* arr, int32_t addCount, void* arg);                                                     // 0x141A19CC0
uint32_t sub_141FE8FE0(uint32_t key);                                                                           // 0x141FE8FE0
bool sub_141FECD40(uint32_t key, uint8_t flag);                                                                 // 0x141FECD40
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                      // 0x141484770
int32_t sub_14020C530(char* dst, size_t size, const char* fmt, ...);                                            // 0x14020C530
void sub_14109B390(const char* unitId, const char* reason);                                                     // 0x14109B390
void sub_141697D90(void* node, const void* data);                                                               // 0x141697D90
void sub_141768F00(int64_t id);                                                                                 // 0x141768F00
void* sub_141FE9FA0(void* map, uint32_t key);                                                                   // 0x141FE9FA0
void sub_141FDD680(void* root, void* frame, uint8_t flag);                                                      // 0x141FDD680
void sub_140A85170(void* pkt);                                                                                  // 0x140A85170
void sub_140A84ED0(void* pkt);                                                                                  // 0x140A84ED0
void sub_1402BCD10(void* pkt);                                                                                  // 0x1402BCD10
void* sub_141268AF0();                                                                                          // 0x141268AF0
void sub_14248C6C0(void* buf);                                                                                  // 0x14248C6C0
void sub_1418985E0();                                                                                           // 0x1418985E0
void* sub_1413CE920(void* owner, void (*handler)(), const void* linkArg, void* paramA, void* paramB, uint32_t paramC, uint8_t flag); // 0x1413CE920
bool sub_1415DCAF0(const void* guid, void* outPos);                                                             // 0x1415DCAF0
bool sub_1415DBC20(const void* guid, void* outPos, int32_t* outId);                                             // 0x1415DBC20
void sub_14165C020(void* pos, int32_t mapId, uint32_t one);                                                     // 0x14165C020
void* sub_141660B10(void* outRes, const void* a, const void* b);                                                // 0x141660B10
void sub_1404FFA10(void* dst, int32_t val, size_t size);                                                        // 0x1404FFA10
void sub_14051D3D0(void* base, uint32_t count, uint32_t elemSize, int32_t (*cmp)(const void*, const void*));    // 0x14051D3D0
int32_t sub_1416971F0(const void* a, const void* b);                                                            // 0x1416971F0
void sub_14109BD00();                                                                                           // 0x14109BD00
void sub_141697F50();                                                                                           // 0x141697F50
}

extern const char g_ufp_lfgSlotTag[];        // 0x142c33bf0
extern const char g_ufp_questionIcon[];      // 0x1427fd2a8
extern const char g_ufp_warGameTag[];        // 0x142c31d20
extern uint8_t* g_ufp_canvasRoot;            // 0x14329d1a8
extern const char g_ufp_effectTag[];         // 0x142c366a0
extern uint8_t g_ufp_arenaGuids[15 * 16];    // 0x1431ad860
extern uint8_t g_ufp_arenaPetGuids[15 * 32]; // 0x1431ad990
extern const char g_ufp_pvpFile[];           // 0x1427ff520
extern const char g_ufp_arenaPetFmt[];       // 0x1427fff10
extern const char g_ufp_arenaFmt[];          // 0x1427fff00
extern const char g_ufp_unseenStr[];         // 0x1427fff2c
extern uint32_t g_ufp_macroCap;              // 0x142bb6a28
extern uint8_t* g_ufp_macroBuckets;          // 0x142bb6a10
extern uint32_t g_ufp_macroDirty;            // 0x1431a6214
extern uint8_t g_ufp_equipPending;           // 0x1431b950c
extern uint64_t g_ufp_equipGuid[2];          // 0x1431c09f0
extern uint8_t g_ufp_equipCur[0x94];         // 0x1431c0950
extern uint8_t g_ufp_equipList[0x7684];      // 0x1431b9510
extern uint32_t g_ufp_equipCount;            // 0x1431b9500
extern uint32_t g_ufp_equipMax;              // 0x1431b9504
extern uint8_t g_ufp_equipCurGuid[16];       // 0x1431c09e8
extern const char g_ufp_auctionFile[];       // 0x1428110b0
extern uint32_t g_ufp_auctionResult;         // 0x1431ee794
extern uint8_t g_ufp_unitEmptyGuid[16];      // 0x1427dda00
extern uint32_t g_ufp_macroSortIds[240];     // 0x1431a6240
extern uint32_t g_ufp_macroSortCnt[2];       // 0x1431a6230
extern uint8_t* g_ufp_macroListHead;         // 0x142bb69f8
extern int32_t g_ufp_macroLinkOff;           // 0x142bb69e8

namespace {

struct UfpGuid {
    uint64_t low;
    uint64_t high;
};

struct UfpSlotNode {
    uint64_t prev;
    UfpSlotNode* next;
    uint32_t id;
};

struct UfpLfgInfo {
    uint8_t flags0;
    uint8_t flags1;
    uint8_t flags2;
    uint8_t pad03;
    uint8_t flags4;
    uint8_t flags5;
    uint8_t pad06[2];
    uint8_t listMeta[0x10];
    uint8_t* head;
    uint32_t count;
};

struct UfpMacroObj {
    uint8_t pad0[0x20];
    char icon[0x101];
    char name[0x207];
    uint8_t locked;
    uint8_t pad329[3];
    uint32_t id;
};

struct UfpPtrVec {
    void** data;
    uint64_t len;
    uint64_t cap;
};

struct UfpBigEntry {
    uint8_t bytes[0x420];
};

struct UfpBigArr {
    int32_t count;
    uint32_t pad04;
    UfpBigEntry* data;
};

struct UfpCanvasFrame {
    uint8_t pad0[0x108];
    int32_t stackCount;
    uint32_t pad10C;
    const uint32_t* stackIds;
    uint8_t pad118[0x7C];
    uint32_t curId;
    uint8_t pad198[0x2E0];
    struct UfpKeyNode* primaryKey;
    uint32_t* altKey;
};

struct UfpKeyNode {
    uint32_t key;
    uint32_t pad04;
    uint64_t pad08;
    UfpKeyNode* left;
};

struct UfpWatchNode {
    int32_t nextOff;
    uint8_t pad04[0x10];
    uint32_t key;
};

struct UfpCanvasRoot {
    uint8_t pad0[0x13C];
    uint8_t flag13C;
    uint8_t pad13D[0x27F];
    uint32_t defaultPass;
    uint8_t pad3C0[0x18F8];
    int32_t frameCount;
    uint32_t pad1CBC;
    UfpCanvasFrame** frames;
    uint8_t pad1CC8[0x50];
    UfpCanvasFrame* activeFrame;
    uint8_t pad1D20[0x4C];
    uint32_t blocked;
    uint8_t pad1D70[0x1F4];
    uint32_t targetId;
    uint8_t pad1F68[0x14];
    uint32_t hasOverride;
    uint32_t overrideId;
    uint32_t overridePass;
    uint8_t overrideFlag;
    uint8_t pad1F89[0x14F];
    UfpCanvasFrame* curFrame;
    uint32_t curFlags;
    uint32_t pad20E4;
    uint32_t curId;
    uint32_t prevId;
    uint8_t evtByte0;
    uint8_t evtByte1;
    uint8_t pad20F2[2];
    uint8_t evtFlagA;
    uint8_t pad20F5[3];
    const void* evtPtrA;
    uint8_t pad2100[0x10];
    uint8_t auxByte0;
    uint8_t pad2111[3];
    uint8_t auxFlagA;
    uint8_t pad2115[3];
    const void* auxPtrA;
    uint8_t pad2120[0x10];
    uint16_t evtWord;
    uint8_t pad2132[6];
    uint32_t evtPass;
    uint8_t pad213C[0x112C];
    uint8_t keyMap[0x60];
    int32_t watchOff;
    uint32_t pad32CC;
    uint8_t* watchHead;
};

struct UfpEffectElem {
    uint8_t data[0x38];
};

struct UfpEffectVec {
    UfpEffectElem* data;
    uint64_t len;
    int64_t cap;
};

struct UfpUnitOwner {
    uint8_t pad0[0x188];
    const uint8_t* ownerData;
};

struct UfpHashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uint8_t* head;
};

struct UfpMacroNode {
    uint8_t pad0[0x28];
    uint32_t hash;
    int32_t id;
    uint32_t sortKey;
    uint32_t group;
    char name[0x40];
    char body[0x101];
};

struct UfpEquipSlot {
    uint32_t id;
    uint8_t pad04[0x8E];
    uint8_t flags;
    uint8_t pad93;
};

struct UfpPlayerObj {
    uint8_t pad0[0x28FE0];
    uint8_t bagInfo[8];
};

struct UfpItemDesc {
    uint8_t pad0[0x114];
    uint32_t itemId;
};

struct UfpItemObj {
    uint8_t pad0[0x188];
    const UfpItemDesc* desc;
    uint8_t pad190[0x7B0];
    uint8_t blob[0x48];
};

struct UfpVec3 {
    float x;
    float y;
    float z;
};

struct UfpMapOut {
    float x;
    float y;
    uint8_t valid;
};

struct UfpMapQueryRes {
    int32_t status;
    float x;
    float y;
    uint32_t ok;
};

inline UfpSlotNode* ufp_valid_node(uint8_t* raw) {
    auto addr = reinterpret_cast<uintptr_t>(raw);
    if (raw == nullptr || (addr & 1ULL) != 0ULL) {
        return nullptr;
    }
    return reinterpret_cast<UfpSlotNode*>(raw);
}

inline const char* ufp_extract_fmt_spec(const char* fmt, char* outSpec) {
    const char* p = fmt;
    while (*p != '\0') {
        if (*p == '%' && p[1] != '%') {
            break;
        }
        if (*p == '%') {
            ++p;
        }
        ++p;
    }
    if (*p != '%' || p[1] == '%') {
        return nullptr;
    }
    const char* end = p;
    while (*end != '\0') {
        char c = *end;
        bool isMod = false;
        if (c >= 'A' && c <= 'Z') {
            isMod = ((1U << (c - 'A')) & 0x900U) != 0U;
        } else if (c >= 'a' && c <= 'z') {
            isMod = ((1U << (c - 'a')) & 0x2480A80U) != 0U;
        } else {
            isMod = true;
        }
        ++end;
        if (!isMod) {
            break;
        }
    }
    char* w = outSpec;
    while (p < end) {
        char c = *p++;
        uint8_t d = static_cast<uint8_t>(c - 0x24);
        if (d <= 0x3BU && ((0x0800000000000009ULL >> d) & 1ULL) != 0ULL) {
            continue;
        }
        *w++ = c;
    }
    *w = '\0';
    return outSpec;
}

inline void ufp_copy_str(char* dst, const char* src, size_t maxChars) {
    for (size_t i = 0; i < maxChars; ++i) {
        char c = src[i];
        dst[i] = c;
        if (c == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

inline uint32_t ufp_fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x01000193U;
    }
    return h;
}

inline uint32_t ufp_fnv_i32(int32_t val) {
    uint32_t h = 0x811C9DC5U;
    uint32_t u = static_cast<uint32_t>(val);
    for (int i = 0; i < 4; ++i) {
        h ^= (u >> (i * 8)) & 0xFFU;
        h *= 0x01000193U;
    }
    return h;
}

inline bool ufp_guid_eq(const UfpGuid* a, const UfpGuid* b) {
    return a->low == b->low && a->high == b->high;
}

inline UfpMapOut* ufp_finish_map_pos(UfpMapOut* out, const UfpVec3& pos, int32_t mapId) {
    float p[3] = {pos.x, pos.y, pos.z};
    float saved[2] = {pos.x, pos.y};
    sub_14165C020(p, mapId, 1U);
    UfpMapQueryRes res{};
    sub_141660B10(&res, saved, p);
    if (res.ok != 0U && res.status != 1) {
        out->x = res.x;
        out->y = res.y;
        out->valid = 1U;
    } else {
        out->valid = 0U;
    }
    return out;
}

} // namespace

// 0x14177F8E0 (435B) - sub_14177F8E0
UfpLfgInfo* sub_14177F8E0(UfpLfgInfo* dst, const UfpLfgInfo* src) {
    dst->flags0 = src->flags0;
    dst->flags1 = src->flags1;
    dst->flags2 = src->flags2;
    dst->flags4 = src->flags4;
    dst->flags5 = src->flags5;
    for (UfpSlotNode* cur = ufp_valid_node(dst->head); cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1ULL) == 0ULL;) {
        UfpSlotNode* next = cur->next;
        bool found = false;
        for (UfpSlotNode* s = ufp_valid_node(src->head); s != nullptr && (reinterpret_cast<uintptr_t>(s) & 1ULL) == 0ULL; s = s->next) {
            if (s->id == cur->id) {
                found = true;
                break;
            }
        }
        if (!found) {
            sub_141782130(cur, 0U);
            sub_14020B190(cur, g_ufp_lfgSlotTag, -2, 0U);
            --dst->count;
        }
        cur = next;
    }
    for (UfpSlotNode* s = ufp_valid_node(src->head); s != nullptr && (reinterpret_cast<uintptr_t>(s) & 1ULL) == 0ULL; s = s->next) {
        bool found = false;
        for (UfpSlotNode* d = ufp_valid_node(dst->head); d != nullptr && (reinterpret_cast<uintptr_t>(d) & 1ULL) == 0ULL; d = d->next) {
            if (d->id == s->id) {
                found = true;
                break;
            }
        }
        if (!found) {
            auto* added = static_cast<UfpSlotNode*>(sub_14178A510(dst->listMeta, 2U, 0U, 0U));
            added->id = s->id;
            ++dst->count;
        }
    }
    return dst;
}

// 0x142005980 (433B) - sub_142005980
double sub_142005980(const char* fmt, int32_t mode, double val) {
    char spec[32]{};
    if (ufp_extract_fmt_spec(fmt, spec) == nullptr) {
        return val;
    }
    char buf[64]{};
    sub_14203E650(buf, sizeof(buf), spec, val);
    const char* s = buf;
    while (*s == ' ') {
        ++s;
    }
    if (static_cast<uint32_t>(mode - 8) <= 1U) {
        return sub_1405298A0(s);
    }
    bool neg = false;
    if (*s == '-') {
        neg = true;
        ++s;
    }
    if (*s == '+') {
        ++s;
    }
    double res = 0.0;
    while (*s >= '0' && *s <= '9') {
        res = res * 10.0 + static_cast<double>(*s - '0');
        ++s;
    }
    return neg ? -res : res;
}

// 0x141779040 (403B) - sub_141779040
bool sub_141779040(UfpMacroObj* macro, const char* name, const char* icon) {
    if (macro == nullptr || macro->locked != 0U) {
        return false;
    }
    if (name != nullptr) {
        if (std::strcmp(macro->name, name) != 0 && sub_141778C70(macro->id, name)) {
            return false;
        }
        if (name[0] != '\0') {
            ufp_copy_str(macro->name, name, 0x80U);
        }
    }
    if (icon != nullptr) {
        if (icon[0] != '\0') {
            ufp_copy_str(macro->icon, icon, 0x100U);
        } else if (macro->icon[0] != '\0') {
            ufp_copy_str(macro->icon, macro->icon, 0x100U);
        } else {
            ufp_copy_str(macro->icon, g_ufp_questionIcon, 0x100U);
        }
    }
    sub_141779410(macro);
    return true;
}

// 0x142005CB0 (401B) - sub_142005CB0
uint64_t sub_142005CB0(const char* fmt, int32_t mode, uint64_t val) {
    char spec[32]{};
    if (ufp_extract_fmt_spec(fmt, spec) == nullptr) {
        return val;
    }
    char buf[64]{};
    sub_14203E650(buf, sizeof(buf), spec, val);
    const char* s = buf;
    while (*s == ' ') {
        ++s;
    }
    if (static_cast<uint32_t>(mode - 8) <= 1U) {
        return static_cast<uint64_t>(sub_1405298A0(s));
    }
    uint64_t out = 0ULL;
    sub_142005460(s, &out);
    return out;
}

// 0x1416DE6F0 (390B) - sub_1416DE6F0
void sub_1416DE6F0(UfpPtrVec* vec, void** elemPtr) {
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    uint64_t cap = vec->cap & kCapMask;
    uint64_t idx = static_cast<uint64_t>(elemPtr - vec->data);
    if (vec->len == cap && cap + 1ULL > cap) {
        uint64_t grow = (vec->cap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        uint64_t newCap = cap + (cap + grow >= cap + 1ULL ? grow : 1ULL);
        uint32_t hash = ufp_fnv1a(g_ufp_warGameTag);
        auto* buf = static_cast<void**>(sub_14020B0A0(static_cast<int32_t>(newCap * 8ULL), 0x0B, g_ufp_warGameTag, hash, -6, 0));
        for (uint64_t i = 0; i < vec->len; ++i) {
            buf[i] = vec->data[i];
        }
        if (static_cast<int64_t>(vec->cap) >= 0) {
            sub_14020B190(vec->data, g_ufp_warGameTag, -6, 0U);
        }
        vec->data = buf;
        vec->cap = newCap;
    }
    void* val = idx < vec->len ? vec->data[idx] : *elemPtr;
    vec->data[vec->len] = val;
    ++vec->len;
}

// 0x1419FDF40 (364B) - sub_1419FDF40
int32_t sub_1419FDF40(UfpBigArr* arr, int32_t count, const UfpBigEntry* src) {
    sub_141A19CC0(arr, count, nullptr);
    int32_t start = arr->count;
    for (int32_t i = 0; i < count; ++i) {
        UfpBigEntry tmp = src[i];
        arr->data[start + i] = tmp;
    }
    arr->count = start + count;
    return start;
}

// 0x142005B40 (359B) - sub_142005B40
int64_t sub_142005B40(const char* fmt, int32_t mode, int64_t val) {
    char spec[32]{};
    if (ufp_extract_fmt_spec(fmt, spec) == nullptr) {
        return val;
    }
    char buf[64]{};
    sub_14203E650(buf, sizeof(buf), spec, val);
    const char* s = buf;
    while (*s == ' ') {
        ++s;
    }
    if (static_cast<uint32_t>(mode - 8) <= 1U) {
        return static_cast<int64_t>(sub_1405298A0(s));
    }
    uint64_t out = 0ULL;
    sub_142005460(s, &out);
    return static_cast<int64_t>(out);
}

// 0x142005650 (358B) - sub_142005650
uint32_t sub_142005650(const char* fmt, int32_t mode, uint32_t val) {
    char spec[32]{};
    if (ufp_extract_fmt_spec(fmt, spec) == nullptr) {
        return val;
    }
    char buf[64]{};
    sub_14203E650(buf, sizeof(buf), spec, val);
    const char* s = buf;
    while (*s == ' ') {
        ++s;
    }
    if (static_cast<uint32_t>(mode - 8) <= 1U) {
        return static_cast<uint32_t>(static_cast<int64_t>(sub_1405298A0(s)));
    }
    uint32_t out = 0U;
    sub_1420053E0(s, &out);
    return out;
}

// 0x1420054E0 (357B) - sub_1420054E0
int32_t sub_1420054E0(const char* fmt, int32_t mode, int32_t val) {
    char spec[32]{};
    if (ufp_extract_fmt_spec(fmt, spec) == nullptr) {
        return val;
    }
    char buf[64]{};
    sub_14203E650(buf, sizeof(buf), spec, val);
    const char* s = buf;
    while (*s == ' ') {
        ++s;
    }
    if (static_cast<uint32_t>(mode - 8) <= 1U) {
        return static_cast<int32_t>(sub_1405298A0(s));
    }
    uint32_t out = 0U;
    sub_1420053E0(s, &out);
    return static_cast<int32_t>(out);
}

// 0x14200C550 (352B) - sub_14200C550
void* sub_14200C550(uint32_t flags, const void* ptr, uint8_t byteArg) {
    auto* root = reinterpret_cast<UfpCanvasRoot*>(g_ufp_canvasRoot);
    UfpCanvasFrame* frame = root->activeFrame;
    root->curId = 0U;
    root->prevId = 0U;
    root->evtByte0 = 0U;
    root->evtByte1 = 0U;
    root->evtFlagA = 0U;
    root->evtPtrA = nullptr;
    root->auxByte0 = 0U;
    root->auxFlagA = 0U;
    root->auxPtrA = nullptr;
    root->evtWord = 0U;
    root->prevId = frame->curId;
    uint32_t topId = frame->stackIds[frame->stackCount - 1];
    frame->curId = topId;
    root->curId = topId;
    root->curFrame = frame;
    root->curFlags = flags;
    uint32_t pass = root->hasOverride != 0U ? root->overridePass : root->defaultPass;
    root->evtPass = pass;
    if ((flags & 1U) == 0U) {
        root->auxPtrA = ptr;
        root->evtPtrA = ptr;
        root->auxFlagA = byteArg;
        root->evtFlagA = byteArg;
    }
    if (root->hasOverride != 0U && root->overrideId == topId && root->overrideFlag != 0U) {
        if ((pass & 2U) != 0U) {
            root->evtWord = static_cast<uint16_t>(root->evtWord | 0x0100U);
        }
        if ((pass & 3U) == 0U) {
            root->evtByte0 = 1U;
        }
    }
    if ((flags & 5U) == 0U && topId == root->targetId && root->blocked == 0U && root->flag13C != 0U) {
        if (sub_141FECD40(sub_141FE8FE0(0x10U), 1U)) {
            root->evtByte1 = 1U;
        }
    }
    return &root->evtByte0;
}

// 0x141862CC0 (346B) - sub_141862CC0
UfpEffectVec* sub_141862CC0(UfpEffectVec* dst, UfpEffectVec* src) {
    dst->data = nullptr;
    dst->len = 0ULL;
    dst->cap = 0;
    if (src->cap >= 0) {
        dst->data = src->data;
        dst->len = src->len;
        dst->cap = src->cap & 0x7FFFFFFFFFFFFFFFLL;
        src->data = nullptr;
        src->len = 0ULL;
        src->cap = static_cast<int64_t>(static_cast<uint64_t>(src->cap) & 0x8000000000000000ULL);
        return dst;
    }
    uint32_t hash = ufp_fnv1a(g_ufp_effectTag);
    uint64_t count = src->len;
    auto* buf = static_cast<UfpEffectElem*>(sub_14020B0A0(static_cast<int32_t>(count * sizeof(UfpEffectElem)), 0x0B, g_ufp_effectTag, hash, -6, 0));
    dst->data = buf;
    dst->len = count;
    dst->cap = static_cast<int64_t>(count & 0x7FFFFFFFFFFFFFFFULL);
    for (uint64_t i = 0; i < count; ++i) {
        buf[i] = src->data[i];
    }
    return dst;
}

// 0x1416DAA10 (337B) - sub_1416DAA10
void sub_1416DAA10(const UfpGuid* guid) {
    auto* arenaGuids = reinterpret_cast<const UfpGuid*>(g_ufp_arenaGuids);
    for (uint32_t i = 0; i < 15U; ++i) {
        if (ufp_guid_eq(guid, &arenaGuids[i])) {
            char buf[32]{};
            sub_14020C530(buf, sizeof(buf), g_ufp_arenaFmt, i + 1U);
            sub_14109B390(buf, g_ufp_unseenStr);
            return;
        }
        if (((arenaGuids[i].high >> 0x3A) & 0xFFU) != 0U) {
            auto* unit = static_cast<const UfpUnitOwner*>(sub_141484770(&arenaGuids[i], 8U, g_ufp_pvpFile, 0x4E0U));
            if (unit != nullptr) {
                const auto* owner = reinterpret_cast<const UfpGuid*>(unit->ownerData);
                if (((owner->high >> 0x3A) & 0xFFU) == 0U) {
                    owner = reinterpret_cast<const UfpGuid*>(unit->ownerData + 0x10);
                }
                if (ufp_guid_eq(guid, owner)) {
                    char buf[32]{};
                    sub_14020C530(buf, sizeof(buf), g_ufp_arenaPetFmt, i + 1U);
                    sub_14109B390(buf, g_ufp_unseenStr);
                    return;
                }
            }
        }
    }
    for (uint32_t i = 0; i < 15U; ++i) {
        const auto* petGuid = reinterpret_cast<const UfpGuid*>(g_ufp_arenaPetGuids + i * 32U);
        if (ufp_guid_eq(guid, petGuid)) {
            char buf[32]{};
            sub_14020C530(buf, sizeof(buf), g_ufp_arenaPetFmt, i + 1U);
            sub_14109B390(buf, g_ufp_unseenStr);
            return;
        }
    }
}

// 0x141694FE0 (335B) - sub_141694FE0
void sub_141694FE0(int32_t id, const char* name, const char* body, const void* extra) {
    if (g_ufp_macroCap == 0xFFFFFFFFU) {
        return;
    }
    uint32_t hash = ufp_fnv_i32(id);
    auto* b = reinterpret_cast<UfpHashBucket*>(g_ufp_macroBuckets) + (hash % g_ufp_macroCap);
    uint8_t* raw = b->head;
    if (raw == nullptr || (reinterpret_cast<uintptr_t>(raw) & 1ULL) != 0ULL) {
        return;
    }
    auto* cur = reinterpret_cast<UfpMacroNode*>(raw);
    while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1ULL) == 0ULL) {
        if (cur->hash == hash && cur->id == id) {
            if (name != nullptr) {
                ufp_copy_str(cur->name, name, 0x3FU);
            }
            if (body != nullptr) {
                ufp_copy_str(cur->body, body, 0x100U);
            }
            if (extra != nullptr) {
                sub_141697D90(cur, extra);
            }
            g_ufp_macroDirty = 1U;
            sub_141697F50();
            sub_141768F00(static_cast<int64_t>(id));
            return;
        }
        cur = *reinterpret_cast<UfpMacroNode**>(reinterpret_cast<uint8_t*>(cur) + b->linkOffset + 8);
    }
}

// 0x141FDC2B0 (313B) - sub_141FDC2B0
void sub_141FDC2B0(uint32_t key, uint8_t flag) {
    auto* root = reinterpret_cast<UfpCanvasRoot*>(g_ufp_canvasRoot);
    if (flag != 0U && root->watchHead != nullptr) {
        uint8_t* sent = root->watchHead + 4 + root->watchOff;
        for (uint8_t* raw = root->watchHead + 4; raw != nullptr;) {
            auto* n = reinterpret_cast<UfpWatchNode*>(raw - 4);
            if (key == 0U || n->key == key) {
                n->key = 0U;
            } else {
                auto* found = static_cast<UfpKeyNode*>(sub_141FE9FA0(root->keyMap, n->key));
                if (found != nullptr) {
                    while (found->left != nullptr) {
                        found = found->left;
                    }
                    if (found->key == key) {
                        n->key = 0U;
                    }
                }
            }
            uint8_t* next = raw + n->nextOff;
            raw = (next != sent) ? next : nullptr;
        }
    }
    for (int32_t i = 0; i < root->frameCount; ++i) {
        UfpCanvasFrame* f = root->frames[i];
        bool match = (key == 0U);
        if (!match && f->primaryKey != nullptr) {
            UfpKeyNode* n = f->primaryKey;
            while (n->left != nullptr) {
                n = n->left;
            }
            if (n->key == key) {
                match = true;
            }
        }
        if (!match && f->altKey != nullptr && *f->altKey == key) {
            match = true;
        }
        if (match) {
            sub_141FDD680(root, f, flag);
        }
    }
}

// 0x1417D4B60 (310B) - sub_1417D4B60
void sub_1417D4B60(uint8_t* req) {
    auto* active = reinterpret_cast<uint32_t*>(req);
    uint8_t* dirty = req + 4;
    if (g_ufp_equipPending == 0U && ((g_ufp_equipGuid[1] >> 0x3A) & 0xFFU) != 0U) {
        if (*dirty != 0U) {
            uint32_t targetId = *active;
            UfpEquipSlot* slot = nullptr;
            auto* cur = reinterpret_cast<UfpEquipSlot*>(g_ufp_equipCur);
            if (cur->id == targetId) {
                slot = cur;
            } else {
                auto* list = reinterpret_cast<UfpEquipSlot*>(g_ufp_equipList);
                for (uint32_t i = 0; i < 204U; ++i) {
                    if (list[i].id == targetId) {
                        slot = &list[i];
                        break;
                    }
                }
            }
            if (slot != nullptr && (slot->flags & 2U) != 0U) {
                uint8_t pkt[0x60]{};
                sub_140A85170(pkt);
                *reinterpret_cast<uint32_t*>(pkt + 0x20) = slot->id;
                std::memcpy(pkt + 0x28, g_ufp_equipCurGuid, 16U);
                sub_1402BCD10(pkt);
                g_ufp_equipPending = 1U;
            }
        } else {
            auto* list = reinterpret_cast<const UfpEquipSlot*>(g_ufp_equipList);
            uint32_t used = 0U;
            for (uint32_t i = 0; i < g_ufp_equipCount; ++i) {
                if ((list[i].flags & 2U) != 0U) {
                    ++used;
                }
            }
            if (used < g_ufp_equipMax) {
                uint8_t pkt[0x60]{};
                sub_140A84ED0(pkt);
                std::memcpy(pkt + 0x20, g_ufp_equipCurGuid, 16U);
                sub_1402BCD10(pkt);
                g_ufp_equipPending = 1U;
            }
        }
    }
    *dirty = 0U;
}

// 0x1418986C0 (301B) - sub_1418986C0
uint32_t sub_1418986C0(const UfpGuid* guid, uint32_t qty, uint64_t price) {
    auto* player = static_cast<UfpPlayerObj*>(sub_141268AF0());
    if (player == nullptr) {
        return 0U;
    }
    auto* item = static_cast<const UfpItemObj*>(sub_141484770(guid, 2U, g_ufp_auctionFile, 0x793U));
    if (item == nullptr) {
        return 0U;
    }
    struct AuctionReq {
        uint32_t itemId;
        uint8_t blob[0x48];
        uint32_t pad4C;
        uint32_t qty;
        uint8_t valid;
    } req{};
    sub_14248C6C0(req.blob);
    req.itemId = item->desc->itemId;
    std::memcpy(req.blob, item->blob, 0x48U);
    req.qty = qty;
    req.valid = 1U;
    g_ufp_auctionResult = 0U;
    uint8_t outBuf[0x10]{};
    void* res = sub_1413CE920(player->bagInfo, &sub_1418985E0, &req, outBuf, &price, 0x46U, 1U);
    return res != nullptr ? g_ufp_auctionResult : 0U;
}

// 0x141775510 (282B) - sub_141775510
UfpMapOut* sub_141775510(UfpMapOut* out, int32_t mapId) {
    UfpGuid guid{};
    std::memcpy(&guid, g_ufp_unitEmptyGuid, sizeof(guid));
    UfpVec3 pos{};
    if (!sub_1415DCAF0(&guid, &pos)) {
        out->valid = 0U;
        return out;
    }
    return ufp_finish_map_pos(out, pos, mapId);
}

// 0x1417753E0 (293B) - sub_1417753E0
UfpMapOut* sub_1417753E0(UfpMapOut* out, int32_t mapId) {
    UfpGuid guid{};
    std::memcpy(&guid, g_ufp_unitEmptyGuid, sizeof(guid));
    UfpVec3 pos{};
    int32_t id = -1;
    if (!sub_1415DBC20(&guid, &pos, &id)) {
        out->valid = 0U;
        return out;
    }
    return ufp_finish_map_pos(out, pos, mapId);
}

// 0x141697F50 (291B) - sub_141697F50
void sub_141697F50() {
    sub_1404FFA10(g_ufp_macroSortIds, 0, sizeof(g_ufp_macroSortIds));
    for (uint32_t group = 0; group < 2U; ++group) {
        UfpMacroNode* nodes[120]{};
        uint32_t count = 0U;
        for (uint8_t* raw = g_ufp_macroListHead;
             raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL;) {
            auto* cur = reinterpret_cast<UfpMacroNode*>(raw);
            uint8_t* next = *reinterpret_cast<uint8_t**>(raw + g_ufp_macroLinkOff + 8);
            if (cur->group == group) {
                nodes[count++] = cur;
            }
            raw = next;
        }
        uint32_t target = g_ufp_macroSortCnt[group];
        sub_14051D3D0(nodes, target, 8U, &sub_1416971F0);
        for (uint32_t i = 0; i < target; ++i) {
            g_ufp_macroSortIds[group * 120U + i] = nodes[i]->sortKey;
        }
    }
    sub_14109BD00();
}
