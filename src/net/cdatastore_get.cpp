// CDataStore::GetBytes (WowClassic 1.14.2, Tier 1 net/core, 0x1405B97B0, 250B).
#include "wow/types.h"
#include <cstring>

namespace wow {

struct CDataStore {
    void* vtable;
    u8*   buffer;
    u32   base;
    u32   alloc;
    u32   size;
    u32   read;
};

using FetchReadFn = u32(__fastcall*)(CDataStore*, u32 pos, u32 count, u8** buf, u32* base, u32* alloc);

extern "C" __declspec(noinline) CDataStore* cdatastore_get_bytes_1405B97B0(CDataStore* ds, u8* dst, u32 count) noexcept {
    if (ds->read > ds->size || count == 0) {
        return ds;
    }
    while (count > 0) {
        u32 remain = ds->size - ds->read;
        u32 chunk = count < remain ? count : remain;
        if (chunk > ds->alloc) chunk = ds->alloc;
        if (chunk < 1) chunk = 1;
        if (ds->read + chunk > ds->size) {
            ds->read = ds->size + 1;
            return ds;
        }
        if ((ds->read < ds->base || ds->read + chunk > ds->base + ds->alloc) &&
            !(*reinterpret_cast<FetchReadFn*>(reinterpret_cast<u8*>(ds->vtable) + 16))(
                ds, ds->read, chunk, &ds->buffer, &ds->base, &ds->alloc)) {
            ds->read = ds->size + 1;
            return ds;
        }
        u8* src = ds->buffer + (ds->read - ds->base);
        if (dst != src) {
            std::memcpy(dst, src, chunk);
        }
        ds->read += chunk;
        dst += chunk;
        count -= chunk;
    }
    return ds;
}

} // namespace wow
