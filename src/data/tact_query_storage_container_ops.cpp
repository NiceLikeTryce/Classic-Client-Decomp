// Tier 1 [data] Wave 37 (Part 4 of 4): TACT QueryFile/KeyMapping/VFS ops, telemetry
// connect_fail protobuf swap, UI frame/latency helpers, quest slot serializer, std tree
// copy ctor, and WowClientDB2 table bucket lookup/creation.
// Exact 1-to-1 structural rebuilds using shared include/wow/data.h blueprints.

#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct TactQueryFileHandle {
    u64 pad00[2];                // +0x00..+0x0F
    u8 key16[16];                // +0x10..+0x1F (16)
    u64 keySize20;               // +0x20 (32)
    u8 spanState[64];            // +0x28..+0x67 (40..103)
    void* backendObj;            // +0x68 (104)
    std::int64_t fileSize;       // +0x70 (112)
    std::int64_t seekOffset;     // +0x78 (120)
    u32 stickyError;             // +0x80 (128)
    u32 pad84;                   // +0x84
    u8 queryCtx[48];             // +0x88..+0xB7 (136..183)
    u32 queryFlags;              // +0xB8 (184)
    u8 padBC[4];
};
static_assert(offsetof(TactQueryFileHandle, backendObj) == 104, "TactQueryFileHandle::backendObj");
static_assert(offsetof(TactQueryFileHandle, fileSize) == 112, "TactQueryFileHandle::fileSize");
static_assert(offsetof(TactQueryFileHandle, seekOffset) == 120, "TactQueryFileHandle::seekOffset");
static_assert(offsetof(TactQueryFileHandle, stickyError) == 128, "TactQueryFileHandle::stickyError");
static_assert(offsetof(TactQueryFileHandle, queryFlags) == 184, "TactQueryFileHandle::queryFlags");

struct TactQueryFileVfsHandle {
    u8 key16[16];                // +0x00..+0x0F
    u64 keySize;                 // +0x10 (16)
    u64 fileSize;                // +0x18 (24)
    void* backendObj;            // +0x20 (32)
    u8 shouldRelease;            // +0x28 (40)
    u8 pad29[7];
};
static_assert(offsetof(TactQueryFileVfsHandle, backendObj) == 32, "TactQueryFileVfsHandle::backendObj");
static_assert(offsetof(TactQueryFileVfsHandle, shouldRelease) == 40, "TactQueryFileVfsHandle::shouldRelease");

struct TactQueryBackendVtable {
    u64 pad00[3];
    const u32* (*submitOp)(void* self, void* outRes, void* opReq); // +0x18 (24)
};

struct TactQueryBackendObj {
    TactQueryBackendVtable* vtbl;
};

struct TactQueryOpReq {
    u32 opCode;                  // +0x00
    u8 key16[16];                // +0x04..+0x13
    u32 keySizeLo;               // +0x14 (20)
    u32 keySizeHi;               // +0x18 (24)
    u32 pad1C;                   // +0x1C
    u8 spanDesc[16];             // +0x20..+0x2F (32)
    u64 zero30;                  // +0x30 (48)
    u64 zero38;                  // +0x38 (56)
    u64 zero40;                  // +0x40 (64)
    u32 flags;                   // +0x48 (72)
    u32 pad4C;                   // +0x4C
    void* queryCtx;              // +0x50 (80)
};
static_assert(offsetof(TactQueryOpReq, flags) == 72, "TactQueryOpReq::flags");
static_assert(offsetof(TactQueryOpReq, queryCtx) == 80, "TactQueryOpReq::queryCtx");

struct TactLogRecord {
    u64 zero0;
    const char* fmt;
    char* bufPtr;
    u64 bufCap;
    u64 curLen;
    i32 severity;
    u32 pad2C;
    const char* category;
    char textBuf[520];
};

struct TactKeyMappingEntryTable {
    u8 pad00[120];
    const u8* entries;           // +0x78 (120, stride 18)
};

struct TactKeySpan12 {
    u64 packedOffset;
    u32 packedSize;
};

struct TactVfsManifestReaderView {
    u8 pad00[40];
    u64 baseOffset;              // +0x28 (40)
    u64 dataSize;                // +0x30 (48)
};

struct TactVfsPathBuf {
    u8 head[32];
    void* ptrA;                  // +0x20 (32)
    u8 mid[64];
    void* ptrB;                  // +0x68 (104)
};

struct ConnectFailProtoMsg {
    u64 vtablePtr;               // +0x00
    u8 unknownFields[40];        // +0x08..+0x2F
    u32 hasBits;                 // +0x30 (48)
    u32 cachedSize;              // +0x34 (52)
    u64 ptr38;                   // +0x38 (56)
    u64 ptr40;                   // +0x40 (64)
    u64 ptr48;                   // +0x48 (72)
    u64 val50;                   // +0x50 (80)
    u64 val58;                   // +0x58 (88)
    u32 val60;                   // +0x60 (96)
    u32 val64;                   // +0x64 (100)
    u64 ptr68;                   // +0x68 (104)
    u64 ptr70;                   // +0x70 (112)
    u8 tail78[24];               // +0x78..+0x8F
    u64 ptr90;                   // +0x90 (144)
};
static_assert(offsetof(ConnectFailProtoMsg, hasBits) == 48, "ConnectFailProtoMsg::hasBits");
static_assert(offsetof(ConnectFailProtoMsg, cachedSize) == 52, "ConnectFailProtoMsg::cachedSize");
static_assert(offsetof(ConnectFailProtoMsg, val60) == 96, "ConnectFailProtoMsg::val60");
static_assert(offsetof(ConnectFailProtoMsg, val64) == 100, "ConnectFailProtoMsg::val64");
static_assert(offsetof(ConnectFailProtoMsg, ptr90) == 144, "ConnectFailProtoMsg::ptr90");

struct UiFrameLayoutVtable {
    u64 pad00[16];
    u8 (*isScreenRelative)(void* self); // +0x80 (128)
};

struct UiFrameInnerObj {
    UiFrameLayoutVtable* vtbl;
    u8 pad08[408];
    u8 layoutFlags;              // +0x1A0 (416)
};

struct UiFrameWrapperObj {
    u64 pad00;
    UiFrameInnerObj* inner;      // +0x08
    u8 stateFlags;               // +0x10 (16)
};

struct QuestSlotSubObj {
    u8 bytes[97];
};

struct QuestSlotPayloadObj {
    u8 head[136];                // +0x00..+0x87
    const QuestSlotSubObj* subs; // +0x88 (136)
    u8 mid[8];                   // +0x90..+0x97 (144)
    u8 pad98[8];                 // +0x98..+0x9F
    u32 tailFlag;                // +0xA0 (160)
};
static_assert(offsetof(QuestSlotPayloadObj, subs) == 136, "QuestSlotPayloadObj::subs");
static_assert(offsetof(QuestSlotPayloadObj, tailFlag) == 160, "QuestSlotPayloadObj::tailFlag");

struct StdTreeNode {
    StdTreeNode* parent;         // +0x00
    StdTreeNode* left;           // +0x08
    StdTreeNode* right;          // +0x10
    u8 colorOrFlag;              // +0x18 (24)
    u8 pad19[7];
    u64 size;                    // +0x20 (32)
};
static_assert(sizeof(StdTreeNode) == 40, "StdTreeNode size");

struct Db2BucketEntry {
    u8 pad00[16];
    i32 bucketKey;               // +0x10 (16)
    u32 pad14;
    u32 refCount;                // +0x18 (24)
};

struct Db2TableHost {
    u8 pad00[120];
    u8 bucketMap[24];            // +0x78 (120)
};

struct UiVec1056Elem {
    u8 bytes[1056];
};
static_assert(sizeof(UiVec1056Elem) == 1056, "UiVec1056Elem size");

struct UiVec1056 {
    u32 count;
    u32 pad04;
    UiVec1056Elem* data;
};

constexpr const char kQueryFileSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\QueryFile.cpp";

extern "C" {
extern u8 g_w37p4_db2TableMutex[16];
extern void* g_w37p4_db2TableRegistry;

void _w37p4_ui_vec_reserve_1056(UiVec1056* vec, u64 addCount);

void _w37p4_log_init(TactLogRecord* rec, const char* file, i32 line);
TactLogRecord* _w37p4_log_append_i64(TactLogRecord* rec, std::int64_t val);
void _w37p4_log_append_u32(TactLogRecord* rec, u32 val);
void _w37p4_log_append_str(TactLogRecord* rec, const char* s);
void _w37p4_log_finalize(TactLogRecord* rec);
void _w37p4_log_flush(TactLogRecord* rec);

void* _w37p4_tact_make_span_desc(const std::int64_t* spanPair, void* outDesc, std::int64_t fileSize);
const char* _w37p4_tact_error_to_str(u32 errCode);

void _w37p4_pb_swap_unknown(void* a, void* b);
void _w37p4_pb_swap_sub(void* a, void* b);

i32 _w37p4_key_mapping_binary_search(void* tableObj, const void* key9);

void* _w37p4_net_get_stats();
i32 _w37p4_net_get_latency_ms(void* stats);
void _w37p4_sprintf_small(char* buf, i32 cap, const char* fmt, i32 val);

void _w37p4_frame_update_layout(UiFrameInnerObj* inner, u8 forceFlag);
u8 _w37p4_frame_compute_rect(UiFrameInnerObj* inner, float* outRect);

void _w37p4_vfs_path_init(TactVfsPathBuf* pathBuf);
u8 _w37p4_vfs_manifest_read_path(void* readerObj, TactVfsPathBuf* pathBuf, u64* inOutPos, u64 endPos);
u8 _w37p4_vfs_manifest_init_traversal(void* readerObj, void* outHandle, u64 relOffset, TactVfsPathBuf* pathBuf);
void _w37p4_vfs_buf_free(void* ptr);

void _w37p4_tact_handle_assign(const void* srcHandle, void* dstSlot);

void _w37p4_ds_write_guid(void* ds, const void* guidPtr);
void _w37p4_ds_write_sub(void* ds, const void* subPtr);
void _w37p4_ds_write_u8(void* ds, u8 val);
double _w37p4_ds_write_u32(void* ds, u32 val);

StdTreeNode* _w37p4_tree_clone_subtree(StdTreeNode* dstTree, StdTreeNode* srcNode, StdTreeNode* parent);

Db2BucketEntry* _w37p4_db2_bucket_find();
Db2BucketEntry* _w37p4_db2_bucket_alloc(void* tableObj);
Db2BucketEntry** _w37p4_db2_bucket_map_get(void* mapObj, const i32* keyPtr);
void _w37p4_mutex_lock(void* mtx);
void _w37p4_mutex_unlock(void* mtx);
void _w37p4_db2_registry_insert(void* regObj, void* outResult, void** tablePtr);
} // extern "C"

} // namespace

namespace wow {

// 0x1419FEB40 (364B)
u64 UiVectorReserveAndFill1056(u32* vecObj, u64 addCount, const void* fillElem) {
    auto* vec = reinterpret_cast<UiVec1056*>(vecObj);
    const u32 countToAdd = static_cast<u32>(addCount);
    _w37p4_ui_vec_reserve_1056(vec, addCount);

    const u32 startIdx = vec->count;
    const auto* src = static_cast<const UiVec1056Elem*>(fillElem);
    for (u32 i = 0; i < countToAdd; ++i) {
        UiVec1056Elem tmp = *src;
        vec->data[startIdx + i] = tmp;
        ++src;
    }

    vec->count = startIdx + countToAdd;
    return startIdx;
}

// 0x1421AB7A0 (439B)
u32 TactQueryFileSeekOffset(void* fileObj, std::int64_t* inOutOffset, u32 whence) {
    auto* file = static_cast<TactQueryFileHandle*>(fileObj);
    if (file->stickyError != 0) {
        TactLogRecord rec{};
        rec.fmt = "QueryFile:Failed to seek - %d:%d";
        rec.bufPtr = rec.textBuf;
        rec.bufCap = 512;
        rec.severity = 4;
        rec.category = "QueryFile";
        _w37p4_log_init(&rec, kQueryFileSrc, 160);
        TactLogRecord* afterOff = _w37p4_log_append_i64(&rec, *inOutOffset);
        _w37p4_log_append_u32(afterOff, whence);
        _w37p4_log_finalize(&rec);
        _w37p4_log_flush(&rec);
        return file->stickyError;
    }

    if (whence == 0u) {
        file->seekOffset = *inOutOffset;
        return 0;
    }
    if (whence == 1u) {
        const std::int64_t next = (*inOutOffset >= -file->seekOffset) ? (*inOutOffset + file->seekOffset) : 0;
        file->seekOffset = next;
        *inOutOffset = next;
        return 0;
    }
    if (whence == 2u) {
        const std::int64_t next = (*inOutOffset >= -file->fileSize) ? (*inOutOffset + file->fileSize) : 0;
        file->seekOffset = next;
        *inOutOffset = next;
        return 0;
    }

    TactLogRecord rec{};
    rec.fmt = "QueryFile:Invalid seek whence- %d";
    rec.bufPtr = rec.textBuf;
    rec.bufCap = 512;
    rec.severity = 4;
    rec.category = "QueryFile";
    _w37p4_log_init(&rec, kQueryFileSrc, 193);
    _w37p4_log_append_u32(&rec, whence);
    _w37p4_log_finalize(&rec);
    _w37p4_log_flush(&rec);
    return 2;
}

// 0x1421AB110 (337B)
char TactQueryFileCheckSpanResidency(void* fileObj, const std::int64_t* spanPair) {
    auto* file = static_cast<TactQueryFileHandle*>(fileObj);
    u8 spanDesc[32]{};
    const void* builtSpan = _w37p4_tact_make_span_desc(spanPair, spanDesc, file->fileSize);

    TactQueryOpReq req{};
    req.opCode = 4;
    std::memcpy(req.key16, file->key16, sizeof(req.key16));
    std::memcpy(&req.keySizeLo, &file->keySize20, sizeof(u64));
    std::memcpy(req.spanDesc, builtSpan, sizeof(req.spanDesc));
    req.flags = file->queryFlags | 5u;
    req.queryCtx = file->queryCtx;

    u8 resBuf[32]{};
    auto* backend = static_cast<TactQueryBackendObj*>(file->backendObj);
    const u32 err = *backend->vtbl->submitOp(backend, resBuf, &req);
    if (err == 5u || err == 6u) {
        return 0;
    }
    if (err != 0) {
        file->stickyError = err;
        TactLogRecord rec{};
        rec.fmt = "QueryFile::IsResident error: %s";
        rec.bufPtr = rec.textBuf;
        rec.bufCap = 512;
        rec.severity = 4;
        rec.category = "QueryFile";
        _w37p4_log_init(&rec, kQueryFileSrc, 49);
        _w37p4_log_append_str(&rec, _w37p4_tact_error_to_str(file->stickyError));
        _w37p4_log_finalize(&rec);
        _w37p4_log_flush(&rec);
        return 0;
    }
    return 1;
}

// 0x1403C2030 (250B)
u64 TelemetryConnectFailProtoSwap(void* lhsMsg, void* rhsMsg) {
    if (lhsMsg == rhsMsg) {
        return 0;
    }
    auto* a = static_cast<ConnectFailProtoMsg*>(lhsMsg);
    auto* b = static_cast<ConnectFailProtoMsg*>(rhsMsg);

    auto swapU64 = [](u64& x, u64& y) { u64 t = x; x = y; y = t; };
    auto swapU32 = [](u32& x, u32& y) { u32 t = x; x = y; y = t; };

    swapU64(a->ptr38, b->ptr38);
    swapU64(a->ptr40, b->ptr40);
    swapU64(a->ptr48, b->ptr48);
    swapU32(a->val60, b->val60);
    swapU64(a->val50, b->val50);
    swapU64(a->val58, b->val58);
    swapU64(a->ptr68, b->ptr68);
    swapU32(a->val64, b->val64);
    swapU64(a->ptr70, b->ptr70);
    _w37p4_pb_swap_sub(a->tail78, b->tail78);
    swapU64(a->ptr90, b->ptr90);
    swapU32(a->hasBits, b->hasBits);
    _w37p4_pb_swap_unknown(a->unknownFields, b->unknownFields);
    swapU32(a->cachedSize, b->cachedSize);
    return a->cachedSize;
}

// 0x14215F4B0 (239B)
char TactKeyMappingLookupEntryByKey9(void* tableObj, void* outSpanPtr, const void* key9Ptr) {
    auto* table = static_cast<TactKeyMappingEntryTable*>(tableObj);
    auto* outSpan = static_cast<TactKeySpan12*>(outSpanPtr);
    const auto* key9 = static_cast<const u8*>(key9Ptr);

    i32 idx = _w37p4_key_mapping_binary_search(table, key9);
    if (idx < 0) {
        return 0;
    }

    while (idx > 0) {
        const u8* prev = table->entries + 18u * static_cast<u32>(idx) - 18u;
        if (std::memcmp(prev, key9, 8) != 0 || prev[8] != key9[8]) {
            break;
        }
        --idx;
    }

    const u8* e = table->entries + 18u * static_cast<u32>(idx);
    outSpan->packedOffset =
        static_cast<u64>(e[13]) |
        (static_cast<u64>(e[12]) << 8) |
        (static_cast<u64>(e[11]) << 16) |
        (static_cast<u64>(e[10]) << 24) |
        (static_cast<u64>(e[9]) << 32);
    u16 tail16 = 0;
    std::memcpy(&tail16, e + 16, sizeof(tail16));
    outSpan->packedSize =
        static_cast<u32>(e[14]) |
        (static_cast<u32>(e[15]) << 8) |
        (static_cast<u32>(tail16) << 16);
    return 1;
}

// 0x1418EDA30 (195B)
float UiFormatCurrentLatencyText(void* unusedA1, void* statusOut, char* outBuf, u32 outCap) {
    (void)unusedA1;
    void* stats = _w37p4_net_get_stats();
    if (!stats) {
        static_cast<u8*>(statusOut)[8] = 1;
        return 0.0f;
    }

    const i32 latencyMs = _w37p4_net_get_latency_ms(stats);
    char tmp[40]{};
    _w37p4_sprintf_small(tmp, 32, "%d", latencyMs);

    u32 len = 0;
    while (len < outCap && outBuf[len] != '\0') {
        ++len;
    }
    if (len < outCap) {
        u32 rem = outCap - len;
        const char* src = tmp;
        while (*src) {
            if (rem > 1u) {
                outBuf[len++] = *src;
                --rem;
            }
            ++src;
        }
        outBuf[len] = '\0';
    }
    return static_cast<float>(latencyMs);
}

// 0x1408F38A0 (187B)
u64 UiFrameComputeClientRect(void* frameObj, float* outRect) {
    auto* frame = static_cast<UiFrameWrapperObj*>(frameObj);
    const u8 wasInLayout = frame->stateFlags & 2u;
    frame->stateFlags = static_cast<u8>((frame->stateFlags | 2u) & 0xFBu);

    u8 ok = 0;
    UiFrameInnerObj* inner = frame->inner;
    const bool blocked = (inner->layoutFlags & 2u) != 0 &&
        (_w37p4_frame_update_layout(inner, 1), (frame->stateFlags & 4u) != 0);
    if (!blocked && _w37p4_frame_compute_rect(inner, outRect)) {
        if (inner->vtbl->isScreenRelative(inner)) {
            const float w = outRect[2] - outRect[0];
            const float h = outRect[3] - outRect[1];
            outRect[0] = 0.0f;
            outRect[1] = 0.0f;
            outRect[2] = w;
            outRect[3] = h;
        }
        ok = 1;
    }

    if (!wasInLayout) {
        frame->stateFlags &= ~2u;
    }
    return ok;
}

// 0x142196740 (161B)
u64 TactVfsManifestOpenNodePath(void* readerObj, void* outHandle) {
    auto* reader = static_cast<TactVfsManifestReaderView*>(readerObj);
    TactVfsPathBuf pathBuf{};
    _w37p4_vfs_path_init(&pathBuf);

    u64 pos = reader->baseOffset;
    const u64 endPos = pos + reader->dataSize;
    u8 ok = 0;
    if (_w37p4_vfs_manifest_read_path(reader, &pathBuf, &pos, endPos)) {
        ok = _w37p4_vfs_manifest_init_traversal(reader, outHandle, pos - reader->baseOffset, &pathBuf);
    }

    if (pathBuf.ptrB) {
        _w37p4_vfs_buf_free(pathBuf.ptrB);
    }
    if (pathBuf.ptrA) {
        _w37p4_vfs_buf_free(pathBuf.ptrA);
    }
    return ok;
}

// 0x1421AB070 (156B)
u64 TactQueryFileCommitHandle(void* fileObj, const void* handleDescPtr) {
    auto* file = static_cast<TactQueryFileHandle*>(fileObj);
    const auto* desc = static_cast<const TactQueryFileVfsHandle*>(handleDescPtr);

    if (desc->shouldRelease) {
        TactQueryOpReq req{};
        req.opCode = 1;
        std::memcpy(req.key16, desc->key16, sizeof(req.key16));
        std::memcpy(&req.keySizeLo, &desc->keySize, sizeof(u64));
        std::memcpy(req.spanDesc, &desc->fileSize, sizeof(desc->fileSize));
        u8 resBuf[32]{};
        auto* backend = static_cast<TactQueryBackendObj*>(desc->backendObj);
        backend->vtbl->submitOp(backend, resBuf, &req);
    }

    file->fileSize = static_cast<std::int64_t>(desc->fileSize);
    _w37p4_tact_handle_assign(desc, file->spanState);
    reinterpret_cast<u8*>(file)[103] = 0;
    return 0;
}

// 0x1409C1550 (151B)
double NetSerializeQuestSlotPayload(void* payloadObj, void* dataStore) {
    auto* payload = static_cast<QuestSlotPayloadObj*>(payloadObj);
    _w37p4_ds_write_guid(dataStore, payload->mid);
    _w37p4_ds_write_sub(dataStore, payload);
    if (payload->subs) {
        _w37p4_ds_write_u8(dataStore, 1);
        for (u32 i = 0; i < 5u; ++i) {
            _w37p4_ds_write_sub(dataStore, &payload->subs[i]);
        }
    } else {
        _w37p4_ds_write_u8(dataStore, 0);
    }
    return _w37p4_ds_write_u32(dataStore, payload->tailFlag);
}

// 0x14037FE90 (150B)
void* StdTreeCopyConstructNode(void* dstTreeObj, void** srcTreePtr) {
    auto* dst = static_cast<StdTreeNode*>(dstTreeObj);
    dst->left = dst;
    dst->parent = nullptr;
    dst->right = dst;
    dst->colorOrFlag = 0;
    dst->size = 0;

    if (dstTreeObj != srcTreePtr && srcTreePtr[0] != nullptr) {
        StdTreeNode* root = _w37p4_tree_clone_subtree(dst, static_cast<StdTreeNode*>(srcTreePtr[0]), dst);
        dst->parent = root;

        StdTreeNode* minNode = root;
        while (minNode->left) {
            minNode = minNode->left;
        }
        dst->left = minNode;

        StdTreeNode* maxNode = root;
        while (maxNode->right) {
            maxNode = maxNode->right;
        }
        dst->right = maxNode;
        dst->size = reinterpret_cast<u64>(srcTreePtr[4]);
    }
    return dst;
}

// 0x140861B50 (142B)
void* WowClientDb2GetOrCreateTableBucket(void* tableObj, i32 bucketKey) {
    Db2BucketEntry* existing = _w37p4_db2_bucket_find();
    if (existing) {
        return existing;
    }

    auto* table = static_cast<Db2TableHost*>(tableObj);
    Db2BucketEntry* entry = _w37p4_db2_bucket_alloc(table);
    entry->bucketKey = bucketKey;
    entry->refCount = 1;
    *_w37p4_db2_bucket_map_get(table->bucketMap, &bucketKey) = entry;

    _w37p4_mutex_lock(g_w37p4_db2TableMutex);
    u8 insRes[40]{};
    _w37p4_db2_registry_insert(g_w37p4_db2TableRegistry, insRes, &tableObj);
    _w37p4_mutex_unlock(g_w37p4_db2TableMutex);
    return entry;
}

} // namespace wow
