#include "wow/data.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>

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

struct DataFlowCtrlOwner {
    u8 pad0[0x58];
    u32 ruleMode;
};

struct DataCtrlPayload {
    u8 pad0[0x30];
    u32 mask;
    u8 pad34[4];
    float v3;
    float v1;
    float v2;
    float v0;
};

struct DataRefCtrl {
    void* vtbl;
    volatile LONG strongRefs;
    volatile LONG weakRefs;
    DataCtrlPayload payload;
};

struct DataRefVtbl {
    void (*scalarDelete)(void* self, u32 flag);
    void* pad8;
    void (*destroyObj)(void* self);
    void (*deleteSelf)(void* self);
};

struct DataSharedPair {
    void* ptr;
    DataRefCtrl* ctrl;
};

struct DataListNode {
    DataListNode* next;
    DataListNode* prev;
    u8 pad10[0x88];
    void* buf;
    void* tag;
    u8 padA8[0x48];
    i64 expiry;
};

struct DataListHead {
    DataListNode* next;
    DataListNode* prev;
    u64 count;
};

struct DataTimerState {
    u8 pad0[0x102];
    u8 activeFlag;
    u8 pad103[0x1D];
    DataListNode sentinel;
};

struct DataTimerOwner {
    DataTimerState* state;
    u8 pad8[0x60];
    DataListHead listA;
    DataListHead listB;
};

struct DataMetricsOwner {
    u8 pad0[0x28];
    u8 mutex[8];
    u8 pad30[0xC0];
    void* metrics;
};

struct DataPtrQueue {
    void** buf;
    u64 cap;
    u64 headOff;
};

struct DataSubItem {
    void* vtbl;
    u8 pad8[8];
    u8* parent;
    DataRefCtrl* refA;
    DataRefCtrl* refB;
    u8 sub28[0x28];
    u8 sub50[0x10];
    u8 sub60[8];
};

struct DataSubParent {
    u8 pad0[0x48];
    u8 mutex[8];
    u8 pad50[0x50];
    void** items;
    u64 count;
};

struct DataHashIter {
    u64* node;
    u64** bucket;
    u64** endBucket;
};

struct DataHashMap {
    u64 bucketCount;
    u64** buckets;
    u64 size;
};

struct DataFmtStream {
    u8 pad0[8];
    const char* fmt;
    u8* buf;
    u64 cap;
    u64 pos;
};

struct DataCodecVtbl {
    void* pad0[1];
    bool (*decode)(void* self, const void** outData, u64* outLen);
    bool (*encode)(void* self, const void* slice, const void** outData, u64* outLen);
    void (*submit)(void* self, const void* data, u64 len);
};

struct DataCodecPair {
    u64 pad0;
    void* reader;
    void* writer;
};

struct DataSpan {
    const void* data;
    u64 len;
};

struct DataWalkEntry {
    u8 pad0[0x20];
    u64 count;
    const u8* data;
};

struct DataWalkState {
    u8 pad0[0xA0];
    u64 elemSize;
    u8 padA8[0xA0];
    DataWalkEntry* vecData;
    u64 vecCount;
    u8 pad158[0x38];
    u8 smallItems[0x48 * 4];
    u8 pad2B0[0x58];
    u64 smallCount;
};

struct DataWalkOwner {
    u8 pad0[0x10];
    DataWalkState* state;
};

struct DataWalkSinkVtbl {
    bool (*consume)(void* self, const DataSpan* span);
};

u32 data_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    while (*p != 0) {
        h ^= *p++;
        h *= 0x01000193u;
    }
    return h;
}

void data_free_expired(DataListHead* list, i64 now, void (*freeBuf)(void*), void (*freeNode)(void*, const char*, i32), const char* path, i64* outLastExp) {
    DataListNode* sentinel = reinterpret_cast<DataListNode*>(list);
    DataListNode* node = list->prev;
    while (node != sentinel) {
        DataListNode* prev = node->prev;
        if (outLastExp != nullptr) {
            *outLastExp = node->expiry;
        }
        if (node->expiry <= now) {
            node->next->prev = prev;
            prev->next = node->next;
            if (node->buf != nullptr) {
                freeBuf(node->buf);
            }
            freeNode(node, path, -6);
            --list->count;
        }
        node = prev;
    }
}

} // namespace

extern "C" {
extern void* g_data_ctrl_vtbl;
extern const char g_data_ctrl_path[];
extern const char g_data_list_node_path[];
extern const char g_data_ptrq_path[];
extern void* g_data_sub_item_vtbl;
extern const char g_data_map_node_path[];

void data_fc_parse_init_1403a8260(void* out, const void* input, u32 mode); // 0x1403A8260
bool data_fc_apply_1403937f0(void* owner, const void* parsed); // 0x1403937F0
i32 telemetry_log_level_140372970(); // 0x140373570
void data_fc_fmt_1403a6720(DataSmallStr* out, const void* input); // 0x1403A6720
void telemetry_log_msg_1404ea0c0(const char* tag, i32 level, const char* file, i32 line, const char* fmt, ...); // 0x1404EACC0
void w95e_fc_dtor_140390100(void* obj); // 0x140390100
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, u32 hash, i32 line); // 0x14020ACE0
void blz_free_sized_14020a260(void* ptr, std::size_t sz); // 0x14020AE60
void blz_free_14020a400(void* ptr); // 0x14020B000
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w94m_ctrl_a_ctor_1403c93d0(void* p); // 0x1403C93D0
void w94m_ctrl_read_14039ee60(float* out4, const void* src); // 0x14039EE60
void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
void* w94c_stats_get_14037cfe0(void* metrics, u32 id); // 0x14037CFE0
void w95d_tel_item_ctor_140387230(void* dst, void* src); // 0x140387230
void data_tel_sub_dtor_14036f880(void* p); // 0x14036F880
void data_tel_root_dtor_1403875b0(void* p); // 0x1403875B0
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
void bnl_istream_detach_1404f1760(void* slot); // 0x1404F2360
void guard_check_icall_nop_1401fe520(void* p); // 0x1401FF120
void data_sub_dtor_14257ae10(void* p); // 0x14257AE10
void data_handle_base_dtor_1403682f0(void* p); // 0x1403682F0
const char* w93c_strchr_1404ffd80(const char* s, i32 c); // 0x1404FFD80
void data_codec_apply_14036ce80(void* ctx, const void* data, u64 len); // 0x14036CE80
const void* data_codec_data_14036c7c0(void* ctx); // 0x14036C7C0
u64 data_codec_size_14036c7d0(void* ctx); // 0x14036C7D0
bool data_codec_check_14036c9d0(const void* d, u64 len, void* outBuf); // 0x14036C9D0
void conn_log_140366590(const char* fmt, ...); // 0x140367190
i32 pb_fmt_double_140366770(char* dst, std::size_t cap, const char* fmt, ...); // 0x140367370
void pb_str_reserve_1401feb10(DataSmallStr* s, u64 cap); // 0x1401FF710
}

// 0x140392E20 (real 0x140393A20, 333B)
u8 data_flow_ctrl_set_rules(DataFlowCtrlOwner* owner, const void* input) {
    u8 parsed[0x38] = {};
    data_fc_parse_init_1403a8260(parsed, input, owner->ruleMode);
    u8 ok = 0;
    if (data_fc_apply_1403937f0(reinterpret_cast<u8*>(owner) - 8, parsed)) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
            DataSmallStr msg = {};
            data_fc_fmt_1403a6720(&msg, input);
            telemetry_log_msg_1404ea0c0("Telemetry", 1, g_data_ctrl_path, 0x89, "FlowControl: Rules successfully set: '%s'", msg.data);
            if (msg.cap >= 0) w57a_SMemFree(msg.data, nullptr, -6);
        }
        ok = 1;
    } else if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 4) {
        DataSmallStr msg = {};
        data_fc_fmt_1403a6720(&msg, input);
        telemetry_log_msg_1404ea0c0("Telemetry", 4, g_data_ctrl_path, 0x8C, "FlowControl: Failed to parse rules: '%s'", msg.data);
        if (msg.cap >= 0) w57a_SMemFree(msg.data, nullptr, -6);
    }
    w95e_fc_dtor_140390100(parsed + 8);
    return ok;
}

// 0x14039EC90 (real 0x14039F890, 332B)
DataSharedPair* data_make_ctrl_shared(DataSharedPair* out, const DataSharedPair* src) {
    u32 h = data_fnv1a(g_data_ctrl_path);
    auto* ctrl = static_cast<DataRefCtrl*>(blz_alloc_tagged_14020a0e0(0x58, 0x0B, g_data_ctrl_path, h, 0x398));
    if (ctrl != nullptr) {
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->vtbl = &g_data_ctrl_vtbl;
        w94m_ctrl_a_ctor_1403c93d0(&ctrl->payload);
    }
    void* obj = &ctrl->payload;
    if (src->ctrl != nullptr) {
        float vals[4] = {};
        w94m_ctrl_read_14039ee60(vals, src);
        ctrl->payload.v3 = vals[3];
        ctrl->payload.v2 = vals[2];
        ctrl->payload.v1 = vals[1];
        ctrl->payload.v0 = vals[0];
        ctrl->payload.mask |= 0xFu;
    }
    out->ptr = obj;
    out->ctrl = ctrl;
    if (ctrl != nullptr) {
        LONG cur = ctrl->strongRefs;
        bool incOk = false;
        while (cur != 0) {
            LONG prev = InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur);
            if (prev == cur) {
                incOk = true;
                break;
            }
            cur = prev;
        }
        if (!incOk) {
            out->ptr = nullptr;
        }
        if (InterlockedDecrement(&ctrl->strongRefs) == 0) {
            (*reinterpret_cast<DataRefVtbl**>(ctrl))->destroyObj(ctrl);
            if (InterlockedDecrement(&ctrl->weakRefs) == 0) {
                (*reinterpret_cast<DataRefVtbl**>(ctrl))->deleteSelf(ctrl);
            }
        }
    }
    return out;
}

// 0x142559980 (real 0x14255A580, 323B)
void data_prune_expired_lists(DataTimerOwner* owner, const i64* nowPtr) {
    i64 now = *nowPtr;
    data_free_expired(&owner->listA, now, blz_free_14020a400, w57a_SMemFree, g_data_list_node_path, nullptr);
    i64 lastExp = now + 1;
    data_free_expired(&owner->listB, *nowPtr, blz_free_14020a400, w57a_SMemFree, g_data_list_node_path, &lastExp);
    if (lastExp <= *nowPtr) {
        DataTimerState* st = owner->state;
        DataListNode* sentinel = &st->sentinel;
        for (DataListNode* n = sentinel->prev; n != sentinel; n = n->prev) {
            if (n->tag != nullptr) {
                return;
            }
        }
        st->activeFlag = 0;
    }
}

// 0x140388350 (real 0x140388F50, 312B)
u64* data_metrics_snapshot(DataMetricsOwner* owner, u64* out, u32 id) {
    dx12_desc_lock_1404e1320(owner->mutex);
    void* entry = w94c_stats_get_14037cfe0(owner->metrics, id);
    struct DataMetricsSnap {
        u8 head[0x18];
        u8 root[0x28];
        u64 fields[11];
        u8 pad98[0x30];
        u8 sub0[0x58];
        u8 sub1[0x58];
        u8 sub2[0x58];
        u8 sub3[0x28];
        u64 tail0;
        u64 tail1;
        u8 pad208[8];
    } snap = {};
    w95d_tel_item_ctor_140387230(&snap, entry);
    for (u32 i = 0; i < 8; ++i) {
        out[i] = snap.fields[i];
    }
    out[8] = snap.fields[9];
    out[9] = snap.fields[8];
    out[10] = snap.fields[10];
    out[11] = snap.tail0;
    out[12] = snap.tail1;
    data_tel_sub_dtor_14036f880(snap.sub3);
    data_tel_sub_dtor_14036f880(snap.sub2);
    data_tel_sub_dtor_14036f880(snap.sub1);
    data_tel_sub_dtor_14036f880(snap.sub0);
    data_tel_root_dtor_1403875b0(snap.root);
    dx12_desc_unlock_1404e1360(owner->mutex);
    return out;
}

// 0x1425773E0 (real 0x142577FE0, 302B)
void data_ptr_queue_grow(DataPtrQueue* q) {
    u64 oldCap = q->cap;
    u64 newCap = 8;
    if (oldCap != 0) {
        u64 need = oldCap + 1;
        newCap = oldCap;
        while (newCap < need) {
            newCap *= 2;
        }
    }
    u32 h = data_fnv1a(g_data_ptrq_path);
    auto** newBuf = static_cast<void**>(w57a_AllocTagged(newCap * sizeof(void*), 0x0B, g_data_ptrq_path, h, -6, 0));
    u64 split = (q->headOff >> 3) & (oldCap - 1);
    u64 tailCount = oldCap - split;
    w92_memmove_1404ffe30(newBuf, q->buf + split, tailCount * sizeof(void*));
    w92_memmove_1404ffe30(newBuf + tailCount, q->buf, split * sizeof(void*));
    w93_memset_140500610(newBuf + oldCap, 0, (newCap - oldCap) * sizeof(void*));
    w57a_SMemFree(q->buf, g_data_ptrq_path, -6);
    q->headOff &= 7u;
    q->buf = newBuf;
    q->cap = newCap;
}

// 0x14257A850 (real 0x14257B450, 300B)
DataSubItem* data_sub_item_deleting_dtor(DataSubItem* item, u32 flags) {
    item->vtbl = &g_data_sub_item_vtbl;
    auto* parent = reinterpret_cast<DataSubParent*>(item->parent);
    tact_mutex_lock_1404e0d10(parent->mutex);
    auto* p2 = reinterpret_cast<DataSubParent*>(item->parent);
    for (u64 i = 0; i < p2->count; ++i) {
        if (p2->items[i] == item) {
            u64 tailBytes = (p2->count - i - 1) * sizeof(void*);
            w92_memmove_1404ffe30(&p2->items[i], &p2->items[i + 1], tailBytes);
            --p2->count;
            break;
        }
    }
    tact_mutex_unlock_1404e0d40(parent->mutex);
    bnl_istream_detach_1404f1760(item->sub60);
    guard_check_icall_nop_1401fe520(item->sub50);
    data_sub_dtor_14257ae10(item->sub28);
    if (item->refB != nullptr && InterlockedDecrement(&item->refB->strongRefs) == 0) {
        (*reinterpret_cast<DataRefVtbl**>(item->refB))->scalarDelete(item->refB, 1);
    }
    if (item->refA != nullptr && InterlockedDecrement(&item->refA->strongRefs) == 0) {
        (*reinterpret_cast<DataRefVtbl**>(item->refA))->destroyObj(item->refA);
        if (InterlockedDecrement(&item->refA->weakRefs) == 0) {
            (*reinterpret_cast<DataRefVtbl**>(item->refA))->deleteSelf(item->refA);
        }
    }
    data_handle_base_dtor_1403682f0(item);
    if ((flags & 1u) != 0) {
        blz_free_sized_14020a260(item, 0x68);
    }
    return item;
}

// 0x142541F70 (real 0x142542B70, 285B)
DataHashIter* data_ptr_hashmap_erase(DataHashMap* map, DataHashIter* outNext, const DataHashIter* target) {
    u64** prev = target->bucket;
    u64* cur = *prev;
    while (cur != nullptr && cur != target->node) {
        prev = reinterpret_cast<u64**>(&cur[0]);
        cur = reinterpret_cast<u64*>(cur[0]);
    }
    u64** endB = map->buckets + map->bucketCount;
    if (cur == nullptr) {
        outNext->node = nullptr;
        outNext->bucket = endB;
        outNext->endBucket = endB;
        return outNext;
    }
    DataHashIter next = { reinterpret_cast<u64*>(cur[0]), target->bucket, endB };
    if (next.node == nullptr) {
        for (u64** b = target->bucket + 1; b < endB; ++b) {
            next.bucket = b;
            next.node = *b;
            if (next.node != nullptr) break;
        }
    }
    u64* after = reinterpret_cast<u64*>(cur[0]);
    void* obj = reinterpret_cast<void*>(cur[2]);
    if (obj != nullptr) {
        (*reinterpret_cast<DataRefVtbl**>(obj))->scalarDelete(obj, 1);
    }
    w57a_SMemFree(cur, g_data_map_node_path, -6);
    *prev = after;
    --map->size;
    *outNext = next;
    return outNext;
}

// 0x1403DE060 (real 0x1403DEC60, 283B)
void data_fmt_append_segment(DataFmtStream* s) {
    const char* cur = s->fmt;
    const char* next = cur;
    u8* dst = s->buf + s->pos;
    u8* end = s->buf + s->cap;
    while (cur != nullptr) {
        char ch = *cur;
        if (ch == '\0') {
            s->fmt = nullptr;
            if (dst < end) *dst++ = ';';
            if (dst < end) *dst++ = ' ';
            s->pos = static_cast<u64>(dst - s->buf);
            return;
        }
        if (ch == '%') {
            next = cur + 1;
            if (*next == '%') {
                if (dst < end) *dst++ = '%';
                cur += 2;
                continue;
            }
            while (*next != '\0' && w93c_strchr_1404ffd80("sdxf", *next) == nullptr) {
                ++next;
            }
            s->fmt = (*next != '\0') ? (next + 1) : nullptr;
            break;
        }
        if (dst < end) *dst++ = static_cast<u8>(ch);
        ++cur;
    }
    if (next == nullptr) {
        if (dst < end) *dst++ = ';';
        if (dst < end) *dst++ = ' ';
    }
    s->pos = static_cast<u64>(dst - s->buf);
}

// 0x140369040 (real 0x140369C40, 276B)
void data_codec_roundtrip(DataCodecPair* pair, void* ctx) {
    const void* inData = nullptr;
    u64 inLen = 0;
    auto* rvt = *reinterpret_cast<DataCodecVtbl**>(pair->reader);
    if (rvt->decode(pair->reader, &inData, &inLen)) {
        data_codec_apply_14036ce80(ctx, inData, inLen);
    }
    u8 tmpBuf[0x38] = {};
    const void* d = data_codec_data_14036c7c0(ctx);
    u64 sz = data_codec_size_14036c7d0(ctx);
    if (!data_codec_check_14036c9d0(d, sz, tmpBuf)) {
        return;
    }
    auto* wvt = *reinterpret_cast<DataCodecVtbl**>(pair->writer);
    if (!wvt->encode(pair->writer, tmpBuf, &d, &sz)) {
        conn_log_140366590("Failed to encode.");
        return;
    }
    rvt->submit(pair->reader, d, sz);
}

// 0x1403CDDB0 (real 0x1403CE9B0, 270B)
DataSmallStr* data_format_semver_u32(DataSmallStr* out, u32 ver) {
    u32 major = ver / 1000000u;
    u32 rem = ver / 1000u;
    u32 minor = rem - major * 1000u;
    u32 patch = ver - rem * 1000u;
    char buf[128] = {};
    pb_fmt_double_140366770(buf, sizeof(buf), "%d.%d.%d", major, minor, patch);
    buf[127] = '\0';
    u64 len = 0;
    while (buf[len] != '\0') ++len;
    out->data = out->inlineBuf;
    out->size = 0;
    out->cap = static_cast<i64>(0x800000000000000FULL);
    out->inlineBuf[0] = '\0';
    pb_str_reserve_1401feb10(out, len);
    if (len != 0) {
        w92_memmove_1404ffe30(out->data, buf, len);
    }
    out->data[len] = '\0';
    out->size = len;
    return out;
}

// 0x142179FC0 (real 0x14217ABC0, 263B)
i32 data_walk_spans(DataWalkOwner* owner, void* sink) {
    DataWalkState* st = owner->state;
    auto* svt = *reinterpret_cast<DataWalkSinkVtbl**>(sink);
    for (u64 i = 0; i < st->smallCount; ++i) {
        const u8* item = st->smallItems + i * 0x48u;
        DataSpan span = { item + 1, item[0] };
        if (!svt->consume(sink, &span)) {
            return -1;
        }
    }
    DataWalkEntry* end = st->vecData + st->vecCount;
    for (DataWalkEntry* e = st->vecData; e < end; ++e) {
        for (u64 j = 0; j < e->count; ++j) {
            DataSpan span = { e->data + j * st->elemSize, st->elemSize };
            if (!svt->consume(sink, &span)) {
                return -1;
            }
        }
    }
    return 0;
}
