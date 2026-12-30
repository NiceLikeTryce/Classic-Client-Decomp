// Tier 1 bnet module: Protobuf DynamicMessageFactory::GetPrototype.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetDynTypeNode {
    BnetDynTypeNode* next;
    const void*      desc;
    void*            typeInfo;
};

struct BnetDynTypeMap {
    u64               bucketCount;
    BnetDynTypeNode** buckets;
    u64               size;
    float             maxLoad;
    u32               pad1C;
};

struct BnetDynFactory {
    void*           vtbl;       // +0x00
    void*           pool;       // +0x08
    u8              delegateGen;// +0x10
    u8              pad11[7];   // +0x11
    BnetDynTypeMap* map;        // +0x18
};

struct BnetDynDescFile {
    u8    pad00[16]; // +0x00
    void* pool;      // +0x10
};

struct BnetDynOneof {
    u8                  pad00[28];   // +0x00
    i32                 fieldCount;  // +0x1C
    struct BnetDynField** fields;    // +0x20
};
static_assert(sizeof(BnetDynOneof) == 40, "BnetDynOneof size mismatch");

struct BnetDynField {
    u8               pad00[32];    // +0x00
    struct BnetDynDesc* containing;// +0x20
    u8               pad28[4];     // +0x28
    i32              type;         // +0x2C
    i32              label;        // +0x30
    u8               isExtension;  // +0x34
    u8               pad35[11];    // +0x35
    BnetDynOneof*    oneof;        // +0x40
    void*            pad48;        // +0x48
    struct BnetDynDesc* scopeType; // +0x50
    const void*      messageType;  // +0x58
    u8               pad60[40];    // +0x60
};
static_assert(sizeof(BnetDynField) == 136, "BnetDynField size mismatch");

struct BnetDynDesc {
    u8               pad00[16];    // +0x00
    BnetDynDescFile* file;         // +0x10
    u8               pad18[20];    // +0x18
    i32              fieldCount;   // +0x2C
    BnetDynField*    fields;       // +0x30
    i32              oneofCount;   // +0x38
    u32              pad3C;        // +0x3C
    BnetDynOneof*    oneofs;       // +0x40
    u8               pad48[32];    // +0x48
    i32              extRangeCnt;  // +0x68
    u32              pad6C;        // +0x6C
    void*            extRanges;    // +0x70
    u32              pad78[2];     // +0x78
    BnetDynField*    fieldBase;    // +0x80
};
static_assert(offsetof(BnetDynDesc, fieldBase) == 128, "fieldBase offset");

struct BnetDynTypeInfo {
    i32                size;        // +0x00
    i32                hasBitsOff;  // +0x04
    i32                oneofCaseOff;// +0x08
    i32                unknownOff;  // +0x0C
    i32                extOff;      // +0x10
    i32                pad14;       // +0x14
    BnetDynFactory*    factory;     // +0x18
    void*              pool;        // +0x20
    const BnetDynDesc* desc;        // +0x28
    i32*               offsets;     // +0x30
    void*              reflection;  // +0x38
    u8*                prototype;   // +0x40
    void*              oneofDef;    // +0x48
};
static_assert(sizeof(BnetDynTypeInfo) == 80, "BnetDynTypeInfo size mismatch");

struct BnetDynMsgHdr {
    void*            vtbl;
    BnetDynTypeInfo* typeInfo;
};

struct BnetDynReflVtbl {
    void (*dtor)(void* self, u64 flags);
};

struct BnetDynGenFactoryVtbl {
    void* pad00;
    void* (*getPrototype)(void* factory, const BnetDynDesc* desc);
};

static __forceinline u32 w60d_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

static __forceinline u32 w60d_fnv1a_full(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (const char* p = s; *p; ++p) {
        h = 16777619u * (h ^ static_cast<u8>(*p));
    }
    return h;
}

static __forceinline i32 w60d_align8(i32 v) noexcept {
    return (v + 7) & ~7;
}

static __forceinline i32 w60d_align_to(i32 offset, i32 size) noexcept {
    i32 align = (size < 8) ? size : 8;
    return (offset + align - 1) - ((offset + align - 1) % align);
}

static __forceinline float w60d_u64_to_f32(u64 v) noexcept {
    if (static_cast<std::int64_t>(v) < 0) {
        float half = static_cast<float>(static_cast<i32>((v & 1u) | (v >> 1)));
        return half + half;
    }
    return static_cast<float>(static_cast<i32>(v));
}

extern "C" {
    void* w60d_gen_pool() noexcept;                                                                      // 0x14220B7A0
    void* w60d_gen_factory() noexcept;                                                                   // 0x14220FD30
    void  w60d_map_rehash(BnetDynTypeMap* map, u64 newBuckets) noexcept;                                 // 0x142254680
    void* w60d_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void* w60d_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept;   // 0x14020BCA0
    void  w60d_smem_free_ptr(void* p) noexcept;                                                          // 0x14020B000
    void  w60d_memset(void* p, i32 val, u64 sz) noexcept;                                                // 0x140500610
    void* w60d_log_ctor(void* buf, i32 level, const char* file, i32 line) noexcept;                      // 0x1403CD540
    void* w60d_log_stream(void* msg, const char* text) noexcept;                                         // 0x1403CDD70
    void  w60d_log_finish(void* flag, void* msg) noexcept;                                               // 0x1403CD730
    void  w60d_log_dtor(void* buf) noexcept;                                                             // 0x1403CD670
    u8*   w60d_dyn_msg_ctor(void* mem, BnetDynTypeInfo* ti) noexcept;                                    // 0x142252E20
    void  w60d_init_oneof_defaults(const BnetDynDesc* desc, const i32* offsets, void* buf) noexcept;     // 0x142253790
    void* w60d_refl_ctor_no_oneof(
        void* mem, const BnetDynDesc* desc, const void* proto, const i32* offsets,
        i32 hasBitsOff, i32 unknownOff, i32 extOff, const void* pool, BnetDynFactory* factory, i32 sz) noexcept; // 0x142212C60
    void* w60d_refl_ctor_oneof(
        void* mem, const BnetDynDesc* desc, const void* proto, const i32* offsets,
        i32 hasBitsOff, i32 unknownOff, i32 extOff, const void* oneofDef, i32 oneofCaseOff,
        const void* pool, BnetDynFactory* factory, i32 sz) noexcept;                                     // 0x142212CC0

    extern const char w60d_node_tag[];  // 0x142C51600
    extern const i32  w60d_cpp_type[];  // 0x14291C4A0
}

static __forceinline i32 w60d_field_storage_size(const BnetDynField* f, const char* src, void* logFlag) noexcept {
    u32 cpp = static_cast<u32>(w60d_cpp_type[f->type]);
    if (cpp - 1u <= 9u) {
        if (f->label == 3) {
            switch (f->type) {
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
            case 13: case 14: case 15: case 16: case 17: case 18: return 16;
            case 9: case 10: case 11: case 12: return 24;
            default: break;
            }
        } else {
            switch (f->type) {
            case 1: case 3: case 4: case 6: case 9: case 10: case 11: case 12: case 16: case 18: return 8;
            case 2: case 5: case 7: case 13: case 14: case 15: case 17: return 4;
            case 8: return 1;
            default: break;
            }
        }
    }
    u8 buf[64];
    void* l1 = w60d_log_ctor(buf, 2, src, 140);
    void* l2 = w60d_log_stream(l1, "Can't get here.");
    w60d_log_finish(logFlag, l2);
    w60d_log_dtor(buf);
    return 0;
}

// 0x142253B90 (2636B)
void* BnetDynamicMessageFactoryGetPrototype(BnetDynFactory* self, const BnetDynDesc* desc) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\dynamic_message.cc";

    if (self->delegateGen && desc->file->pool == w60d_gen_pool()) {
        void* gf = w60d_gen_factory();
        return (*static_cast<BnetDynGenFactoryVtbl**>(gf))->getPrototype(gf, desc);
    }

    BnetDynTypeMap* map = self->map;
    if (!map->buckets) w60d_map_rehash(map, map->bucketCount);
    u64 idx = reinterpret_cast<u64>(desc) & (map->bucketCount - 1);
    BnetDynTypeNode** prev = &map->buckets[idx];
    BnetDynTypeNode* node = *prev;
    while (node && node->desc != desc) {
        prev = &node->next;
        node = node->next;
    }
    if (!node) {
        node = static_cast<BnetDynTypeNode*>(
            w60d_smem_alloc25(24, 11, w60d_node_tag, w60d_fnv1a_full(w60d_node_tag), -6, 0));
        if (node) {
            node->next = map->buckets[idx];
            node->desc = desc;
            node->typeInfo = nullptr;
        }
        map->buckets[idx] = node;
        ++map->size;
        if (w60d_u64_to_f32(map->size) / w60d_u64_to_f32(map->bucketCount) > map->maxLoad) {
            w60d_map_rehash(map, map->bucketCount * 2);
        }
    }

    if (node->typeInfo) {
        return static_cast<BnetDynTypeInfo*>(node->typeInfo)->prototype;
    }

    auto* ti = static_cast<BnetDynTypeInfo*>(w60d_smem_alloc(80, 11, kSrc, w60d_fnv1a_tail(kSrc), 561));
    if (ti) {
        ti->offsets = nullptr;
        ti->reflection = nullptr;
        ti->prototype = nullptr;
        ti->oneofDef = nullptr;
    }
    node->typeInfo = ti;
    ti->desc = desc;
    ti->pool = self->pool ? self->pool : desc->file->pool;
    ti->factory = self;

    u64 totalFields = static_cast<u64>(desc->fieldCount + desc->oneofCount);
    size_t offBytes = (totalFields <= 0x3FFFFFFFFFFFFFFFuLL) ? static_cast<size_t>(totalFields * 4) : static_cast<size_t>(-1);
    auto* offsets = static_cast<i32*>(w60d_smem_alloc(offBytes, 11, kSrc, w60d_fnv1a_tail(kSrc), 577));
    if (offsets != ti->offsets) {
        w60d_smem_free_ptr(ti->offsets);
        ti->offsets = offsets;
    }

    ti->hasBitsOff = 24;
    i32 cur = w60d_align8(4 * ((desc->fieldCount + 31) / 32) + 24);
    if (desc->oneofCount > 0) {
        ti->oneofCaseOff = cur;
        cur = w60d_align8(cur + 4 * desc->oneofCount);
    }
    if (desc->extRangeCnt > 0) {
        ti->extOff = cur;
        cur = w60d_align8(cur + 40);
    } else {
        ti->extOff = -1;
    }

    i32 logFlag = 0;
    for (i32 i = 0; i < desc->fieldCount; ++i) {
        const BnetDynField* f = &desc->fields[i];
        if (!f->oneof) {
            i32 fsz = w60d_field_storage_size(f, kSrc, &logFlag);
            i32 pos = w60d_align_to(cur, fsz);
            offsets[i] = pos;
            cur = pos + fsz;
        }
    }
    for (i32 i = 0; i < desc->oneofCount; ++i) {
        cur = w60d_align8(cur);
        offsets[desc->fieldCount + i] = cur;
        cur += 8;
    }
    ti->unknownOff = w60d_align8(cur);
    ti->size = w60d_align8(ti->unknownOff + 8);

    void* protoMem = w60d_smem_alloc(static_cast<size_t>(ti->size), 11, kSrc, w60d_fnv1a_tail(kSrc), 641);
    w60d_memset(protoMem, 0, static_cast<u64>(ti->size));
    u8* proto = protoMem ? w60d_dyn_msg_ctor(protoMem, ti) : nullptr;
    ti->prototype = proto;

    if (desc->oneofCount <= 0) {
        void* rmem = w60d_smem_alloc(80, 11, kSrc, w60d_fnv1a_tail(kSrc), 680);
        void* refl = rmem ? w60d_refl_ctor_no_oneof(
            rmem, ti->desc, ti->prototype, ti->offsets,
            ti->hasBitsOff, ti->unknownOff, ti->extOff, ti->pool, self, ti->size) : nullptr;
        if (refl != ti->reflection) {
            if (ti->reflection) (*static_cast<BnetDynReflVtbl**>(ti->reflection))->dtor(ti->reflection, 1);
            ti->reflection = refl;
        }
    } else {
        i32 oneofSize = 0;
        for (i32 i = 0; i < desc->oneofCount; ++i) {
            const BnetDynOneof* oneof = &desc->oneofs[i];
            for (i32 j = 0; j < oneof->fieldCount; ++j) {
                const BnetDynField* f = oneof->fields[j];
                i32 fsz = 0;
                switch (f->type) {
                case 1: case 3: case 4: case 6: case 9: case 10: case 11: case 12: case 16: case 18: fsz = 8; break;
                case 2: case 5: case 7: case 13: case 14: case 15: case 17: fsz = 4; break;
                case 8: fsz = 1; break;
                default: {
                    u8 buf[64];
                    void* l1 = w60d_log_ctor(buf, 2, kSrc, 170);
                    void* l2 = w60d_log_stream(l1, "Can't get here.");
                    w60d_log_finish(&logFlag, l2);
                    w60d_log_dtor(buf);
                    fsz = 0;
                    break;
                }
                }
                i32 pos = w60d_align_to(oneofSize, fsz);
                const BnetDynDesc* owner = f->isExtension ? (f->scopeType ? f->scopeType : f->containing) : f->oneof->fields[0]->containing;
                i32 fidx = static_cast<i32>((reinterpret_cast<const u8*>(f) - reinterpret_cast<const u8*>(owner->fieldBase)) / 136);
                offsets[fidx] = pos;
                oneofSize = pos + fsz;
            }
        }
        void* oneofBuf = w60d_smem_alloc25(static_cast<size_t>(oneofSize), 11, nullptr, 0, -6, 0);
        ti->oneofDef = oneofBuf;
        w60d_init_oneof_defaults(ti->desc, ti->offsets, oneofBuf);

        void* rmem = w60d_smem_alloc(80, 11, kSrc, w60d_fnv1a_tail(kSrc), 666);
        void* refl = rmem ? w60d_refl_ctor_oneof(
            rmem, ti->desc, ti->prototype, ti->offsets,
            ti->hasBitsOff, ti->unknownOff, ti->extOff, ti->oneofDef, ti->oneofCaseOff,
            ti->pool, self, ti->size) : nullptr;
        if (refl != ti->reflection) {
            if (ti->reflection) (*static_cast<BnetDynReflVtbl**>(ti->reflection))->dtor(ti->reflection, 1);
            ti->reflection = refl;
        }
    }

    auto* hdr = reinterpret_cast<BnetDynMsgHdr*>(proto);
    if (hdr->typeInfo->prototype && hdr->typeInfo->prototype != proto) {
        u8 buf[64];
        void* l1 = w60d_log_ctor(buf, 3, kSrc, 463);
        void* l2 = w60d_log_stream(l1, "CHECK failed: is_prototype(): ");
        w60d_log_finish(&self, l2);
        w60d_log_dtor(buf);
    }

    const BnetDynDesc* pdesc = hdr->typeInfo->desc;
    BnetDynFactory* pfac = hdr->typeInfo->factory;
    for (i32 i = 0; i < pdesc->fieldCount; ++i) {
        const BnetDynField* f = &pdesc->fields[i];
        u8* base = f->oneof ? static_cast<u8*>(hdr->typeInfo->oneofDef) : proto;
        if (w60d_cpp_type[f->type] == 10 && f->label != 3) {
            i32 off = hdr->typeInfo->offsets[i];
            *reinterpret_cast<void**>(base + off) = BnetDynamicMessageFactoryGetPrototype(
                pfac, static_cast<const BnetDynDesc*>(f->messageType));
        }
    }
    return proto;
}

} // namespace wow
