#include "wow/bnet.h"
#include <cstdint>

struct BnetSboLayout_Fam024 {
    std::uint64_t sizeBytes;
    std::uint64_t alignBytes;
    bool isTrivialOrRelocatable;
};

struct BnetSboTargetVtbl_Fam024 {
    void* slot00;
    void* slot08;
    BnetSboLayout_Fam024* (*queryLayout)(void* self, BnetSboLayout_Fam024* outLayout);
    void (*moveConstruct)(void* self, void* dst);
};

struct BnetSboFunctor_Fam024 {
    void* vtbl;                  // +0x00
    void* owner;                 // +0x08
    std::uintptr_t storageTag;   // +0x10 (low bit = heap pointer)
    std::uint8_t inlineBuf[0x28];// +0x18
    std::uint64_t payloadA;      // +0x40
    std::uint64_t payloadB;      // +0x48
};

extern void* g_sboBaseVtbl_1425E4720;     // 0x1425E4720
extern void* g_sboDerivedVtblA_142835A70; // 0x142835A70
extern void* g_sboDerivedVtblB_142835AD0; // 0x142835AD0
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void BnetSbo_Reset_140216A50(std::uintptr_t* storageTag); // 0x140216A50

static BnetSboFunctor_Fam024* MoveConstructSboFunctor(
    BnetSboFunctor_Fam024* dst,
    BnetSboFunctor_Fam024* src,
    void* derivedVtbl,
    bool copyPayloadB)
{
    dst->vtbl = &g_sboBaseVtbl_1425E4720;
    dst->owner = src->owner;
    dst->storageTag = 1u;

    std::uintptr_t* srcTag = &src->storageTag;
    void* srcObj = ((*srcTag & 1u) != 0) ? reinterpret_cast<void*>(*srcTag & ~std::uintptr_t(1)) : srcTag;
    if (srcObj != nullptr) {
        BnetSboLayout_Fam024 layout{};
        (*reinterpret_cast<BnetSboTargetVtbl_Fam024* const*>(srcObj))->queryLayout(srcObj, &layout);
        if (!layout.isTrivialOrRelocatable || (layout.sizeBytes > 0x28u || layout.alignBytes > 8u) && ((*srcTag & 1u) != 0)) {
            const std::uintptr_t ptr = ((*srcTag & 1u) != 0) ? (*srcTag & ~std::uintptr_t(1)) : reinterpret_cast<std::uintptr_t>(srcTag);
            dst->storageTag = ptr | 1u;
            *srcTag = 1u;
        } else {
            void* target = nullptr;
            if (layout.sizeBytes <= 0x28u && layout.alignBytes <= 8u) {
                target = &dst->storageTag;
            } else {
                target = sub_14020B0A0(layout.sizeBytes, 11, nullptr, 0, -6, 0);
                if (target != &dst->storageTag) {
                    dst->storageTag = reinterpret_cast<std::uintptr_t>(target) | 1u;
                }
            }
            (*reinterpret_cast<BnetSboTargetVtbl_Fam024* const*>(srcObj))->moveConstruct(srcObj, target);
            BnetSbo_Reset_140216A50(srcTag);
        }
    }

    if (copyPayloadB) {
        dst->payloadB = src->payloadB;
    } else {
        dst->payloadA = src->payloadA;
    }
    dst->vtbl = derivedVtbl;
    return dst;
}

// 0x141BF4B30 (290B)
BnetSboFunctor_Fam024* BnetSbo_MoveCtorA_141BF4B30(BnetSboFunctor_Fam024* dst, BnetSboFunctor_Fam024* src) {
    return MoveConstructSboFunctor(dst, src, &g_sboDerivedVtblA_142835A70, false);
}

// 0x141BF4D10 (290B)
BnetSboFunctor_Fam024* BnetSbo_MoveCtorB_141BF4D10(BnetSboFunctor_Fam024* dst, BnetSboFunctor_Fam024* src) {
    return MoveConstructSboFunctor(dst, src, &g_sboDerivedVtblB_142835AD0, true);
}
