#include "wow/ui.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void* sub_14020A030(size_t size);                                                                                               // 0x14020A030
void* sub_141F983C0(void* allocator, void* oldBuf, size_t oldSize, size_t newCap);                                              // 0x141F983C0
void sub_14166F650();                                                                                                           // 0x14166F650
void sub_1416732B0(void* list, void* node);                                                                                     // 0x1416732B0
void sub_141673A90(void* list, uint32_t index);                                                                                 // 0x141673A90
void sub_1406CAFB0(void* cvar);                                                                                                 // 0x1406CAFB0
void sub_1406CE1F0(void* cvar, uint32_t value, uint8_t flagA, uint32_t arg3, uint8_t flagB, uint8_t flagC);                     // 0x1406CE1F0
void sub_1404FE03C(int32_t* guard);                                                                                             // 0x1404FE03C
void sub_1404FDFDC(int32_t* guard);                                                                                             // 0x1404FDFDC
uint32_t sub_14097AA80();                                                                                                       // 0x14097AA80
void sub_141966940(void* bar, float delta, uint32_t a, float b);                                                                // 0x141966940
void sub_141966850(void* bar, float delta, uint32_t a, float b);                                                                // 0x141966850
bool sub_141661170(const void* input, void* ctx);                                                                               // 0x141661170
void* sub_141660B10(void* outBuf, const void* ctx, const void* arg);                                                            // 0x141660B10
void* sub_141268AF0();                                                                                                          // 0x141268AF0
void* sub_141869690(void* outBuf, int32_t itemId);                                                                              // 0x141869690
void* sub_1406F42C0(void* db, const void* key, void* ctx, void* cb, uint64_t a, uint64_t b);                                    // 0x1406F42C0
int32_t sub_1413D05F0(void* invCtx, uint32_t itemId, uint32_t flags);                                                           // 0x1413D05F0
void sub_14185BE00(void* vec, uint32_t addCount, void* ctx);                                                                    // 0x14185BE00
void sub_140F1E1B0(void* a, void* b);                                                                                           // 0x140F1E1B0
void sub_140F17A70(void* dst, const void* src);                                                                                 // 0x140F17A70
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                                  // 0x14020B190
void sub_1417F9F20(void* obj, uint32_t* outInt, void* outPtr);                                                                  // 0x1417F9F20
void* sub_141638040(uint32_t a, uint32_t b);                                                                                    // 0x141638040
float sub_141638020(void* ctx, uint32_t id, uint32_t param);                                                                    // 0x141638020
void sub_14020B810(char* dst, uint64_t cap, const char* fmt, const char* src);                                                  // 0x14020B810
void sub_1420033C0(void* vec, int32_t newCap);                                                                                  // 0x1420033C0
void sub_1408CA230(void* layoutObj, uint8_t force);                                                                             // 0x1408CA230
uint8_t sub_1408C92B0(void* region, void* outRect);                                                                             // 0x1408C92B0
bool sub_141959930(void* obj, uint32_t arg, uint32_t param, float fval, void* outA, void* outB);                                // 0x141959930
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                                               // 0x1408638B0
int32_t sub_14050EC84(const char* a, const char* b);                                                                            // 0x14050EC84
void sub_14253FBE0(void* spring, const float* target, float stiffness, float damping, float a, float b);                        // 0x14253FBE0
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                                      // 0x141484770
bool sub_1417A83B0(const void* guid);                                                                                           // 0x1417A83B0
void sub_1403AA1C0(void* mtState);                                                                                              // 0x1403AA1C0
void* sub_1416352B0(const void* query);                                                                                         // 0x1416352B0
uint8_t sub_1408864C0(void* db, uint32_t itemId);                                                                               // 0x1408864C0
uint8_t* sub_141106BE0(uint32_t spellId, uint32_t* outCount);                                                                   // 0x141106BE0
uint16_t sub_14027C420(void* effect);                                                                                           // 0x14027C420
int32_t sub_14027DF70(void* entry, uint32_t flag);                                                                              // 0x14027DF70
void sub_141FD6AF0(int32_t index, uint8_t flag);                                                                                // 0x141FD6AF0
void sub_1418AEFF0(void* frame);                                                                                                // 0x1418AEFF0
void sub_1414E1730(void* model, uint32_t attachId, float* outVec3);                                                             // 0x1414E1730
float sub_140542264(float angle);                                                                                               // 0x140542264
uint8_t sub_140A07D20(void* rec);                                                                                               // 0x140A07D20
void* sub_1416D84C0(void* outBuf, const void* src);                                                                             // 0x1416D84C0
void sub_1416CFFB0(void* dst, const void* src);                                                                                 // 0x1416CFFB0
const char* sub_140962A00(const char* key, int32_t gender, uint32_t a, uint32_t b);                                             // 0x140962A00
uint8_t* sub_14169BD70(const uint8_t* map, const char* key);                                                                    // 0x14169BD70
}

extern uint8_t g_uiFilterNode[];          // 0x142BB6800
extern void* g_uiFilterList;              // 0x142BB6808
extern double g_uiFilterPair;             // 0x142BB6838
extern uint32_t g_uiFilterBits;           // 0x142BB6840
extern void* g_uiFilterCvar;              // 0x143171A98
extern int32_t g_uiMetricsGuard;          // 0x143171E00
extern uint8_t g_uiMetricsSingleton[];    // 0x143171DC0
extern uint8_t g_uiItemRewardDb[];        // 0x142B8E010
extern const char g_uiRewardTag[];        // 0x142C21CB8
extern const char g_uiCurrencyTag[];      // 0x142C21C88
extern const char g_uiFmtInt[];           // 0x1425F4F20
extern void* g_uiLayoutRoot;              // 0x14329D1A8
extern uint8_t g_uiNameDb2[];             // 0x142CF5640
extern const char g_uiEmptyStr[];         // 0x1425E1A15
extern const char g_uiEquipFile[];        // 0x142806470
extern uint8_t g_uiSpellDb[];             // 0x142CCC420
extern int32_t g_uiSpellCount;            // 0x1431A5728
extern uint32_t* g_uiSpellIds;            // 0x1431A5730
extern const char g_uiReportSpam[];       // 0x142780318
extern const char g_uiReportAbuse[];      // 0x14281F588
extern const char g_uiReportBadName[];    // 0x1427F94A0
extern const char g_uiReportLang[];       // 0x1427C89F0
extern uint8_t g_uiRaceDb2[];             // 0x142CC95A0
extern uint8_t g_uiFactionDb2[];          // 0x142CD79F0
extern uint8_t g_uiRewardSrcA[];          // 0x1431ADD60
extern uint8_t g_uiRewardSrcB[];          // 0x1431ADDB0
extern uint32_t g_uiUnitNameCount;        // 0x1431F1984
extern uint8_t** g_uiUnitNameTable;       // 0x1431F4838
extern const char g_uiUnknownStr[];       // 0x1425F2538
extern uint8_t g_uiFilterNameMap[];       // 0x142BBEDC0

namespace {

struct JsonAllocStack {
    void* allocator;
    void* ownAllocator;
    uint8_t* stackBuf;
    uint8_t* stackTop;
    uint8_t* stackEnd;
    size_t initialSize;
};

struct UiCbContainer {
    uint8_t pad00[0x68];
    void** items;
    uint32_t count;
};

struct WsFrameReader {
    uint8_t pad00[0x05];
    uint8_t masked;
    uint8_t pad06[0x02];
    uint32_t maskKey;
    uint32_t pad0C;
    size_t totalLen;
    uint32_t state;
    uint32_t pad1C;
    size_t cursor;
};

struct UiBarAnim {
    uint8_t pad00[0xA8];
    uint32_t springFlags;
    uint32_t animFlags;
    uint8_t padB0[0x100];
    uint32_t timerFlags;
    uint8_t pad1B4[0x18];
    uint32_t gainTime;
    uint32_t lossTime;
    uint8_t pad1D4[0x68];
    float currentValue;
    uint8_t pad240[0x30];
    float springPos[4];
    uint64_t springVel;
    float springTarget;
    uint8_t pad28C[0x80];
    float maxValue;
};

struct UiOptReward {
    uint8_t data[0x10];
    int64_t capacity;
    uint8_t present;
};

struct UiRewardPair {
    uint8_t first[0x20];
    uint8_t second[0x20];
};

struct UiPtrArray {
    uint32_t count;
    uint32_t pad04;
    void** items;
};

struct UiActionItem {
    uint32_t id;
    uint8_t pad04[0x24];
    uint8_t kind;
    uint8_t subKind;
};

struct UiActionQueue {
    uint8_t pad00[0x3278];
    int32_t count;
    int32_t capacity;
    uint8_t* items;
};

struct UiRegionLayout {
    uint8_t pad00[0x198];
    float scale;
    uint32_t pad19C;
    uint32_t dirtyFlags;
};

struct UiUnitGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiUnitEquipList {
    uint8_t pad00[0x1A8];
    UiUnitGuid slots[19];
};

struct UiDockNode {
    uint8_t pad00[0x0C];
    uint32_t styleFlags;
};

struct UiDockEntry {
    uint32_t id;
    uint32_t pad04;
    UiDockNode* node;
    uint8_t pad10[0x20];
};

struct UiMetricsData {
    uint8_t pad00[0x0C];
    float width;
    float height;
    uint8_t extra[0x2C];
};

struct UiItemRewardRec {
    uint8_t pad00[0x5C];
    int32_t selfId;
    uint8_t pad60[0x2E14];
    int32_t itemIds[4];
    int32_t itemCounts[4];
};

struct UiActionQueueEntry {
    uint32_t kind;
    uint8_t pad04[0x1C];
    uint32_t flags;
    float weight;
    uint8_t pad28[0x08];
    void* targetB;
    void* targetA;
};

struct UiEquipDesc {
    uint8_t pad00[0x5C];
    uint32_t stateFlags;
};

struct UiEquipItem {
    uint8_t pad00[0x188];
    UiEquipDesc* desc;
    uint8_t pad190[0x742];
    uint16_t brokenFlag;
};

struct UiNameMapEntry {
    uint8_t pad00[0x38];
    uint32_t refCount;
};

struct UiDockMgr {
    uint8_t pad00[0x1ED8];
    int32_t maxIndex;
    uint32_t pad1EDC;
    UiDockEntry* entriesA;
    int32_t activeCount;
    uint32_t pad1EEC;
    UiDockEntry* entriesB;
    uint8_t pad1EF8[0x60];
    uint8_t* focusedWin;
};

struct UiModelPanel {
    uint8_t pad00[0x318];
    void* model;
    uint8_t pad320[0xAC];
    float tiltAngle;
    uint8_t pad3D0[0x198];
    uint8_t invertTilt;
    uint8_t pad569[0x67];
    float zoomFactor;
};

struct UiUnitNameRecord {
    UiUnitGuid guid;
    char shortName[0x132];
    char fullName[0x80];
};

inline int32_t GrowCap(int32_t cur, int32_t need) {
    int32_t g = cur ? (cur + cur / 2) : 8;
    return (g > need) ? g : need;
}

} // namespace

// 0x141f92450 (204B) - Ui_JsonStackReserveBytes
void Ui_JsonStackReserveBytes(JsonAllocStack* stack, size_t extra) {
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

    size_t needed = static_cast<size_t>(stack->stackTop - stack->stackBuf) + extra;
    if (newCap < needed) newCap = needed;

    size_t topOff = static_cast<size_t>(stack->stackTop - stack->stackBuf);
    auto* buf = static_cast<uint8_t*>(sub_141F983C0(stack->allocator, stack->stackBuf, used, newCap));
    stack->stackBuf = buf;
    stack->stackTop = buf + topOff;
    stack->stackEnd = buf + newCap;
}

// 0x141675d80 (203B) - Ui_SetAllCategoryFilters
void Ui_SetAllCategoryFilters(uint8_t enableAll) {
    sub_14166F650();
    if (enableAll) {
        g_uiFilterBits = 0xFFFFFFFFu;
        if (g_uiFilterList) sub_1416732B0(g_uiFilterList, g_uiFilterNode);
        sub_1406CAFB0(g_uiFilterCvar);
        return;
    }

    g_uiFilterBits = 0u;
    auto* list = static_cast<UiCbContainer*>(g_uiFilterList);
    if (list) {
        uint32_t idx = list->count;
        for (uint32_t i = 0; i < list->count; ++i) {
            uint32_t rev = list->count - i - 1;
            if (list->items[rev] == g_uiFilterNode) {
                idx = rev;
                break;
            }
        }
        if (idx < list->count) sub_141673A90(list, idx);
    }
    sub_1406CE1F0(g_uiFilterCvar, 0u, 1, 0, 0, 1);
}

// 0x141f828c0 (195B) - Ui_WsReadBytesUnmasked
bool Ui_WsReadBytesUnmasked(WsFrameReader* reader, uint8_t* dst, size_t count) {
    if (reader->totalLen - reader->cursor < count) return false;
    if (reader->masked && reader->maskKey != 0) {
        uint8_t key[4];
        key[0] = static_cast<uint8_t>((reader->maskKey >> 24) & 0xFFu);
        key[1] = static_cast<uint8_t>((reader->maskKey >> 16) & 0xFFu);
        key[2] = static_cast<uint8_t>((reader->maskKey >> 8) & 0xFFu);
        key[3] = static_cast<uint8_t>(reader->maskKey & 0xFFu);
        size_t pos = reader->cursor;
        for (size_t i = 0; i < count; ++i) {
            dst[i] ^= key[(pos + i) & 3u];
        }
    }
    reader->cursor += count;
    if (reader->cursor == reader->totalLen) {
        reader->cursor = 0;
        reader->state = 0;
    }
    return true;
}

// 0x1415f45a0 (194B) - Ui_GetMetricsSingleton
void* Ui_GetMetricsSingleton() {
    if (g_uiMetricsGuard > 0) {
        sub_1404FE03C(&g_uiMetricsGuard);
        if (g_uiMetricsGuard == -1) {
            std::memset(g_uiMetricsSingleton + 0x14, 0, 0x10);
            auto* metrics = reinterpret_cast<UiMetricsData*>(g_uiMetricsSingleton);
            metrics->width = 300.0f;
            metrics->height = 60.0f;
            std::memset(g_uiMetricsSingleton + 0x20, 0, 0x20);
            sub_1404FDFDC(&g_uiMetricsGuard);
        }
    }
    return g_uiMetricsSingleton;
}

// 0x141961670 (190B) - Ui_SetBarMaxValue
void Ui_SetBarMaxValue(UiBarAnim* bar, float newMax) {
    bar->animFlags |= 8u;
    bar->maxValue = newMax;
    if (newMax <= bar->currentValue) return;

    uint32_t now = sub_14097AA80();
    if (bar->animFlags & 0x40u) return;

    float diff = newMax - bar->currentValue;
    if (std::fabs(diff) < 0.001f) return;

    if (bar->timerFlags & 1u) {
        bar->timerFlags &= ~3u;
        bar->gainTime = now;
    }
    if (bar->timerFlags & 4u) {
        bar->timerFlags &= ~0xCu;
        bar->lossTime = now;
    }
    if (diff > 0.0f) sub_141966940(bar, diff, 0, 0.0f);
    else sub_141966850(bar, -diff, 0, 0.0f);
}

// 0x14195fc80 (186B) - Ui_ClearBarMaxOverride
void Ui_ClearBarMaxOverride(UiBarAnim* bar) {
    bar->animFlags &= ~8u;
    if (bar->currentValue >= 0.0f) return;

    uint32_t now = sub_14097AA80();
    if (bar->animFlags & 0x40u) return;

    float cur = bar->currentValue;
    if (std::fabs(-cur) < 0.001f) return;

    if (bar->timerFlags & 1u) {
        bar->timerFlags &= ~3u;
        bar->gainTime = now;
    }
    if (bar->timerFlags & 4u) {
        bar->timerFlags &= ~0xCu;
        bar->lossTime = now;
    }
    if (cur < 0.0f) sub_141966940(bar, -cur, 0, 0.0f);
    else sub_141966850(bar, cur, 0, 0.0f);
}

// 0x141660a50 (189B) - Ui_EvalExpressionResult
uint8_t* Ui_EvalExpressionResult(uint8_t* outBuf, const void* expr, const void* arg) {
    uint8_t ctx[0x30] = {};
    static const uint32_t kInit[4] = { 0, 0, 0, 0 };
    std::memcpy(ctx + 0x14, kInit, sizeof(kInit));
    if (sub_141661170(expr, ctx)) {
        uint8_t tmp[0x1C] = {};
        void* res = sub_141660B10(tmp, ctx, arg);
        std::memcpy(outBuf, res, 0x1C);
        return outBuf;
    }
    std::memset(outBuf, 0, 0x1C);
    *reinterpret_cast<uint64_t*>(outBuf) = 1;
    return outBuf;
}

// 0x1417b93c0 (189B) - Ui_CountUsableRewardSlots
int32_t Ui_CountUsableRewardSlots(int32_t itemId, void* ctx, void* cb) {
    auto* player = static_cast<uint8_t*>(sub_141268AF0());
    if (!player) return 0;

    uint8_t keyBuf[0x10] = {};
    void* keyCtx = sub_141869690(keyBuf, itemId);
    auto* rec = static_cast<UiItemRewardRec*>(sub_1406F42C0(g_uiItemRewardDb, &itemId, keyCtx, ctx, reinterpret_cast<uint64_t>(cb), 0));
    if (!rec) return 0;

    int32_t usable = 0;
    for (int32_t i = 0; i < 4; ++i) {
        if (rec->itemIds[i] <= 0) continue;
        if (rec->itemIds[i] == rec->selfId && rec->itemCounts[i] <= 1) continue;
        if (sub_1413D05F0(player + 0x28FE0, static_cast<uint32_t>(rec->itemIds[i]), 8) == 0) {
            ++usable;
        }
    }
    return usable;
}

// 0x14185c940 (188B) - Ui_ResizePtrArrayZeroed
void Ui_ResizePtrArrayZeroed(UiPtrArray* arr, uint32_t newCount) {
    uint32_t oldCount = arr->count;
    if (newCount <= oldCount) {
        arr->count = newCount;
        return;
    }
    sub_14185BE00(arr, newCount - oldCount, nullptr);
    for (uint32_t i = arr->count; i < newCount; ++i) {
        arr->items[i] = nullptr;
    }
    arr->count = newCount;
}

// 0x1416debd0 (187B) - Ui_AssignOptionalReward
void Ui_AssignOptionalReward(UiOptReward* dst, UiOptReward* src) {
    if (dst->present) {
        if (src->present) {
            sub_140F1E1B0(dst, src);
            return;
        }
        sub_140F17A70(src, dst);
        src->present = 1;
        if (dst->present) {
            if (dst->capacity >= 0) {
                sub_14020B190(*reinterpret_cast<void**>(dst->data), g_uiRewardTag, -6, 0);
            }
            *reinterpret_cast<void**>(dst->data) = nullptr;
        }
        dst->present = 0;
        return;
    }
    if (src->present) {
        sub_140F17A70(dst, src);
        dst->present = 1;
        if (src->present) {
            if (src->capacity >= 0) {
                sub_14020B190(*reinterpret_cast<void**>(src->data), g_uiRewardTag, -6, 0);
            }
            *reinterpret_cast<void**>(src->data) = nullptr;
        }
        src->present = 0;
    }
}

// 0x141fde1e0 (186B) - Ui_EnqueueNodeFocusA
void Ui_EnqueueNodeFocusA(UiActionQueue* queue, void* target) {
    UiActionQueueEntry entry{};
    entry.kind = 2;
    entry.flags = 0xFFFFFFFFu;
    entry.weight = 0.5f;
    entry.targetA = target;
    if (queue->count == queue->capacity) {
        sub_1420033C0(queue, GrowCap(queue->capacity, queue->count + 1));
    }
    std::memcpy(queue->items + static_cast<size_t>(queue->count++) * 0x40, &entry, sizeof(entry));
}

// 0x141fde2a0 (186B) - Ui_EnqueueNodeFocusB
void Ui_EnqueueNodeFocusB(UiActionQueue* queue, void* target) {
    UiActionQueueEntry entry{};
    entry.kind = 2;
    entry.flags = 0xFFFFFFFFu;
    entry.weight = 0.5f;
    entry.targetB = target;
    if (queue->count == queue->capacity) {
        sub_1420033C0(queue, GrowCap(queue->capacity, queue->count + 1));
    }
    std::memcpy(queue->items + static_cast<size_t>(queue->count++) * 0x40, &entry, sizeof(entry));
}

// 0x1418f5730 (184B) - Ui_ScreenToRegionUV
float* Ui_ScreenToRegionUV(float* outResult, UiRegionLayout* region, const float* pt) {
    if (region->dirtyFlags & 2u) {
        sub_1408CA230(region, 1);
    }
    float rect[4] = {};
    if (!sub_1408C92B0(region, rect)) {
        *reinterpret_cast<uint8_t*>(outResult + 2) = 0;
        return outResult;
    }
    float invScale = 1.0f / region->scale;
    outResult[0] = (rect[3] - rect[1]) * pt[0] * invScale;
    outResult[1] = (1.0f - pt[1]) * (rect[2] - rect[0]) * invScale;
    *reinterpret_cast<uint8_t*>(outResult + 2) = 1;
    return outResult;
}

// 0x14182d9c0 (181B) - Ui_CompareDbNamesById
int32_t Ui_CompareDbNamesById(const int32_t* const* lhs, const int32_t* const* rhs) {
    int32_t idA = **lhs;
    int32_t idB = **rhs;
    if (idA == idB) return 0;
    if (idA == -1 || idB == -1) return (idB == -1) ? 1 : -1;

    uint32_t hA = 0, hB = 0;
    uint8_t* recA = sub_1408638B0(g_uiNameDb2, idA, 0, &hA);
    uint8_t* recB = sub_1408638B0(g_uiNameDb2, idB, 0, &hB);
    if (!recA || !recB) return 0;

    int32_t offA = *reinterpret_cast<int32_t*>(recA);
    int32_t offB = *reinterpret_cast<int32_t*>(recB);
    const char* nameA = offA ? reinterpret_cast<const char*>(recA + offA) : g_uiEmptyStr;
    const char* nameB = offB ? reinterpret_cast<const char*>(recB + offB) : g_uiEmptyStr;
    return sub_14050EC84(nameA, nameB);
}

// 0x141960870 (181B) - Ui_SetBarSpringTarget
void Ui_SetBarSpringTarget(UiBarAnim* bar, float target) {
    if (std::fabs(bar->springPos[3] - target) < 0.001f) return;
    if (std::fabs(bar->springTarget - target) < 0.001f) return;

    if ((bar->springFlags & 0x80u) == 0) {
        bar->springPos[0] = target;
        bar->springPos[1] = target;
        bar->springPos[2] = target;
        bar->springPos[3] = target;
        bar->springTarget = target;
        bar->springVel = 0;
        bar->springFlags |= 0x80u;
        return;
    }
    float tgt[4] = { target, target, target, target };
    sub_14253FBE0(bar->springPos, tgt, 15.0f, 0.4f, -2.0f, 1.0f);
}

// 0x141779560 (180B) - Ui_HasBrokenEquippedItem
bool Ui_HasBrokenEquippedItem(UiUnitEquipList* list) {
    if (!list) return false;
    for (int32_t i = 0; i <= 0x12; ++i) {
        if (((list->slots[i].hi >> 58) & 0xFFu) != 3u) continue;
        auto* item = static_cast<UiEquipItem*>(sub_141484770(&list->slots[i], 2, g_uiEquipFile, 0x371));
        if (!item) continue;
        bool broken = ((item->desc->stateFlags >> 11) & 1u) != 0 ||
                      item->brokenFlag != 0;
        if (broken && !sub_1417A83B0(&list->slots[i])) {
            return true;
        }
    }
    return false;
}

// 0x141fd6a30 (178B) - Ui_CloseTopDockWindow
void Ui_CloseTopDockWindow() {
    auto* mgr = static_cast<UiDockMgr*>(g_uiLayoutRoot);
    int32_t idx = mgr->activeCount - 1;
    if (idx < 0 || idx >= mgr->maxIndex) return;
    if (mgr->entriesB[idx].id != mgr->entriesA[idx].id) return;

    while (idx > 0) {
        UiDockNode* node = mgr->entriesA[idx].node;
        if (!node || (node->styleFlags & 0x10000000u) == 0) break;
        UiDockNode* prev = mgr->entriesA[idx - 1].node;
        if (prev && (prev->styleFlags & 0x08000000u) != 0) break;
        --idx;
    }
    sub_141FD6AF0(idx, 1);
    if (mgr->focusedWin) {
        mgr->focusedWin[0x198] = 1;
    }
}

// 0x141946b20 (174B) - Ui_ParseReportReason
int32_t Ui_ParseReportReason(int32_t /*unused*/, const char* reason) {
    if (!reason || !*reason) return 0;
    if (sub_14050EC84(reason, g_uiReportSpam) == 0) return 1;
    if (sub_14050EC84(reason, g_uiReportAbuse) == 0) return 2;
    if (sub_14050EC84(reason, g_uiReportBadName) == 0) return 3;
    if (sub_14050EC84(reason, g_uiReportLang) == 0) return 4;
    return 0;
}

// 0x141913040 (168B) - Ui_LookupUnitDisplayName
const char* Ui_LookupUnitDisplayName(const UiUnitGuid* guid) {
    for (uint32_t i = 0; i < g_uiUnitNameCount; ++i) {
        auto* rec = reinterpret_cast<UiUnitNameRecord*>(g_uiUnitNameTable[i]);
        if (rec && rec->guid.lo == guid->lo && rec->guid.hi == guid->hi) {
            auto* entry = reinterpret_cast<UiNameMapEntry*>(sub_14169BD70(g_uiFilterNameMap, rec->shortName));
            if (entry && entry->refCount > 1u) {
                return rec->fullName;
            }
            return rec->shortName;
        }
    }
    return sub_140962A00(g_uiUnknownStr, -1, 0, 0);
}
