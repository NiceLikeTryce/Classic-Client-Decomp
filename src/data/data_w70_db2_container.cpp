// Wave 70 Tier 1 data ContainerHandler / DBCTypes / WowClientDB2::LoadSection rebuilds.
// 4 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct DataSmallStr70 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(DataSmallStr70) == 40, "DataSmallStr70 size mismatch");

struct DataLogMsg70 {
    u64         pad00;
    const char* fmt;
    char*       buf;
    u64         pos;
    u64         cap;
    i32         level;
    u32         pad2C;
    const char* tag;
    char        inlineBuf[528];
};

struct TactContainerCfg70 {
    const char* basePath;
    u8          readOnly;
    u8          pad09[3];
    u32         maxArchives;
    u32         maxOpenArchives;
    u8          writable;
    u8          lruEnabled;
    u8          pad16[2];
    u64         lruParam[3];
    const char* lruPath;
    u64         lruPathLen;
    u8          pad40[24];
    const char* lruExtra;
    u64         lruExtraLen;
};
static_assert(offsetof(TactContainerCfg70, maxArchives) == 12, "maxArchives mismatch");
static_assert(offsetof(TactContainerCfg70, maxOpenArchives) == 16, "maxOpenArchives mismatch");
static_assert(offsetof(TactContainerCfg70, writable) == 20, "writable mismatch");
static_assert(offsetof(TactContainerCfg70, lruEnabled) == 21, "lruEnabled mismatch");
static_assert(offsetof(TactContainerCfg70, lruExtra) == 88, "lruExtra mismatch");
static_assert(offsetof(TactContainerCfg70, lruExtraLen) == 96, "lruExtraLen mismatch");

struct TactContainerVtbl70 {
    void* slots[16];
    void (__fastcall* setCallback)(void*, void*, void*);
};

struct TactContainerIdx70 {
    TactContainerVtbl70* vtbl;
};

struct TactContainer70 {
    void**             vtbl;
    u64                refCount;
    TactContainerIdx70* index;
    u32                maxArchives;
    u32                pad1C;
    u8                 pool[120];
    u8                 ready;
    u8                 pad99[3];
    u32                openFlags;
    u8                 active;
    u8                 padA1[7];
    void*              lru;
};
static_assert(offsetof(TactContainer70, index) == 16, "index mismatch");
static_assert(offsetof(TactContainer70, pool) == 32, "pool mismatch");
static_assert(offsetof(TactContainer70, ready) == 152, "ready mismatch");
static_assert(offsetof(TactContainer70, openFlags) == 156, "openFlags mismatch");
static_assert(offsetof(TactContainer70, lru) == 168, "lru mismatch");

struct Db2RangeQuery70 {
    i32          cursor;
    i32          filter;
    char*        buf;
    u64          len;
    std::int64_t capBits;
    char         storage[0x2000];
    u64          tablePtr;
    i32          key;
    i32          pad202C;
};

struct Db2HashTable70 {
    u64  count;
    u8*  entries;
    u64  pad10;
    u64  hasTombstone;
};

struct Db2FieldInfo70 {
    u32 pad00[8];
    u32 storageType;
    u32 bitOffset;
    u32 bitSize;
};
static_assert(offsetof(Db2FieldInfo70, storageType) == 32, "storageType mismatch");
static_assert(offsetof(Db2FieldInfo70, bitOffset) == 36, "bitOffset mismatch");
static_assert(offsetof(Db2FieldInfo70, bitSize) == 40, "bitSize mismatch");

struct Db2Meta70 {
    u8              pad00[8];
    u8*             rawOffsets;
    Db2FieldInfo70* fields;
    u8              pad18[16];
    u64*            palletData;
    u8              pad30[40];
    Db2HashTable70* commonTables;
    u8              pad60[224];
    u8*             sparseInfo;
};
static_assert(offsetof(Db2Meta70, fields) == 16, "fields mismatch");
static_assert(offsetof(Db2Meta70, palletData) == 40, "palletData mismatch");
static_assert(offsetof(Db2Meta70, commonTables) == 88, "commonTables mismatch");
static_assert(offsetof(Db2Meta70, sparseInfo) == 320, "sparseInfo mismatch");

struct Db2IterVtbl70 {
    void* slots[5];
    u8* (__fastcall* getRecord)(void*, i32*);
    void* slot6;
    void (__fastcall* next)(void*, i32*);
};

struct Db2Iter70 {
    i32           idx;
    i32           pad04;
    void*         buf;
    u64           pad10;
    std::int64_t  capBits;
    u8            storage[0x2000];
    Db2IterVtbl70* vtbl;
};

struct Db2Vec70 {
    u8*          data;
    u64          count;
    std::int64_t capBits;
};

struct Db2SectionHdr70 {
    u8  pad00[12];
    u32 recordCount;
    u8  pad10[24];
};
static_assert(sizeof(Db2SectionHdr70) == 40, "Db2SectionHdr70 size mismatch");

struct Db2TableBase70 {
    void**           vtbl;
    u8*              metaHeader;
    u8               pad10[144];
    void*            patchCbData;
    u64              patchCbCount;
    u8               padB0[8];
    void**           loadCbData;
    u64              loadCbCount;
    u8               padC8[88];
    u8*              sectionTable;
    Db2SectionHdr70* sections;
    u8               pad130[8];
    u8*              recordData;
    void*            idMap;
    u8               pad148[172];
    u32              recordSize;
    u8               pad1F8[4];
    u8               idxReady;
    u8               relReady;
};

struct Db2Entry176_70 {
    u64 vtblTag;
    u8  body[168];
};
static_assert(sizeof(Db2Entry176_70) == 176, "Db2Entry176_70 size mismatch");

struct Db2HashNode70 {
    Db2HashNode70* next;
    u32            key;
    i32            value;
};

struct Db2ChainedMap70 {
    u64             bucketCount;
    Db2HashNode70** buckets;
    u64             size;
    float           loadFactor;
};

extern "C" {
    void* w70d_alloc(u64 size, i32 align, const char* file, u32 hash, i32 line);
    void* w70d_alloc_tag(u64 size, i32 flags, const char* tag, u32 hash, i32 line, i32 zero);
    void  w70d_free(void* ptr, const char* file, std::int64_t line);
    void  w70d_log_init(DataLogMsg70* m, const char* file, std::int64_t line);
    void  w70d_log_str(DataLogMsg70* m, const char* s);
    void  w70d_log_int(DataLogMsg70* m, u32 v);
    void  w70d_log_end(DataLogMsg70* m);
    void  w70d_log_flush(DataLogMsg70* m);
    void  w70d_str_reserve(DataSmallStr70* s, u64 len);
    void  w70d_str_ctor(DataSmallStr70* s, const char* ptr, u64 len);
    u32   w70d_tact_get_flags();
    u32   w70d_tact_bind_idx(TactContainerIdx70** out, const char* path, u32 flags, u64 maxSize, i32 timeout, u32 ex);
    u8    w70d_tact_exists(const char* path);
    const char* w70d_tact_idx_err(u32 err);
    const char* w70d_tact_err_str(u32 err);
    void  w70d_tact_cleanup(const char* path, void* ctx);
    void* w70d_tact_get_gdi();
    void  w70d_tact_pool_init(void* pool, void* gdi, const char* path, i32 maxOpen, i32 timeout, u8 ro);
    void  w70d_tact_cb();
    u8    w70d_tact_open(TactContainer70* c);
    void* w70d_tact_lru_ctor(void* mem, const u64* params);
    void  w70d_tact_lru_dtor(void** slot);
    u32   w70d_tact_lru_init(void* lru, void* ctx);
    void* w70d_container_vtbl;

    extern u64 g_w70d_db2_tbl_a;
    extern u64 g_w70d_db2_tbl_b;
    extern u64 g_w70d_db2_tbl_c;
    void  w70d_db2_range_copy(Db2RangeQuery70* q, Db2Iter70* out);
    void  w70d_db2_range_copy_b(Db2RangeQuery70* q, Db2Iter70* out);
    u32   w70d_db2_get_cu32(const u8* rec);
    u8*   w70d_db2_get_record(u64* tbl, u32 id, std::int64_t a3, void* out);
    Db2Meta70* w70d_db2_get_meta_a();
    Db2Meta70* w70d_db2_get_meta_b();
    i32   w70d_db2_get_bitfield(Db2Meta70* meta, u8* rec);
    void* w70d_db2_find_hash_entry(void* map, void* out, i32* key);
    u8    w70d_db2_get_u8_b(u8* rec);
    std::int64_t w70d_db2_get_sys(void* a, void* b);
    std::int64_t w70d_db2_get_sub(std::int64_t base, u32 idx);
    i32   w70d_db2_get_default_flag();
    void  w70d_db2_vec_grow(Db2Vec70* v, u64 newCap);
    void  w70d_db2_entry_copy_a(void* dst, const void* src);
    void  w70d_db2_entry_copy_b(void* dst, const void* src, u8 flag);
    u8    w70d_db2_load_section_raw(Db2TableBase70* self, void* store, u8 flag, u32 secIdx, Db2Vec70* ids, Db2Vec70* dups, Db2Vec70* idx);
    void  w70d_db2_init_id_vec(Db2Vec70* v, u32 count, i32* defVal);
    void  w70d_db2_build_index(Db2TableBase70* self);
    void  w70d_db2_build_rel(Db2TableBase70* self, u8 flag);
    u32   w70d_db2_read_id(Db2TableBase70* self, u8* rec, u32 col, std::int64_t zero);
    void  w70d_db2_rehash(Db2ChainedMap70* map, u64 newBuckets);
    void  w70d_db2_log_tbl_name(u32 hash, char* buf, u64 sz);
    void  w70d_db2_log_err(i32 code, i32 a, i32 b, const char* msg);
}

static inline u32 DataFnv1a70(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline u64 Db2HashMix64_70(u64 k) noexcept {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDuLL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return k ^ (k >> 33);
}

extern "C" {

// 0x142148CAF (274B) TACT ContainerHandler open/bind factory
TactContainer70** __fastcall TactContainerOpen70(TactContainer70** out, const TactContainerCfg70* cfg, i32* outErr) {
    static const char* kFile = "ContainerHandler.cpp";
    DataLogMsg70 msg;
    msg.buf = msg.inlineBuf;
    msg.pos = 0;
    msg.cap = 512;
    msg.level = 4;
    msg.tag = "ContainerHandler";
    msg.pad00 = 0;
    if (!cfg->basePath) {
        msg.fmt = "no 'BasePath' specified";
        w70d_log_init(&msg, kFile, 190);
        w70d_log_end(&msg);
        w70d_log_flush(&msg);
        if (outErr) *outErr = 2;
        *out = nullptr;
        return out;
    }
    const u64 pathLen = std::strlen(cfg->basePath);
    if (pathLen > 0x100) {
        msg.fmt = "base path too long";
        w70d_log_init(&msg, kFile, 197);
        w70d_log_end(&msg);
        w70d_log_flush(&msg);
        if (outErr) *outErr = 2;
        *out = nullptr;
        return out;
    }
    if (cfg->maxArchives - 1 > 0x3FEu) {
        msg.fmt = "invalid maxArchives";
        w70d_log_init(&msg, kFile, 204);
        w70d_log_end(&msg);
        w70d_log_flush(&msg);
        if (outErr) *outErr = 2;
        *out = nullptr;
        return out;
    }
    if (!cfg->maxOpenArchives) {
        msg.fmt = "invalid maxOpenArchives";
        w70d_log_init(&msg, kFile, 211);
        w70d_log_end(&msg);
        w70d_log_flush(&msg);
        if (outErr) *outErr = 2;
        *out = nullptr;
        return out;
    }

    DataSmallStr70 dir;
    dir.ptr = dir.sso;
    dir.len = 0;
    dir.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    dir.sso[0] = '\0';
    w70d_str_reserve(&dir, pathLen);
    if (pathLen)
        std::memcpy(dir.ptr, cfg->basePath, pathLen);
    dir.ptr[pathLen] = '\0';
    dir.len = pathLen;
    if (pathLen) {
        u64 i = pathLen - 1;
        while (dir.ptr[i] != '/') {
            if (!i) break;
            --i;
        }
        if (dir.ptr[i] == '/') {
            dir.ptr[i] = '\0';
            dir.len = i;
        }
    }

    TactContainerIdx70* idx = nullptr;
    const u32 openFlags = cfg->readOnly ? 16u : (cfg->writable ? 9u : 0u);
    const u64 maxSize = static_cast<u64>(cfg->maxArchives) << 30;
    u32 err = w70d_tact_bind_idx(&idx, cfg->basePath, openFlags, maxSize, 30, w70d_tact_get_flags());
    if (err && !cfg->readOnly && cfg->writable && !w70d_tact_exists(cfg->basePath))
        err = w70d_tact_bind_idx(&idx, cfg->basePath, openFlags | 2u, maxSize, 30, w70d_tact_get_flags());
    if (err) {
        msg.fmt = "failed to bind Container index at '%s': %d (%s)";
        w70d_log_init(&msg, kFile, 262);
        w70d_log_str(&msg, cfg->basePath);
        w70d_log_int(&msg, err);
        w70d_log_str(&msg, w70d_tact_idx_err(err));
        w70d_log_end(&msg);
        w70d_log_flush(&msg);
        if (err == 2 || err == 5)
            w70d_tact_cleanup(dir.ptr, nullptr);
        if (outErr) *outErr = (err == 11) ? 27 : 1;
        *out = nullptr;
        if (dir.capBits >= 0) w70d_free(dir.ptr, ".D", -6);
        return out;
    }

    TactContainer70* c = static_cast<TactContainer70*>(
        w70d_alloc(sizeof(TactContainer70), 11, kFile, DataFnv1a70(kFile), 274));
    if (c) {
        c->vtbl = &w70d_container_vtbl;
        c->refCount = 0;
        c->index = idx;
        c->maxArchives = cfg->maxArchives;
        w70d_tact_pool_init(c->pool, w70d_tact_get_gdi(), cfg->basePath, static_cast<i32>(cfg->maxOpenArchives), 30, cfg->readOnly);
        c->ready = 1;
        c->openFlags = openFlags;
        c->active = 1;
        c->lru = nullptr;
        auto addRef = reinterpret_cast<void (__fastcall*)(void*)>(c->vtbl[1]);
        addRef(c);
    }
    c->index->vtbl->setCallback(c->index, reinterpret_cast<void*>(&w70d_tact_cb), c);
    if (w70d_tact_open(c)) {
        w70d_tact_cleanup(dir.ptr, nullptr);
        if (outErr) *outErr = 1;
        *out = nullptr;
        auto rel = reinterpret_cast<void (__fastcall*)(void*)>(c->vtbl[2]);
        rel(c);
    } else {
        if (cfg->lruEnabled && cfg->lruExtraLen) {
            DataSmallStr70 a, b;
            w70d_str_ctor(&a, cfg->lruPath, cfg->lruPathLen);
            w70d_str_ctor(&b, cfg->lruExtra, cfg->lruExtraLen);
            if (!a.len) {
                w70d_str_reserve(&a, pathLen);
                if (pathLen) std::memcpy(a.ptr, cfg->basePath, pathLen);
                a.ptr[pathLen] = '\0';
                a.len = pathLen;
            }
            void* rawLru = w70d_alloc(168, 11, kFile, DataFnv1a70(kFile), 291);
            void* lru = rawLru ? w70d_tact_lru_ctor(rawLru, cfg->lruParam) : nullptr;
            if (c->lru) w70d_tact_lru_dtor(&c->lru);
            c->lru = lru;
            u32 lruErr = w70d_tact_lru_init(lru, nullptr);
            if (lruErr) {
                if (c->lru) w70d_tact_lru_dtor(&c->lru);
                c->lru = nullptr;
                msg.fmt = "failed to initialize LRU tracking (%s), proceeding without";
                w70d_log_init(&msg, kFile, 297);
                w70d_log_str(&msg, w70d_tact_err_str(lruErr));
                w70d_log_end(&msg);
                w70d_log_flush(&msg);
            }
            if (b.capBits >= 0) w70d_free(b.ptr, ".D", -6);
            if (a.capBits >= 0) w70d_free(a.ptr, ".D", -6);
        }
        *out = c;
    }
    if (dir.capBits >= 0) w70d_free(dir.ptr, ".D", -6);
    return out;
}

// 0x140600F6B (249B) DBCTypes.h filtered range scan returning first flagged record
u8* __fastcall Db2FindFirstFlagged70(i32 key) {
    Db2RangeQuery70 q{};
    q.cursor = -1;
    q.filter = key;
    q.buf = q.storage;
    q.capBits = static_cast<std::int64_t>(0x8000000000000400uLL);
    q.tablePtr = g_w70d_db2_tbl_a;
    q.key = key;
    Db2Iter70 it{};
    w70d_db2_range_copy(&q, &it);
    u8* found = nullptr;
    while (it.idx != -1) {
        u8* row = it.vtbl->getRecord(it.vtbl, &it.idx);
        const u32 recId = w70d_db2_get_cu32(row + 4);
        u64 dummy = 0;
        u8* rec = w70d_db2_get_record(&g_w70d_db2_tbl_b, recId, 0, &dummy);
        if (rec) {
            Db2Meta70* meta = w70d_db2_get_meta_a();
            u32 flags = 0;
            if (!meta->sparseInfo) {
                std::memcpy(&flags, rec, sizeof(flags));
            } else {
                const Db2FieldInfo70* fi = &meta->fields[1];
                if (fi->storageType == 2) {
                    i32 bf = w70d_db2_get_bitfield(meta, rec);
                    const Db2HashTable70* ht = &meta->commonTables[1];
                    const u64 mask = ht->count - 1;
                    u64 slot = Db2HashMix64_70(static_cast<u64>(static_cast<std::int64_t>(bf))) & mask;
                    u64 probe = 0;
                    const u8* hit = ht->entries + ht->count * 8;
                    for (;;) {
                        const i32 k = *reinterpret_cast<const i32*>(ht->entries + slot * 8);
                        if (k == -2) break;
                        if (!(ht->hasTombstone && k == -3) && k == bf) {
                            hit = ht->entries + slot * 8;
                            break;
                        }
                        slot = (slot + ++probe) & mask;
                    }
                    flags = (hit == ht->entries + ht->count * 8)
                        ? fi->bitOffset
                        : *reinterpret_cast<const u32*>(hit + 4);
                } else {
                    std::memcpy(&flags, rec + (fi->bitOffset >> 3), sizeof(flags));
                }
            }
            if ((flags & 4u) != 0) {
                found = row;
                break;
            }
        }
        it.vtbl->next(it.vtbl, &it.idx);
    }
    if (it.capBits >= 0) w70d_free(it.buf, "DBCTypes.h", 255);
    if (q.capBits >= 0) w70d_free(q.buf, "DBCTypes.h", 255);
    return found;
}

// 0x141A14BBE (274B) DBCTypes.h collect matching descriptor entries into vector
Db2Vec70* __fastcall Db2CollectEntries70(Db2Vec70* out, i32 key, const u64* filterGuid) {
    out->data = nullptr;
    out->count = 0;
    out->capBits = 0;
    Db2RangeQuery70 q{};
    q.cursor = -1;
    q.filter = key;
    q.buf = q.storage;
    q.capBits = static_cast<std::int64_t>(0x8000000000000400uLL);
    q.tablePtr = g_w70d_db2_tbl_c;
    q.key = key;
    Db2Iter70 it{};
    w70d_db2_range_copy_b(&q, &it);
    const u64 highTag = filterGuid[1] >> 58;
    while (it.idx != -1) {
        u8* row = it.vtbl->getRecord(it.vtbl, &it.idx);
        bool matched = false;
        if (highTag) {
            for (u32 slot = 126; slot <= 128; ++slot) {
                std::int64_t sub = w70d_db2_get_sub(w70d_db2_get_sys(nullptr, nullptr) + 167904, slot);
                if (!sub) continue;
                Db2Entry176_70 entry{};
                entry.vtblTag = 1;
                std::memcpy(entry.body + 76, &key, sizeof(key));
                entry.body[80] = w70d_db2_get_u8_b(row);
                const u64 cap = static_cast<u64>(out->capBits) & 0x7FFFFFFFFFFFFFFFuLL;
                if (out->count == cap)
                    w70d_db2_vec_grow(out, cap + 1);
                u8* dst = out->data + 176 * out->count;
                std::memcpy(dst, &entry, sizeof(entry));
                ++out->count;
                matched = true;
                break;
            }
        }
        if (!matched) {
            Db2Entry176_70 entry{};
            entry.vtblTag = 1;
            const i32 defFlag = w70d_db2_get_default_flag();
            std::memcpy(entry.body + 108, &defFlag, sizeof(defFlag));
            std::memcpy(entry.body + 76, &key, sizeof(key));
            const u64 cap = static_cast<u64>(out->capBits) & 0x7FFFFFFFFFFFFFFFuLL;
            if (out->count == cap)
                w70d_db2_vec_grow(out, cap + 1);
            w70d_db2_entry_copy_b(out->data + 176 * out->count, &entry, static_cast<u8>(key));
            ++out->count;
        }
        it.vtbl->next(it.vtbl, &it.idx);
    }
    if (it.capBits >= 0) w70d_free(it.buf, "DBCTypes.h", 255);
    if (q.capBits >= 0) w70d_free(q.buf, "DBCTypes.h", 255);
    return out;
}

// 0x1408680E0 (272B) WowClientDB2::LoadSection section patch & callback pipeline
u8 __fastcall WowClientDB2LoadSection70(Db2TableBase70* self, void* store, u32 secIdx, u8 logErrors) {
    const u32 secCount = *reinterpret_cast<const u32*>(self->sectionTable + 68);
    i32 baseOffset = 0;
    u32 foundIdx = 0;
    while (foundIdx < secCount && foundIdx != secIdx) {
        baseOffset += static_cast<i32>(self->sections[foundIdx].recordCount);
        ++foundIdx;
    }
    if (foundIdx < secCount) {
        Db2Vec70 ids{};
        Db2Vec70 dups{};
        Db2Vec70 idxData{};
        if (!w70d_db2_load_section_raw(self, store, logErrors, secIdx, &ids, &dups, &idxData)) {
            if (logErrors) {
                char tblName[272];
                u32 hash = 0;
                std::memcpy(&hash, self->metaHeader + 8, sizeof(hash));
                w70d_db2_log_tbl_name(hash, tblName, 260);
                w70d_db2_log_err(-2062548858, 0, 0, "Table '%s' failed to load the table data");
            }
            auto clearFn = reinterpret_cast<void (__fastcall*)(Db2TableBase70*, u8)>(self->vtbl[5]);
            clearFn(self, 1);
            if (idxData.capBits >= 0) w70d_free(idxData.data, "DBC2IndexData", -6);
            if (dups.capBits >= 0) w70d_free(dups.data, "DB2Duplicate", -6);
            if (ids.capBits >= 0) w70d_free(ids.data, ".H", -6);
            return 0;
        }
        Db2Vec70 rowMap{};
        i32 defVal = -1;
        w70d_db2_init_id_vec(&rowMap, self->sections[foundIdx].recordCount, &defVal);
        Db2ChainedMap70 map{ 8, nullptr, 0, 1.0f };
        const i32 recCount = static_cast<i32>(self->sections[foundIdx].recordCount);
        for (i32 i = 0; i < recCount; ++i) {
            u8* recPtr = self->recordData + static_cast<u32>(self->recordSize) * (i + baseOffset);
            u32 recId = 0;
            if (ids.count)
                std::memcpy(&recId, ids.data + 4 * (baseOffset + i), sizeof(recId));
            else
                recId = w70d_db2_read_id(self, recPtr, 0, 0);
            if (!map.buckets)
                w70d_db2_rehash(&map, map.bucketCount);
            const u64 slot = Db2HashMix64_70(static_cast<u64>(static_cast<std::int64_t>(static_cast<i32>(recId)))) & (map.bucketCount - 1);
            Db2HashNode70* node = map.buckets[slot];
            while (node && node->key != recId) node = node->next;
            if (!node) {
                node = static_cast<Db2HashNode70*>(w70d_alloc_tag(sizeof(Db2HashNode70), 11, "chained_hash_node", DataFnv1a70("chained_hash_node"), -6, 0));
                if (node) {
                    node->next = map.buckets[slot];
                    node->key = recId;
                    node->value = i;
                }
                map.buckets[slot] = node;
                if (static_cast<float>(++map.size) / static_cast<float>(map.bucketCount) > map.loadFactor)
                    w70d_db2_rehash(&map, map.bucketCount * 2);
            } else {
                node->value = i;
            }
        }
        if (map.buckets) {
            for (u64 b = 0; b < map.bucketCount; ++b) {
                Db2HashNode70* n = map.buckets[b];
                while (n) {
                    Db2HashNode70* next = n->next;
                    w70d_free(n, "chained_hash_node", -6);
                    n = next;
                }
            }
            w70d_free(map.buckets, "chained_hash_node", -6);
        }
        if (rowMap.capBits >= 0) w70d_free(rowMap.data, ".H", -6);
        if (idxData.capBits >= 0) w70d_free(idxData.data, "DBC2IndexData", -6);
        if (dups.capBits >= 0) w70d_free(dups.data, "DB2Duplicate", -6);
        if (ids.capBits >= 0) w70d_free(ids.data, ".H", -6);
    }
    if (!self->metaHeader[28]) {
        if (!self->idxReady) w70d_db2_build_index(self);
        if (!self->relReady) w70d_db2_build_rel(self, 0);
    }
    for (u64 i = 0; i < self->loadCbCount; ++i) {
        auto cb = reinterpret_cast<void (__fastcall*)(u32)>(self->loadCbData[i]);
        if (cb) cb(0);
    }
    return 1;
}

} // extern "C"

} // namespace wow
