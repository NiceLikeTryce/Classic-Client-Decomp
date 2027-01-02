#include "wow/ui.h"

#include <cstdint>
#include <cstring>

using wow::u32;
using wow::u64;
using wow::u8;
using wow::i32;

extern "C" {

extern uint8_t g_142b8e018[]; // 0x142b8e018
extern void** g_142b8e020; // 0x142b8e020
extern void (*g_142b8e038)(const void* key, void* out); // 0x142b8e038
extern uint8_t g_142b8e1f8[]; // 0x142b8e1f8
extern void** g_142b8e200; // 0x142b8e200
extern void (*g_142b8e218)(const void* key, void* out); // 0x142b8e218
extern void* (*g_142bdd650)(uint64_t size, void* heap); // 0x142bdd650
extern const char g_1425e6e50[]; // 0x1425e6e50
extern const char g_142becce0[]; // 0x142becce0
extern const char g_142c30720[]; // 0x142c30720
extern const char g_142c34ac0[]; // 0x142c34ac0
extern uint8_t g_142ccf250[]; // 0x142ccf250
extern void* g_142cd2ef8; // 0x142cd2ef8
extern void* g_14329d1a8; // 0x14329d1a8
extern void* g_14329d1b8; // 0x14329d1b8

extern void sub_1401FEB10(void* str, size_t len); // 0x1401feb10
extern void sub_140200210(void* dstStr, const char* src, uint64_t len); // 0x140200210
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file,
                           uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern int32_t sub_14020B8F0(const char* a, const char* b, int64_t n); // 0x14020b8f0
extern void sub_140238650(void* src, void* dst); // 0x140238650
extern void** sub_140382960(void* map, void* bucket, const void* key); // 0x140382960
extern void sub_1404E9710(uint64_t* outHash, const void* data, uint64_t len, uint64_t seed); // 0x1404e9710
extern void sub_1404FF230(void* dst, const void* src, size_t size); // 0x1404ff230
extern void sub_1405C3C60(void* dst, void* src); // 0x1405c3c60
extern int32_t sub_1405CC120(void* rec); // 0x1405cc120
extern void sub_1405CE880(void* comp, int32_t slot, int32_t val, uint32_t zero); // 0x1405ce880
extern void* sub_1405D0F50(); // 0x1405d0f50
extern void sub_1405D10C0(void* model, void* rec, uint32_t* outChoice); // 0x1405d10c0
extern void sub_1405D8920(void* p); // 0x1405d8920
extern void sub_1405DC2B0(uint32_t* outChoice, uint32_t modelId, void* info, void* opts); // 0x1405dc2b0
extern void sub_1405E1E20(void* comp, void* initData); // 0x1405e1e20
extern void sub_1405E6570(void* comp, uint32_t a, uint32_t b); // 0x1405e6570
extern void sub_1405F1F90(void* initData, uint32_t mode); // 0x1405f1f90
extern int8_t sub_140606140(void* rec); // 0x140606140
extern int32_t sub_140609A90(void* rec); // 0x140609a90
extern int32_t sub_14060A1C0(void* rec); // 0x14060a1c0
extern void sub_140610810(void* comp, void* model, int32_t id, uint32_t zero,
                          uint8_t flag, void* nullPtr, void* outDesc, void* nullPtr2); // 0x140610810
extern void* sub_1406DBEF0(void* cache, const void* slot); // 0x1406dbef0
extern void* sub_1406FACE0(void* cache, const void* slot); // 0x1406face0
extern void* sub_140709680(int32_t id); // 0x140709680
extern int32_t sub_1407098F0(void* rec); // 0x1407098f0
extern void* sub_140709910(int32_t choice); // 0x140709910
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern void sub_1408E6E40(void* preview, uint32_t evt, uint32_t zero); // 0x1408e6e40
struct UiTrainerItemLinkBuf;
extern void sub_1409A9190(UiTrainerItemLinkBuf* buf, uint32_t quality); // 0x1409a9190
extern void sub_140A450E0(void* p); // 0x140a450e0
extern void sub_140A9CBB0(void* dst, const void* src); // 0x140a9cbb0
extern void sub_1412A58D0(void* subObj, const void* guid, int32_t arg); // 0x1412a58d0
extern void sub_14168C9D0(void* map, uint64_t bucketCount); // 0x14168c9d0
extern void* sub_14171ED40(void* mgr); // 0x14171ed40
extern void sub_141720CB0(void* preview, void* model, uint32_t mode); // 0x141720cb0
struct UIHashMapU32Str;
extern void sub_1418EAE40(UIHashMapU32Str* map, uint64_t bucketCount); // 0x1418eae40
extern int32_t* sub_14191B890(int32_t* a, int32_t* b, int32_t* c, void* ctx); // 0x14191b890
extern void sub_14191C0C0(int32_t* first, int64_t hole, int64_t bottom, int32_t* val, void* ctx); // 0x14191c0c0
extern const char** sub_14191E7C0(void* ctx, const int32_t* key); // 0x14191e7c0
extern void* sub_141A556D0(void* worldMgr, u32 displayId, u64 zero, u8 flag, i32 mode); // 0x141a556d0
extern void sub_141A55750(void* model); // 0x141a55750
extern void sub_141A56A30(void* model); // 0x141a56a30
extern void* sub_141FCCFD0(void* mem, uint32_t nodeId); // 0x141fccfd0
extern void* sub_141FCD7C0(void* mem); // 0x141fcd7c0
extern uint32_t sub_141FDCB80(); // 0x141fdcb80
extern void sub_141FDE460(void* dockCtx, void* node, uint8_t flag); // 0x141fde460
extern void sub_141FDE5A0(void* node); // 0x141fde5a0
extern void sub_141FDE600(void* node, void* win, uint8_t flag); // 0x141fde600
extern void sub_141FDEE70(void* dstNode, void* srcNode); // 0x141fdee70
extern void sub_141FE0720(void* dockCtx, void* node, uint32_t side, uint32_t axis, float ratio, void* nullPtr); // 0x141fe0720
extern void sub_141FE4420(uint32_t fromId, uint32_t toId); // 0x141fe4420
extern void* sub_141FE9FA0(void* table, uint32_t id); // 0x141fe9fa0
extern void* sub_141FFA760(void* table, uint32_t id, void* node); // 0x141ffa760
extern void sub_1420006E0(void* region); // 0x1420006e0
extern void sub_142003280(void* vec, int32_t newCap); // 0x142003280
extern void sub_14201DF20(void* container, uint32_t zero, void* win); // 0x14201df20

namespace {

static inline uint32_t ui_fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x01000193U;
    }
    return h;
}

static inline uint64_t ui_mix64(uint64_t k) {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return k ^ (k >> 33);
}

static inline bool ui_sort_less(int32_t a, int32_t b, void* ctx) {
    const char* sb = *sub_14191E7C0(ctx, &b);
    const char* sa = *sub_14191E7C0(ctx, &a);
    return sub_14020B8F0(sa, sb, 0x7FFFFFFF) < 0;
}

static inline void ui_swap_i32(int32_t* a, int32_t* b) {
    int32_t tmp = *a;
    *a = *b;
    *b = tmp;
}

struct UiModelInitData {
    uint8_t pad0[0x50];
    void* model;
    uint8_t flags;
    uint8_t pad59[0x17];
};

struct UiCharComp {
    uint8_t pad0[0xA0];
    void* guidList;
};

struct UiPreviewModel {
    uint8_t pad0[0x40];
    void* sceneMgr;
    void* charComp;
    uint8_t pad50[0x70];
    int32_t modelReady;
    uint8_t padC4[4];
    int32_t modelToken;
    uint8_t padCC[0x14];
    void* extraInfo;
};

struct UiDb2RangeVtbl {
    uint8_t pad0[0x28];
    void* (*getRecord)(void* self, void* iter);
    uint8_t pad30[8];
    void (*advance)(void* self, void* iter);
};

struct UiDb2RangeTable {
    UiDb2RangeVtbl* vtbl;
};

struct UiDb2RangeKey {
    int32_t rowId;
    int32_t lookupKey;
    void* buf;
    uint64_t len;
    int64_t cap;
    uint8_t inlineBuf[0x2000];
    UiDb2RangeTable* table;
    int32_t lookupKeyCopy;
    uint8_t pad202C[4];
};

struct UiDb2RangeIter {
    int32_t rowId;
    int32_t pad04;
    void* buf;
    uint64_t len;
    int64_t cap;
    uint8_t inlineBuf[0x2000];
    UiDb2RangeTable* table;
    int32_t lookupKeyCopy;
    uint8_t pad202C[4];
};

struct UiDb2RangeEnd {
    int32_t rowId;
    int32_t pad04;
    void* buf;
    uint64_t len;
    int64_t cap;
    uint8_t inlineBuf[0x2000];
};

struct UiSsoString {
    char* data;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[16];
};

struct UiIdNode {
    UiIdNode* next;
    int32_t id;
    int32_t pad0C;
    UiSsoString str;
};

struct UiStrNode {
    UiStrNode* next;
    UiSsoString key;
    int32_t id;
    int32_t pad34;
};

struct UiBimap {
    uint64_t idBucketsCount;
    UiIdNode** idBuckets;
    uint64_t idCount;
    float idMaxLoad;
    uint8_t pad1C[4];
    uint64_t strBucketsCount;
    UiStrNode** strBuckets;
    uint64_t strCount;
    float strMaxLoad;
};

struct UiBimapEntry {
    uint8_t pad0[0x28];
    const char* strData;
    uint64_t strLen;
};

struct UiDockWindow {
    uint8_t pad0[8];
    int32_t winId;
    uint8_t pad0C[0x44];
    double posPair;
    double sizePair;
    uint8_t pad60[0x3F9];
    uint8_t dockFlags;
    uint8_t pad45A[0x26];
    struct UiDockNode* dockNode;
    uint32_t dockOrder;
};

struct UiDockHost {
    uint8_t pad0[4];
    uint32_t hostFlags;
    uint8_t pad08[0x10];
    int32_t overrideId;
    int32_t fallbackId;
};

struct UiDockNode {
    uint32_t id;
    uint32_t pad04;
    uint32_t flags;
    uint8_t pad0C[4];
    UiDockNode* parent;
    UiDockNode* child[2];
    int32_t winCount;
    uint8_t pad2C[4];
    UiDockWindow** windows;
    UiDockHost* host;
    double posPair;
    double sizePair;
    double savedSize;
    uint32_t savedOrder;
    uint8_t pad5C[0x24];
    void* sharedData;
    UiDockWindow* ownerWin;
    UiDockNode* lastMerged;
    uint8_t pad98[0x14];
    uint32_t altId;
    uint8_t padB0[0x0C];
    uint8_t byteFlags;
};

struct UiDockSplitReq {
    uint8_t pad0[8];
    UiDockWindow* srcWin;
    UiDockNode* dstNode;
    UiDockWindow* targetWin;
    int32_t splitDir;
    float splitRatio;
};

struct UiDockGlobalCtx {
    uint8_t pad0[0x1C];
    float frameTime;
    uint8_t pad20[0x390];
    int32_t allocCount;
    uint8_t pad3B4[0x1984];
    void* focusedWin;
    uint8_t pad1D40[0x1564];
    float lastActiveTime;
};

struct UiDockMgr {
    uint8_t pad0[0x3268];
    uint8_t nodeTable[8];
};

struct UiRegionRect {
    float x;
    float y;
};

struct UiViewport {
    uint32_t id;
    uint32_t flags;
    float posX;
    float posY;
    float sizeX;
    float sizeY;
    float workPosX;
    float workPosY;
    float workSizeX;
    float workSizeY;
    uint32_t monitorId;
    uint8_t pad2C[0x2C];
    uint8_t skipPos;
    uint8_t skipSize;
    uint8_t pad5A[6];
    int32_t order;
    float lastFrame;
    uint8_t pad68[8];
    float origPosX;
    float origPosY;
    uint8_t pad78[8];
    int16_t monitorIdx;
    uint8_t pad82[6];
    struct UiImGuiWin* ownerWin;
    uint8_t pad90[0x88];
    float insetMinX;
    float insetMinY;
    float insetMaxX;
    float insetMaxY;
};

struct UiImGuiWin {
    uint8_t pad0[0x0C];
    uint32_t winFlags;
    uint8_t pad10[0xBE];
    uint8_t dirty;
};

struct UiViewportVec {
    int32_t size;
    int32_t capacity;
    UiViewport** data;
};

struct UiViewportHolder {
    uint8_t pad0[0x408];
    UiImGuiWin* win;
};

struct UiGuiGlobal {
    uint8_t pad0[0x3B0];
    int32_t allocCount;
    uint8_t pad3B4[0x126C];
    uint8_t* monitorTable;
    uint8_t pad1628[0x110];
    UiViewportHolder* activeHolder;
    uint8_t pad1740[0x364];
    float boundsMinX;
    float boundsMinY;
    float boundsMaxX;
    float boundsMaxY;
    uint8_t pad1AB4[0x1DC];
    float curFrame;
    uint8_t pad1C94[0x264];
    UiViewportVec viewports;
};

struct UiItemLinkBuf {
    uint32_t itemId;
    uint8_t pad04[4];
    uint8_t quality;
    uint8_t pad09[0x1F];
    uint8_t hasQuality;
    uint8_t pad29[0x57];
};

struct UiTreasurePickerKey {
    int32_t questId;
    int32_t pickerId;
};

struct UiTreasurePickerNode {
    UiTreasurePickerNode* next;
    UiTreasurePickerKey key;
};

struct UiTreasurePickerEntry {
    UiItemLinkBuf* items;
    uint64_t count;
    uint8_t pad10[0x48];
    UiTreasurePickerKey key;
    uint8_t pad60[0x30];
    uint32_t status;
};

struct UiQuestCacheNode {
    UiQuestCacheNode* next;
    int32_t questId;
    int32_t pad0C;
};

struct UiQuestCacheEntry {
    uint8_t pad0[0x2E40];
    int32_t pickerId;
    uint8_t pad2E44[0x10];
    uint32_t rewardIds[4];
    uint8_t pad2E64[0xF4];
    int32_t questId;
    uint8_t pad2F5C[0x34];
    uint32_t status;
};

struct UiItemCacheBucket {
    uint64_t bucketCount;
    UiQuestCacheNode** buckets;
};

struct UiPickerCacheBucket {
    uint64_t bucketCount;
    UiTreasurePickerNode** buckets;
};

} // namespace

// 0x14191B370 (1299B) - sub_14191B370
void sub_14191B370(int32_t* first, int32_t* last, int64_t ideal, void* ctx) {
    while (last - first > 0x20 && ideal > 0) {
        int32_t* mid = first + ((last - first) / 2);
        int64_t step = (last - first) / 8;
        int32_t* p1 = sub_14191B890(first, first + step, first + step * 2, ctx);
        int32_t* p2 = sub_14191B890(mid - step, mid, mid + step, ctx);
        int32_t* p3 = sub_14191B890(last - 1 - step * 2, last - 1 - step, last - 1, ctx);
        int32_t* pivotPos = sub_14191B890(p1, p2, p3, ctx);

        int32_t* rightEnd = last - 1;
        ui_swap_i32(pivotPos, rightEnd);

        int32_t* eqLeft = first;
        int32_t* eqRight = rightEnd;
        int32_t* scanLeft = first;
        int32_t* scanRight = rightEnd;

        for (;;) {
            while (ui_sort_less(*scanLeft, *rightEnd, ctx)) {
                ++scanLeft;
            }
            while (scanRight != first && ui_sort_less(*rightEnd, *--scanRight, ctx)) {
            }
            if (scanLeft >= scanRight) {
                break;
            }
            ui_swap_i32(scanLeft, scanRight);
            if (!ui_sort_less(*scanLeft, *rightEnd, ctx) && !ui_sort_less(*rightEnd, *scanLeft, ctx)) {
                ui_swap_i32(eqLeft++, scanLeft);
            }
            if (!ui_sort_less(*scanRight, *rightEnd, ctx) && !ui_sort_less(*rightEnd, *scanRight, ctx)) {
                ui_swap_i32(--eqRight, scanRight);
            }
            ++scanLeft;
        }

        ui_swap_i32(scanLeft, rightEnd);
        int32_t* partRight = scanLeft + 1;
        int32_t* partLeft = scanLeft - 1;
        for (int32_t* i = first; i < eqLeft; ++i, --partLeft) {
            ui_swap_i32(i, partLeft);
        }
        for (int32_t* i = rightEnd - 1; i > eqRight; --i, ++partRight) {
            ui_swap_i32(partRight, i);
        }

        ideal >>= 1;
        sub_14191B370(first, partLeft + 1, ideal, ctx);
        first = partRight;
    }

    int64_t count = last - first;
    if (count > 0x20) {
        for (int64_t hole = count / 2; hole > 0; ) {
            --hole;
            int32_t val = first[hole];
            sub_14191C0C0(first, hole, count, &val, ctx);
        }
        while (count > 1) {
            --last;
            int32_t val = *last;
            *last = *first;
            --count;
            sub_14191C0C0(first, 0, count, &val, ctx);
        }
    } else if (last > first) {
        for (int32_t* cur = first + 1; cur < last; ++cur) {
            int32_t val = *cur;
            int32_t* hole = cur;
            while (hole != first && ui_sort_less(val, *(hole - 1), ctx)) {
                *hole = *(hole - 1);
                --hole;
            }
            *hole = val;
        }
    }
}

// 0x141721010 (1042B) - sub_141721010
uint8_t sub_141721010(void* rawPreview, int32_t spellId, const uint64_t* guid, int32_t token) {
    auto* preview = static_cast<UiPreviewModel*>(rawPreview);
    void* rec = sub_140709680(spellId);
    if (rec == nullptr) {
        return 0;
    }

    uint32_t choice = 0;
    sub_1405DC2B0(&choice, static_cast<uint32_t>(spellId), rec, nullptr);
    void* choiceRec = sub_140709910(static_cast<int32_t>(choice));
    if (choiceRec == nullptr) {
        return 0;
    }

    uint32_t displayId = static_cast<uint32_t>(sub_1407098F0(choiceRec));
    void* worldMgr = sub_14171ED40(preview->sceneMgr);
    void* model = sub_141A556D0(worldMgr, displayId, 0, 1, 0);
    if (model == nullptr) {
        return 0;
    }

    if (preview->charComp != nullptr) {
        sub_1405D8920(preview->charComp);
        preview->charComp = nullptr;
    }

    uint8_t handle[8] = {};
    void* dbRec = sub_1408638B0(g_142ccf250, sub_1405CC120(rec), 0, handle);
    if (dbRec != nullptr) {
        auto* comp = static_cast<UiCharComp*>(sub_1405D0F50());
        preview->charComp = comp;
        UiModelInitData initData{};
        sub_1405C3C60(&initData, dbRec);
        initData.model = model;
        initData.flags |= 1U;
        sub_141A55750(model);
        sub_1405F1F90(&initData, 4);
        sub_1405E1E20(preview->charComp, &initData);

        int32_t keyId = sub_1405CC120(rec);
        UiDb2RangeKey range{};
        range.rowId = -1;
        range.lookupKey = keyId;
        range.buf = range.inlineBuf;
        range.len = 0;
        range.cap = static_cast<int64_t>(0x8000000000000400ULL);
        range.table = static_cast<UiDb2RangeTable*>(g_142cd2ef8);
        range.lookupKeyCopy = keyId;

        UiDb2RangeIter iter{};
        sub_140238650(&range, &iter);

        UiDb2RangeEnd endIter{};
        endIter.rowId = -1;
        endIter.buf = endIter.inlineBuf;
        endIter.len = 0;
        endIter.cap = static_cast<int64_t>(0x8000000000000400ULL);

        if (iter.rowId != -1) {
            do {
                void* row = iter.table->vtbl->getRecord(iter.table, &iter);
                int32_t val = sub_140609A90(row);
                int32_t slot = sub_140606140(row);
                sub_1405CE880(preview->charComp, slot, val, 0);
                if (sub_140606140(row) == 10 && ((guid[1] >> 0x3A) & 0xFFU) != 0) {
                    sub_1412A58D0(static_cast<UiCharComp*>(preview->charComp)->guidList, guid, token);
                }
                iter.table->vtbl->advance(iter.table, &iter);
            } while (iter.rowId != endIter.rowId);
            if (endIter.cap >= 0) {
                sub_14020B190(endIter.buf, g_1425e6e50, 0xFF, 0);
            }
        }
        if (iter.cap >= 0) {
            sub_14020B190(iter.buf, g_1425e6e50, 0xFF, 0);
        }
        if (range.cap >= 0) {
            sub_14020B190(range.buf, g_1425e6e50, 0xFF, 0);
        }

        sub_1405E6570(preview->charComp, 0, 0);
        uint64_t initCap = 0;
        std::memcpy(&initCap, reinterpret_cast<uint8_t*>(&initData) + 0x18, sizeof(initCap));
        if (static_cast<int64_t>(initCap) >= 0) {
            void* initBuf = nullptr;
            std::memcpy(&initBuf, reinterpret_cast<uint8_t*>(&initData) + 0x08, sizeof(initBuf));
            sub_14020B190(initBuf, g_142becce0, -6, 0);
        }
    } else {
        sub_1405D10C0(model, rec, &choice);
    }

    int32_t extraId = sub_14060A1C0(rec);
    if (extraId != 0) {
        uint8_t extraDesc[16] = {};
        if (preview->charComp != nullptr) {
            sub_140610810(preview->charComp, nullptr, extraId, 0, 0, nullptr, extraDesc, nullptr);
        } else {
            sub_140610810(nullptr, model, extraId, 0, 0, nullptr, extraDesc, nullptr);
        }
    }

    preview->modelToken = spellId;
    sub_141720CB0(preview, model, 4);
    sub_141A56A30(model);

    if (preview->extraInfo != nullptr) {
        sub_140A450E0(preview->extraInfo);
        sub_14020A260(preview->extraInfo, 0x90);
        preview->extraInfo = nullptr;
    }

    uint8_t ready = (preview->modelReady != 0) ? 1 : 0;
    sub_1408E6E40(preview, 0x2F, 0);
    return ready;
}

// 0x1418E9A70 (849B) - sub_1418E9A70
void sub_1418E9A70(void* rawMap, int32_t id, const void* rawEntry) {
    auto* map = static_cast<UiBimap*>(rawMap);
    auto* entry = static_cast<const UiBimapEntry*>(rawEntry);

    if (map->idBuckets == nullptr) {
        sub_1418EAE40(reinterpret_cast<UIHashMapU32Str*>(map), map->idBucketsCount);
    }
    uint64_t bucketIdx = ui_mix64(static_cast<uint64_t>(static_cast<int64_t>(id))) & (map->idBucketsCount - 1);
    UiIdNode** head = &map->idBuckets[bucketIdx];
    UiIdNode* node = *head;
    while (node != nullptr && node->id != id) {
        node = node->next;
    }
    if (node == nullptr) {
        node = static_cast<UiIdNode*>(sub_14020B0A0(0x38, 0x0B, g_142c34ac0, ui_fnv1a(g_142c34ac0), -6, 0));
        if (node != nullptr) {
            node->next = *head;
            node->id = id;
            node->str.data = node->str.inlineBuf;
            node->str.len = 0;
            node->str.cap = 0x800000000000000FULL;
            node->str.inlineBuf[0] = '\0';
        }
        *head = node;
        ++map->idCount;
        float load = static_cast<float>(map->idCount) / static_cast<float>(map->idBucketsCount);
        if (load > map->idMaxLoad) {
            sub_1418EAE40(reinterpret_cast<UIHashMapU32Str*>(map), map->idBucketsCount * 2);
        }
    }

    const char* src = entry->strData;
    uint64_t len = entry->strLen;
    uint64_t relOff = static_cast<uint64_t>(src - node->str.data);
    sub_1401FEB10(&node->str, len);
    if (len != 0) {
        const char* copySrc = (relOff < node->str.len) ? (node->str.data + relOff) : src;
        sub_1404FF230(node->str.data, copySrc, len);
    }
    node->str.data[len] = '\0';
    node->str.len = len;

    if (map->strBuckets == nullptr) {
        sub_14168C9D0(&map->strBucketsCount, map->strBucketsCount);
    }
    uint64_t strHash = 0;
    sub_1404E9710(&strHash, entry->strData, entry->strLen, 0);
    uint64_t sBucketIdx = strHash & (map->strBucketsCount - 1);
    UiStrNode** sBucket = &map->strBuckets[sBucketIdx];
    UiStrNode** slot = reinterpret_cast<UiStrNode**>(
        sub_140382960(&map->strBucketsCount, sBucket, const_cast<const char**>(&entry->strData)));
    UiStrNode* sNode = *slot;
    if (sNode == nullptr) {
        sNode = static_cast<UiStrNode*>(sub_14020B0A0(0x38, 0x0B, g_142c30720, ui_fnv1a(g_142c30720), -6, 0));
        if (sNode != nullptr) {
            sNode->next = *sBucket;
            sub_140200210(&sNode->key, entry->strData, entry->strLen);
            sNode->id = 0;
        }
        *sBucket = sNode;
        ++map->strCount;
        float sLoad = static_cast<float>(map->strCount) / static_cast<float>(map->strBucketsCount);
        if (sLoad > map->strMaxLoad) {
            sub_14168C9D0(&map->strBucketsCount, map->strBucketsCount * 2);
        }
    }
    sNode->id = id;
}

// 0x141FDD080 (843B) - sub_141FDD080
void sub_141FDD080(void* rawMgr, void* rawReq) {
    auto* mgr = static_cast<UiDockMgr*>(rawMgr);
    auto* req = static_cast<UiDockSplitReq*>(rawReq);
    UiDockWindow* targetWin = req->targetWin;
    UiDockWindow* srcWin = req->srcWin;
    UiDockNode* dstNode = req->dstNode;
    UiDockNode* detached = nullptr;
    uint32_t inheritedId = 0;

    if (targetWin != nullptr) {
        detached = targetWin->dockNode;
        targetWin->dockNode = nullptr;
        if (detached != nullptr) {
            if (detached->child[0] == nullptr) {
                inheritedId = detached->host->fallbackId;
                if (inheritedId == 0) {
                    inheritedId = detached->host->overrideId;
                }
            }
        } else {
            inheritedId = static_cast<uint32_t>(targetWin->winId);
        }
    }

    if (dstNode == nullptr) {
        uint32_t newId = sub_141FDCB80();
        auto* ctx = static_cast<UiDockGlobalCtx*>(g_14329d1a8);
        if (ctx != nullptr) {
            ++ctx->allocCount;
        }
        void* mem = g_142bdd650(0xC0, g_14329d1b8);
        dstNode = (mem != nullptr) ? static_cast<UiDockNode*>(sub_141FCCFD0(mem, newId)) : nullptr;
        sub_141FFA760(mgr->nodeTable, dstNode->id, dstNode);
        dstNode->posPair = srcWin->posPair;
        dstNode->sizePair = srcWin->sizePair;
        if (srcWin->dockNode == nullptr) {
            sub_141FDE600(dstNode, srcWin, 1);
            dstNode->host->hostFlags &= ~0x00400000U;
            srcWin->dockFlags |= 1U;
        }
    }

    if (req->splitDir != -1) {
        uint32_t side = (static_cast<uint32_t>(req->splitDir) > 1U) ? 1U : 0U;
        uint32_t axis = (req->splitDir == 0 || req->splitDir == 2) ? 1U : 0U;
        sub_141FE0720(mgr, dstNode, side, axis, req->splitRatio, nullptr);
        UiDockNode* child = dstNode->child[axis ^ 1U];
        child->ownerWin = dstNode->ownerWin;
        dstNode = child;
    }

    dstNode->flags &= ~0x2000U;
    if (dstNode == detached) {
        dstNode->byteFlags |= 0x80U;
    } else {
        if (dstNode->winCount > 0 && dstNode->host == nullptr) {
            sub_141FDE5A0(dstNode);
            for (int32_t i = 0; i < dstNode->winCount; ++i) {
                sub_14201DF20(dstNode->host, 0, dstNode->windows[i]);
            }
        }
        if (detached != nullptr) {
            if (detached->child[0] != nullptr) {
                if (dstNode->winCount > 0) {
                    UiDockNode* last = detached->lastMerged;
                    sub_141FDEE70(dstNode, last);
                    sub_141FDEE70(last, dstNode);
                    sub_141FE4420(dstNode->id, last->id);
                }
                if ((dstNode->flags >> 11) & 1U) {
                    auto* alt = static_cast<UiDockNode*>(sub_141FE9FA0(mgr->nodeTable, detached->altId));
                    UiDockNode* leaf = alt;
                    for (UiDockNode* p = alt->parent; p != nullptr; p = p->parent) {
                        leaf = p;
                    }
                    alt->flags |= 0x800U;
                    dstNode->flags &= ~0x800U;
                    leaf->lastMerged = alt;
                }
                dstNode->child[0] = detached->child[0];
                dstNode->child[1] = detached->child[1];
                if (dstNode->child[0] != nullptr) {
                    dstNode->child[0]->parent = dstNode;
                }
                if (dstNode->child[1] != nullptr) {
                    dstNode->child[1]->parent = dstNode;
                }
                dstNode->savedOrder = detached->savedOrder;
                dstNode->savedSize = detached->savedSize;
                detached->child[1] = nullptr;
                detached->child[0] = nullptr;
                sub_141FDE460(mgr, detached, 1);
            } else {
                uint32_t oldId = detached->id;
                sub_141FDEE70(dstNode, detached);
                sub_141FE4420(oldId, dstNode->id);
                sub_141FDE460(mgr, detached, 1);
            }
        } else if (targetWin != nullptr) {
            uint32_t oldOrder = targetWin->dockOrder;
            dstNode->ownerWin = targetWin;
            sub_141FDE600(dstNode, targetWin, 1);
            if (oldOrder != 0) {
                sub_141FE4420(oldOrder, dstNode->id);
            }
        }
    }

    if (dstNode->host != nullptr) {
        dstNode->host->fallbackId = static_cast<int32_t>(inheritedId);
    }
    auto* ctx = static_cast<UiDockGlobalCtx*>(g_14329d1a8);
    if (ctx->lastActiveTime <= 0.0f) {
        ctx->lastActiveTime = ctx->frameTime;
    }
}

// 0x141FCF550 (717B) - sub_141FCF550
void* sub_141FCF550(void* rawWin, uint32_t vpId, const void* rawPos,
                    const void* rawSize, uint32_t flags) {
    auto* win = static_cast<UiImGuiWin*>(rawWin);
    auto* pos = static_cast<const UiRegionRect*>(rawPos);
    auto* size = static_cast<const UiRegionRect*>(rawSize);
    auto* g = static_cast<UiGuiGlobal*>(g_14329d1a8);

    flags |= 1U;
    if (win != nullptr) {
        if (g->activeHolder != nullptr && g->activeHolder->win == win) {
            flags |= 0xA0U;
        }
        if ((win->winFlags & 0x40200U) == 0x40200U) {
            flags |= 0x80U;
        }
        if (win->winFlags & 0x1000U) {
            flags |= 0x20U;
        }
    }

    UiViewport* vp = nullptr;
    for (int32_t i = 0; i < g->viewports.size; ++i) {
        if (g->viewports.data[i]->id == vpId) {
            vp = g->viewports.data[i];
            break;
        }
    }

    if (vp != nullptr) {
        if (!vp->skipPos) {
            vp->posX = pos->x;
            vp->posY = pos->y;
        }
        if (!vp->skipSize) {
            vp->sizeX = size->x;
            vp->sizeY = size->y;
        }
        vp->flags = (vp->flags & 0x400U) | flags;
    } else {
        ++g->allocCount;
        void* mem = g_142bdd650(0x138, g_14329d1b8);
        vp = (mem != nullptr) ? static_cast<UiViewport*>(sub_141FCD7C0(mem)) : nullptr;
        vp->id = vpId;
        vp->order = g->viewports.size;
        vp->origPosX = pos->x;
        vp->origPosY = pos->y;
        vp->posX = pos->x;
        vp->posY = pos->y;
        vp->sizeX = size->x;
        vp->sizeY = size->y;
        vp->flags = flags;
        sub_1420006E0(vp);

        if (g->viewports.size == g->viewports.capacity) {
            int32_t newCap = (g->viewports.capacity != 0)
                ? (g->viewports.capacity + g->viewports.capacity / 2)
                : 8;
            int32_t minCap = g->viewports.size + 1;
            sub_142003280(&g->viewports, (newCap > minCap) ? newCap : minCap);
        }
        g->viewports.data[g->viewports.size++] = vp;

        if (vp->posX < g->boundsMinX) {
            g->boundsMinX = vp->posX;
        }
        if (vp->posY < g->boundsMinY) {
            g->boundsMinY = vp->posY;
        }
        float maxX = vp->posX + vp->sizeX;
        if (maxX > g->boundsMaxX) {
            g->boundsMaxX = maxX;
        }
        float maxY = vp->posY + vp->sizeY;
        if (maxY > g->boundsMaxY) {
            g->boundsMaxY = maxY;
        }
        if (vp->monitorIdx != -1) {
            uint32_t monId = 0;
            std::memcpy(&monId, g->monitorTable + static_cast<int64_t>(vp->monitorIdx) * 36 + 0x20, sizeof(monId));
            vp->monitorId = monId;
        }
    }

    vp->ownerWin = win;
    vp->lastFrame = g->curFrame;
    vp->workPosX = vp->posX + vp->insetMinX;
    vp->workPosY = vp->posY + vp->insetMinY;
    float w = vp->sizeX - vp->insetMinX + vp->insetMaxX;
    float h = vp->sizeY - vp->insetMinY + vp->insetMaxY;
    vp->workSizeX = (w > 0.0f) ? w : 0.0f;
    vp->workSizeY = (h > 0.0f) ? h : 0.0f;
    if (win != nullptr) {
        win->dirty = 1;
    }
    return vp;
}

// 0x1417B8960 (691B) - sub_1417B8960
uint8_t sub_1417B8960(int32_t questId, const void* rawTarget, void* rawOut) {
    auto* target = static_cast<const UiItemLinkBuf*>(rawTarget);
    auto* out = static_cast<UiItemLinkBuf*>(rawOut);
    if (questId < 1) {
        return 0;
    }

    UiQuestCacheEntry* qEntry = nullptr;
    auto* qCache = reinterpret_cast<UiItemCacheBucket*>(g_142b8e018);
    if (g_142b8e020 != nullptr) {
        uint64_t bIdx = ui_mix64(static_cast<uint64_t>(static_cast<int64_t>(questId))) & (qCache->bucketCount - 1);
        UiQuestCacheNode* node = reinterpret_cast<UiQuestCacheNode*>(g_142b8e020[bIdx]);
        while (node != nullptr && node->questId != questId) {
            node = node->next;
        }
        if (node != nullptr) {
            qEntry = reinterpret_cast<UiQuestCacheEntry*>(node + 1);
        }
    }
    if (qEntry == nullptr) {
        qEntry = static_cast<UiQuestCacheEntry*>(sub_1406DBEF0(g_142b8e018, &questId));
        qEntry->questId = questId;
    }

    if (!(qEntry->status & 1U)) {
        if (!(qEntry->status & 2U)) {
            uint64_t dummy = 0;
            g_142b8e038(&questId, &dummy);
            qEntry->status |= 2U;
        }
        return 0;
    }

    for (uint32_t i = 0; i < 4; ++i) {
        if (qEntry->rewardIds[i] == target->itemId) {
            out->itemId = qEntry->rewardIds[i];
            sub_1409A9190(reinterpret_cast<UiTrainerItemLinkBuf*>(out), 11);
            return 1;
        }
    }

    int32_t pickerId = qEntry->pickerId;
    if (pickerId == 0 || questId == 0) {
        return 0;
    }

    UiTreasurePickerKey pKey{ questId, pickerId };
    UiTreasurePickerEntry* pEntry = nullptr;
    auto* pCache = reinterpret_cast<UiPickerCacheBucket*>(g_142b8e1f8);
    if (g_142b8e200 != nullptr) {
        uint32_t combined = (static_cast<uint32_t>(questId) << 16) + static_cast<uint32_t>(pickerId);
        uint64_t bIdx = static_cast<uint64_t>(combined) & (pCache->bucketCount - 1);
        UiTreasurePickerNode* node = reinterpret_cast<UiTreasurePickerNode*>(g_142b8e200[bIdx]);
        while (node != nullptr) {
            uint32_t nComb = (static_cast<uint32_t>(node->key.questId) << 16) +
                             static_cast<uint32_t>(node->key.pickerId);
            if (nComb == combined) {
                break;
            }
            node = node->next;
        }
        if (node != nullptr) {
            pEntry = reinterpret_cast<UiTreasurePickerEntry*>(node + 1);
        }
    }
    if (pEntry == nullptr) {
        pEntry = static_cast<UiTreasurePickerEntry*>(sub_1406FACE0(g_142b8e1f8, &pKey));
        pEntry->key = pKey;
    }

    if (!(pEntry->status & 1U)) {
        if (!(pEntry->status & 2U)) {
            uint64_t dummy = 0;
            g_142b8e218(&pKey, &dummy);
            pEntry->status |= 2U;
        }
        return 0;
    }

    uint32_t tQual = target->hasQuality ? target->quality : 11U;
    for (uint64_t i = 0; i < pEntry->count; ++i) {
        UiItemLinkBuf* cand = &pEntry->items[i];
        if (cand->itemId == target->itemId) {
            uint32_t cQual = cand->hasQuality ? cand->quality : 11U;
            if (tQual == cQual) {
                sub_140A9CBB0(out, cand);
                sub_1409A9190(reinterpret_cast<UiTrainerItemLinkBuf*>(out), cQual);
                return 1;
            }
        }
    }
    return 0;
}

} // extern "C"
