#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct EffectDesc {
    uint32_t field00;    // +0x00
    uint32_t field04;    // +0x04
    uint32_t field08;    // +0x08
    uint32_t pad0C;      // +0x0C
    uint64_t field10;    // +0x10
    uint32_t field18;    // +0x18
    uint8_t field1C;     // +0x1C
    uint8_t pad1D[3];
    Guid128 guid20;      // +0x20
    Guid128 guid30;      // +0x30
    Guid128 guid40;      // +0x40
    uint32_t flags50;    // +0x50
    uint32_t field54;    // +0x54
    uint32_t flags58;    // +0x58
    uint32_t pad5C;      // +0x5C
    void* callback60;    // +0x60
    uint32_t field68;    // +0x68
    uint32_t field6C;    // +0x6C
    uint32_t field70;    // +0x70
    uint32_t field74;    // +0x74
    int32_t field78;     // +0x78
    uint32_t pad7C;
    uint64_t field80;    // +0x80
    uint64_t field88;    // +0x88
    uint64_t field90;    // +0x90
};

using GetMgrFn = void* (*)();
using ResolveIdFn = uint32_t* (*)(uint32_t* out, void* mgr);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outIdx);
using ReadU16Fn = uint16_t (*)(const void* rec);
using ReadU32Fn = uint32_t (*)(const void* rec);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);

const auto fn_getMgr = reinterpret_cast<GetMgrFn>(0x140213FE0ULL);
const auto fn_resolveId = reinterpret_cast<ResolveIdFn>(0x141A4E5B0ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_readU16 = reinterpret_cast<ReadU16Fn>(0x14133C8F0ULL);
const auto fn_readU32 = reinterpret_cast<ReadU32Fn>(0x14133CCA0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);

static void* const g_effectDb = reinterpret_cast<void*>(0x142CFD440ULL);
static const uint32_t* const g_defaultField68 = reinterpret_cast<const uint32_t*>(0x142FA6A58ULL);
static void* const g_defaultCb = reinterpret_cast<void*>(0x141340560ULL);

inline void DestroyBlzFunc(uint8_t* slot) {
    const uintptr_t raw = *reinterpret_cast<const uintptr_t*>(slot);
    void* target = (raw & 1u) ? reinterpret_cast<void*>(raw & ~uintptr_t(1)) : slot;
    if (!target) {
        return;
    }
    reinterpret_cast<void (*)(void*, uint32_t)>((*reinterpret_cast<void***>(target))[0])(target, 0);
    const uintptr_t after = *reinterpret_cast<const uintptr_t*>(slot);
    if (after & 1u) {
        fn_sMemFree(reinterpret_cast<void*>(after & ~uintptr_t(1)), nullptr, -6, 0);
    }
    *reinterpret_cast<uintptr_t*>(slot) = 1u;
}

} // namespace

// 0x14133BB80 (169B) - UnitEffectDesc_Init
EffectDesc* UnitEffectDesc_Init(
    EffectDesc* out,
    uint32_t f04,
    uint32_t f00,
    uint32_t f08,
    const uint32_t* f68,
    const Guid128* g20,
    const Guid128* g30,
    const Guid128* g40) {
    out->field00 = f00;
    out->field04 = f04;
    out->field08 = f08;
    out->field10 = 0;
    out->field18 = 0;
    out->field1C = 0xFFu;
    out->guid20 = *g20;
    out->guid30 = *g30;
    out->guid40 = *g40;
    out->flags50 = 0;
    out->field54 = 0x40000000u;
    out->flags58 = 0;
    out->callback60 = nullptr;
    out->field68 = *f68;
    out->field6C = 0;
    out->field70 = 0;
    out->field74 = 0;
    out->field78 = -1;
    out->field80 = 0;
    out->field88 = 0;
    out->field90 = 0;
    uint32_t resolved = 0;
    out->field6C = *fn_resolveId(&resolved, fn_getMgr());
    out->field70 = 0;
    return out;
}

// 0x14133BC30 (323B) - UnitEffectDesc_InitFromDb2
EffectDesc* UnitEffectDesc_InitFromDb2(EffectDesc* out, uint32_t id, const Guid128* g20) {
    uint32_t outIdx = 0;
    uint8_t* rec = fn_getDb2Rec(g_effectDb, id, 0, &outIdx);
    const uint32_t f04 = rec ? fn_readU16(rec) : 0u;

    out->field00 = 0;
    out->field04 = f04;
    out->field08 = 0;
    out->field10 = 0;
    out->field18 = 0;
    out->field1C = 0xFFu;
    out->guid20 = *g20;
    out->guid30 = Guid128{};
    out->guid40 = Guid128{};
    out->flags50 = 0x20u;
    out->field54 = 0x40000000u;
    out->flags58 = 8u;
    out->callback60 = g_defaultCb;
    out->field68 = *g_defaultField68;
    out->field6C = 0;
    out->field70 = 0;
    out->field74 = 0;
    out->field78 = -1;
    out->field80 = 0;
    out->field88 = 0;
    out->field90 = 0;

    uint32_t resolved = 0;
    out->field6C = *fn_resolveId(&resolved, fn_getMgr());
    uint8_t* rec2 = fn_getDb2Rec(g_effectDb, id, 0, &outIdx);
    out->field18 = rec2 ? fn_readU32(rec2) : 0u;
    if (out->field04 == 0) {
        out->guid20 = Guid128{};
    }
    return out;
}

// 0x14133BD80 (300B) - UnitEffectDesc_DestroyCallbacks
void UnitEffectDesc_DestroyCallbacks(uint8_t* obj) {
    DestroyBlzFunc(obj + 0xF8);
    DestroyBlzFunc(obj + 0xD0);
    DestroyBlzFunc(obj + 0xA8);
    DestroyBlzFunc(obj + 0x80);
}

} // namespace wow
