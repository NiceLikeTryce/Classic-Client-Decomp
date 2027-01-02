#include <cstdint>
#include <intrin.h>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct RefBlockVtbl {
    void* pad0[2];
    void (__fastcall* destroy)(void* self);
    void (__fastcall* deallocate)(void* self);
};

struct RefControlBlock {
    RefBlockVtbl* vtbl;
    volatile long strongRefs;
    volatile long weakRefs;
};

struct SharedPtrPair {
    void* ptr;
    RefControlBlock* ctrl;
};

struct TelSessionHolder {
    void* pad0;
    void* currentCfg;
};

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x140377E60
bool tel_session_apply_cfg_140377e60(TelSessionHolder* holder, const SharedPtrPair* cfg);
// 0x1403AB240
void* w95f_tel_ctx_init_1403ab240(void* mem);
// 0x1403AE3D0
void w97d_merge_ctx_1403ad7d0(void* dst, const void* ctx);
// 0x1403AEDD0
void tel_ctx_copy_extra_1403aedd0(void* dst, const void* src);
// 0x1425EFE10
extern const char g_blz_shared_ptr_file_1425efe10[];
// 0x1426A5B08
extern const void* g_tel_cfg_block_vtbl_1426a5b08;
}

// 0x1403780E0 (289B) - TelemetrySessionSetConfig
extern "C" bool __fastcall TelemetrySessionSetConfig(TelSessionHolder* holder, const void* cfg) {
    RefControlBlock* blk = static_cast<RefControlBlock*>(
        blz_alloc_tagged_14020a0e0(0xB8, 11, g_blz_shared_ptr_file_1425efe10,
                                   fnv1a_tag(g_blz_shared_ptr_file_1425efe10 + 1), 0x398));
    if (blk != nullptr) {
        blk->strongRefs = 1;
        blk->weakRefs = 1;
        blk->vtbl = const_cast<RefBlockVtbl*>(reinterpret_cast<const RefBlockVtbl*>(&g_tel_cfg_block_vtbl_1426a5b08));
        w95f_tel_ctx_init_1403ab240(reinterpret_cast<std::uint8_t*>(blk) + 0x10);
    }

    SharedPtrPair copy{ reinterpret_cast<std::uint8_t*>(blk) + 0x10, blk };
    bool ok = true;
    if (holder->currentCfg != cfg) {
        w97d_merge_ctx_1403ad7d0(copy.ptr, cfg);
        tel_ctx_copy_extra_1403aedd0(copy.ptr, cfg);
        ok = tel_session_apply_cfg_140377e60(holder, &copy);
    }

    if (blk != nullptr && _InterlockedExchangeAdd(&blk->strongRefs, -1) == 1) {
        blk->vtbl->destroy(blk);
        if (_InterlockedExchangeAdd(&blk->weakRefs, -1) == 1) {
            blk->vtbl->deallocate(blk);
        }
    }
    return ok;
}
