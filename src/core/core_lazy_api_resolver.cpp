#include "wow/core.h"

#include <cstdint>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

namespace {

using i32 = int32_t;
using u32 = uint32_t;
using ApiLoaderFn = void* (*)(u32 apiId);

struct CoreLazyApiSlot {
    void* cached;
};

extern "C" {
extern ApiLoaderFn g_core_api_loader_142CB8E08; // 0x142CB8E08
extern volatile long g_core_api_ref_142CB8DE4; // 0x142CB8DE4
extern CoreLazyApiSlot g_core_api_slot_142CB8E78; // 0x142CB8E78
extern CoreLazyApiSlot g_core_api_slot_142CB9150; // 0x142CB9150
extern CoreLazyApiSlot g_core_api_slot_142CB9168; // 0x142CB9168
extern CoreLazyApiSlot g_core_api_slot_142CB91D0; // 0x142CB91D0
extern CoreLazyApiSlot g_core_api_slot_142CB91D8; // 0x142CB91D8
extern CoreLazyApiSlot g_core_api_slot_142CB91E0; // 0x142CB91E0
extern CoreLazyApiSlot g_core_api_slot_142CB9200; // 0x142CB9200
extern CoreLazyApiSlot g_core_api_slot_142CB9208; // 0x142CB9208
extern CoreLazyApiSlot g_core_api_slot_142CB9210; // 0x142CB9210
extern CoreLazyApiSlot g_core_api_slot_142CB9488; // 0x142CB9488
extern CoreLazyApiSlot g_core_api_slot_142CB9490; // 0x142CB9490
extern CoreLazyApiSlot g_core_api_slot_142CB9498; // 0x142CB9498
extern CoreLazyApiSlot g_core_api_slot_142CB94D8; // 0x142CB94D8
extern CoreLazyApiSlot g_core_api_slot_142CB9558; // 0x142CB9558
extern CoreLazyApiSlot g_core_api_slot_142CB9658; // 0x142CB9658
extern CoreLazyApiSlot g_core_api_slot_142CB96C0; // 0x142CB96C0
extern CoreLazyApiSlot g_core_api_slot_142CB9710; // 0x142CB9710
extern CoreLazyApiSlot g_core_api_slot_142CB9718; // 0x142CB9718
extern CoreLazyApiSlot g_core_api_slot_142CB9720; // 0x142CB9720
extern CoreLazyApiSlot g_core_api_slot_142CB9730; // 0x142CB9730
extern CoreLazyApiSlot g_core_api_slot_142CB9768; // 0x142CB9768
extern CoreLazyApiSlot g_core_api_slot_142CB97B0; // 0x142CB97B0
extern CoreLazyApiSlot g_core_api_slot_142CB97B8; // 0x142CB97B8
extern CoreLazyApiSlot g_core_api_slot_142CB9840; // 0x142CB9840
extern CoreLazyApiSlot g_core_api_slot_142CB9858; // 0x142CB9858
extern CoreLazyApiSlot g_core_api_slot_142CB98A8; // 0x142CB98A8
extern CoreLazyApiSlot g_core_api_slot_142CB98B8; // 0x142CB98B8
extern CoreLazyApiSlot g_core_api_slot_142CB98C0; // 0x142CB98C0
extern CoreLazyApiSlot g_core_api_slot_142CB9918; // 0x142CB9918
extern CoreLazyApiSlot g_core_api_slot_142CB9920; // 0x142CB9920
extern CoreLazyApiSlot g_core_api_slot_142CB9968; // 0x142CB9968
extern CoreLazyApiSlot g_core_api_slot_142CB9970; // 0x142CB9970
extern CoreLazyApiSlot g_core_api_slot_142CB9978; // 0x142CB9978
extern CoreLazyApiSlot g_core_api_slot_142CB9AA8; // 0x142CB9AA8
extern CoreLazyApiSlot g_core_api_slot_142CB9AB0; // 0x142CB9AB0
extern CoreLazyApiSlot g_core_api_slot_142CB9AC0; // 0x142CB9AC0
extern CoreLazyApiSlot g_core_api_slot_142CB9BA8; // 0x142CB9BA8
extern CoreLazyApiSlot g_core_api_slot_142CB9C30; // 0x142CB9C30
extern CoreLazyApiSlot g_core_api_slot_142CB9C70; // 0x142CB9C70
extern CoreLazyApiSlot g_core_api_slot_142CB9C78; // 0x142CB9C78
extern CoreLazyApiSlot g_core_api_slot_142CB9CA0; // 0x142CB9CA0
extern CoreLazyApiSlot g_core_api_slot_142CB9D00; // 0x142CB9D00
extern CoreLazyApiSlot g_core_api_slot_142CB9E90; // 0x142CB9E90
extern CoreLazyApiSlot g_core_api_slot_142CB9E98; // 0x142CB9E98
extern CoreLazyApiSlot g_core_api_slot_142CB9F20; // 0x142CB9F20
extern CoreLazyApiSlot g_core_api_slot_142CB9F60; // 0x142CB9F60
extern CoreLazyApiSlot g_core_api_slot_142CB9F68; // 0x142CB9F68
extern CoreLazyApiSlot g_core_api_slot_142CB9F70; // 0x142CB9F70
extern CoreLazyApiSlot g_core_api_slot_142CB9FE0; // 0x142CB9FE0
extern CoreLazyApiSlot g_core_api_slot_142CBA0B0; // 0x142CBA0B0
extern CoreLazyApiSlot g_core_api_slot_142CBA0B8; // 0x142CBA0B8
extern CoreLazyApiSlot g_core_api_slot_142CBA258; // 0x142CBA258
extern CoreLazyApiSlot g_core_api_slot_142CBA290; // 0x142CBA290
extern CoreLazyApiSlot g_core_api_slot_142CBA2C0; // 0x142CBA2C0
extern CoreLazyApiSlot g_core_api_slot_142CBA2D0; // 0x142CBA2D0
extern CoreLazyApiSlot g_core_api_slot_142CBA2E0; // 0x142CBA2E0
extern CoreLazyApiSlot g_core_api_slot_142CBA2E8; // 0x142CBA2E8
extern CoreLazyApiSlot g_core_api_slot_142CBA2F0; // 0x142CBA2F0
extern CoreLazyApiSlot g_core_api_slot_142CBA2F8; // 0x142CBA2F8
extern CoreLazyApiSlot g_core_api_slot_142CBA420; // 0x142CBA420
extern CoreLazyApiSlot g_core_api_slot_142CBA428; // 0x142CBA428
extern CoreLazyApiSlot g_core_api_slot_142CBA430; // 0x142CBA430
extern CoreLazyApiSlot g_core_api_slot_142CBA438; // 0x142CBA438
extern CoreLazyApiSlot g_core_api_slot_142CBA450; // 0x142CBA450
}

inline i32 core_resolve_api_slot(CoreLazyApiSlot* slot, ApiLoaderFn loader, volatile long* refCount, u32 apiId) {
    void* fn = slot->cached;
    if (!fn) {
        if (!loader) {
#if defined(_MSC_VER)
            _InterlockedDecrement(refCount);
#else
            --(*refCount);
#endif
            return -3;
        }
        fn = loader(apiId);
        slot->cached = fn;
        if (!fn) {
#if defined(_MSC_VER)
            _InterlockedDecrement(refCount);
#else
            --(*refCount);
#endif
            return -3;
        }
    }
    return 0;
}

} // namespace

// 0x1400D92D2 (real 0x1400D9ED2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400D92D2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB8E78, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x1053FA5u);
}

// 0x1400DDED2 (real 0x1400DEAD2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400DDED2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9150, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x15658BE6u);
}

// 0x1400DE142 (real 0x1400DED42, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400DE142(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9168, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x8A50F126u);
}

// 0x1400DEC52 (real 0x1400DF852, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400DEC52(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB91D0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x7F8CC5C2u);
}

// 0x1400DED22 (real 0x1400DF922, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400DED22(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB91D8, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xE2ED2123u);
}

// 0x1400DEDF2 (real 0x1400DF9F2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400DEDF2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB91E0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x540EE82Eu);
}

// 0x1400DF132 (real 0x1400DFD32, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400DF132(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9200, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x583113EDu);
}

// 0x1400DF202 (real 0x1400DFE02, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400DF202(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9208, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xC07E210Fu);
}

// 0x1400DF2D2 (real 0x1400DFED2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400DF2D2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9210, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x271C1109u);
}

// 0x1400E34B2 (real 0x1400E40B2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E34B2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9488, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xA629DA31u);
}

// 0x1400E3582 (real 0x1400E4182, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E3582(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9490, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x9A1B9365u);
}

// 0x1400E3652 (real 0x1400E4252, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E3652(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9498, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x254A187u);
}

// 0x1400E3CD2 (real 0x1400E48D2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E3CD2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB94D8, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xDE1F9B45u);
}

// 0x1400E4A22 (real 0x1400E5622, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E4A22(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9558, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xD2CCF5D6u);
}

// 0x1400E66A2 (real 0x1400E72A2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E66A2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9658, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x854BA405u);
}

// 0x1400E71F5 (real 0x1400E7DF5, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E71F5(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB96C0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xF36A668Du);
}

// 0x1400E7A72 (real 0x1400E8672, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E7A72(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9710, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xF4C863ACu);
}

// 0x1400E7B42 (real 0x1400E8742, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E7B42(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9718, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x69A9874Du);
}

// 0x1400E7C12 (real 0x1400E8812, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E7C12(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9720, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xE300109Au);
}

// 0x1400E7DC2 (real 0x1400E89C2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E7DC2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9730, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x79232685u);
}

// 0x1400E8422 (real 0x1400E9022, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E8422(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9768, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x1E9D8A31u);
}

// 0x1400E8BC2 (real 0x1400E97C2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E8BC2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB97B0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x61041C24u);
}

// 0x1400E8C92 (real 0x1400E9892, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E8C92(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB97B8, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x47BAD137u);
}

// 0x1400E9B21 (real 0x1400EA721, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E9B21(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9840, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x5F1AA66Cu);
}

// 0x1400E9D92 (real 0x1400EA992, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400E9D92(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9858, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xD58026B9u);
}

// 0x1400EA6B2 (real 0x1400EB2B2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400EA6B2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB98A8, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x410B5C25u);
}

// 0x1400EA852 (real 0x1400EB452, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400EA852(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB98B8, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xD54B8989u);
}

// 0x1400EA921 (real 0x1400EB521, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400EA921(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB98C0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x74073CC9u);
}

// 0x1400EB272 (real 0x1400EBE72, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400EB272(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9918, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xA064BDFCu);
}

// 0x1400EB342 (real 0x1400EBF42, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400EB342(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9920, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xBB2B17AAu);
}

// 0x1400EBB92 (real 0x1400EC792, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400EBB92(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9968, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xC8FF7258u);
}

// 0x1400EBC62 (real 0x1400EC862, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400EBC62(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9970, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xE5A9AAE0u);
}

// 0x1400EBD32 (real 0x1400EC932, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400EBD32(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9978, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x2AC084FAu);
}

// 0x1400EDD22 (real 0x1400EE922, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400EDD22(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9AA8, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x84C9D553u);
}

// 0x1400EDDF2 (real 0x1400EE9F2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400EDDF2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9AB0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xB476BF61u);
}

// 0x1400EDF92 (real 0x1400EEB92, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400EDF92(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9AC0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x3111BED1u);
}

// 0x1400EF872 (real 0x1400F0472, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400EF872(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9BA8, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xE9C5853u);
}

// 0x1400F0902 (real 0x1400F1502, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F0902(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9C30, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x8FFB8E26u);
}

// 0x1400F0FD2 (real 0x1400F1BD2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F0FD2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9C70, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x65B93CA8u);
}

// 0x1400F10A2 (real 0x1400F1CA2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F10A2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9C78, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x2216A357u);
}

// 0x1400F14E2 (real 0x1400F20E2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F14E2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9CA0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x47309CBFu);
}

// 0x1400F1F52 (real 0x1400F2B52, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F1F52(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9D00, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xFBBB031Au);
}

// 0x1400F4EA2 (real 0x1400F5AA2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F4EA2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9E90, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xD0CBCA7Du);
}

// 0x1400F4F72 (real 0x1400F5B72, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F4F72(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9E98, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x9EEAD6E5u);
}

// 0x1400F5DA2 (real 0x1400F69A2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F5DA2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9F20, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x8C02C4D0u);
}

// 0x1400F6462 (real 0x1400F7062, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F6462(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9F60, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xF0D978A8u);
}

// 0x1400F6532 (real 0x1400F7132, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F6532(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9F68, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xA46022C7u);
}

// 0x1400F6602 (real 0x1400F7202, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F6602(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9F70, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xB092B818u);
}

// 0x1400F7192 (real 0x1400F7D92, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F7192(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CB9FE0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x852CD1D2u);
}

// 0x1400F8701 (real 0x1400F9301, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F8701(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA0B0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xBE7692ECu);
}

// 0x1400F87D1 (real 0x1400F93D1, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400F87D1(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA0B8, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xF117B834u);
}

// 0x1400FB432 (real 0x1400FC032, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FB432(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA258, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x44F0ECD1u);
}

// 0x1400FBA32 (real 0x1400FC632, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FBA32(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA290, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xB94B341Bu);
}

// 0x1400FBF12 (real 0x1400FCB12, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FBF12(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA2C0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xDF1F8F1Bu);
}

// 0x1400FC0B2 (real 0x1400FCCB2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FC0B2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA2D0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x74FE99FFu);
}

// 0x1400FC262 (real 0x1400FCE62, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FC262(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA2E0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xECE87388u);
}

// 0x1400FC332 (real 0x1400FCF32, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FC332(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA2E8, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x694D52Eu);
}

// 0x1400FC402 (real 0x1400FD002, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FC402(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA2F0, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xDAD9CFF8u);
}

// 0x1400FC4D2 (real 0x1400FD0D2, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FC4D2(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA2F8, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x375DBD6Bu);
}

// 0x1400FE462 (real 0x1400FF062, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FE462(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA420, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xCB7C208Du);
}

// 0x1400FE531 (real 0x1400FF131, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FE531(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA428, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xCE2E9D9u);
}

// 0x1400FE602 (real 0x1400FF202, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FE602(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA430, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xC9D86E33u);
}

// 0x1400FE6D1 (real 0x1400FF2D1, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FE6D1(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA438, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0x85FF5A15u);
}

// 0x1400FE942 (real 0x1400FF542, 75B) — Lazy API resolver slot
extern "C" i32 core_api_resolve_1400FE942(void) {
    return core_resolve_api_slot(&g_core_api_slot_142CBA450, g_core_api_loader_142CB8E08, &g_core_api_ref_142CB8DE4, 0xD5DEC731u);
}
