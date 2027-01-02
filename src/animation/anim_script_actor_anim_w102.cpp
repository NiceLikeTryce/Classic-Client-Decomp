#include "wow/animation.h"

#include <cstdint>
#include <emmintrin.h>
#include <malloc.h>

namespace wow {

namespace {

using GetTypeFn = uint8_t (*)();
using ResolveFn = uint64_t (*)(uint64_t, uint32_t, const char*, int64_t);
using InitGuidVecFn = void (*)(void*);
using GetRecFn = uint64_t (*)(void*, uint32_t, int64_t, char*);
using CheckSpellFn = uint32_t (*)(uint64_t);
using PlayAnimFn = uint64_t (*)(uint64_t, void*);

const auto fn_getType = reinterpret_cast<GetTypeFn>(0x1413EA990ULL);
const auto fn_resolve = reinterpret_cast<ResolveFn>(0x141485300ULL);
const auto fn_initGuidVec = reinterpret_cast<InitGuidVecFn>(0x14022E870ULL);
const auto fn_getRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL);
const auto fn_checkSpell = reinterpret_cast<CheckSpellFn>(0x142377510ULL);
const auto fn_playAnim = reinterpret_cast<PlayAnimFn>(0x1413EEE70ULL);

static void* const g_spellDb = reinterpret_cast<void*>(0x142CD4BD0ULL);
static const char* const kSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ScriptActor.cpp";

struct ScriptAnimReq {
    uint64_t pad0;
    uint32_t spellId;
    int32_t arg3;
    int32_t mode;
    int32_t pad1;
    void* targetList;
    uint64_t extra[3];
    int32_t flags;
    uint64_t extra2;
    int32_t extra3;
    uint64_t extra4;
    __m128i tail;
};

} // namespace

// 0x141477980 (490B) - AnimScriptActorPlaySpellVisual
uint64_t __fastcall AnimScriptActorPlaySpellVisual(
    uint64_t self, uint32_t spellId, int32_t arg3, int32_t mode, const int32_t* flagsPtr, const uint32_t* targets) {
    uint64_t actor = fn_resolve(self + 16, fn_getType(), kSrcPath, 1508);
    if (!actor) return 0;

    ScriptAnimReq req{};
    fn_initGuidVec(&req.flags);
    req.spellId = spellId;
    req.arg3 = arg3;

    char tmp = 0;
    uint64_t rec = fn_getRec(g_spellDb, spellId, 0, &tmp);
    if (((mode - 1) & ~5) == 0 && mode != 2 && (!rec || fn_checkSpell(rec) != 0)) {
        return rec;
    }

    uint64_t count = targets ? static_cast<uint64_t>(*targets) : 1ULL;
    uint64_t allocBytes = (16ULL * count + 15ULL) & ~15ULL;
    auto* listHdr = static_cast<uint32_t*>(_alloca(allocBytes + 16ULL));
    auto* listItems = reinterpret_cast<__m128i*>(listHdr + 4);
    *listHdr = 0;
    int32_t written = 0;

    if (targets) {
        const uint64_t* ptrs = *reinterpret_cast<const uint64_t* const*>(targets + 2);
        for (uint32_t i = 0; i < *targets; ++i) {
            __m128i guid = ptrs[i] ? *reinterpret_cast<const __m128i*>(ptrs[i] + 16) : _mm_setzero_si128();
            if ((_mm_srli_si128(guid, 8).m128i_u64[0] >> 58) != 0) {
                listItems[written++] = guid;
                *listHdr = static_cast<uint32_t>(written);
            }
        }
        req.targetList = listHdr;
    }

    req.mode = mode;
    req.flags = *flagsPtr;
    return fn_playAnim(actor, &req);
}

} // namespace wow
