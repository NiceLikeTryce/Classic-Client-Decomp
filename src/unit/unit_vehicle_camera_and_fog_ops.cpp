#include "wow/unit.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

extern "C" {
char g_va_142cd8970; // 0x142cd8970
char g_va_1427c3ea0; // 0x1427c3ea0
char g_va_1414046b0; // 0x1414046b0
char g_va_142cfc4b0; // 0x142cfc4b0
char g_va_1427ca740; // 0x1427ca740
char g_va_142c2c2f0; // 0x142c2c2f0
char g_va_14316b470; // 0x14316b470
char g_va_14316b478; // 0x14316b478
char g_va_14316b488; // 0x14316b488
char g_va_14316b490; // 0x14316b490
char g_va_1427c46d0; // 0x1427c46d0
char g_va_142d16350; // 0x142d16350
char g_va_1427bd3c0; // 0x1427bd3c0
char g_va_142fa6660; // 0x142fa6660
char g_va_142fa6668; // 0x142fa6668
char g_va_1427d3110; // 0x1427d3110
char g_va_1425e9c90; // 0x1425e9c90
char g_va_1425e9c98; // 0x1425e9c98
char g_va_1427d3178; // 0x1427d3178
char g_va_142fac918; // 0x142fac918
char g_va_142fac920; // 0x142fac920
char g_va_1427d11f0; // 0x1427d11f0
char g_va_1427d1170; // 0x1427d1170
char g_va_1427d47b0; // 0x1427d47b0
char g_va_1427b3658; // 0x1427b3658
char g_va_1413cf080; // 0x1413cf080
char g_va_1413cf2d0; // 0x1413cf2d0

void* sub_1408638B0(void* db, int32_t id, uint32_t zero, void* outDummy);
float sub_1412B32B0(void* rec);
float sub_1412B2E90(void* rec);
void* sub_1407EF790(int32_t kind);
float sub_1412B34C0(void* rec);
float sub_1412B30A0(void* rec);
uint32_t sub_140593AA0(void* vis);
int32_t sub_141311BC0(void* vis);
void sub_14131A4E0(void* vis, void* cb, const void* ctx);
void sub_14131A730(void* vis, uint32_t a, uint32_t b);
void sub_141317C30(void* vis);
void* sub_141315F70(void* mgr, uint32_t id, int32_t subId, uint32_t zero);
void sub_1407E4C60(void* rec);
const char* sub_14070DE90(void* rec, uint32_t zero);
void sub_1415D8E00(uint32_t code, const char* path);
void sub_1407E4E60(void* rec);
void* sub_140884F80(void* db, int32_t id, uint32_t zero, void* outDummy);
void* sub_1409AA4E0(void* owner);
void sub_14020B190(void* ptr, const char* typeName, int32_t tag, uint32_t zero);
uint32_t* sub_141327650(void* arr, uint32_t index);
void sub_1409AB3A0(void* target, uint32_t val);
void* sub_141268770();
void* sub_141484770(const void* guid, uint32_t mask, const char* file, int32_t line);
uint8_t* sub_141344DD0(void* mgr, uint32_t size);
void sub_14116BB70(void* item, uint8_t flag);
void sub_1414F8660(void* tree, void* child);
uint8_t* sub_1403E3590();
void sub_1414EAD60(void* cur, void* prev, uint8_t flag);
void sub_1414EBBA0(uint32_t zero);
void sub_1414EC9D0(void* cur, void* next, uint8_t flag);
int32_t sub_141483EB0(void* unit);
uint8_t sub_1406FFAF0(void* entry);
void* sub_14020B0A0(size_t size, int32_t align, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_1411F7D80(void* obj);
int32_t sub_1411F6E50(uint32_t size, uint32_t align, const char* name, uint32_t tag, uint8_t zero);
int32_t sub_14058F200(void* L);
void sub_14058E890(void* L, int32_t idx);
void sub_14058FAB0(void* L, const char* fmt, ...);
void sub_14058EBF0(void* L);
int32_t sub_14143F3D0(void* L, int32_t idx, void** outObj);
void* sub_141471760();
const char* sub_1402DA9C0(void* typeDesc);
int8_t sub_1413E9D90();
void* sub_141484700(void* guid, int32_t typeId, const char* file, int32_t line);
void sub_1413E1F30(void* actor);
const char* sub_1404FFE60(const char* text, const char* needle);
void sub_140E8C040(void* itemLink);
void sub_141A1F5B0(void* itemLink, const char* text);
void* sub_1413CE920(void* ctx, void* cb, const void* data, const void* argA, uint32_t argB, uint8_t flag);
void sub_140E8C1D0(void* itemLink);
}

inline uint32_t HashFnv1a(const char* text) {
    uint32_t hash = 0x811c9dc5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash ^= static_cast<uint8_t>(*p);
        hash *= 0x1000193u;
    }
    return hash;
}

struct Guid16 {
    uint64_t low;
    uint64_t high;
};

struct UnitStatSource {
    uint8_t pad00[0xe8cc];
    int32_t overrideId;
};

struct VisualMeta {
    uint8_t pad00[0x314];
    int32_t subId;
};

struct VisualHolder {
    uint8_t pad00[0x1b8];
    void* manager;
};

struct VisualUnit {
    uint8_t pad00[8];
    VisualHolder* holder;
    uint8_t pad10[0x178];
    VisualMeta* meta;
    uint8_t pad190[0x1828];
    void* visual;
    uint8_t pad19c0[0xcea0];
    uint64_t callbackCtx;
    uint16_t visualId;
};

struct LookupRefInner {
    uint8_t pad00[0x10];
    int32_t recordId;
};

struct LookupRefOwner {
    uint8_t pad00[0x10];
    LookupRefInner* inner;
    uint8_t pad18[0x910];
    uint8_t argSlot[0x18];
    uint8_t subOwner[8];
};

struct GuardVtblObj {
    uintptr_t tagged;
};

struct FogNode {
    FogNode* parent;
    FogNode* left;
    FogNode* right;
    uint8_t pad18[0x88];
    void* renderable;
};

struct FogTree {
    uint8_t pad00[0x28];
    FogNode* root;
    FogNode* leftmost;
    FogNode* rightmost;
    uint64_t pad40;
    uint64_t count;
};

struct EnvState {
    float weight;
    uint8_t pad04[4];
    uint16_t keyA;
    uint16_t keyB;
    uint8_t keyC;
    uint8_t pad0d[0x23];
    uint32_t flags;
};

struct UnitAuraBlock {
    uint8_t pad00[0xe8];
    uint32_t flags;
};

struct UnitInfoData {
    uint8_t pad00[0x38];
    uint64_t targetHigh;
    uint8_t pad40[0x12c];
    uint32_t statusFlags;
    uint8_t pad170[0x28];
    int32_t health;
};

struct UnitObject {
    uint8_t pad00[0x20];
    uint8_t objectType;
    uint8_t pad21[0x167];
    UnitInfoData* info;
    uint8_t pad190[0x16c8];
    UnitAuraBlock* auraBlock;
};

struct VehicleCameraVtbl {
    void (*dtor)(void* self, uint32_t flags);
};

struct VehicleCameraObj {
    void* vtable;
    uint32_t allocSize;
    uint32_t pad0c;
    uint64_t nextFree;
    uint64_t prevFree;
    const char* label;
    int32_t poolId;
    uint32_t pad2c;
    uint64_t ownerLink;
};

struct ScriptMetaName {
    uint8_t pad00[8];
    const char* name;
};

} // namespace

// 0x1412c8ac0 (269B) - sub_1412C8AC0
extern "C" float sub_1412C8AC0(UnitStatSource* src, int8_t kind, uint8_t primary) {
    if (kind == 10 && src->overrideId != 0) {
        void* dummy = nullptr;
        uint8_t* rec = static_cast<uint8_t*>(sub_1408638B0(&g_va_142cd8970, src->overrideId, 0, &dummy));
        if (rec) {
            return primary ? sub_1412B32B0(rec + 0x10) : sub_1412B2E90(rec + 0x10);
        }
    }
    uint8_t* rec = static_cast<uint8_t*>(sub_1407EF790(kind));
    if (!rec) {
        return 0.0f;
    }
    float valA = sub_1412B34C0(rec + 8);
    float valB = sub_1412B30A0(rec + 8);
    return primary ? valA : valB;
}

// 0x141404170 (268B) - sub_141404170
extern "C" void sub_141404170(VisualUnit* unit, uint16_t newId) {
    unit->visualId = newId;
    uint32_t specialId = *reinterpret_cast<uint32_t*>(&g_va_1427c3ea0);
    if (unit->visual) {
        uint32_t curId = sub_140593AA0(unit->visual);
        uint32_t desired = unit->visualId;
        if (curId == desired &&
            (desired != specialId || sub_141311BC0(unit->visual) == unit->meta->subId)) {
            return;
        }
        uint64_t zeroCtx[2] = { 0, 0 };
        sub_14131A4E0(unit->visual, nullptr, zeroCtx);
        sub_14131A730(unit->visual, 1, 0);
        sub_141317C30(unit->visual);
        unit->visual = nullptr;
    }
    if (unit->visualId == 0) {
        return;
    }
    uint32_t desired = unit->visualId;
    int32_t subId = (desired == specialId) ? unit->meta->subId : -1;
    void* created = sub_141315F70(unit->holder->manager, desired, subId, 0);
    unit->visual = created;
    if (created) {
        uint64_t ctx[2] = { unit->callbackCtx, 0 };
        sub_14131A4E0(created, &g_va_1414046b0, ctx);
    }
}

// 0x1413552b0 (254B) - sub_1413552B0
extern "C" void sub_1413552B0(void* a, void* b, void* const* recPtr) {
    (void)a;
    (void)b;
    void* rec = *recPtr;
    if (!rec) {
        return;
    }
    sub_1407E4C60(rec);
    const char* path = sub_14070DE90(rec, 0);
    sub_1415D8E00(0x104, path);
    sub_1407E4E60(rec);
}

// 0x14132e1c0 (254B) - sub_14132E1C0
extern "C" void sub_14132E1C0(LookupRefOwner* owner) {
    GuardVtblObj guard{ 1 };
    void* dummy = nullptr;
    void* rec = sub_140884F80(&g_va_142cfc4b0, owner->inner->recordId, 0, &dummy);
    auto cleanup = [&guard]() {
        void* target = ((guard.tagged & 1u) != 0)
            ? reinterpret_cast<void*>(guard.tagged & ~static_cast<uintptr_t>(1))
            : static_cast<void*>(&guard);
        if (target) {
            using Fn = void (*)(void*, uint32_t);
            Fn* vtbl = *static_cast<Fn**>(target);
            vtbl[0](target, 0);
        }
        if ((guard.tagged & 1u) != 0) {
            void* heapPtr = reinterpret_cast<void*>(guard.tagged & ~static_cast<uintptr_t>(1));
            sub_14020B190(heapPtr, nullptr, -6, 0);
        }
    };
    if (!rec) {
        cleanup();
        return;
    }
    sub_1407E4C60(rec);
    sub_1407E4E60(rec);
    void* target = sub_1409AA4E0(owner->subOwner);
    cleanup();
    guard.tagged = 1;
    if (target) {
        uint32_t* val = sub_141327650(owner->argSlot, 9);
        sub_1409AB3A0(target, *val);
    }
}

// 0x141362e70 (241B) - sub_141362E70
extern "C" uint8_t sub_141362E70(const Guid16* guid) {
    const Guid16* player = static_cast<const Guid16*>(sub_141268770());
    if (player->low == guid->low && player->high == guid->high) {
        return 1;
    }
    uint32_t typeId = static_cast<uint32_t>(guid->high >> 58);
    if (typeId - 8u <= 2u) {
        uint8_t* obj = static_cast<uint8_t*>(sub_141484770(guid, 8, &g_va_1427ca740, 0x1a64));
        if (obj) {
            const uint8_t* data = *reinterpret_cast<const uint8_t* const*>(obj + 0x188);
            const Guid16* owner = reinterpret_cast<const Guid16*>(data + 0x50);
            const Guid16* p = static_cast<const Guid16*>(sub_141268770());
            if (p->low == owner->low && p->high == owner->high) {
                return 1;
            }
        }
    }
    typeId = static_cast<uint32_t>(guid->high >> 58);
    if (typeId <= 0x13u && ((0x80860u >> typeId) & 1u) != 0) {
        uint8_t* obj = static_cast<uint8_t*>(sub_141484770(guid, 0x40, &g_va_1427ca740, 0x1a6c));
        if (!obj) {
            return 1;
        }
        const Guid16* creator = *reinterpret_cast<const Guid16* const*>(obj + 0x180);
        if (((creator->high >> 58) & 0xffu) == 0) {
            return 1;
        }
        const Guid16* p = static_cast<const Guid16*>(sub_141268770());
        return (p->low == creator->low && p->high == creator->high) ? 1 : 0;
    }
    return 0;
}

// 0x1413481d0 (240B) - sub_1413481D0
extern "C" void sub_1413481D0(void* mgr, const uint8_t* src, const uint8_t* tail) {
    uint8_t* dst = sub_141344DD0(mgr, 0x20);
    std::memcpy(dst, src, 0x40);
    dst[0xa8] = src[0x90];
    std::memcpy(dst + 0x90, tail, 0x10);
}

// 0x1414f7cd0 (238B) - sub_1414F7CD0
extern "C" void sub_1414F7CD0(FogTree* tree) {
    FogNode* sentinel = reinterpret_cast<FogNode*>(&tree->root);
    FogNode* cur = tree->leftmost;
    while (cur != sentinel) {
        sub_14116BB70(cur->renderable, 1);
        if (cur->right) {
            cur = cur->right;
            while (cur->left) {
                cur = cur->left;
            }
        } else {
            FogNode* parent = cur->parent;
            while (cur == parent->right) {
                cur = parent;
                parent = parent->parent;
            }
            if (cur->right != parent) {
                cur = parent;
            }
        }
    }
    FogNode* node = tree->root;
    while (node) {
        sub_1414F8660(&tree->root, node->left);
        FogNode* right = node->right;
        sub_14020B190(node, &g_va_142c2c2f0, -6, 0);
        node = right;
    }
    tree->root = nullptr;
    tree->leftmost = sentinel;
    tree->rightmost = sentinel;
    tree->count = 0;
}

// 0x1414ec8c0 (232B) - sub_1414EC8C0
extern "C" void sub_1414EC8C0(EnvState* cur, EnvState* next, uint8_t flag) {
    const uint8_t* cfg = sub_1403E3590();
    uint8_t* sys = *reinterpret_cast<uint8_t**>(&g_va_14316b488);
    uint32_t sysMode = 0;
    if (sys) {
        std::memcpy(&sysMode, sys + 0x5c, sizeof(sysMode));
    }
    uint8_t allowTransition = (cfg[0xaa] != 0 && sysMode == 0) ? 1 : 0;
    uint8_t changed = (cur->keyA != next->keyA || cur->keyB != next->keyB || cur->keyC != next->keyC) ? 1 : 0;
    if (allowTransition) {
        if (((cur->flags ^ next->flags) & 0x40u) != 0) {
            changed = 1;
        } else if ((next->flags & 0x40u) != 0 &&
                   *reinterpret_cast<const float*>(&g_va_14316b490) < next->weight) {
            changed = 1;
        }
    }
    if (changed) {
        uint64_t idx = *reinterpret_cast<uint64_t*>(&g_va_14316b478);
        uint8_t* arr = *reinterpret_cast<uint8_t**>(&g_va_14316b470);
        sub_1414EAD60(cur, arr + idx * 0x28, flag);
        *reinterpret_cast<uint64_t*>(&g_va_14316b478) = 0;
        sub_1414EBBA0(0);
    } else if (next->weight != cur->weight) {
        uint8_t instant = (allowTransition && (next->flags & 0x40u) != 0) ? 0 : 1;
        sub_1414EC9D0(cur, next, instant);
    }
}

// 0x1412d6dc0 (223B) - sub_1412D6DC0
extern "C" uint8_t sub_1412D6DC0(UnitObject* unit) {
    UnitInfoData* info = unit->info;
    size_t guidOff = (((info->targetHigh >> 58) & 0xffu) == 0) ? 0x50 : 0x30;
    const void* guidPtr = reinterpret_cast<const uint8_t*>(info) + guidOff;
    UnitObject* target = static_cast<UnitObject*>(
        sub_141484770(guidPtr, 8, &g_va_1427c46d0, 0x57b2));
    if (!target) {
        return 0;
    }
    void* dummy = nullptr;
    int32_t recId = sub_141483EB0(target);
    uint8_t* rec = static_cast<uint8_t*>(sub_1408638B0(&g_va_142d16350, recId, 0, &dummy));
    const uint32_t* typeFlags = reinterpret_cast<const uint32_t*>(&g_va_1427bd3c0);
    if (((typeFlags[target->objectType] >> 4) & 1u) == 0) {
        return 0;
    }
    if (target->info->health <= 0 || ((target->info->statusFlags >> 2) & 1u) != 0) {
        return 0;
    }
    if (target->auraBlock && ((target->auraBlock->flags >> 11) & 1u) != 0) {
        return 0;
    }
    if (!rec) {
        return 0;
    }
    uint8_t valA = sub_1406FFAF0(rec + 0x18);
    if (valA == 3) {
        return 0;
    }
    uint8_t valB = sub_1406FFAF0(rec + 0x18);
    return (valB != 4) ? 1 : 0;
}

// 0x1414321e0 (222B) - sub_1414321E0
extern "C" void sub_1414321E0() {
    VehicleCameraObj*& slot = *reinterpret_cast<VehicleCameraObj**>(&g_va_142fa6660);
    if (slot) {
        VehicleCameraVtbl* vtbl = static_cast<VehicleCameraVtbl*>(slot->vtable);
        vtbl->dtor(slot, 1);
    }
    uint32_t hash = HashFnv1a(&g_va_1427d3110);
    VehicleCameraObj* obj = static_cast<VehicleCameraObj*>(
        sub_14020B0A0(sizeof(VehicleCameraObj), 3, &g_va_1427d3110, hash, 0x3d, 0));
    obj->vtable = &g_va_1425e9c90;
    obj->allocSize = 0;
    obj->nextFree = 0;
    obj->prevFree = 0;
    obj->label = nullptr;
    sub_1411F7D80(obj);
    obj->vtable = &g_va_1425e9c98;
    obj->poolId = -1;
    obj->label = &g_va_1427d3178;
    obj->ownerLink = 0;
    obj->allocSize = 0xf0;
    obj->poolId = sub_1411F6E50(0xf0, 4, &g_va_1427d3178, 3, 0);
    obj->vtable = &g_va_1425e9c98;
    obj->ownerLink = 0;
    slot = obj;
    *reinterpret_cast<uint32_t*>(&g_va_142fa6668) = 0;
}

// 0x14144ab80 (220B) - sub_14144AB80
extern "C" int32_t sub_14144AB80(void* L) {
    if (sub_14058F200(L) != 1) {
        sub_14058E890(L, 1);
        ScriptMetaName* meta = *reinterpret_cast<ScriptMetaName**>(&g_va_142fac920);
        const char* clsName = *reinterpret_cast<const char**>(&g_va_142fac918);
        sub_14058FAB0(L, &g_va_1427d11f0, meta->name, clsName);
        sub_14058EBF0(L);
        return 0;
    }
    void* obj = nullptr;
    if (!sub_14143F3D0(L, 1, &obj)) {
        sub_14058E890(L, 1);
        const char* expected = sub_1402DA9C0(sub_141471760());
        ScriptMetaName* meta = *reinterpret_cast<ScriptMetaName**>(&g_va_142fac920);
        const char* clsName = *reinterpret_cast<const char**>(&g_va_142fac918);
        sub_14058FAB0(L, &g_va_1427d1170, meta->name, clsName, expected);
        sub_14058EBF0(L);
        return 0;
    }
    int8_t typeCode = sub_1413E9D90();
    void* actor = sub_141484700(static_cast<uint8_t*>(obj) + 0x10, typeCode, &g_va_1427d47b0, 0x621);
    if (actor) {
        sub_1413E1F30(actor);
    }
    return 0;
}

// 0x1413cedf0 (218B) - sub_1413CEDF0
extern "C" void* sub_1413CEDF0(
    void* ctx, const char* linkText, const void* data, void* argA, uint32_t argB) {
    if (!linkText || linkText[0] == '\0') {
        return nullptr;
    }
    if (sub_1404FFE60(linkText, &g_va_1427b3658)) {
        uint8_t itemLink[0x290]{};
        sub_140E8C040(itemLink);
        sub_141A1F5B0(itemLink, linkText);
        void* res = sub_1413CE920(ctx, &g_va_1413cf080, itemLink, data, argB, 1);
        (void)argA;
        sub_140E8C1D0(itemLink);
        return res;
    }
    (void)argA;
    return sub_1413CE920(ctx, &g_va_1413cf2d0, linkText, data, argB, 1);
}
