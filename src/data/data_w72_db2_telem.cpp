// Wave 72 Tier 1 data WowClientDB2::LoadSection and telemetry Swap.
// 2 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct Db2VecU32_72 {
    u32*         data;
    u64          count;
    std::int64_t capBits;
    u8           inlineBuf[1024];
};

struct Db2VecU64_72 {
    u64*         data;
    u64          count;
    std::int64_t capBits;
    u8           inlineBuf[1024];
};

struct Db2PatchedRec72 {
    u32   id;
    u32   hash;
    void* existing;
    u64   rowPtr;
};
static_assert(sizeof(Db2PatchedRec72) == 24, "Db2PatchedRec72 size mismatch");

struct Db2PatchedVec72 {
    Db2PatchedRec72* data;
    u64              count;
    std::int64_t     capBits;
    u8               inlineBuf[6144];
};

struct Db2IndexData72 {
    void*        entries;
    u64          count;
    std::int64_t capBits;
    u8           pad18[16];
};
static_assert(sizeof(Db2IndexData72) == 40, "Db2IndexData72 size mismatch");

struct Db2IndexVec72 {
    Db2IndexData72* data;
    u64             count;
    std::int64_t    capBits;
    u8              inlineBuf[10240];
};

struct Db2HashNode72 {
    Db2HashNode72* next;
    u32            key;
    i32            val;
};
static_assert(sizeof(Db2HashNode72) == 16, "Db2HashNode72 size mismatch");

struct Db2HashMap72 {
    u64             bucketCount;
    Db2HashNode72** buckets;
    u64             size;
    float           maxLoad;
};

struct Db2SectionEntry72 {
    u8  pad00[12];
    i32 recordCount; // +12
    u8  pad10[24];
};
static_assert(sizeof(Db2SectionEntry72) == 40, "Db2SectionEntry72 size mismatch");

struct Db2Header72 {
    u8  pad00[68];
    u32 sectionCount; // +68
};

struct Db2TableMeta72 {
    u8  pad00[8];
    u32 tableHash;       // +8
    u8  pad0C[12];
    u32 idBitCount;      // +24
    u8  hasPalette;      // +28
    u8  pad1D[59];
    u32 copyTableSize;   // +88
    u32 layoutHash;      // +92
    u8  pad60[12];
    u32 relDataSize;     // +108
    u32 refDataSize;     // +112
    u8  pad74[20];
    u8  hasIdColumn;     // +136
};
static_assert(offsetof(Db2TableMeta72, layoutHash) == 92, "layoutHash mismatch");
static_assert(offsetof(Db2TableMeta72, hasIdColumn) == 136, "hasIdColumn mismatch");

struct Db2PatchEntry72 {
    void (__fastcall* cb)(u32, u32, u32, void*, u64);
    u64               ctx;
};

struct Db2Loader72 {
    void**             vtbl;          // +0
    Db2TableMeta72*    meta;          // +8
    u8                 pad10[120];
    void*              parentData;    // +136
    u8                 pad90[16];
    Db2PatchEntry72*   patchCbs;      // +160
    u64                patchCbCount;  // +168
    u8                 padB0[8];
    void (__fastcall** doneCbs)(u64); // +184
    u64                doneCbCount;   // +192
    u8                 padC8[88];
    Db2Header72*       header;        // +288
    Db2SectionEntry72* sections;      // +296
    u8                 pad130[8];
    u64                rowBase;       // +312
    void*              map;           // +320
    u8                 pad148[104];
    u32                rowStride;     // +432
    u8                 pad1B4[14];
    u8                 copyLoaded;    // +450
    u8                 relLoaded;     // +451
};
static_assert(offsetof(Db2Loader72, meta) == 8, "meta mismatch");
static_assert(offsetof(Db2Loader72, header) == 288, "header mismatch");
static_assert(offsetof(Db2Loader72, sections) == 296, "sections mismatch");
static_assert(offsetof(Db2Loader72, map) == 320, "map mismatch");
static_assert(offsetof(Db2Loader72, rowStride) == 432, "rowStride mismatch");
static_assert(offsetof(Db2Loader72, copyLoaded) == 450, "copyLoaded mismatch");
static_assert(offsetof(Db2Loader72, relLoaded) == 451, "relLoaded mismatch");

struct TelemetryCtxSwap72 {
    u8  pad00[8];
    u8  unknown[40];  // +8
    u32 hasBits;      // +48
    u32 cachedSize;   // +52
    u64 fields[5];    // +56..+95
};
static_assert(offsetof(TelemetryCtxSwap72, hasBits) == 48, "hasBits mismatch");
static_assert(offsetof(TelemetryCtxSwap72, cachedSize) == 52, "cachedSize mismatch");
static_assert(offsetof(TelemetryCtxSwap72, fields) == 56, "fields mismatch");

extern "C" {
    void* w72d_alloc(u64 sz, i32 align, const char* tag, u32 hash, i32 line, i32 zero);
    void  w72d_free(void* ptr, const char* tag, std::int64_t line);
    u8    w72d_load_section_data(Db2Loader72* self, u64 store, u8 flag, u32 secIdx, Db2VecU32_72* ids, Db2VecU64_72* dups, Db2IndexVec72* indices);
    void  w72d_build_copy_table(Db2Loader72* self);
    void  w72d_build_rel_table(Db2Loader72* self, u8 hasParent);
    void  w72d_vec_resize_i32(Db2VecU32_72* v, u32 count, const i32* fillVal);
    u32   w72d_extract_id(Db2Loader72* self, u64 rowPtr, u32 bitCount, u64 z);
    void  w72d_hash_rehash(Db2HashMap72* map, u64 newCap);
    void  w72d_fmt_table_name(u32 hash, char* buf, u64 len);
    void  w72d_log_error(i32 code, i32 a, i32 b, const char* fmt);
    void  w72d_unk_swap(void* a, void* b);
}

static inline u32 Db2Fnv1a72(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline u64 Db2MixU64_72(i32 v) noexcept {
    u64 k = static_cast<u64>(static_cast<std::int64_t>(v));
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDuLL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return k ^ (k >> 33);
}

static inline float Db2U64ToFloat72(u64 v) noexcept {
    if (static_cast<std::int64_t>(v) < 0) {
        const float half = static_cast<float>(static_cast<i32>((v & 1ull) | (v >> 1)));
        return half + half;
    }
    return static_cast<float>(static_cast<i32>(v));
}

static inline void Db2PushPatched72(Db2PatchedVec72* vec, const Db2PatchedRec72& rec) noexcept {
    static const char* kTag = ".?AUPatchedRecord@?1??LoadSection@WowClientDB2_Base@@UEAA_NAEAVCDataStore@@I_N@Z@";
    const u64 cap = static_cast<u64>(vec->capBits) & 0x7FFFFFFFFFFFFFFFuLL;
    if (vec->count == cap && cap + 1 >= cap) {
        const u64 half = (static_cast<u64>(vec->capBits) >> 1) & 0x3FFFFFFFFFFFFFFFuLL;
        const u64 grow = (half + cap >= cap + 1) ? half : 1ull;
        const u64 newCap = cap + grow;
        vec->capBits ^= static_cast<std::int64_t>((newCap ^ static_cast<u64>(vec->capBits)) & 0x7FFFFFFFFFFFFFFFuLL);
        Db2PatchedRec72* buf = static_cast<Db2PatchedRec72*>(
            w72d_alloc(24ull * static_cast<u32>(newCap), 11, kTag, Db2Fnv1a72(kTag), -6, 0));
        for (u64 i = 0; i < vec->count; ++i) buf[i] = vec->data[i];
        if (vec->capBits >= 0) w72d_free(vec->data, kTag, -6);
        vec->data = buf;
        vec->capBits &= static_cast<std::int64_t>(0x7FFFFFFFFFFFFFFFuLL);
    }
    vec->data[vec->count++] = rec;
}

static inline void Db2FreeIndices72(Db2IndexVec72* indices, Db2VecU64_72* dups, Db2VecU32_72* ids) noexcept {
    for (u64 i = 0; i < indices->count; ++i) {
        if (indices->data[i].capBits >= 0) {
            w72d_free(indices->data[i].entries, ".?AUDBC2IndexEntry@@", -6);
            indices->data[i].entries = nullptr;
        }
    }
    if (indices->capBits >= 0) {
        w72d_free(indices->data, ".?AUDBC2IndexData@@", -6);
        indices->data = nullptr;
    }
    if (dups->capBits >= 0) {
        w72d_free(dups->data, ".?AUDB2Duplicate@WowClientDB2_Base@@", -6);
        dups->data = nullptr;
    }
    if (ids->capBits >= 0) {
        w72d_free(ids->data, ".H", -6);
        ids->data = nullptr;
    }
}

extern "C" {

// 0x14086843C (417B) WowClientDB2::LoadSection
u8 __fastcall WowClientDB2LoadSection72(Db2Loader72* self, u64 store, u32 secIdx, u8 reportErr) {
    static const char* kNodeTag = ".?AU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@";
    Db2PatchedVec72 patched{};
    patched.data = reinterpret_cast<Db2PatchedRec72*>(patched.inlineBuf);
    patched.capBits = static_cast<std::int64_t>(0x8000000000000100uLL);

    u32 baseRow = 0;
    bool found = false;
    i32 secRows = 0;
    for (u32 s = 0; s < self->header->sectionCount; ++s) {
        secRows = self->sections[s].recordCount;
        if (s == secIdx) { found = true; break; }
        baseRow += static_cast<u32>(secRows);
    }

    if (found) {
        Db2VecU32_72 ids{};
        ids.data = reinterpret_cast<u32*>(ids.inlineBuf);
        ids.capBits = static_cast<std::int64_t>(0x8000000000000100uLL);
        Db2VecU64_72 dups{};
        dups.data = reinterpret_cast<u64*>(dups.inlineBuf);
        dups.capBits = static_cast<std::int64_t>(0x8000000000000100uLL);
        Db2IndexVec72 indices{};
        indices.data = reinterpret_cast<Db2IndexData72*>(indices.inlineBuf);
        indices.capBits = static_cast<std::int64_t>(0x8000000000000100uLL);

        if (!w72d_load_section_data(self, store, reportErr, secIdx, &ids, &dups, &indices)) {
            if (reportErr) {
                char nameBuf[272]{};
                w72d_fmt_table_name(self->meta->tableHash, nameBuf, 260);
                w72d_log_error(-2062548858, 0, 0, "Table '%s' failed to load the table data");
            }
            reinterpret_cast<void (__fastcall*)(Db2Loader72*, u8)>(self->vtbl[5])(self, 1);
            Db2FreeIndices72(&indices, &dups, &ids);
            if (patched.capBits >= 0) {
                w72d_free(patched.data, ".?AUPatchedRecord@?1??LoadSection@WowClientDB2_Base@@UEAA_NAEAVCDataStore@@I_N@Z@", -6);
            }
            return 0;
        }

        Db2VecU32_72 hashPerRow{};
        hashPerRow.data = reinterpret_cast<u32*>(hashPerRow.inlineBuf);
        hashPerRow.capBits = static_cast<std::int64_t>(0x8000000000000100uLL);
        const i32 negOne = -1;
        w72d_vec_resize_i32(&hashPerRow, static_cast<u32>(secRows), &negOne);

        if (self->meta->hasIdColumn) {
            const u64* ent = static_cast<const u64*>(indices.data[0].entries);
            for (u64 i = 0; i < indices.data[0].count; ++i) {
                const u64 v = ent[i];
                hashPerRow.data[static_cast<u32>(v >> 32) - baseRow] = static_cast<u32>(v);
            }
        }

        Db2HashMap72 idToIdx{ 8, nullptr, 0, 1.0f };
        auto lookupOrInsert = [&](u32 id) -> Db2HashNode72* {
            if (!idToIdx.buckets) w72d_hash_rehash(&idToIdx, idToIdx.bucketCount);
            const u64 b = (idToIdx.bucketCount - 1) & Db2MixU64_72(static_cast<i32>(id));
            Db2HashNode72** head = &idToIdx.buckets[b];
            for (Db2HashNode72* n = *head; n; n = n->next) {
                if (n->key == id) return n;
            }
            Db2HashNode72* n = static_cast<Db2HashNode72*>(w72d_alloc(16, 11, kNodeTag, Db2Fnv1a72(kNodeTag), -6, 0));
            if (n) { n->next = *head; n->key = id; n->val = 0; }
            *head = n;
            ++idToIdx.size;
            if (Db2U64ToFloat72(idToIdx.size) / Db2U64ToFloat72(idToIdx.bucketCount) > idToIdx.maxLoad) {
                w72d_hash_rehash(&idToIdx, idToIdx.bucketCount * 2);
            }
            return n;
        };

        auto mapLookup = (*reinterpret_cast<void* (__fastcall***)(void*, u32)>(self->map))[1];
        auto patchRow = reinterpret_cast<void (__fastcall*)(Db2Loader72*, u32, u64, u64, u32)>(self->vtbl[31]);
        void* const sentinel = reinterpret_cast<u8*>(self) + 448;

        for (i32 r = 0; r < secRows; ++r) {
            const u64 rowPtr = self->rowBase + static_cast<u64>(self->rowStride * (baseRow + static_cast<u32>(r)));
            const u32 id = ids.count ? ids.data[baseRow + static_cast<u32>(r)]
                                     : w72d_extract_id(self, rowPtr, self->meta->idBitCount, 0);
            lookupOrInsert(id)->val = r;
            void* existing = mapLookup(self->map, id);
            if (!existing || existing == sentinel) {
                patchRow(self, id, rowPtr, 0, hashPerRow.data[r]);
                Db2PushPatched72(&patched, { id, hashPerRow.data[r], existing, rowPtr });
            }
        }

        for (u64 i = 0; i < dups.count; ++i) {
            const u32 newId = static_cast<u32>(dups.data[i]);
            const u32 srcId = static_cast<u32>(dups.data[i] >> 32);
            const i32 r = lookupOrInsert(srcId)->val;
            const u64 rowPtr = self->rowBase + static_cast<u64>(self->rowStride * (baseRow + static_cast<u32>(r)));
            void* existing = mapLookup(self->map, newId);
            if (!existing || existing == sentinel) {
                patchRow(self, newId, rowPtr, 0, hashPerRow.data[r]);
                Db2PushPatched72(&patched, { newId, hashPerRow.data[r], existing, rowPtr });
            }
        }

        if (idToIdx.buckets) {
            for (u64 i = 0; i < idToIdx.bucketCount; ++i) {
                for (Db2HashNode72* n = idToIdx.buckets[i]; n;) {
                    Db2HashNode72* nxt = n->next;
                    w72d_free(n, kNodeTag, -6);
                    n = nxt;
                }
            }
            w72d_free(idToIdx.buckets, ".PEAU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@", -6);
        }
        if (hashPerRow.capBits >= 0) w72d_free(hashPerRow.data, ".H", -6);
        Db2FreeIndices72(&indices, &dups, &ids);
    }

    Db2TableMeta72* meta = self->meta;
    if (!meta->hasPalette) {
        if (meta->copyTableSize && !self->copyLoaded) {
            w72d_build_copy_table(self);
            meta = self->meta;
        }
        if ((meta->relDataSize || meta->refDataSize) && !self->relLoaded) {
            w72d_build_rel_table(self, self->parentData == nullptr ? 1 : 0);
        }
    }

    for (u64 i = 0; i < self->patchCbCount; ++i) {
        auto cb = self->patchCbs[i].cb;
        if (!cb) continue;
        for (u64 p = 0; p < patched.count; ++p) {
            cb(self->meta->layoutHash, patched.data[p].id, patched.data[p].hash, patched.data[p].existing, patched.data[p].rowPtr);
        }
    }
    for (u64 i = 0; i < self->doneCbCount; ++i) {
        if (self->doneCbs[i]) self->doneCbs[i](0);
    }
    if (patched.capBits >= 0) {
        w72d_free(patched.data, ".?AUPatchedRecord@?1??LoadSection@WowClientDB2_Base@@UEAA_NAEAVCDataStore@@I_N@Z@", -6);
    }
    return 1;
}

// 0x1403B5BE8 (836B) telemetry_context.pb.cc Swap
void __fastcall TelemetryCtxSwap72(TelemetryCtxSwap72* a, TelemetryCtxSwap72* b) {
    if (a == b) return;
    for (i32 i = 0; i < 5; ++i) {
        const u64 tmp = a->fields[i];
        a->fields[i] = b->fields[i];
        b->fields[i] = tmp;
    }
    const u32 tmpHas = a->hasBits;
    a->hasBits = b->hasBits;
    b->hasBits = tmpHas;
    w72d_unk_swap(a->unknown, b->unknown);
    const u32 tmpSize = a->cachedSize;
    a->cachedSize = b->cachedSize;
    b->cachedSize = tmpSize;
}

} // extern "C"

} // namespace wow
