#include "wow/animation.h"

#include <cstdint>

namespace wow {

namespace {

using AllocFn = uint32_t* (*)(uint32_t, const char*, int32_t, int32_t, int32_t);
using MemsetFn = void (*)(void*, int32_t, uint64_t);
using MemcpyFn = void (*)(void*, const void*, uint64_t);
using ParseSkinFn = uint32_t (*)(void*, uint32_t, uint64_t, void*);
using InitSkinFn = uint32_t (*)(uint64_t, uint64_t);
using LogHdrFn = void (*)(const char*, int64_t, uint64_t, uint64_t);
using LogMsgFn = void (*)(const char*, const char*);
using GetNameFn = const char* (*)(uint64_t);

const auto fn_alloc = reinterpret_cast<AllocFn>(0x14150CA60ULL);
const auto fn_memset = reinterpret_cast<MemsetFn>(0x140500610ULL);
const auto fn_memcpy = reinterpret_cast<MemcpyFn>(0x1404FFE30ULL);
const auto fn_parseSkin = reinterpret_cast<ParseSkinFn>(0x14112A620ULL);
const auto fn_initSkin = reinterpret_cast<InitSkinFn>(0x141128B60ULL);
const auto fn_logHdr = reinterpret_cast<LogHdrFn>(0x141137D20ULL);
const auto fn_logMsg = reinterpret_cast<LogMsgFn>(0x141137C70ULL);
const auto fn_getName = reinterpret_cast<GetNameFn>(0x141126E80ULL);

static const char* const kProcSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SharedProcedural.cpp";

} // namespace

// 0x141181A30 (476B) - AnimM2BuildProceduralSkin
uint32_t __fastcall AnimM2BuildProceduralSkin(uint64_t model, uint32_t vertCount, uint32_t idxCount, const void* indices, uint64_t matDesc) {
    uint32_t vBytes = 2u * vertCount;
    uint32_t subOff = 2u * idxCount + 4u * vertCount;
    uint32_t totalSize = subOff + vBytes + 128u;

    uint32_t* skin = fn_alloc(totalSize, kProcSrc, 242, 18, 0);
    fn_memset(skin, 0, totalSize);
    skin[0] = 1313426259u; // 'SKIN'
    skin[1] = vertCount;
    skin[2] = 56u;

    auto* base = reinterpret_cast<uint8_t*>(skin);
    auto* vMap = reinterpret_cast<uint16_t*>(base + 56);
    for (uint16_t i = 0; i < static_cast<uint16_t>(vertCount); ++i) vMap[i] = i;

    skin[3] = idxCount;
    skin[4] = vBytes + 56u;
    fn_memcpy(base + skin[4], indices, 2ULL * idxCount);

    skin[5] = vertCount;
    skin[6] = vBytes + 2u * idxCount + 56u;
    skin[7] = 1u;
    skin[8] = subOff + vBytes + 56u;

    auto* sub = base + skin[8];
    *reinterpret_cast<uint16_t*>(sub + 10) = static_cast<uint16_t>(idxCount);
    *reinterpret_cast<uint16_t*>(sub + 6) = static_cast<uint16_t>(vertCount);
    sub[17] = static_cast<uint8_t>((idxCount >> 16) & 0xFFu);
    *reinterpret_cast<uint16_t*>(sub + 12) = 1u;
    *reinterpret_cast<uint32_t*>(sub + 44) = *reinterpret_cast<const uint32_t*>(matDesc + 24);

    uint32_t batchOff = subOff + vBytes + 104u;
    skin[10] = batchOff;
    skin[9] = 1u;
    base[batchOff] = 16;
    *reinterpret_cast<uint16_t*>(base + batchOff + 8) = 0xFFFFu;
    *reinterpret_cast<uint16_t*>(base + batchOff + 14) = 1u;

    *reinterpret_cast<uint32_t**>(model + 616) = skin;
    if (!fn_parseSkin(skin, totalSize, *reinterpret_cast<const uint64_t*>(model + 472), skin)) {
        fn_logHdr(kProcSrc, 283, 0, 0);
        fn_logMsg("Corrupt skin profile data: %s", fn_getName(model));
        return 0;
    }
    if (!fn_initSkin(model, 0)) {
        fn_logHdr(kProcSrc, 289, 0, 0);
        fn_logMsg("Failed to initialize model skin profile: %s", fn_getName(model));
        return 0;
    }
    *reinterpret_cast<uint8_t*>(model + 21) |= 1u;
    return 1;
}

} // namespace wow
