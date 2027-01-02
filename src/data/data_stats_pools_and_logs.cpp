#include "wow/data.h"

#include <atomic>
#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

constexpr u64 kSsoInlineCap = 0x800000000000000Full;
constexpr u64 kSsoFlagMask = 0x8000000000000000ull;

struct DataSsoStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[0x10];
};

struct DataLatencyStats {
    u8 pad0[0x98];
    u64 count;
    i64 sumUs;
    i64 minUs;
    i64 maxUs;
    u64 avgUs;
    u8 padC0[0x08];
    u8 histogram[0x20];
};

struct DataWeakCtrl {
    u8 pad0[8];
    std::atomic<i32> weakCount;
};

struct DataWeakRef {
    void* ptr;
    DataWeakCtrl* ctrl;
};

struct DataTelEnvelope {
    void* vtable;
    void* argA;
    void* argB;
    DataWeakRef weakA;
    u8 subPayload[0x58];
    void* extraA;
    void* extraB;
    void* extraC;
    void* extraD;
    void* extraE;
    void* extraF;
    DataWeakRef weakB;
};

struct DataStrVec {
    DataSsoStr* data;
    u64 size;
    i64 cap;
};

struct DataMergeHolder {
    u8 pad0[0x38];
    u8 mergedFlag;
    u8 pad39[7];
    u8 listSrc[0x18];
    i32 baseOffset;
};

struct DataPoolBlockLarge {
    u8 pad0[0x4C0];
    DataPoolBlockLarge* next;
    i32 refCount;
};

struct DataPoolNodeLarge {
    DataPoolNodeLarge* next;
    u8 pad8[0x120];
    DataPoolBlockLarge* block;
};

struct DataPoolBlockMed {
    u8 pad0[0x240];
    DataPoolBlockMed* next;
    i32 refCount;
};

struct DataPoolNodeMed {
    DataPoolNodeMed* next;
    u8 pad8[0x38];
    DataPoolBlockMed* block;
};

struct DataPoolBlockSmall {
    u8 pad0[0x1C0];
    DataPoolBlockSmall* next;
    i32 refCount;
};

struct DataPoolNodeSmall {
    DataPoolNodeSmall* next;
    u8 pad8[0x28];
    DataPoolBlockSmall* block;
};

struct DataStreamErrState {
    void* vtable;
    u8 pad8[8];
    u8* sharedOwner;
    u8 streamA[0x20];
    void* target;
    u8 streamB[0x10];
    u32 pendingBytes;
};

struct DataFmtWriter {
    u64 reserved;
    const char* name;
    char* buf;
    u64 cap;
    u64 len;
};

extern "C" {
double data_log2(double x);
u64* data_hist_find(u8* hist, const u64* bucket);

void data_sso_reserve(DataSsoStr* s, u64 len);
void data_free_raw(void* ptr, const char* file, i32 line, u32 flags);
DataSsoStr* data_cfg_lookup_mut(void* map, const DataSsoStr* key);
extern const char g_data_cfg_k10[];
extern const char g_data_cfg_v5[];

void data_tel_sub_copy(void* dst, const void* src);
extern void* g_data_tel_vtbl;

DataStrVec* data_merge_gather(DataStrVec* out, void* listSrc);
void data_merge_elem_dtor(void* elem);
void data_merge_elem_move(void* dst, void* src);
bool data_merge_direct(void* dst, void* a, void* b, i64 idx);

void data_pool_lock(void* lock);
void data_pool_unlock(void* lock);
void data_pool_delete(void* ptr, u64 size);
extern u8 g_data_pool_lock_l[0x20];
extern DataPoolBlockLarge* g_data_pool_blocks_l;
extern DataPoolNodeLarge* g_data_pool_free_l;
extern u8 g_data_pool_lock_m[0x20];
extern DataPoolBlockMed* g_data_pool_blocks_m;
extern DataPoolNodeMed* g_data_pool_free_m;
extern u8 g_data_pool_lock_s[0x20];
extern DataPoolBlockSmall* g_data_pool_blocks_s;
extern DataPoolNodeSmall* g_data_pool_free_s;

DataSsoStr* data_path_build(DataSsoStr* out, const char* path);
i32 data_fd_open(const char* path, i32 flags, i32 mode);
void data_fd_write_int(DataFmtWriter* w, i32 val);
void data_fd_flush(DataFmtWriter* w);
void data_fd_write(i32 fd, const char* buf, u64 len);
void data_fd_close(i32 fd);
extern const char g_data_fd_tag[];

void* data_stream_get_buf(void* stream, bool flag);
void data_stream_flush(void* target, void* buf, u32 bytes, u32 zero);
void data_stream_finish(void* target, void* buf, u32 one);
void data_stream_dtor(void* stream);
extern void* g_data_stream_err_vtbl;
extern void* g_data_stream_base_vtbl;
}

static void data_sso_init_empty(DataSsoStr* s) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->cap = kSsoInlineCap;
    s->inlineBuf[0] = '\0';
}

static void data_sso_destroy(DataSsoStr* s) {
    if ((s->cap & kSsoFlagMask) == 0) {
        data_free_raw(s->data, nullptr, -6, 0);
    }
}

static void data_weak_acquire(DataWeakRef* dst, const DataWeakRef* src) {
    dst->ptr = src->ptr;
    dst->ctrl = src->ctrl;
    if (src->ctrl == nullptr) {
        return;
    }
    i32 cur = src->ctrl->weakCount.load(std::memory_order_relaxed);
    while (cur != 0) {
        if (src->ctrl->weakCount.compare_exchange_weak(cur, cur + 1, std::memory_order_relaxed)) {
            return;
        }
    }
    dst->ptr = nullptr;
}

// 0x140394730 (real 0x140395330, 266B)
void data_latency_record(DataLatencyStats* st, const i64* nsPtr) {
    i64 us = (*nsPtr / 1000LL) * 1000000LL;
    u64 count = ++st->count;
    st->sumUs += us;
    if (count == 1) {
        st->minUs = us;
        st->maxUs = us;
    } else {
        if (us < st->minUs) {
            st->minUs = us;
        }
        if (us > st->maxUs) {
            st->maxUs = us;
        }
    }
    st->avgUs = static_cast<u64>(st->sumUs) / count;

    u64 bucket = 0;
    if (us > 0) {
        double lg = data_log2(static_cast<double>(us));
        bucket = static_cast<u64>(lg);
    }
    u64* slot = data_hist_find(st->histogram, &bucket);
    ++(*slot);
}

// 0x140378020 (real 0x140378C20, 263B)
void data_cfg_set_default_k10(void* map) {
    DataSsoStr key{};
    data_sso_init_empty(&key);
    data_sso_reserve(&key, 10);
    std::memcpy(key.data, g_data_cfg_k10, 10);
    key.data[10] = '\0';
    key.len = 10;

    DataSsoStr* val = data_cfg_lookup_mut(map, &key);
    u64 rel = static_cast<u64>(g_data_cfg_v5 - val->data);
    data_sso_reserve(val, 5);
    if (rel < val->len) {
        std::memmove(val->data, val->data + rel, 5);
    } else {
        std::memcpy(val->data, g_data_cfg_v5, 5);
    }
    val->data[5] = '\0';
    val->len = 5;
    data_sso_destroy(&key);
}

// 0x14037F330 (real 0x14037FF30, 263B)
DataTelEnvelope* data_tel_envelope_init(
    DataTelEnvelope* env, void* argA, void* argB, void* extraF,
    void* extraE, void* extraC, void* extraB, void* extraD,
    void* extraA, const DataWeakRef* weakA, const DataWeakRef* weakB) {
    env->vtable = g_data_tel_vtbl;
    env->argA = argA;
    env->argB = argB;
    data_weak_acquire(&env->weakA, weakA);
    data_tel_sub_copy(env->subPayload, static_cast<u8*>(weakA->ptr) + 0xD0);
    env->extraA = extraA;
    env->extraB = extraB;
    env->extraC = extraC;
    env->extraD = extraD;
    env->extraE = extraE;
    env->extraF = extraF;
    data_weak_acquire(&env->weakB, weakB);
    return env;
}

// 0x1421388F0 (real 0x1421394F0, 263B)
bool data_merge_or_forward(DataMergeHolder* h, void* dst, void* a, void* b, i64 basePtr) {
    i64 targetIdx = basePtr + h->baseOffset;
    if (a != nullptr) {
        if (data_merge_direct(dst, a, b, targetIdx)) {
            h->mergedFlag = 1;
            return true;
        }
        return false;
    }

    DataStrVec tmp{};
    data_merge_gather(&tmp, h->listSrc);
    auto* targetPtr = reinterpret_cast<DataStrVec*>(targetIdx);
    if (targetPtr != &tmp) {
        data_merge_elem_dtor(targetPtr);
        data_merge_elem_move(targetPtr, &tmp);
    }
    for (u64 i = 0; i < tmp.size; ++i) {
        if (tmp.data[i].cap >= 0) {
            data_free_raw(tmp.data[i].data, nullptr, -6, 0);
        }
    }
    if (tmp.cap >= 0) {
        data_free_raw(tmp.data, nullptr, -6, 0);
    }
    return true;
}

// 0x14218BF70 (real 0x14218CB70, 262B)
void data_pool_release_large(DataPoolNodeLarge* node) {
    data_pool_lock(g_data_pool_lock_l);
    DataPoolBlockLarge* blk = node->block;
    if (blk != nullptr && --blk->refCount == 0) {
        DataPoolBlockLarge* prev = nullptr;
        DataPoolBlockLarge* cur = g_data_pool_blocks_l;
        while (cur != blk) {
            prev = cur;
            cur = cur->next;
        }
        if (prev != nullptr) {
            prev->next = cur->next;
        } else {
            g_data_pool_blocks_l = cur->next;
        }
        cur->next = nullptr;

        DataPoolNodeLarge* prevNode = nullptr;
        DataPoolNodeLarge* n = g_data_pool_free_l;
        while (n != nullptr) {
            DataPoolNodeLarge* next = n->next;
            if (n->block == blk) {
                if (prevNode != nullptr) {
                    prevNode->next = next;
                } else {
                    g_data_pool_free_l = next;
                }
                n->next = nullptr;
            } else {
                prevNode = n;
            }
            n = next;
        }
        data_pool_delete(blk, 0x4D0);
    } else {
        node->next = g_data_pool_free_l;
        g_data_pool_free_l = node;
    }
    data_pool_unlock(g_data_pool_lock_l);
}

// 0x140365320 (real 0x140365F20, 259B)
bool data_write_int_file(const char* path, i32 value) {
    if (path == nullptr || path[0] == '\0') {
        return false;
    }

    DataSsoStr resolved{};
    data_path_build(&resolved, path);
    i32 fd = data_fd_open(resolved.data, 0x302, 0x180);
    data_sso_destroy(&resolved);
    if (fd == -1) {
        return false;
    }

    char outBuf[0x32]{};
    DataFmtWriter writer{};
    writer.name = g_data_fd_tag;
    writer.buf = outBuf;
    writer.cap = sizeof(outBuf);
    data_fd_write_int(&writer, value);
    data_fd_flush(&writer);
    data_fd_write(fd, outBuf, std::strlen(outBuf));
    data_fd_close(fd);
    return true;
}

// 0x142589FA0 (real 0x14258ABA0, 259B)
void data_pool_release_med(DataPoolNodeMed* node) {
    data_pool_lock(g_data_pool_lock_m);
    DataPoolBlockMed* blk = node->block;
    if (blk != nullptr && --blk->refCount == 0) {
        DataPoolBlockMed* prev = nullptr;
        DataPoolBlockMed* cur = g_data_pool_blocks_m;
        while (cur != blk) {
            prev = cur;
            cur = cur->next;
        }
        if (prev != nullptr) {
            prev->next = cur->next;
        } else {
            g_data_pool_blocks_m = cur->next;
        }
        cur->next = nullptr;

        DataPoolNodeMed* prevNode = nullptr;
        DataPoolNodeMed* n = g_data_pool_free_m;
        while (n != nullptr) {
            DataPoolNodeMed* next = n->next;
            if (n->block == blk) {
                if (prevNode != nullptr) {
                    prevNode->next = next;
                } else {
                    g_data_pool_free_m = next;
                }
                n->next = nullptr;
            } else {
                prevNode = n;
            }
            n = next;
        }
        data_pool_delete(blk, 0x250);
    } else {
        node->next = g_data_pool_free_m;
        g_data_pool_free_m = node;
    }
    data_pool_unlock(g_data_pool_lock_m);
}

// 0x14258CCD0 (real 0x14258D8D0, 259B)
void data_pool_release_small(DataPoolNodeSmall* node) {
    data_pool_lock(g_data_pool_lock_s);
    DataPoolBlockSmall* blk = node->block;
    if (blk != nullptr && --blk->refCount == 0) {
        DataPoolBlockSmall* prev = nullptr;
        DataPoolBlockSmall* cur = g_data_pool_blocks_s;
        while (cur != blk) {
            prev = cur;
            cur = cur->next;
        }
        if (prev != nullptr) {
            prev->next = cur->next;
        } else {
            g_data_pool_blocks_s = cur->next;
        }
        cur->next = nullptr;

        DataPoolNodeSmall* prevNode = nullptr;
        DataPoolNodeSmall* n = g_data_pool_free_s;
        while (n != nullptr) {
            DataPoolNodeSmall* next = n->next;
            if (n->block == blk) {
                if (prevNode != nullptr) {
                    prevNode->next = next;
                } else {
                    g_data_pool_free_s = next;
                }
                n->next = nullptr;
            } else {
                prevNode = n;
            }
            n = next;
        }
        data_pool_delete(blk, 0x1D0);
    } else {
        node->next = g_data_pool_free_s;
        g_data_pool_free_s = node;
    }
    data_pool_unlock(g_data_pool_lock_s);
}

// 0x1421A8250 (real 0x1421A8E50, 257B)
DataStreamErrState* data_stream_err_dtor(DataStreamErrState* st, u32 deleteFlags) {
    st->vtable = g_data_stream_err_vtbl;
    if (st->pendingBytes != 0) {
        void* buf = data_stream_get_buf(st->streamA, true);
        data_stream_flush(st->target, buf, st->pendingBytes, 0);
    }
    void* buf = data_stream_get_buf(st->streamA, true);
    data_stream_finish(st->target, buf, 1);

    st->sharedOwner[0x240] = 0;
    data_stream_dtor(st->streamB);
    data_stream_dtor(st->streamA);

    if (st->sharedOwner != nullptr) {
        auto* ref = reinterpret_cast<std::atomic<i32>*>(st->sharedOwner + 8);
        if (ref->fetch_sub(1, std::memory_order_acq_rel) == 1) {
            auto** vtbl = *reinterpret_cast<void***>(st->sharedOwner);
            reinterpret_cast<void (*)(void*, i32)>(vtbl[0])(st->sharedOwner, 1);
        }
    }

    st->vtable = g_data_stream_base_vtbl;
    if ((deleteFlags & 1u) != 0) {
        data_pool_delete(st, 0x58);
    }
    return st;
}

} // namespace
