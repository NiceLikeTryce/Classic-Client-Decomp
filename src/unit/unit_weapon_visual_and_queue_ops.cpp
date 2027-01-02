#include "wow/unit.h"
#include <cstdint>

namespace {

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;

struct UnitQuadDrawTarget;

struct UnitEquipSlot {
    void* model;       // +0x00
    u32 flags;         // +0x08
    u8 state;          // +0x0C
    u8 pad[3];
};

struct UnitVisualNode {
    u8 pad0[0x64];
    u32 flags64;       // +0x64
    u8 pad68[0x48];
    u8 handTag;        // +0xB0
    u8 padB1[0x14F];
    UnitVisualNode* next; // +0x200
};

struct UnitWeaponOwner {
    u8 pad0[0xB0];
    UnitVisualNode* nodeList; // +0xB0
    u8 padB8[0x0C];
    u32 attachMask;    // +0xC4
    u8 padC8[0xF0];
    void* renderState; // +0x1B8
    u8 pad1C0[0x40];
    void** invProvider; // +0x200
    u8 pad208[0x98];
    UnitEquipSlot slots[2]; // +0x2A0, +0x2B0
};

struct WeaponMatchIter {
    u64 a;
    void* current;
    u64 c;
    u64 d;
};

struct UnitBatchObj {
    u8 pad0[0x40];
    u32 maxVerts;      // +0x40
    u8 pad44[0x60];
    u32 outVerts;      // +0xA4
    u8 padA8[0x48];
    u32 vertStride;    // +0xF0
    u32 indexScale;    // +0xF4
    u8 padF8[8];
    i32 mode;          // +0x100
    u8 pad104[0x19];
    u8 flag11D;        // +0x11D
    u8 pad11E[0xAA];
    void* altPtr;      // +0x1C8
    u8 pad1D0[0xA0];
    float center[3];   // +0x270..0x278
    u8 pad27C[0x64];
    u8* subHeader;     // +0x2E0
    u8 pad2E8[8];
    i32 copyOffset;    // +0x2F0
    i32 copySize;      // +0x2F4
};

struct UnitBatchPass {
    u8 pad0[8];
    const u8* basePtr; // +0x08
};

struct UnitBatchBounds {
    void* p0;
    void* p1;
    void* p2;
    u64 zero;
    float weight;
};

extern "C" {
void* sub_1403EB060(UnitQuadDrawTarget* target, std::uint8_t kind, std::uint32_t count, std::uint32_t flags); // 0x1403EB060
uint32_t sub_1403E6110(uint8_t slot); // 0x1403E6110
void sub_1403E95A0(UnitQuadDrawTarget* target, void* vbuf, std::uint8_t format); // 0x1403E95A0
bool sub_1403E2DB0(void* handle); // 0x1403E2DB0
void sub_1404FF230(void* dst, const void* src, u64 len); // 0x1404FF230
u32 sub_1405CC310(void* itemRec); // 0x1405CC310
uint32_t* sub_1405DE940(uint32_t* out, int32_t val, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6); // 0x1405DE940
void* sub_1407322B0(); // 0x1407322B0
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638B0
i32 sub_14118A720(void* unit); // 0x14118A720
void* sub_141295540(void* obj_impl); // 0x141295540
void sub_14131C4A0(void*, void*); // 0x14131C4A0
void sub_141345090(void* node, i32 slot); // 0x141345090
void sub_1413E9E20(void* unit, i32 slot, void* model); // 0x1413E9E20
void sub_141490270(void* batch, void* vbuf, u32 count, void* mat, void* bounds); // 0x141490270
void sub_141490A40(void* batch, void* vbuf, u32 count, void* mat, void* bounds); // 0x141490A40
void sub_141491240(void* batch, void* vbuf, u32 count, void* mat, void* bounds); // 0x141491240
void sub_141491A40(void* batch, void* vbuf, u32 count, void* mat, void* bounds); // 0x141491A40
u8 sub_141497850(void* batch); // 0x141497850
bool sub_141498950(void* batch); // 0x141498950
void sub_141499310(void* ctx, void* buf); // 0x141499310
void sub_141499E10(void* batch, void* dst, void* mat, void* bounds); // 0x141499E10
const void* sub_1415946C0(const void* src, void* tmp); // 0x1415946C0
void sub_141596A10(void* dst, const void* src); // 0x141596A10
void sub_141A55620(WeaponMatchIter* it); // 0x141A55620
void sub_141A55880(void* model); // 0x141A55880
void sub_141A56940(void* target, uint32_t id, void* mat); // 0x141A56940
void sub_141A569D0(WeaponMatchIter* out, void* root, u8 slotMask, u32 flag); // 0x141A569D0

extern u8 g_itemDisplayInfoTable_142CD0D70[]; // 0x142CD0D70
extern const i32* g_itemDispOffsetMeta_1426FDA30; // 0x1426FDA30
extern u8 g_sheathSuppress_142BAA740; // 0x142BAA740
extern u8 g_directBatchCopy_142BAB9D0; // 0x142BAB9D0
extern u32 g_drawBatchEnabled_142BAB9D4; // 0x142BAB9D4
extern u8* g_defaultIndexBuf_14311E578; // 0x14311E578
}

static inline void setRenderFlag(void* state, u8 enable, u32 a, u32 b) {
    reinterpret_cast<void (*)(void*, u8, u32, u32)>(sub_14131C4A0)(state, enable, a, b);
}

static inline bool matchModelDisp(void* model, u32 dispId) {
    return reinterpret_cast<bool (*)(void*, u32)>(sub_141A56940)(model, dispId);
}

struct ItemDispSparseMap {
    u8 pad0[8];
    const void* base;
    u8 pad10[0x20];
    u32 stride;
    u8 pad34[0x0C];
    u32 count;
};

struct ItemDispFieldDesc {
    u8 pad0[0xE0];
    u32 storageType;
    u32 bitOffset;
    u32 bitWidth;
};

struct ItemDispPalette {
    u8 pad0[0x48];
    const u32* entries;
};

struct ItemDispExtMeta {
    u8 pad0[0x10];
    const ItemDispFieldDesc* field;
    u8 pad18[0x28];
    const ItemDispPalette* palette;
    u8 pad48[0xF8];
    const ItemDispSparseMap* map;
};

static inline u32 readItemDisplayField(const u8* itemRec) {
    const auto* ext = static_cast<const ItemDispExtMeta*>(sub_1407322B0());
    const ItemDispSparseMap* map = ext->map;
    bool inMap = false;
    if (map) {
        const u32 total = map->count * map->stride;
        inMap = (reinterpret_cast<uintptr_t>(itemRec) - reinterpret_cast<uintptr_t>(map->base)) < total;
    }
    if (!inMap) {
        const i32 arrOff = g_itemDispOffsetMeta_1426FDA30[9];
        return *reinterpret_cast<const u32*>(itemRec + arrOff);
    }
    const ItemDispFieldDesc* field = ext->field;
    if (field->storageType != 4) {
        return 0;
    }
    const u32 bitOff = field->bitOffset;
    const u32 shift = 0x40u - field->bitWidth;
    u64 bits = *reinterpret_cast<const u64*>(itemRec + (bitOff >> 3));
    bits = (bits << (shift - (bitOff & 7u))) >> shift;
    return ext->palette->entries[bits * 2];
}

// 0x1413f4f40 (930B) - sub_1413F4F40
void sub_1413F4F40(UnitWeaponOwner* owner, i32 slotIdx, void* oldModel) {
    if (static_cast<u32>(slotIdx) >= 2u) {
        return;
    }

    const u8 handTag = static_cast<u8>((slotIdx != 0 ? 1 : 0) + 1);
    void** vtbl = *reinterpret_cast<void***>(owner->invProvider);
    using GetModelFn = void* (*)(void*, i32, i32);
    using GetItemFn = u32 (*)(void*, i32, i32);
    using GetVisFn = void (*)(void*, u32*, u32*, u8*);

    void* itemModel = reinterpret_cast<GetModelFn>(vtbl[1])(owner->invProvider, slotIdx, 0);
    void* matchedModel = nullptr;
    void* itemRec = nullptr;

    if (itemModel) {
        void* root = sub_141295540(owner);
        const u32 itemId = reinterpret_cast<GetItemFn>(vtbl[2])(owner->invProvider, slotIdx, 0);
        void* handle = nullptr;
        itemRec = sub_1408638B0(g_itemDisplayInfoTable_142CD0D70, static_cast<i32>(itemId), 0, &handle);
        u32 dispId = 0;

        if (itemRec) {
            u32 paramA = 0;
            u32 paramB = 0;
            u8 paramC = 0;
            reinterpret_cast<GetVisFn>(vtbl[20])(owner->invProvider, &paramA, &paramB, &paramC);
            const u32 fieldVal = readItemDisplayField(static_cast<const u8*>(itemRec));
            u32 outDisp = 0;
            dispId = *sub_1405DE940(&outDisp, static_cast<i32>(fieldVal), 0xFFFFFFFFu, paramC, paramA, paramB);
        }

        void* matches[8]{};
        u32 matchCount = 0;
        if (dispId != 0) {
            WeaponMatchIter it{};
            sub_141A569D0(&it, root, handTag, 1);
            if (it.current) {
                while (it.current) {
                    if (matchModelDisp(it.current, dispId)) {
                        if (matchCount >= 8) {
                            break;
                        }
                        matches[matchCount++] = it.current;
                    }
                    sub_141A55620(&it);
                }
            }
            if (matchCount == 1) {
                matchedModel = matches[0];
            } else {
                itemModel = nullptr;
                itemRec = nullptr;
            }
        } else {
            itemModel = nullptr;
            itemRec = nullptr;
        }
    }

    UnitEquipSlot* slot = &owner->slots[slotIdx];
    if (slot->model != matchedModel || (slot->state & 1u) == 0) {
        u8 newState = static_cast<u8>(slot->state | 1u);
        if (itemRec) {
            const u32 flags = sub_1405CC310(itemRec);
            const u8 bit = static_cast<u8>((flags >> 13) << 1);
            newState = static_cast<u8>(newState ^ ((newState ^ bit) & 2u));
        } else {
            newState = static_cast<u8>(newState & 0xFDu);
        }
        slot->state = newState;
        slot->model = matchedModel;
        const u8 hasAny = (owner->slots[0].model || owner->slots[1].model) ? 1 : 0;
        setRenderFlag(owner->renderState, hasAny, 0x100, 0x200);
        if (!g_sheathSuppress_142BAA740 || slot->flags != 0 || sub_14118A720(owner) != 0) {
            sub_1413E9E20(owner, slotIdx, itemModel);
        }
    }

    if (oldModel && oldModel != matchedModel && (owner->attachMask & 0xFF000000u) != 0) {
        for (UnitVisualNode* node = owner->nodeList; node; node = node->next) {
            if (((node->flags64 >> 27) & 1u) != 0 && node->handTag == handTag) {
                sub_141A55880(oldModel);
            }
        }
    }

    if (reinterpret_cast<GetModelFn>(vtbl[1])(owner->invProvider, slotIdx, 1) != nullptr) {
        for (UnitVisualNode* node = owner->nodeList; node; node = node->next) {
            sub_141345090(node, slotIdx);
        }
    }
}

// 0x141499a50 (904B) - sub_141499A50
void sub_141499A50(UnitBatchObj* batch, UnitQuadDrawTarget* target, const float* mat4, void* xformOut, void* extVbuf, const UnitBatchPass* pass) {
    if (!sub_141498950(batch)) {
        batch->outVerts = 0;
        return;
    }

    float tmpMat[16]{};
    sub_1415946C0(mat4, tmpMat);

    const u32 stride = batch->vertStride;
    const u32 maxAllowed = 0x4000u / stride;
    const u32 vertCount = (maxAllowed < batch->maxVerts) ? maxAllowed : batch->maxVerts;

    void* allocBuf = nullptr;
    void* dstVbuf = extVbuf;
    void** vtbl = *reinterpret_cast<void***>(target);
    using LockFn = void* (*)(void*, void*);
    using UnlockFn = void (*)(void*, void*, u32);
    using BindIdxFn = void (*)(void*, void*, u8);
    using DrawFn = void (*)(void*, u32, u32, u32, u32, u8);

    if (!dstVbuf) {
        const u32 fmt = sub_1403E6110(sub_141497850(batch));
        allocBuf = sub_1403EB060(target, 0, fmt, vertCount * stride);
        dstVbuf = reinterpret_cast<LockFn>(vtbl[0x170 / 8])(target, allocBuf);
    }

    if (g_directBatchCopy_142BAB9D0) {
        if (batch->copySize >= 0 && batch->copyOffset >= 0) {
            sub_1404FF230(dstVbuf, pass->basePtr + batch->copyOffset, static_cast<u64>(batch->copySize));
        }
    } else {
        float invMat[16];
        for (i32 i = 0; i < 16; ++i) {
            invMat[i] = mat4[i];
        }
        float negPos[3] = { -batch->center[0], -batch->center[1], -batch->center[2] };
        sub_141596A10(invMat, negPos);

        float matCopy[16];
        for (i32 i = 0; i < 16; ++i) {
            matCopy[i] = invMat[i];
        }

        u8 extraA[0x30]{};
        u8 extraB[0x30]{};
        UnitBatchBounds bounds{ extraA, nullptr, extraB, 0, 1.0f };
        bounds.p1 = &bounds.zero;
        sub_141499E10(batch, xformOut, matCopy, &bounds);

        if ((batch->mode == 2 || (batch->mode == 4 && batch->altPtr != nullptr)) &&
            batch->subHeader && (batch->subHeader[0] > 0 || batch->subHeader[1] > 0)) {
            sub_141491240(batch, dstVbuf, vertCount, tmpMat, &bounds);
        } else if (batch->mode == 2 || (batch->mode == 4 && batch->altPtr != nullptr) || batch->mode == 3) {
            sub_141490A40(batch, dstVbuf, vertCount, tmpMat, &bounds);
        } else if (batch->flag11D & 1u) {
            sub_141491A40(batch, dstVbuf, vertCount, tmpMat, &bounds);
        } else {
            sub_141490270(batch, dstVbuf, vertCount, tmpMat, &bounds);
        }
    }

    if (allocBuf) {
        reinterpret_cast<UnlockFn>(vtbl[0x178 / 8])(target, allocBuf, 0);
        if (batch->outVerts != 0 && g_drawBatchEnabled_142BAB9D4 != 0) {
            const u32 idxCount = batch->outVerts * batch->indexScale;
            if (sub_1403E2DB0(nullptr) && (g_defaultIndexBuf_14311E578[6] == 0 || g_defaultIndexBuf_14311E578[7] == 0)) {
                sub_141499310(target, g_defaultIndexBuf_14311E578);
            }
            sub_1403E95A0(target, allocBuf, sub_141497850(batch));
            reinterpret_cast<BindIdxFn>(vtbl[0x130 / 8])(target, g_defaultIndexBuf_14311E578, 1);
            reinterpret_cast<DrawFn>(vtbl[0x140 / 8])(target, idxCount, 1, 0, 0, 0);
        }
    }
}

} // namespace
