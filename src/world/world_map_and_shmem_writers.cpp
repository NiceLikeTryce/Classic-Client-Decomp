#include "wow/world.h"

#include <cstddef>
#include <cstdint>

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static u32 HashShmemWriterTag(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const auto* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

struct TactLogBuf {
    void* pad0;
    const char* file;
    char* buf;
    u64 cap;
    u64 len;
    u32 level;
    u32 pad2C;
    const char* msg;
};

struct PbSmallStr {
    char* ptr;
    u64 size;
    u64 cap;
    char inlineBuf[16];
};

struct WriterTreeNode {
    void* parent;
    WriterTreeNode* left;
    WriterTreeNode* right;
    u8 pad18[8];
    i32 key;
};

struct WriterTree {
    WriterTreeNode* root;
};

struct WriterEntry {
    void* vtbl;
};

struct WorldMapTile {
    void* vtbl;
    u32 pad08;
    u16 refCount;
    u8 pad0E[0x6E];
    u32 mapId;
};

struct WorldMapClient {
    u8 pad0[0x10];
    struct {
        u8 pad0[0x28];
        void* notifier;
    }* owner;
    u8 pad18[0x10];
    WorldMapTile* tiles[24];
};

struct MessageShmemChannel {
    u32 id;
    u32 pad04;
    PbSmallStr name;
    u8 mutex[0x08];
    PbSmallStr pathA;
    PbSmallStr pathB;
    u8 active;
    u8 pad89[3];
    u32 slotId;
    void* handleA;
    void* mapping;
    void* ringBuf;
    u64 readPos;
    u64 writePos;
};

struct FrameReaderSlot {
    u8 pad0[0x58];
    PbSmallStr label;
    void* pendingBuf;
};

struct ByteVec18;

static inline void InitEmptySmallStr(PbSmallStr* s) {
    s->ptr = s->inlineBuf;
    s->size = 0;
    s->cap = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
}

static inline WriterTreeNode* FindWriterNode(WriterTree* tree, i32 key) {
    WriterTreeNode* best = reinterpret_cast<WriterTreeNode*>(tree);
    WriterTreeNode* cur = tree->root;
    while (cur != nullptr) {
        if (cur->key >= key) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    if (best != reinterpret_cast<WriterTreeNode*>(tree) && key >= best->key) {
        return best;
    }
    return nullptr;
}

} // namespace

extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n);                                     // 0x140200E10
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size);                                                        // 0x14020AE60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);                          // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                                         // 0x14020BD90
extern void tact_str_move_140213090(void* dst, void* src);                                                                // 0x140213C90
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);                                                     // 0x1403DE9A0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level);                                                   // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf);                                                                                 // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf);                                                                               // 0x1403DEBD0
extern void ByteVec_Resize_1403EFEE0(ByteVec18* vec, std::int32_t count);                                                 // 0x1403EFEE0
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out);                                      // 0x1408644B0
extern void* world_map_tile_ctor_141aaa1a0(void* mem);                                                                    // 0x141AAA1A0
extern bool world_map_tile_load_141b49700(void* tile, void* arg1, void* map, u32 idx);                                    // 0x141B49700
extern void world_map_notify_14238c170(void* mgr, u32 tileIdx, u32 slot);                                                 // 0x14238C170
extern void w97y_shm_dtor_1422893a0(void* shm);                                                                           // 0x142289FA0

extern WriterEntry** WriterMapLookupSlot(WriterTree* tree, const i32* key);                                               // 0x14226FF80
extern void WriterMapEraseNode(WriterTree* tree, WriterTreeNode* node);                                                   // 0x142270B90
extern void WriterEntryBegin(WriterEntry* entry, const void* tag);                                                        // 0x1422789D0
extern void WriterEntryWrite(WriterEntry* entry, const void* payload, const void* tag, u32 flags);                        // 0x142278A30
extern void WriterEntryFinalize(WriterEntry* entry, PbSmallStr* outName);                                                 // 0x142278880
extern bool FrameReaderDispatch(FrameReaderSlot* reader, i32 a, i32 b);                                                   // 0x142278FA0
extern void FrameReaderReleasePending(void** slot, void* old);                                                            // 0x142278E70
extern bool ShmemChannelInitImpl(MessageShmemChannel* chan);                                                              // 0x14228AEE0
extern void ShmemMappingUnmap(void* mapping, u32 id, u32 a, u32 b);                                                       // 0x142295900
extern void ShmemMappingRelease(void** slot, void* mapping);                                                              // 0x14228A1A0
extern i32 ShmemReadFrameSize(void* mapping, u32 slotId, u64 cap, u64* outSize);                                          // 0x142294C10
extern const char* ShmemErrStr(i32 err);                                                                                  // 0x142294050
extern void ShmemLogStatus(void* cb, const void* info);                                                                   // 0x1406CAC00
extern void ShmemMakeFrameLabel(PbSmallStr* out);                                                                         // 0x142290160
extern void tact_mutex_lock_1404e0d10(void* mutex);                                                                       // 0x1404E1910

static void LogWorldWriterErr(const char* file, i32 line, i32 level, const char* msg, const char* detail) {
    char scratch[512]{};
    TactLogBuf log{};
    log.file = file;
    log.buf = scratch;
    log.cap = sizeof(scratch);
    log.level = static_cast<u32>(level);
    log.msg = msg;
    w57b_LogBegin(&log, file, line);
    if (detail != nullptr) {
        tact_log_str_1403ddda0(&log, detail);
    }
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

static u8 gWorldMapTable[16]{};
static void* gShmemStatusCbVtbl = nullptr;
static const char kShmemWriterTag[] = "ShmemWriterUtil.cpp";
static const char kMessageShmemTag[] = "MessageShmem.cpp";
static const char kWorldMapTag[] = "WorldMap.cpp";
static const char kFrameReaderTag[] = "FrameReader.cpp";

// 0x142270350 (360B) - Write a payload into an indexed shmem writer entry and return the output buffer name
PbSmallStr* ShmemWriterWriteIndexed(
    WriterTree* tree,
    PbSmallStr* outName,
    i32 key,
    const void* payload,
    const void* tag) {
    if (FindWriterNode(tree, key) == nullptr) {
        LogWorldWriterErr(kShmemWriterTag, 0x31, 5, "Shmem writer key not found", nullptr);
        InitEmptySmallStr(outName);
        return outName;
    }

    WriterEntry** slot = WriterMapLookupSlot(tree, &key);
    WriterEntryBegin(*slot, tag);
    slot = WriterMapLookupSlot(tree, &key);
    WriterEntryWrite(*slot, payload, tag, 0);
    slot = WriterMapLookupSlot(tree, &key);
    WriterEntryFinalize(*slot, outName);
    return outName;
}

// 0x1422704C0 (256B) - Remove and destroy an indexed shmem writer entry
void ShmemWriterEraseIndexed(WriterTree* tree, i32 key) {
    WriterTreeNode* node = FindWriterNode(tree, key);
    if (node == nullptr) {
        LogWorldWriterErr(kShmemWriterTag, 0x43, 5, "Shmem writer erase missing key", nullptr);
        return;
    }
    WriterEntry** slot = WriterMapLookupSlot(tree, &key);
    WriterEntry* entry = *slot;
    *slot = nullptr;
    if (entry != nullptr) {
        using DtorFn = void (*)(void*, i32);
        (*reinterpret_cast<DtorFn**>(entry))[0](entry, 1);
    }
    WriterMapEraseNode(tree, node);
}

// 0x141AAD2B0 (340B) - Acquire or allocate and load a world map tile slot by map ID
bool WorldMapAcquireTile(WorldMapClient* map, u32 mapId) {
    tact_mutex_lock_1404e0d10(map);
    char recBuf[64]{};
    void* dbRec = w90_spell_get_record_1408644b0(gWorldMapTable, mapId, 0, recBuf);

    for (u32 i = 0; i < 24; ++i) {
        if (map->tiles[i] != nullptr && map->tiles[i]->mapId == mapId) {
            ++map->tiles[i]->refCount;
            tact_mutex_lock_1404e0d10(map);
            return true;
        }
    }

    i32 freeSlot = -1;
    for (u32 i = 0; i < 24; ++i) {
        if (map->tiles[i] == nullptr) {
            freeSlot = static_cast<i32>(i);
            break;
        }
    }
    if (freeSlot == -1) {
        return false;
    }

    const u32 hash = HashShmemWriterTag(kWorldMapTag);
    void* mem = w57a_AllocTagged(0x7F8, 0x27, kWorldMapTag, hash, 0x315, 0);
    auto* tile = reinterpret_cast<WorldMapTile*>(world_map_tile_ctor_141aaa1a0(mem));
    if (!world_map_tile_load_141b49700(tile, dbRec, map, mapId)) {
        if (tile != nullptr) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(tile))[0](tile, 1);
        }
        return false;
    }

    ++tile->refCount;
    map->tiles[freeSlot] = tile;
    if (map->owner->notifier != nullptr) {
        world_map_notify_14238c170(map->owner->notifier, mapId, static_cast<u32>(freeSlot));
    }
    tact_mutex_lock_1404e0d10(map);
    return true;
}

// 0x14228A8B0 (309B) - Allocate and initialize a shared-memory message channel
MessageShmemChannel** MessageShmemCreate(MessageShmemChannel** outSlot, u32 id, const PbSmallStr* name) {
    const u32 hash = HashShmemWriterTag(kMessageShmemTag);
    auto* chan = reinterpret_cast<MessageShmemChannel*>(
        blz_alloc_tagged_14020a0e0(0xB8, 0x0B, kMessageShmemTag, hash, 0x49));
    if (chan != nullptr) {
        chan->id = id;
        pb_str_ctor_len_140200210(&chan->name, name->ptr, name->size);
        InitEmptySmallStr(&chan->pathA);
        InitEmptySmallStr(&chan->pathB);
        chan->active = 0;
        chan->slotId = 0;
        chan->handleA = nullptr;
        chan->mapping = nullptr;
        chan->ringBuf = nullptr;
        chan->readPos = 0;
        chan->writePos = 0;
    }

    *outSlot = chan;
    if (!ShmemChannelInitImpl(chan)) {
        MessageShmemChannel* old = *outSlot;
        *outSlot = nullptr;
        if (old != nullptr) {
            w97y_shm_dtor_1422893a0(old);
            blz_free_sized_14020a260(old, 0xB8);
        }
    }
    return outSlot;
}

// 0x14228A4B3 (304B) - Detach previous shared-memory mapping and prepare a 1MB ring buffer allocation
void MessageShmemResetMapping(MessageShmemChannel* chan) {
    if (chan->mapping != nullptr) {
        ShmemMappingUnmap(chan->mapping, chan->id, 0, 0);
    }
    void* old = chan->mapping;
    chan->mapping = nullptr;
    if (old != nullptr) {
        ShmemMappingRelease(&chan->mapping, old);
    }

    struct {
        void* vtbl;
        u64 code;
        u64 reserved0;
        u64 reserved1;
        u64 reserved2;
    } statusCb{ &gShmemStatusCbVtbl, 1, 0, 0, 0 };
    ShmemLogStatus(&statusCb, &statusCb.code);
    if ((reinterpret_cast<uintptr_t>(statusCb.vtbl) & 1u) != 0) {
        auto* heapCb = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(statusCb.vtbl) & ~uintptr_t(1));
        if (heapCb != nullptr) {
            using Fn = void (*)(void*, i32);
            (*reinterpret_cast<Fn**>(heapCb))[0](heapCb, 0);
            w57a_SMemFree(heapCb, kMessageShmemTag, -6);
        }
    } else {
        using Fn = void (*)(void*, i32);
        (*reinterpret_cast<Fn**>(&statusCb))[0](&statusCb, 0);
    }

    const u32 hash = HashShmemWriterTag(kMessageShmemTag);
    void* ringMem = blz_alloc_tagged_14020a0e0(0x98, 0x0B, kMessageShmemTag, hash, 0xCF);
    chan->ringBuf = ringMem;
}

// 0x14228B250 (301B) - Query shared-memory frame size, resize destination buffer, and read frame data
bool MessageShmemReadSlot(MessageShmemChannel* chan, u32 slotId) {
    u64 byteCount = 0;
    i32 err = ShmemReadFrameSize(chan->mapping, slotId, 0, &byteCount);
    if (err != 0) {
        LogWorldWriterErr(kMessageShmemTag, 0x115, 4, "Shmem size query failed", ShmemErrStr(err));
        return false;
    }
    ByteVec_Resize_1403EFEE0(reinterpret_cast<ByteVec18*>(&chan->ringBuf), static_cast<i32>(byteCount));
    err = ShmemReadFrameSize(chan->mapping, slotId, reinterpret_cast<u64>(chan->ringBuf), &byteCount);
    if (err != 0) {
        LogWorldWriterErr(kMessageShmemTag, 0x120, 4, "Shmem read failed", ShmemErrStr(err));
        return false;
    }
    return true;
}

// 0x14227964D (247B) - Validate incoming frame reader handle, assign label, and dispatch or clear pending slot
void** FrameReaderFinalizeSlot(void** outSlot, FrameReaderSlot* reader, void** srcHandle) {
    void* masked = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*srcHandle) & ~uintptr_t(1));
    if (masked == nullptr) {
        LogWorldWriterErr(kFrameReaderTag, 0x72, 4, "Null frame reader handle", nullptr);
    } else {
        PbSmallStr label{};
        ShmemMakeFrameLabel(&label);
        tact_str_move_140213090(&reader->label, &label);
        if ((label.cap & 0x8000000000000000ULL) == 0 && label.ptr != nullptr) {
            w57a_SMemFree(label.ptr, kFrameReaderTag, -6);
        }
        if (reader->pendingBuf != nullptr && FrameReaderDispatch(reader, 0, 0)) {
            return outSlot;
        }
    }

    void* old = *outSlot;
    *outSlot = nullptr;
    if (old != nullptr) {
        FrameReaderReleasePending(outSlot, old);
    }
    return outSlot;
}
