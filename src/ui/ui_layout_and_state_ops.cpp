#include "wow/ui.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_142003320(void* vec, int32_t newCap);                                                                                  // 0x142003320
void sub_14203A120(void* metrics);                                                                                              // 0x14203A120
void* sub_14020B0A0(int32_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);                   // 0x14020B0A0
void sub_140200210(void* dstStr, const char* src, uint64_t len);                                                                // 0x140200210
void* sub_141FDC5C0(void* manager);                                                                                             // 0x141FDC5C0
void sub_1420031E0(void* vec, int32_t newCap);                                                                                  // 0x1420031E0
void sub_141F8BCC0(void* dst, const void* src);                                                                                 // 0x141F8BCC0
void* sub_141FE9FA0(void* tree, uint32_t id);                                                                                   // 0x141FE9FA0
void sub_141FDD080(void* manager, const void* action);                                                                          // 0x141FDD080
void sub_1417B6EF0(uint32_t channelId, uint32_t a, uint32_t b);                                                                 // 0x1417B6EF0
void sub_1417C4E10();                                                                                                           // 0x1417C4E10
int32_t sub_141C46190(const void* a, const void* b);                                                                            // 0x141C46190
bool sub_141C466B0(const void* a, const void* b);                                                                               // 0x141C466B0
void sub_14166F650();                                                                                                           // 0x14166F650
void sub_1416732B0(void* list, void* node);                                                                                     // 0x1416732B0
void sub_141673A90(void* list, uint32_t index);                                                                                 // 0x141673A90
void sub_1406CAFB0(void* cvar);                                                                                                 // 0x1406CAFB0
void sub_1406CE1F0(void* cvar, uint32_t value, uint8_t flagA, uint32_t arg3, uint8_t flagB, uint8_t flagC);                     // 0x1406CE1F0
void* sub_141FC52B0(void* vec, size_t count);                                                                                   // 0x141FC52B0
void* sub_141FE7690(void* node);                                                                                                // 0x141FE7690
void* sub_141FE7440(void* node);                                                                                                // 0x141FE7440
void* sub_141268AF0();                                                                                                          // 0x141268AF0
void sub_14109A2E0(uint32_t mode);                                                                                              // 0x14109A2E0
void sub_142032660(void* font, float* outSize, float maxWidth, const char* begin, const char* end, uint64_t flags);             // 0x142032660
void* sub_14020A030(size_t size);                                                                                               // 0x14020A030
void* sub_141F983C0(void* allocator, void* oldBuf, size_t oldSize, size_t newCap);                                              // 0x141F983C0
}

extern const char g_jsVarTypeTag[];          // 0x142C37C38
extern const char g_browserVecTag[];         // 0x142BE8428
extern void* g_uiLayoutMgr;                  // 0x14329D1A8
extern uint32_t g_uiMuteTargetId;            // 0x1431DEBF4
extern uint32_t g_uiMuteCount;               // 0x1431B7014
extern uint8_t g_uiMuteEntries[];            // 0x1431B7090
extern uint8_t g_uiChannelRecords[];         // 0x1431B71C0
extern uint32_t g_uiSortCategoryMask;        // 0x142BBECF8
extern uint8_t g_uiFilterCbNode[];           // 0x142BB6800
extern void* g_uiFilterCbList;               // 0x142BB6808
extern double g_uiFilterStatePair;           // 0x142BB6838
extern uint32_t g_uiFilterMask;              // 0x142BB6840
extern void* g_uiFilterCvarA;                // 0x143171A98
extern void* g_uiFilterCvarB;                // 0x143171AA0
extern uint32_t g_uiPlayerTabCount;          // 0x1431F1990
extern uint32_t g_uiSelectedTabArg;          // 0x1431D18C4
extern uint8_t g_uiPlayerTabTable[];         // 0x1431F1A10

namespace {

constexpr size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr size_t kStaticFlag = 0x8000000000000000ULL;

struct UiFrameSnap {
    uint32_t id;
    uint32_t parentId;
    uint32_t ownerId;
    uint32_t layer;
    uint8_t childIndex;
    uint8_t siblingIndex;
    uint16_t pad12;
    uint32_t flags;
    int16_t rectX;
    int16_t rectY;
    int16_t rectW;
    int16_t rectH;
    int16_t padX;
    int16_t padY;
};

struct UiFrameOwner {
    uint8_t pad00[0x3F8];
    uint8_t* idHolder;
};

struct UiFrameNode {
    uint32_t id;
    uint32_t pad04;
    uint32_t flags;
    uint32_t pad0C;
    UiFrameNode* parent;
    UiFrameNode* firstChild;
    UiFrameNode* nextSibling;
    uint8_t pad28[0x18];
    float rectX;
    float rectY;
    float rectW;
    float rectH;
    float padX;
    float padY;
    uint8_t childIndex;
    uint8_t pad59[0x27];
    UiFrameOwner* owner;
    uint8_t pad88[0x28];
    uint32_t layer;
};

struct UiFrameSnapArray {
    uint8_t pad00[0x20];
    int32_t size;
    int32_t capacity;
    UiFrameSnap* data;
};

struct UiStyleMetrics {
    float values[0x31];
    uint8_t flags[4];
    float tailA;
    float tailB;
    uint64_t zeroSlots[0x37 * 2];
};

struct BrowserVecHeader {
    uint8_t* data;
    size_t size;
    size_t capacity;
};

struct BrowserString {
    const char* ptr;
    size_t length;
    uint8_t pad10[0x18];
};

struct JsVarEntry {
    uint32_t type;
    uint32_t pad04;
    uint64_t value;
    BrowserString name;
    BrowserVecHeader children;
};

struct JsVarVector {
    JsVarEntry* data;
    size_t size;
    size_t capacity;
};

struct UiIntArray {
    int32_t size;
    int32_t capacity;
    uint32_t* data;
};

struct UiSplitNode {
    uint32_t id;
    uint32_t kind;
    uint32_t axis;
    uint32_t pad0C;
    UiSplitNode* parent;
    UiSplitNode* children[2];
    uint8_t pad28[0x18];
    double ratio;
    double minVal;
    double maxVal;
    uint32_t flags;
};

struct UiBrowserEntry {
    uint8_t blockA[0x128];
    uint8_t blockB[0x128];
    BrowserString label;
    uint64_t idA;
    uint64_t idB;
    BrowserVecHeader bytes;
};

struct UiDividerAction {
    uint32_t kind;
    uint32_t pad04;
    uint64_t zeroA;
    void* node;
    uint64_t zeroB;
    uint32_t edge;
    float ratio;
    uint8_t flag;
    uint8_t pad29[7];
    uint64_t padZero[2];
};

struct UiDividerNode {
    uint8_t pad00[0x18];
    uint32_t* first;
    uint32_t* second;
};

struct UiMuteEntry {
    uint32_t id;
    uint32_t active;
    uint8_t isTemp;
    uint8_t pad09[3];
};

struct UiChannelRef {
    uint8_t pad00[0x20];
    uint32_t* channelId;
};

struct UiSortItem {
    uint32_t sortKey;
    uint8_t nameData[0x1C];
    uint32_t category;
    uint32_t flags;
    uint8_t pad28[0xB0];
    uint8_t isSpecial;
};

struct UiCbList {
    uint8_t pad00[0x68];
    void** items;
    uint32_t count;
};

struct UiPtrVec {
    void** data;
    size_t size;
    size_t capacity;
};

struct UiRectFull {
    uint8_t pad00[0x40];
    uint32_t tag;
    uint8_t pad44[0x0C];
    float x;
    float y;
    float w;
    float h;
    float anchorX;
    float anchorY;
    uint8_t pad68[0x6A];
    uint8_t mode;
};

struct UiRectCompact {
    uint32_t pad00;
    uint32_t pos;
    uint32_t size;
    uint32_t savedPos;
    uint32_t tag;
    uint8_t pad14[0x0A];
    uint8_t mode;
};

struct UiTabPair {
    uint32_t left;
    uint32_t right;
};

struct UiTabUpdateMsg {
    uint8_t pad00[0x20];
    uint32_t tabId;
    uint32_t state;
    uint32_t value;
    uint32_t selectedArg;
    UiTabPair* pairs;
    size_t pairCount;
};

struct UiTabRecord {
    uint32_t state;
    uint32_t tabId;
    uint32_t pad08;
    uint32_t value;
    uint32_t leftValues[6];
    uint32_t rightValues[6];
    uint8_t tail[0x44];
};

struct UiFontMgr {
    uint8_t pad00[0x1A78];
    void* font;
    float lineHeight;
};

struct UiMeasureOut {
    float width;
    float height;
};

struct JsonStack {
    void* allocator;
    void* ownAllocator;
    uint8_t* stackBuf;
    uint8_t* stackTop;
    uint8_t* stackEnd;
    size_t initialSize;
};

inline uint32_t Fnv1aHash(const char* s) {
    uint32_t h = 0x811C9DC5u;
    for (const char* p = s; *p; ++p) {
        h ^= static_cast<uint8_t>(*p);
        h *= 0x01000193u;
    }
    return h;
}

inline int32_t NextVecCap(int32_t cur, int32_t minCap) {
    int32_t grown = cur ? (cur + cur / 2) : 8;
    return (grown > minCap) ? grown : minCap;
}

} // namespace

// 0x141fe3b10 (399B) - Ui_FlattenFrameTree
void Ui_FlattenFrameTree(UiFrameSnapArray* out, const UiFrameNode* node, uint8_t siblingIdx) {
    while (node) {
        UiFrameSnap snap{};
        snap.id = node->id;
        snap.parentId = node->parent ? node->parent->id : 0;
        if (((node->flags >> 10) & 1u) && node->owner && node->owner->idHolder) {
            snap.ownerId = *reinterpret_cast<const uint32_t*>(node->owner->idHolder + 8);
        }
        snap.layer = node->layer;
        snap.childIndex = node->firstChild ? node->childIndex : 0xFFu;
        snap.siblingIndex = siblingIdx;
        snap.flags = node->flags & 0x61FC20u;
        snap.rectX = static_cast<int16_t>(static_cast<int32_t>(node->rectX));
        snap.rectY = static_cast<int16_t>(static_cast<int32_t>(node->rectY));
        snap.rectW = static_cast<int16_t>(static_cast<int32_t>(node->rectW));
        snap.rectH = static_cast<int16_t>(static_cast<int32_t>(node->rectH));
        snap.padX = static_cast<int16_t>(static_cast<int32_t>(node->padX));
        snap.padY = static_cast<int16_t>(static_cast<int32_t>(node->padY));

        if (out->size == out->capacity) {
            sub_142003320(out, NextVecCap(out->capacity, out->size + 1));
        }
        out->data[out->size++] = snap;

        if (node->firstChild) {
            Ui_FlattenFrameTree(out, node->firstChild, static_cast<uint8_t>(siblingIdx + 1));
        }
        node = node->nextSibling;
        ++siblingIdx;
    }
}

// 0x141fcd5d0 (395B) - Ui_InitStyleMetrics
UiStyleMetrics* Ui_InitStyleMetrics(UiStyleMetrics* m) {
    std::memset(m->zeroSlots, 0, sizeof(m->zeroSlots));
    m->values[0] = 1.0f;
    m->values[1] = 8.0f;
    m->values[2] = 8.0f;
    m->values[3] = 0.0f;
    m->values[4] = 1.0f;
    m->values[5] = 32.0f;
    m->values[6] = 32.0f;
    m->values[7] = 0.0f;
    m->values[8] = 0.5f;
    m->values[9] = 0.0f;
    m->values[10] = 0.0f;
    m->values[11] = 1.0f;
    m->values[12] = 0.0f;
    m->values[13] = 1.0f;
    m->values[14] = 4.0f;
    m->values[15] = 3.0f;
    m->values[16] = 0.0f;
    m->values[17] = 0.0f;
    m->values[18] = 8.0f;
    m->values[19] = 4.0f;
    m->values[20] = 4.0f;
    m->values[21] = 4.0f;
    m->values[22] = 4.0f;
    m->values[23] = 2.0f;
    m->values[24] = 0.0f;
    m->values[25] = 0.0f;
    m->values[26] = 21.0f;
    m->values[27] = 6.0f;
    m->values[28] = 14.0f;
    m->values[29] = 9.0f;
    m->values[30] = 10.0f;
    m->values[31] = 0.0f;
    m->values[32] = 0.5f;
    m->values[33] = 4.0f;
    m->values[34] = 4.0f;
    m->values[35] = 0.0f;
    m->values[36] = 0.0f;
    *reinterpret_cast<uint32_t*>(&m->values[37]) = 1u;
    m->values[38] = 0.5f;
    m->values[39] = 0.5f;
    m->values[40] = 0.0f;
    m->values[41] = 0.0f;
    m->values[42] = 19.0f;
    m->values[43] = 19.0f;
    m->values[44] = 3.0f;
    m->values[45] = 3.0f;
    m->values[46] = 1.0f;
    m->flags[0] = 1;
    m->flags[1] = 1;
    m->flags[2] = 1;
    m->tailA = 1.25f;
    m->tailB = 0.3f;
    sub_14203A120(m);
    return m;
}

// 0x141f99100 (335B) - Ui_CopyJsVariableVector
JsVarVector* Ui_CopyJsVariableVector(JsVarVector* dst, const JsVarVector* src) {
    dst->data = nullptr;
    dst->size = 0;
    dst->capacity = 0;

    size_t count = src->size;
    uint32_t hash = Fnv1aHash(g_jsVarTypeTag);
    auto* buf = static_cast<JsVarEntry*>(
        sub_14020B0A0(static_cast<int32_t>(count * sizeof(JsVarEntry)), 0xB, g_jsVarTypeTag, hash, -6, 0));
    dst->data = buf;
    dst->capacity = count & kCapMask;

    for (size_t i = 0; i < count; ++i) {
        if (buf) {
            buf[i].type = src->data[i].type;
            buf[i].value = src->data[i].value;
            sub_140200210(&buf[i].name, src->data[i].name.ptr, src->data[i].name.length);
            Ui_CopyJsVariableVector(reinterpret_cast<JsVarVector*>(&buf[i].children),
                                    reinterpret_cast<const JsVarVector*>(&src->data[i].children));
        }
    }
    dst->size = count;
    return dst;
}

// 0x141fdbaa0 (322B) - Ui_CloneSplitTree
UiSplitNode* Ui_CloneSplitTree(const UiSplitNode* src, int32_t /*unused*/, UiIntArray* idMap) {
    auto* dst = static_cast<UiSplitNode*>(sub_141FDC5C0(g_uiLayoutMgr));
    dst->kind = src->kind;
    dst->axis = src->axis;
    dst->ratio = src->ratio;
    dst->minVal = src->minVal;
    dst->maxVal = src->maxVal;
    dst->flags = src->flags;

    if (idMap->size == idMap->capacity) {
        sub_1420031E0(idMap, NextVecCap(idMap->capacity, idMap->size + 1));
    }
    idMap->data[idMap->size++] = src->id;

    if (idMap->size == idMap->capacity) {
        sub_1420031E0(idMap, NextVecCap(idMap->capacity, idMap->size + 1));
    }
    idMap->data[idMap->size++] = dst->id;

    for (int32_t i = 0; i < 2; ++i) {
        if (src->children[i]) {
            UiSplitNode* child = Ui_CloneSplitTree(src->children[i], 0, idMap);
            dst->children[i] = child;
            child->parent = dst;
        }
    }
    return dst;
}

// 0x141fa5ed0 (320B) - Ui_CopyBrowserEntry
UiBrowserEntry* Ui_CopyBrowserEntry(UiBrowserEntry* dst, const UiBrowserEntry* src) {
    sub_141F8BCC0(dst->blockA, src->blockA);
    sub_141F8BCC0(dst->blockB, src->blockB);
    sub_140200210(&dst->label, src->label.ptr, src->label.length);
    dst->idA = src->idA;
    dst->idB = src->idB;
    dst->bytes.data = nullptr;
    dst->bytes.size = 0;
    dst->bytes.capacity = 0;

    uint32_t hash = Fnv1aHash(g_browserVecTag);
    auto* buf = static_cast<uint8_t*>(
        sub_14020B0A0(static_cast<int32_t>(src->bytes.size), 0xB, g_browserVecTag, hash, -6, 0));
    dst->bytes.data = buf;
    dst->bytes.capacity = src->bytes.size & kCapMask;
    if (src->bytes.size > 0) {
        std::memcpy(buf, src->bytes.data, src->bytes.size);
    }
    dst->bytes.size = src->bytes.size;
    return dst;
}

// 0x141fdc4a0 (273B) - Ui_ApplyDividerSplit
void Ui_ApplyDividerSplit(uint32_t nodeId, uint32_t edge, float ratio, uint32_t* outFirst, uint32_t* outSecond) {
    auto* node = static_cast<UiDividerNode*>(sub_141FE9FA0(static_cast<uint8_t*>(g_uiLayoutMgr) + 0x3268, nodeId));
    if (!node) return;

    float clamped = (edge == 0 || edge == 2) ? ratio : (1.0f - ratio);
    if (clamped < 0.0f) clamped = 0.0f;
    else if (clamped > 1.0f) clamped = 1.0f;

    UiDividerAction action{};
    action.kind = 3;
    action.node = node;
    action.edge = edge;
    action.ratio = clamped;
    sub_141FDD080(g_uiLayoutMgr, &action);

    bool swapOrder = (edge == 0 || edge == 2);
    uint32_t firstVal = swapOrder ? *node->first : *node->second;
    uint32_t secondVal = swapOrder ? *node->second : *node->first;
    if (outFirst) *outFirst = firstVal;
    if (outSecond) *outSecond = secondVal;
}

// 0x1417c3600 (251B) - Ui_ClearChannelMuteState
void Ui_ClearChannelMuteState(UiChannelRef* ref) {
    sub_1417B6EF0(*ref->channelId, 0, 0);
    uint32_t chId = *ref->channelId;
    auto* chList = reinterpret_cast<UiMuteEntry*>(g_uiChannelRecords);

    bool found = false;
    for (uint32_t i = 0; i < 0x32; ++i) {
        if ((chList[i].isTemp & 1u) == 0 && chList[i].id == chId) {
            found = true;
            break;
        }
    }
    if (!found && g_uiMuteTargetId != chId) return;

    auto* mutes = reinterpret_cast<UiMuteEntry*>(g_uiMuteEntries);
    uint32_t count = g_uiMuteCount;
    for (uint32_t i = 0; i < count; ++i) {
        if (mutes[i].id == chId) {
            if (mutes[i].active != 0) {
                mutes[i].active = 0;
                sub_1417C4E10();
            }
            return;
        }
    }
    if (count < 0x19) {
        mutes[count].id = chId;
        mutes[count].active = 0;
        mutes[count].isTemp = found ? 0 : 1;
        g_uiMuteCount = count + 1;
    }
    sub_1417C4E10();
}

// 0x141915820 (249B) - Ui_CompareSortItems
int32_t Ui_CompareSortItems(const UiSortItem* a, const UiSortItem* b) {
    bool aPri = (((g_uiSortCategoryMask >> (a->category & 31u)) & 1u) == 0) && (a->isSpecial == 0);
    bool bPri = (((g_uiSortCategoryMask >> (b->category & 31u)) & 1u) == 0) && (b->isSpecial == 0);
    if (aPri && !bPri) return 1;
    if (!aPri && bPri) return -1;

    if (a->flags & 1u) {
        if ((b->flags & 1u) == 0) return -1;
        return sub_141C46190(a->nameData, b->nameData);
    }
    if (b->flags & 1u) return 1;

    if (a->isSpecial) {
        if (!sub_141C466B0(a->nameData, b->nameData)) return -1;
    } else if (b->isSpecial) {
        if (sub_141C466B0(a->nameData, b->nameData)) return 1;
    }

    if (sub_141C46190(a->nameData, b->nameData) != 0) return -1;
    return (a->sortKey < b->sortKey) ? 1 : -1;
}

// 0x141676ee0 (239B) - Ui_SetFilterFlagBit
void Ui_SetFilterFlagBit(uint32_t bit, uint8_t enabled) {
    sub_14166F650();
    uint32_t mask = g_uiFilterMask;
    if (enabled) {
        mask |= (1u << (bit & 31u));
        g_uiFilterMask = mask;
        if (g_uiFilterCbList) {
            sub_1416732B0(g_uiFilterCbList, g_uiFilterCbNode);
        }
    } else {
        mask &= ~(1u << (bit & 31u));
        g_uiFilterMask = mask;
        auto* list = static_cast<UiCbList*>(g_uiFilterCbList);
        if (list) {
            uint32_t idx = list->count;
            for (uint32_t i = 0; i < list->count; ++i) {
                uint32_t rev = list->count - i - 1;
                if (list->items[rev] == g_uiFilterCbNode) {
                    idx = rev;
                    break;
                }
            }
            if (idx < list->count) sub_141673A90(list, idx);
        }
    }

    if (mask == 0xFFFFFFFFu) {
        sub_1406CAFB0(g_uiFilterCvarA);
    } else {
        sub_1406CE1F0(g_uiFilterCvarA, mask, 1, 0, 0, 1);
    }
}

// 0x141675c90 (235B) - Ui_SetAllFilterFlags
void Ui_SetAllFilterFlags(uint8_t enableAll) {
    sub_14166F650();
    if (enableAll) {
        g_uiFilterMask = 0xFFFFFFFFu;
        if (g_uiFilterCbList) {
            sub_1416732B0(g_uiFilterCbList, g_uiFilterCbNode);
        }
        sub_1406CAFB0(g_uiFilterCvarB);
        return;
    }

    g_uiFilterMask = 0u;
    auto* list = static_cast<UiCbList*>(g_uiFilterCbList);
    if (list) {
        uint32_t idx = list->count;
        for (uint32_t i = 0; i < list->count; ++i) {
            uint32_t rev = list->count - i - 1;
            if (list->items[rev] == g_uiFilterCbNode) {
                idx = rev;
                break;
            }
        }
        if (idx < list->count) sub_141673A90(list, idx);
    }
    sub_1406CE1F0(g_uiFilterCvarB, 0u, 1, 0, 0, 1);
}

// 0x141fc5150 (234B) - Ui_MoveAssignPtrVector
void Ui_MoveAssignPtrVector(UiPtrVec* dst, UiPtrVec* src) {
    if ((src->capacity & kStaticFlag) == 0) {
        dst->data = src->data;
        dst->size = src->size;
        dst->capacity = src->capacity & kCapMask;
        src->capacity &= kStaticFlag;
        src->data = nullptr;
        src->size = 0;
        return;
    }

    dst->size = 0;
    size_t count = src->size;
    if (count > (dst->capacity & kCapMask) || (dst->capacity & kStaticFlag) == 0) {
        dst->data = static_cast<void**>(sub_141FC52B0(dst, count));
        dst->capacity = count & kCapMask;
    }

    for (size_t i = 0; i < count; ++i) {
        if (dst->data) {
            dst->data[i] = src->data[i];
            src->data[i] = nullptr;
        }
    }
    dst->size = count;
}

// 0x141fdbbf0 (221B) - Ui_CopyNodeGeometry
void Ui_CopyNodeGeometry(void* srcNode, void* dstNode) {
    auto* src = static_cast<UiRectFull*>(sub_141FE7690(srcNode));
    if (!src) return;

    auto* dstFull = static_cast<UiRectFull*>(sub_141FE7690(dstNode));
    if (dstFull) {
        dstFull->x = src->x;
        dstFull->y = src->y;
        dstFull->w = src->w;
        dstFull->h = src->h;
        dstFull->anchorX = src->anchorX;
        dstFull->anchorY = src->anchorY;
        dstFull->mode = src->mode;
        return;
    }

    auto* dstCmp = static_cast<UiRectCompact*>(sub_141FE7440(dstNode));
    if (!dstCmp) return;

    uint16_t px = static_cast<uint16_t>(static_cast<int32_t>(src->x));
    uint16_t py = static_cast<uint16_t>(static_cast<int32_t>(src->y));
    uint32_t packedPos = static_cast<uint32_t>(px) | (static_cast<uint32_t>(py) << 16);
    if (src->tag != 0 && src->tag != 0x11111111u) {
        dstCmp->savedPos = packedPos;
        dstCmp->tag = src->tag;
        packedPos = 0;
    }
    dstCmp->pos = packedPos;

    uint16_t ax = static_cast<uint16_t>(static_cast<int32_t>(src->anchorX));
    uint16_t ay = static_cast<uint16_t>(static_cast<int32_t>(src->anchorY));
    dstCmp->size = static_cast<uint32_t>(ax) | (static_cast<uint32_t>(ay) << 16);
    dstCmp->mode = src->mode;
}

// 0x1419110d0 (216B) - Ui_UpdatePlayerTabEntry
void Ui_UpdatePlayerTabEntry(const UiTabUpdateMsg* msg) {
    if (!sub_141268AF0()) return;

    uint32_t count = g_uiPlayerTabCount;
    g_uiSelectedTabArg = msg->selectedArg;
    auto* table = reinterpret_cast<UiTabRecord*>(g_uiPlayerTabTable);

    for (uint32_t i = 0; i < count; ++i) {
        if (table[i].tabId == msg->tabId) {
            UiTabRecord& rec = table[i];
            rec.state = msg->state;
            rec.value = msg->value;
            for (size_t j = 0; j < msg->pairCount; ++j) {
                rec.leftValues[j] = msg->pairs[j].left;
                rec.rightValues[j] = msg->pairs[j].right;
            }
            break;
        }
    }
    sub_14109A2E0(0);
}

// 0x141fd5b50 (216B) - Ui_MeasureTextSegment
UiMeasureOut* Ui_MeasureTextSegment(UiMeasureOut* out, const char* begin, const char* end, uint8_t stopAtDoubleHash, float maxWidth) {
    auto* mgr = static_cast<UiFontMgr*>(g_uiLayoutMgr);
    const char* curEnd = end;
    if (stopAtDoubleHash) {
        const char* limit = end ? end : reinterpret_cast<const char*>(UINTPTR_MAX);
        const char* p = begin;
        while (p < limit && *p != '\0') {
            if (p[0] == '#' && p[1] == '#') break;
            ++p;
        }
        curEnd = p;
    }

    if (begin == curEnd) {
        out->width = 0.0f;
        out->height = mgr->lineHeight;
        return out;
    }

    float measured[2] = {};
    sub_142032660(mgr->font, measured, maxWidth, begin, curEnd, 0);
    out->width = static_cast<float>(static_cast<int32_t>(measured[0] + 0.99999f));
    out->height = measured[1];
    return out;
}

// 0x141f92520 (210B) - Ui_JsonStackExpand
void Ui_JsonStackExpand(JsonStack* stack, size_t count) {
    size_t used = stack->stackBuf ? static_cast<size_t>(stack->stackEnd - stack->stackBuf) : 0;
    size_t newCap = 0;
    if (!stack->stackBuf) {
        if (!stack->allocator) {
            auto* alloc = static_cast<uint64_t*>(sub_14020A030(0x28));
            if (alloc) {
                alloc[0] = 0;
                alloc[1] = 0x10000;
                alloc[2] = 0;
                alloc[3] = 0;
                alloc[4] = 0;
            }
            stack->allocator = alloc;
            stack->ownAllocator = alloc;
        }
        newCap = stack->initialSize;
    } else {
        newCap = used + ((used + 1) >> 1);
    }

    size_t needed = static_cast<size_t>(stack->stackTop - stack->stackBuf) + (count << 4);
    if (newCap < needed) newCap = needed;

    size_t topOffset = static_cast<size_t>(stack->stackTop - stack->stackBuf);
    auto* newBuf = static_cast<uint8_t*>(sub_141F983C0(stack->allocator, stack->stackBuf, used, newCap));
    stack->stackBuf = newBuf;
    stack->stackTop = newBuf + topOffset;
    stack->stackEnd = newBuf + newCap;
}
