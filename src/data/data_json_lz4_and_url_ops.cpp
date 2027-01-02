#include "wow/data.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

struct DataSmallStr {
    char* data;
    u64 size;
    i64 cap;
    char inlineBuf[16];
};

struct DataSharedCtrl {
    void* vtbl;
    volatile LONG strongRefs;
    volatile LONG weakRefs;
};

struct DataSharedCtrlVtbl {
    void* pad0[2];
    void (*destroyObj)(void* self);
    void (*deleteSelf)(void* self);
};

struct DataUrlCtx {
    u8 pad0[0x98];
    const char* scheme;
    u8 padA0[0x30];
    DataSmallStr host;
};

struct DataVisitorSlice {
    const void* ptr;
    u64 len;
};

struct DataVisitorVtbl {
    bool (*visit)(void* self, const DataVisitorSlice* slice);
};

struct DataBlockItem {
    u8 pad0[0x20];
    u64 count;
    u8* base;
};
static_assert(sizeof(DataBlockItem) == 0x30, "DataBlockItem size");

struct DataBlockHolder {
    u8 pad0[0xA0];
    u64 elemSize;
    u8 padA8[0xA0];
    DataBlockItem* items;
    u64 itemCount;
    u8 pad158[0x38];
    u8 inlineRecs[0x78];
    u64 inlineCount;
};

struct DataConnObj {
    u8 pad0[8];
    void* argA;
    void* argB;
    u8 flag18;
    u8 pad19[0x107];
    void* ptrA;
    DataSharedCtrl* ctrlA;
    void* ptrB;
    DataSharedCtrl* ctrlB;
    void* ptrC;
    DataSharedCtrl* ctrlC;
    void* slist;
    u8 flag158;
};

struct DataStrView {
    const char* data;
    u64 len;
};

struct DataDelimCbVtbl {
    void* pad0;
    bool (*onToken)(void* self, const DataStrView* tok);
};

struct DataStreamState {
    u64 pos;
    u64 total;
    u64 rem;
    u64 offset;
    u32 lastErr;
    u8 eofFlag;
    u8 pad25[0x1B];
    u32 mode;
    u32 pad44;
    void* inner;
    u8 pad50[0x36];
    u8 dirtyFlag;
};

struct DataStreamInner {
    u8 pad0[0x38];
    u32 ready;
};

struct DataLogEntry {
    i64 handle;
    u64 windowBytes;
    u64 windowStartMs;
    u64 lastUpdateMs;
    u64 maxBytesPerSec;
    u64 burstBytes;
    u8 pad30[0x10];
    u64 resetAtMs;
    u8 pad48[0x68];
    u8 ev[8];
};

struct DataRateLimiter {
    u8 pad0[0x48];
    u8 mutex[8];
    u8 pad50[0x28];
    u8 tagMap[8];
};

struct DataPairDtorObj {
    u8 pad0[0x20];
    DataSharedCtrl* ctrlA;
    DataSmallStr strA;
    DataSmallStr strB;
    u8 pad78[0x40];
    DataSharedCtrl* ctrlB;
};

struct DataStdioFileStream {
    void* vtbl0;
    u8 buf[0x70];
    void* vtbl78;
    u64 handle;
    u32 state;
};

struct DataIosBase {
    void* vtbl;
    void* rdbuf;
    u32 rdstate;
};

struct DataIosVtbl {
    u8 pad0[4];
    i32 baseOffset;
};

struct DataLz4Scratch {
    u8 table[0x20000];
    u8 dict[0x20000];
    u8* base;
    u8* lo;
    u8* hi;
    u8* end;
    u32 winA;
    u32 winB;
    u32 winC;
};

struct DataFmtBuf {
    u8 pad0[0x10];
    char* data;
    u64 cap;
    u64 pos;
};

struct DataJsonFrame {
    u64 count;
    u8 isArray;
    u8 pad9[7];
};

struct DataJsonSink {
    u8 pad0[0x20];
    i32 (*flush)(void* self);
};

struct DataJsonWriter {
    void* sink;
    u8 pad8[0x10];
    DataJsonFrame* base;
    DataJsonFrame* cur;
    u8 pad28[0x14];
    u8 needsDelim;
};

struct DataFreeList {
    void* vtbl;
    volatile LONG refCount;
    u32 padC;
    u8 mutex[8];
    u8 pad18[8];
    u64 count;
    void* items[1];
};

static inline void data_release_strong(DataSharedCtrl* ctrl) {
    if (ctrl == nullptr) return;
    if (InterlockedDecrement(&ctrl->strongRefs) == 0) {
        (*static_cast<DataSharedCtrlVtbl**>(ctrl->vtbl))->destroyObj(ctrl);
        if (InterlockedDecrement(&ctrl->weakRefs) == 0) {
            (*static_cast<DataSharedCtrlVtbl**>(ctrl->vtbl))->deleteSelf(ctrl);
        }
    }
}

static inline void data_release_weak(DataSharedCtrl* ctrl) {
    if (ctrl == nullptr) return;
    if (InterlockedDecrement(&ctrl->weakRefs) == 0) {
        (*static_cast<DataSharedCtrlVtbl**>(ctrl->vtbl))->deleteSelf(ctrl);
    }
}

static inline void data_fmt_append_literal(DataFmtBuf* buf, const char* s) {
    std::size_t len = std::strlen(s);
    char* dst = buf->data + buf->pos;
    char* end = buf->data + buf->cap;
    for (std::size_t i = 0; i < len && s[i] != '\0'; ++i) {
        if (dst < end) {
            *dst++ = s[i];
        }
    }
    buf->pos = static_cast<u64>(dst - buf->data);
}

} // namespace

extern "C" {
extern const char g_data_url_delims[];
extern const char g_data_net_log_file[];
extern const char g_data_free_str_tag[];
extern void* g_data_file_vtbl_0;
extern void* g_data_file_vtbl_78;
extern void* g_data_file_vtbl_base;
extern void* g_data_file_vtbl_ios;

bool data_url_match_14256e400(DataUrlCtx* ctx, const char* url); // 0x14256E400
char* data_strtok_r_14258ec5c(char* s, const char* delims, char** ctx); // 0x14258EC5C
const char* w93c_strchr_1404ffd80(const char* s, i32 c); // 0x1404FFD80
const char* core_strstr_140500a60(const char* hay, const char* needle); // 0x140500A60
i32 data_strnicmp_140529cc0(const char* a, const char* b, std::size_t n); // 0x140529CC0
void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
void curl_slist_free_1402cec40(void* slist); // 0x1402CF840
void data_conn_close_1402d3000(void* a, void* b); // 0x1402D3000
void data_strview_trim_14038d040(DataStrView* sv, const char* delims); // 0x14038D040
u32 data_stream_step_1421a8340(void* inner); // 0x1421A8340
void data_stream_seek_a_1421a8290(void* inner, u64 target); // 0x1421A8290
void data_stream_seek_b_1421a7290(void* inner, u64 target); // 0x1421A7290
u32 data_stream_step_b_1421a5880(void* inner); // 0x1421A5880
void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
void w57b_LogBegin(void* buf, const char* fmt, i32 level); // 0x1403E0430
void tact_log_i64_1403ddeb0(void* buf, u64 v); // 0x1403DEAB0
void w57b_LogEnd(void* buf); // 0x1403E0700
void w57b_LogFlush(void* buf); // 0x1403DEBD0
DataLogEntry* w93e_sock_tag_14257b280(void* map, void* key); // 0x14257B280
void tp_event_pulse_1404f1730(void* ev); // 0x1404F2330
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
i32 w92b_utf8_to_wide_1403e0a50(const char* src, wchar_t* dst, u64 maxChars); // 0x1403E0A50
void w92b_stdio_buf_ctor_14213c890(void* buf); // 0x14213C890
u8 w92b_stdio_open_mode_142141240(void* buf, const wchar_t* path, i32 mode); // 0x142141240
void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
i32 tact_lz4_init_14219dcc0(void* ctx, u64 size, const void* dict, u32 flags, u32 opt, u32 zero, u32 one); // 0x14219DCC0
void tact_kv_begin_1403de060(void* buf); // 0x1403DEC60
void data_json_put_char_1421d5b10(void* sink, char ch); // 0x1421D5B10
bool data_json_write_val_1421d9470(DataJsonWriter* w, const void* val, u32 flags); // 0x1421D9470
void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg); // 0x1402050D0
void blz_free_14020a400(void* ptr); // 0x14020B000
}

// 0x14256D6A0 (real 0x14256E2A0, 342B)
bool data_resolve_http_proxy(DataUrlCtx* ctx, const char* directUrl, char* proxyEnv) {
    if (directUrl != nullptr && data_url_match_14256e400(ctx, directUrl)) {
        return true;
    }
    if (proxyEnv == nullptr) return false;
    char* savePtr = nullptr;
    for (char* tok = data_strtok_r_14258ec5c(proxyEnv, g_data_url_delims, &savePtr);
         tok != nullptr;
         tok = data_strtok_r_14258ec5c(nullptr, g_data_url_delims, &savePtr)) {
        const char* eq = w93c_strchr_1404ffd80(tok, '=');
        if (eq != nullptr) {
            *const_cast<char*>(eq) = '\0';
            const char* want = (ctx->scheme != nullptr) ? ctx->scheme : "http";
            if (std::strcmp(tok, want) != 0) {
                continue;
            }
            tok = const_cast<char*>(eq + 1);
        }
        const char* sep = core_strstr_140500a60(tok, "://");
        if (sep != nullptr) {
            if (data_strnicmp_140529cc0(tok, "http:", static_cast<std::size_t>(sep - tok + 1)) != 0) {
                continue;
            }
            tok = const_cast<char*>(sep + 3);
        }
        std::size_t len = (*tok != '\0') ? std::strlen(tok) : 0;
        tact_str_assign_140200320(&ctx->host, tok, len);
        return true;
    }
    return false;
}

// 0x14217A3F0 (real 0x14217AFF0, 263B)
i32 data_visit_all_blocks(const DataBlockHolder* holder, void* visitor) {
    auto* vt = *static_cast<DataVisitorVtbl**>(visitor);
    const u8* rec = holder->inlineRecs;
    for (u64 i = 0; i < holder->inlineCount; ++i, rec += 0x48) {
        DataVisitorSlice sl = { rec + 1, static_cast<u64>(rec[0]) };
        if (!vt->visit(visitor, &sl)) return -1;
    }
    for (u64 i = 0; i < holder->itemCount; ++i) {
        const DataBlockItem& item = holder->items[i];
        for (u64 j = 0; j < item.count; ++j) {
            DataVisitorSlice sl = { item.base + j * holder->elemSize, holder->elemSize };
            if (!vt->visit(visitor, &sl)) return -1;
        }
    }
    return 0;
}

// 0x14039C780 (real 0x14039D380, 260B)
void data_conn_teardown(DataConnObj* conn) {
    DataSharedCtrl* ctrlA = conn->ctrlA;
    conn->ptrA = nullptr;
    conn->ctrlA = nullptr;
    data_release_strong(ctrlA);

    DataSharedCtrl* ctrlB = conn->ctrlB;
    conn->ptrB = nullptr;
    conn->ctrlB = nullptr;
    data_release_weak(ctrlB);

    DataSharedCtrl* ctrlC = conn->ctrlC;
    conn->ptrC = nullptr;
    conn->ctrlC = nullptr;
    data_release_strong(ctrlC);

    conn->flag18 = 0;
    conn->flag158 = 0;
    if (conn->slist != nullptr) {
        curl_slist_free_1402cec40(conn->slist);
        conn->slist = nullptr;
    }
    data_conn_close_1402d3000(conn->argA, conn->argB);
}

// 0x14038C1D0 (real 0x14038CDD0, 254B)
bool data_split_next_token(DataStrView* sv, u64* cbTagged, const char* delims, u8 requireDelim) {
    std::size_t delimLen = std::strlen(delims);
    u64 pos = 0;
    if (delimLen != 0) {
        bool found = false;
        for (u64 i = 0; i < sv->len; ++i) {
            char ch = sv->data[i];
            for (std::size_t d = 0; d < delimLen; ++d) {
                if (ch == delims[d]) {
                    pos = i;
                    found = true;
                    break;
                }
            }
            if (found) break;
        }
        if (!found) {
            if (requireDelim != 0) return false;
            pos = sv->len;
        }
    }
    u64 tokLen = (pos < sv->len) ? pos : sv->len;
    if (tokLen == 0) return false;
    DataStrView tok = { sv->data, tokLen };
    void* cb = ((*cbTagged & 1ULL) != 0) ? reinterpret_cast<void*>(*cbTagged & ~1ULL) : cbTagged;
    if (!(*static_cast<DataDelimCbVtbl**>(cb))->onToken(cb, &tok)) {
        return false;
    }
    sv->data += pos;
    sv->len -= pos;
    data_strview_trim_14038d040(sv, delims);
    return true;
}

// 0x142192A80 (real 0x142193680, 252B)
u32 data_stream_advance(DataStreamState* st, u64* outSkip, u64 reqBytes) {
    u32 err = 1;
    switch (st->mode) {
    case 0:
        *outSkip = reqBytes;
        err = 0;
        st->dirtyFlag = 0;
        return err;
    case 1:
        err = data_stream_step_b_1421a5880(st->inner);
        break;
    case 2:
        if (reqBytes > st->total && st->pos >= st->offset && st->eofFlag == 0) {
            *outSkip = st->pos - st->offset;
            st->rem = reqBytes - st->total;
        } else {
            *outSkip = 0;
            st->rem = reqBytes;
            data_stream_seek_b_1421a7290(st->inner, reqBytes);
        }
        st->dirtyFlag = 0;
        return 0;
    case 3:
        if (static_cast<DataStreamInner*>(st->inner)->ready == 0) {
            err = data_stream_step_1421a8340(st->inner);
        } else {
            err = 0;
            if (reqBytes > st->total && st->pos >= st->offset && st->eofFlag == 0) {
                *outSkip = st->pos - st->offset;
                st->rem = reqBytes - st->total;
            } else {
                *outSkip = 0;
                st->rem = reqBytes;
                data_stream_seek_a_1421a8290(st->inner, reqBytes);
            }
        }
        break;
    default:
        break;
    }
    st->dirtyFlag = 0;
    if (err != 0) {
        st->lastErr = err;
    }
    return err;
}

// 0x14257ADE0 (real 0x14257B9E0, 251B)
void data_remove_throughput_limit(DataRateLimiter* limiter, i32 tag) {
    tact_mutex_lock_1404e0d10(limiter->mutex);
    u8 logBuf[0x240] = {};
    w57b_LogBegin(logBuf, "ThroughputSocketNetwork: removing throughput limit for tag %d", 0);
    tact_log_i64_1403ddeb0(logBuf, static_cast<u64>(static_cast<i64>(tag)));
    w57b_LogEnd(logBuf);
    w57b_LogFlush(logBuf);

    DataLogEntry* e = w93e_sock_tag_14257b280(limiter->tagMap, &tag);
    e->handle = -1;
    e->windowBytes = 0;
    e->windowStartMs = 0;
    e->lastUpdateMs = 0;
    e->maxBytesPerSec = 0;
    e->burstBytes = 0;
    e->resetAtMs = 0;
    tp_event_pulse_1404f1730(e->ev);
    tact_mutex_unlock_1404e0d40(limiter->mutex);
}

// 0x14037F590 (real 0x140380190, 238B)
DataPairDtorObj* data_pair_obj_dtor(DataPairDtorObj* self, u32 freeFlag) {
    data_release_strong(self->ctrlB);
    if (self->strB.cap >= 0) {
        w57a_SMemFree(self->strB.data, g_data_free_str_tag, -6);
    }
    if (self->strA.cap >= 0) {
        w57a_SMemFree(self->strA.data, g_data_free_str_tag, -6);
    }
    data_release_strong(self->ctrlA);
    if ((freeFlag & 1u) != 0) {
        blz_free_sized_14020a260(self, 0xC0);
    }
    return self;
}

// 0x14213A8E0 (real 0x14213B4E0, 236B)
DataStdioFileStream* data_open_stdio_stream(DataStdioFileStream* self, const char* pathUtf8, i32 mode) {
    wchar_t widePath[MAX_PATH] = {};
    w92b_utf8_to_wide_1403e0a50(pathUtf8, widePath, MAX_PATH);
    self->vtbl0 = &g_data_file_vtbl_0;
    self->vtbl78 = &g_data_file_vtbl_78;
    self->handle = 0;
    self->state = 0;

    i32 baseOff = static_cast<DataIosVtbl*>(self->vtbl0)->baseOffset;
    auto* ios = reinterpret_cast<DataIosBase*>(reinterpret_cast<u8*>(self) + baseOff);
    ios->vtbl = &g_data_file_vtbl_base;
    ios->rdbuf = &self->buf;
    ios->rdstate = (self->buf != nullptr) ? 0u : 1u;
    ios->vtbl = &g_data_file_vtbl_ios;

    w92b_stdio_buf_ctor_14213c890(self->buf);
    if (w92b_stdio_open_mode_142141240(self->buf, widePath, mode | 0x10) == 0) {
        ios->rdstate |= 4u;
        if (ios->rdbuf == nullptr) {
            ios->rdstate |= 1u;
        }
    }
    return self;
}

// 0x14219EEB0 (real 0x14219FAB0, 222B)
void data_lz4_compress_block(u8* dst, const u8* src, u32 srcSize, u32 maxOut, u32 level) {
    DataLz4Scratch scratch = {};
    w93_memset_140500610(scratch.table, 0, sizeof(scratch.table));
    w93_memset_140500610(scratch.dict, 0xFF, sizeof(scratch.dict));
    scratch.base = dst;
    scratch.lo = dst - 0x10000;
    scratch.hi = dst - 0x10000;
    scratch.end = dst;
    scratch.winA = 0x10000;
    scratch.winB = 0x10000;
    scratch.winC = 0x10000;
    tact_lz4_init_14219dcc0(&scratch, reinterpret_cast<u64>(dst), src, srcSize, maxOut, level, 1);
}

// 0x1403DDF00 (real 0x1403DEB00, 207B)
DataFmtBuf* data_fmt_append_bool(DataFmtBuf* buf, bool value) {
    tact_kv_begin_1403de060(buf);
    data_fmt_append_literal(buf, value ? "true" : "false");
    return buf;
}

// 0x1421D7B00 (real 0x1421D8700, 207B)
bool data_json_emit_value(DataJsonWriter* w, const void* val, u32 flags) {
    if (w->cur == w->base) {
        w->needsDelim = 1;
    } else {
        DataJsonFrame* top = w->cur - 1;
        if (top->count != 0) {
            if (top->isArray != 0) {
                data_json_put_char_1421d5b10(w->sink, ',');
            } else {
                data_json_put_char_1421d5b10(w->sink, (top->count & 1u) != 0 ? ':' : ',');
            }
        }
        ++top->count;
    }
    bool ok = data_json_write_val_1421d9470(w, val, flags);
    if (w->cur == w->base) {
        auto* iosPtr = *static_cast<DataIosBase**>(w->sink);
        i32 baseOff = static_cast<DataIosVtbl*>(iosPtr->vtbl)->baseOffset;
        auto* ios = reinterpret_cast<DataIosBase*>(reinterpret_cast<u8*>(iosPtr) + baseOff);
        if (ios->rdbuf != nullptr && ios->rdstate == 0) {
            if ((*static_cast<DataJsonSink**>(ios->rdbuf))->flush(ios->rdbuf) == -1) {
                ios->rdstate |= 1u;
            }
        }
    }
    return ok;
}

// 0x142563290 (real 0x142563E90, 206B)
void data_freelist_return_item(DataFreeList** listPtr, void* item) {
    DataFreeList* list = *listPtr;
    *listPtr = nullptr;
    if (list == nullptr) {
        w92_assert_fail_1402050d0(static_cast<i32>(0x85100086u), 0, 0, "freeList != nullptr");
    }
    tact_mutex_lock_1404e0d10(list->mutex);
    u64 count = list->count;
    for (u64 i = 0; i < count; ++i) {
        if (list->items[i] == item) {
            if (i + 1 < count) {
                void* tmp = list->items[i];
                list->items[i] = list->items[count - 1];
                list->items[count - 1] = tmp;
            }
            list->count = count - 1;
            break;
        }
    }
    blz_free_14020a400(item);
    tact_mutex_unlock_1404e0d40(list->mutex);
    if (InterlockedDecrement(&list->refCount) == 0) {
        struct FreeListVtbl {
            void (*destroy)(void* self, u32 flag);
        };
        (*static_cast<FreeListVtbl**>(list->vtbl))->destroy(list, 1);
    }
}
