#include "wow/unit.h"

#include <cstdint>
#include <cstring>

extern "C" {
char g_va_142cfc840; // 0x142cfc840
char g_va_1427c5b40; // 0x1427c5b40
char g_va_142c2a520; // 0x142c2a520
char g_va_142c2a590; // 0x142c2a590
char g_va_1427c46d0; // 0x1427c46d0
char g_va_1427bd3c0; // 0x1427bd3c0
char g_va_1425e7688; // 0x1425e7688
char g_va_142f9d238; // 0x142f9d238

uint32_t sub_1411CE3C0(void);
void* sub_141311B00(void* holder, uint32_t id);
int32_t sub_141313C50(void* entry);
void sub_14159A530(void* outVec, const float* inVec);
void sub_14129D860(void* model, uint32_t val);
void sub_1401FE520(const void* guid);
void sub_141479D70(void* node);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outRow);
void sub_14133C0A0(void* row);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void sub_141333350(void* item);
int32_t sub_1412CCE20(void* unit);
void sub_1407ABB70(void* rec);
void sub_14020B190(void* ptr, const char* tag, int32_t line, int32_t flags);
void* sub_1403E3590(void);
void sub_141405C60(void* unit, uint32_t flag);
void sub_1409B3980(void* comp);
void sub_141042080(void);
void sub_14165B2D0(void);
int32_t sub_141309740(int32_t cur, uint32_t base, void* ctx, uint16_t extra);
void sub_1405AAE60(uint32_t id);
void sub_1414C1B60(void* child, uint64_t* outA, uint64_t* outB);
void sub_141317F70(void* arr, uint32_t addCount, void* allocCtx);
void sub_14130EC30(void* arr);
void sub_141966B00(void* outColor);
void* sub_14194AC40(void);
void sub_14194A8B0(void* mgr, const void* color);
void sub_14194BE60(void* mgr, uint32_t id, void* src);
}

namespace {

struct TimerWrap {
    uint8_t pad00[0x8e0];
    uint64_t endTime;
};

struct SlotHolder {
    uint8_t pad00[0x1b8];
    void* slot;
};

struct Mat34Block {
    uint8_t pad00[0x9c];
    float basis[3][4];
    float trans[4];
};

struct VecTransformOwner {
    uint8_t pad00[0xa0];
    float pos[3];
    uint8_t padAC[0x8c];
    Mat34Block* mat;
};

struct UnitDescVal {
    uint8_t pad00[0x1ae];
    uint8_t stateByte;
    uint8_t pad1AF[0x17d];
    uint32_t val32c;
};

struct ModelInner {
    uint8_t pad00[0x180];
    void* comp;
};

struct UnitModelWrap {
    uint8_t pad00[0x08];
    ModelInner* model;
    uint8_t pad10[0x10];
    uint8_t objType;
    uint8_t pad21[0x167];
    UnitDescVal* desc;
    uint8_t pad190[0x178c];
    uint8_t flags191c;
};

struct BucketMapOwner {
    uint8_t pad00[0x290];
    int32_t linkOffset;
    uint8_t pad294[0x0c];
    uintptr_t head;
};

struct ScriptTextNode {
    ScriptTextNode* next;
    uint64_t keyPad;
    void* rec;
};

struct ScriptTextMap {
    uint64_t bucketCount;
    ScriptTextNode** buckets;
};

struct ClientModeInfo {
    uint8_t pad00[0xaf];
    uint8_t level;
};

struct InlineArr8 {
    uint32_t count;
    uint32_t pad04;
    void** heapData;
    uint8_t pad10[0x30];
    int32_t inlineCap;
};

struct ModEntry {
    uint8_t pad00[0x06];
    uint16_t extra;
    uint8_t pad08[0x10];
    void* ctx;
};

struct ModArrOwner {
    uint8_t pad00[0x3a0];
    InlineArr8 mods;
    uint8_t pad3E4[0x08];
    uint32_t baseVal;
};

struct TreeChild {
    void** vtbl;
    uint8_t pad08[0x48];
    TreeChild* next;
};

struct TreeMeta {
    uint8_t pad00[0x38];
    void* sub;
    uint8_t pad40[0x120];
    uint32_t tagId;
};

struct TreeNode {
    uint8_t pad00[0x08];
    uint8_t flags;
    uint8_t pad09[0x37];
    TreeChild* firstChild;
    uint8_t pad48[0x360];
    TreeMeta* meta;
};

struct SmallArr3 {
    uint32_t count;
    uint8_t pad04[0x1c];
    int32_t inlineCap;
};

struct FocusObj {
    uint8_t pad00[0x230];
    uint32_t focusId;
};

struct HighlightCfg {
    uint8_t pad00[0x30];
    float alpha;
};

} // namespace

// 0x14132b3d0 (687B) - sub_14132B3D0
int32_t sub_14132B3D0(void* objPtr) {
    auto* obj = static_cast<const TimerWrap*>(objPtr);
    if (obj->endTime == 0) {
        return 0;
    }
    int32_t rem = static_cast<int32_t>(obj->endTime) - static_cast<int32_t>(sub_1411CE3C0());
    return (rem > 0) ? rem : 0;
}

// 0x1413ea530 (623B) - sub_1413EA530
uint8_t sub_1413EA530(void* holderPtr) {
    auto* holder = static_cast<SlotHolder*>(holderPtr);
    void* entry = sub_141311B00(holder->slot, 0x0b);
    if (entry != nullptr && sub_141313C50(entry) == 0) {
        return 1;
    }
    return 0;
}

// 0x141411a80 (574B) - sub_141411A80
void* sub_141411A80(void* ownerPtr, float* outVec) {
    auto* owner = static_cast<const VecTransformOwner*>(ownerPtr);
    if (owner->mat != nullptr) {
        float tmp[4];
        const Mat34Block* m = owner->mat;
        for (int i = 0; i < 4; ++i) {
            tmp[i] = owner->pos[0] * m->basis[0][i] +
                     owner->pos[1] * m->basis[1][i] +
                     owner->pos[2] * m->basis[2][i] +
                     m->trans[i];
        }
        sub_14159A530(outVec, tmp);
        return outVec;
    }
    outVec[0] = owner->pos[0];
    outVec[1] = owner->pos[1];
    outVec[2] = owner->pos[2];
    return outVec;
}

// 0x1412e9c80 (512B) - sub_1412E9C80
int32_t sub_1412E9C80(void* unitPtr) {
    auto* unit = static_cast<UnitModelWrap*>(unitPtr);
    if (unit->model != nullptr) {
        sub_14129D860(unit->model, unit->desc->val32c);
        sub_1401FE520(unit->model);
    }
    return 1;
}

// 0x1413bbc60 (496B) - sub_1413BBC60
void sub_1413BBC60(void* mapPtr, uint32_t targetId) {
    auto* map = static_cast<const BucketMapOwner*>(mapPtr);
    uintptr_t nodeRaw = map->head;
    if ((nodeRaw & 1) != 0 || nodeRaw == 0) {
        return;
    }
    while ((nodeRaw & 1) == 0 && nodeRaw != 0) {
        auto* bytes = reinterpret_cast<uint8_t*>(nodeRaw);
        uintptr_t nextRaw = *reinterpret_cast<uintptr_t*>(bytes + map->linkOffset + 0x08);
        if (*reinterpret_cast<uint32_t*>(bytes + 0x1c) == targetId) {
            sub_141479D70(bytes);
        }
        nodeRaw = nextRaw;
    }
}

// 0x141344f30 (464B) - sub_141344F30
void sub_141344F30(uint32_t id) {
    void* outRow = nullptr;
    uint8_t* row = sub_1408638B0(&g_va_142cfc840, static_cast<int32_t>(id), 0, &outRow);
    if (row != nullptr) {
        sub_14133C0A0(row);
    }
}

// 0x1413318a0 (460B) - sub_1413318A0
int32_t sub_1413318A0(const void* guid) {
    void* item = sub_141484770(guid, 2, &g_va_1427c5b40, 0x24d);
    if (item != nullptr) {
        sub_141333350(item);
    }
    return 1;
}

// 0x1412e9ac0 (431B) - sub_1412E9AC0
void sub_1412E9AC0(uint8_t* unitPtr) {
    int32_t idx = sub_1412CCE20(unitPtr);
    if (idx != -1) {
        *reinterpret_cast<uint32_t*>(unitPtr + 0xe8a4 + static_cast<intptr_t>(idx) * 4) = 0;
    }
}

// 0x1413a82c0 (429B) - sub_1413A82C0
void sub_1413A82C0(void* mapPtr) {
    auto* map = static_cast<ScriptTextMap*>(mapPtr);
    if (map->buckets == nullptr) {
        return;
    }
    for (uint64_t i = 0; i < map->bucketCount; ++i) {
        ScriptTextNode* cur = map->buckets[i];
        while (cur != nullptr) {
            ScriptTextNode* next = cur->next;
            if (cur->rec != nullptr) {
                sub_1407ABB70(cur->rec);
            }
            sub_14020B190(cur, &g_va_142c2a520, -6, 0);
            cur = next;
        }
    }
    sub_14020B190(map->buckets, &g_va_142c2a590, -6, 0);
    map->buckets = nullptr;
}

// 0x1415050c0 (413B) - sub_1415050C0
int32_t sub_1415050C0(uint32_t mode) {
    if (mode > 3) {
        return 1;
    }
    if (mode != 0) {
        auto* info = static_cast<const ClientModeInfo*>(sub_1403E3590());
        if (info->level < 2) {
            return 4;
        }
    }
    return 0;
}

// 0x1412f36f0 (413B) - sub_1412F36F0
int32_t sub_1412F36F0(const void* guid, uint32_t a2, uint32_t a3, const uint8_t* statePtr) {
    (void)a2;
    (void)a3;
    auto* unit = static_cast<UnitModelWrap*>(sub_141484770(guid, 8, &g_va_1427c46d0, 0x40e));
    if (unit == nullptr) {
        return 1;
    }
    uint8_t oldState = unit->desc->stateByte;
    uint8_t newState = *statePtr;
    if (oldState == newState) {
        return 1;
    }
    uint8_t diff = oldState ^ newState;
    if ((diff & 2) != 0) {
        sub_141405C60(unit, 0);
        if (unit->model->comp != nullptr) {
            sub_1409B3980(unit->model->comp);
        }
        unit->flags191c &= ~6u;
        const auto* typeTable = reinterpret_cast<const uint32_t*>(&g_va_1427bd3c0);
        if (((typeTable[unit->objType] >> 5) & 1) != 0) {
            sub_141042080();
            sub_14165B2D0();
        }
    }
    if ((diff & 1) != 0 && unit->model->comp != nullptr) {
        sub_1409B3980(unit->model->comp);
    }
    return 1;
}

// 0x14130e8b0 (412B) - sub_14130E8B0
int32_t sub_14130E8B0(void* ownerPtr, int32_t curVal) {
    auto* owner = static_cast<ModArrOwner*>(ownerPtr);
    uint32_t count = (owner->mods.inlineCap != -1) ? static_cast<uint32_t>(owner->mods.inlineCap) : owner->mods.count;
    void** items = (owner->mods.inlineCap != -1) ? reinterpret_cast<void**>(&owner->mods) : owner->mods.heapData;
    int32_t best = curVal;
    for (uint32_t i = 0; i < count; ++i) {
        auto* entry = static_cast<const ModEntry*>(items[i]);
        if (entry != nullptr) {
            int32_t cand = sub_141309740(best, owner->baseVal, entry->ctx, entry->extra);
            if (cand > 0) {
                best = cand;
            }
        }
    }
    return best;
}

// 0x14149e9e0 (375B) - sub_14149E9E0
void sub_14149E9E0(void* nodePtr, uint64_t* countA, uint64_t* countB) {
    auto* node = static_cast<TreeNode*>(nodePtr);
    sub_1405AAE60(node->meta->tagId);
    ++(*countB);
    if ((node->flags & 1) != 0) {
        ++(*countA);
        if (node->meta->sub != nullptr) {
            sub_1414C1B60(node->meta->sub, countA, countB);
        }
    }
    for (TreeChild* child = node->firstChild; child != nullptr; child = child->next) {
        using VisitFn = void (*)(void*, uint64_t*, uint64_t*);
        reinterpret_cast<VisitFn>(child->vtbl[0xa8 / sizeof(void*)])(child, countA, countB);
    }
}

// 0x141319590 (384B) - sub_141319590
void sub_141319590(void* arrPtr, uint32_t newSize, void* allocCtx) {
    auto* arr = static_cast<SmallArr3*>(arrPtr);
    if (arr->inlineCap == -1) {
        if (newSize > arr->count) {
            sub_141317F70(arr, newSize - arr->count, allocCtx);
        }
        arr->count = newSize;
        return;
    }
    if (newSize <= 3) {
        arr->inlineCap = static_cast<int32_t>(newSize);
        return;
    }
    sub_14130EC30(arr);
    if (newSize > arr->count) {
        sub_141317F70(arr, newSize - arr->count, allocCtx);
    }
    arr->count = newSize;
}

// 0x1413bc3e0 (336B) - sub_1413BC3E0
void sub_1413BC3E0(void* focusPtr, void* cfgPtr) {
    auto* focus = static_cast<FocusObj*>(focusPtr);
    auto* cfg = static_cast<const HighlightCfg*>(cfgPtr);
    float color[4];
    sub_141966B00(color);
    color[1] = cfg->alpha;
    color[2] = *reinterpret_cast<const float*>(&g_va_1425e7688);
    if (focus == nullptr) {
        sub_14194A8B0(sub_14194AC40(), color);
        *reinterpret_cast<void**>(&g_va_142f9d238) = nullptr;
        return;
    }
    auto* cur = *reinterpret_cast<FocusObj**>(&g_va_142f9d238);
    if (cur != nullptr && cur != focus) {
        return;
    }
    *reinterpret_cast<FocusObj**>(&g_va_142f9d238) = focus;
    if (focus->focusId != 0) {
        sub_14194BE60(sub_14194AC40(), focus->focusId, cfgPtr);
    } else {
        sub_14194A8B0(sub_14194AC40(), color);
    }
}
