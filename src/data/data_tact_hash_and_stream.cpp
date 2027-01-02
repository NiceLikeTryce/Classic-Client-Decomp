#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <windows.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
struct TactEncodingStreamCtx;
struct PbSmallStr {
    char* data;
    std::size_t size;
    i64 cap;
};

extern "C" {
void guard_check_icall_nop_1401fe520();
void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg);
void blz_free_14020a400(void* ptr);
void w57a_SMemFree(void* ptr, const char* file, i32 line);
void pb_closure_dtor_1403cca60(void* c);
void pb_once_init_1403d0db0(std::int64_t* once, void* obj, void* fn);
void tact_mutex_lock_1404e0d10(void* mutex);
void tact_mutex_unlock_1404e0d40(void* mutex);
void w93_memset_140500610(void* dst, i32 val, std::size_t n);
void CodecStreamReset(TactEncodingStreamCtx* ctx);

i32 data_lz4_hc_init_14219dcc0(void* ctx, u64 size, const void* src, i32 level, i32 zero, i32 arg, i32 zero2);
void* data_pool_alloc_page_14254b030(void* page, void* arena);
void data_node_delete_14219a930(void* obj, std::size_t sz);
void* data_kv_append_1421301a0(void* list, const char* key);
void data_kv_assign_142130050(void* entry, const void* val);
i32 data_file_open_142577000(void* fs, u64 handle, void* path);
void data_file_report_err_142575740(void* fs, void* err);
void data_file_read_142576d50(void* fs, u64 handle, void* buf, i32* outErr, void* err);
std::size_t data_str_find_delim_14038d550(const void* slice, const void* delim, std::size_t npos);
void data_tact_close_1421c8bf0(void* obj);
void data_tact_init_path_14258a640(void* path, u32 zero, u8 flag);
i32 data_tact_open_path_14258c850(void* path, void* name, void* dst, i32 one);
i32 data_tact_commit_1421c88a0(void* obj, void* zeroBuf);
}

namespace {

struct DataLz4HcState {
    u8 tableA[0x20000];
    u8 tableB[0x20000];
    u64 sizeA;
    u64 baseA;
    u64 baseB;
    u64 sizeB;
    u32 limitA;
    u32 limitB;
    u32 limitC;
};

struct DataPbDefaults {
    u8 pad0[0x30];
    u32 flagsA;
    u32 flagsB;
    void* strA;
    void* strB;
    u64 zeroA;
    void* strC;
    void* strD;
    u32 zeroB;
    u32 zeroC;
    void* strE;
    void* strF;
    u8 pad78[0x18];
    void* strG;
};

struct DataPoolPage {
    u8 pad0[0x10];
    u8 mutex[8];
    void* owner;
    u64 used;
    void* slots[4];
};

struct DataPoolHolder {
    DataPoolPage* freeList;
};

struct DataRefObj {
    void* vtable;
    u8 pad8[8];
    struct {
        void* vtable;
        volatile long refs;
    }* ctrl;
    u8 pad18[0x20];
    void* handleA;
    u8 pad40[0x40];
    void* handleB;
};

struct DataKvItem {
    const char* key;
    u8 payload[0x18];
};

struct DataKvList {
    DataKvItem* items;
    std::size_t count;
};

struct DataSliceView {
    const u8* ptr;
    std::size_t len;
};

struct DataIoHandle {
    u8 pad0[0x18];
    u8 pathData[0x20];
    void* fs;
    u64 fd;
    u8 opened;
};

struct DataCodecStatus {
    i32 code;
    u32 pad4;
    u64 extra[3];
};

static std::int64_t g_dataPbOnce_142CB1010 = 0;
static void* g_dataPbEmptyStr_142CB1008 = nullptr;
static void* g_dataRefVtbl_142911FD0[2] = {};
static u8 g_dataTactFlag_143380B78 = 0;
static const char* kDataTactTag_142BE55A0 = "data_tact";

void data_pb_init_defaults_1403cd430() {}

} // namespace

// 0x14219F090 (real 0x14219FC90, 189B)
extern "C" i32 data_lz4_hc_reset_14219fc90(DataLz4HcState* st, u64 size, const void* src, i32 level, i32 arg) {
    if ((reinterpret_cast<std::uintptr_t>(st) & 7u) != 0) {
        return 0;
    }
    w93_memset_140500610(st->tableA, 0, sizeof(st->tableA));
    w93_memset_140500610(st->tableB, 0xFF, sizeof(st->tableB));
    u64 base = size - 0x10000;
    st->sizeA = size;
    st->baseA = base;
    st->baseB = base;
    st->sizeB = size;
    st->limitA = 0x10000;
    st->limitB = 0x10000;
    st->limitC = 0x10000;
    return data_lz4_hc_init_14219dcc0(st, size, src, level, 0, arg, 0);
}

// 0x1403C1120 (real 0x1403C1D20, 184B)
extern "C" void data_pb_defaults_ctor_1403c1d20(DataPbDefaults* self) {
    if (g_dataPbOnce_142CB1010 != 2) {
        struct Closure {
            void* tag;
            void (*fn)();
            u8 done;
        } cl = {nullptr, data_pb_init_defaults_1403cd430, 0};
        pb_once_init_1403d0db0(&g_dataPbOnce_142CB1010, &cl, nullptr);
        pb_closure_dtor_1403cca60(&cl);
    }
    self->flagsB = 0;
    self->strA = g_dataPbEmptyStr_142CB1008;
    self->strB = g_dataPbEmptyStr_142CB1008;
    self->zeroA = 0;
    self->zeroB = 0;
    self->strC = g_dataPbEmptyStr_142CB1008;
    self->strD = g_dataPbEmptyStr_142CB1008;
    self->strE = g_dataPbEmptyStr_142CB1008;
    self->zeroC = 0;
    self->strF = g_dataPbEmptyStr_142CB1008;
    self->strG = g_dataPbEmptyStr_142CB1008;
    self->flagsA = 0;
}

// 0x1425611E0 (real 0x142561DE0, 176B)
extern "C" void* data_pool_acquire_142561de0(DataPoolHolder* holder, void* owner) {
    if (!holder->freeList) {
        w92_assert_fail_1402050d0(static_cast<i32>(0x85100086), 0, 0, "m_freeList != nullptr");
    }
    DataPoolPage* page = holder->freeList;
    tact_mutex_lock_1404e0d10(page->mutex);
    void* out = nullptr;
    if ((page->owner == nullptr || page->owner == owner) && page->used < 4) {
        page->owner = owner;
        if (!page->slots[page->used]) {
            void* created = data_pool_alloc_page_14254b030(page, owner);
            void* prev = page->slots[page->used];
            page->slots[page->used] = created;
            if (prev) {
                blz_free_14020a400(prev);
            }
        }
        page->used += 1;
        out = page->slots[page->used - 1];
    } else {
        out = data_pool_alloc_page_14254b030(page, owner);
    }
    tact_mutex_unlock_1404e0d40(page->mutex);
    return out;
}

// 0x14217E5B0 (real 0x14217F1B0, 169B)
extern "C" DataRefObj* data_ref_scalar_dtor_14217f1b0(DataRefObj* self, u32 flags) {
    if (self->handleB) {
        blz_free_14020a400(self->handleB);
    }
    if (self->handleA) {
        blz_free_14020a400(self->handleA);
    }
    if (self->ctrl) {
        if (InterlockedDecrement(&self->ctrl->refs) == 0) {
            using DelFn = void (*)(void*, u32);
            auto** vt = reinterpret_cast<DelFn**>(self->ctrl->vtable);
            (*vt)[0](self->ctrl, 1);
        }
    }
    self->vtable = g_dataRefVtbl_142911FD0;
    if ((flags & 1u) != 0) {
        if ((flags & 4u) != 0) {
            guard_check_icall_nop_1401fe520();
        } else {
            data_node_delete_14219a930(self, 0x98);
        }
    }
    return self;
}

// 0x1421302D0 (real 0x142130ED0, 168B)
extern "C" u8 data_kv_upsert_142130ed0(DataKvList* list, const DataKvItem* item) {
    const char* key = item->key;
    for (std::size_t i = 0; i < list->count; ++i) {
        if (std::strcmp(list->items[i].key, key) == 0) {
            data_kv_assign_142130050(&list->items[i], item);
            return 0;
        }
    }
    void* slot = data_kv_append_1421301a0(list, key);
    data_kv_assign_142130050(slot, item);
    return 1;
}

// 0x142176950 (real 0x142177550, 162B)
extern "C" DataCodecStatus* data_codec_check_read_142177550(void* holder, DataCodecStatus* out,
                                                           TactEncodingStreamCtx* stream, void* req) {
    struct Holder {
        u8 pad0[8];
        void* iface;
    };
    auto* iface = static_cast<Holder*>(holder)->iface;
    DataCodecStatus tmp = {};
    using ReadFn = DataCodecStatus* (*)(void*, DataCodecStatus*, void*);
    auto** vt = reinterpret_cast<ReadFn**>(iface);
    DataCodecStatus* res = (*vt)[3](iface, &tmp, req);
    DataCodecStatus copy = *res;
    if (copy.code != 0) {
        if (copy.code == 5) {
            copy.code = 6;
        } else if (copy.code != 6 && copy.code != 0x16) {
            CodecStreamReset(stream);
        }
    }
    *out = copy;
    return out;
}

// 0x1425803C0 (real 0x142580FC0, 161B)
extern "C" void data_io_ensure_read_142580fc0(DataIoHandle* io, void* buf, i32* outErr, void* errCtx) {
    if (!io->opened) {
        i32 err = data_file_open_142577000(io->fs, io->fd, io->pathData);
        *outErr = err;
        if (err != 0) {
            data_file_report_err_142575740(io->fs, errCtx);
            return;
        }
        io->opened = 1;
    }
    if (io->fd == static_cast<u64>(-1)) {
        *outErr = 6;
        data_file_report_err_142575740(io->fs, errCtx);
        return;
    }
    data_file_read_142576d50(io->fs, io->fd, buf, outErr, errCtx);
}

// 0x14038C2D0 (real 0x14038CED0, 160B)
extern "C" u8 data_slice_emit_token_14038ced0(DataSliceView* slice, std::uintptr_t* sinkSlot, const void* delim) {
    std::size_t pos = data_str_find_delim_14038d550(slice, delim, static_cast<std::size_t>(-1));
    std::size_t len = slice->len;
    std::size_t step = (pos == static_cast<std::size_t>(-1)) ? len : (pos + 1);
    std::size_t take = (step < len) ? step : len;
    DataSliceView chunk = {slice->ptr, take};
    if (take == 0) {
        return 0;
    }
    void* sink = ((*sinkSlot & 1u) != 0)
        ? reinterpret_cast<void*>(*sinkSlot & ~std::uintptr_t(1))
        : sinkSlot;
    using EmitFn = u8 (*)(void*, const DataSliceView*);
    auto** vt = reinterpret_cast<EmitFn**>(sink);
    if (!(*vt)[1](sink, &chunk)) {
        return 0;
    }
    slice->ptr += step;
    slice->len -= step;
    return 1;
}

// 0x1421C6F00 (real 0x1421C7B00, 156B)
extern "C" i32 data_tact_replace_1421c7b00(u8* obj, void* name) {
    data_tact_close_1421c8bf0(obj);
    PbSmallStr path = {};
    data_tact_init_path_14258a640(&path, 0, g_dataTactFlag_143380B78);
    i32 err = data_tact_open_path_14258c850(&path, name, obj + 0x18, 1);
    i32 result = 0;
    if (err != 0) {
        result = (err == 5) ? 5 : 0xF;
    } else {
        u8 zeroBuf[0x18] = {};
        result = data_tact_commit_1421c88a0(obj, zeroBuf);
        if (result != 0) {
            data_tact_close_1421c8bf0(obj);
        }
    }
    if (path.cap >= 0) {
        w57a_SMemFree(path.data, kDataTactTag_142BE55A0, -6);
    }
    return result;
}
