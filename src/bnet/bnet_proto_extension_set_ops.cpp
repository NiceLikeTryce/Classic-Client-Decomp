// Tier 1 bnet module: Protobuf ExtensionSet::Extension::ByteSize and ExtensionSet::MutableRawRepeatedField.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetPbStrH {
    u64 ptr;
    u32 len;
    u32 pad;
};

struct BnetPbRepArrH {
    void* data;
    i32   size;
    i32   cap;
};

struct BnetExtMsgVtbl {
    void* pad00[7];
    i32 (*getCachedSize)(const void* msg);
    i32 (*byteSize)(const void* msg);
};

struct BnetExtEntry {
    union {
        std::int64_t   i64Val;
        u64            u64Val;
        i32            i32Val;
        u32            u32Val;
        BnetPbStrH*    strPtr;
        void*          msgPtr;
        BnetPbRepArrH* repPtr;
    };
    u8  type;        // +0x08
    u8  isRepeated;  // +0x09
    u8  flags;       // +0x0A
    u8  isPacked;    // +0x0B
    i32 cachedSize;  // +0x0C
};
static_assert(sizeof(BnetExtEntry) == 16, "BnetExtEntry size mismatch");

struct BnetExtMapSlot {
    u8    pad00[40];  // +0x00
    void* data;       // +0x28
    u8    type;       // +0x30
    u8    isRepeated; // +0x31
    u8    pad32;      // +0x32
    u8    isPacked;   // +0x33
    u8    pad34[4];   // +0x34
    void* desc;       // +0x38
};
static_assert(offsetof(BnetExtMapSlot, data) == 40, "BnetExtMapSlot::data offset");
static_assert(offsetof(BnetExtMapSlot, type) == 48, "BnetExtMapSlot::type offset");
static_assert(offsetof(BnetExtMapSlot, desc) == 56, "BnetExtMapSlot::desc offset");

struct BnetExtFindRes {
    BnetExtMapSlot* slot;     // +0x00
    u8              isNew;    // +0x08
    u8              pad09[7]; // +0x09
};

struct BnetExtFindKey {
    i32 number;
    i32 pad;
    u64 zero0;
    u64 zero1;
    u64 zero2;
    u64 zero3;
};

static __forceinline u32 w59h_fnv1a_tail(const char* srcFilePath) noexcept {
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

extern "C" {
    i32   w59h_varint32_size(u32 v) noexcept;                                                         // 0x1403D1320
    i32   w59h_varint64_size(u64 v) noexcept;                                                         // 0x1403D1360
    void* w59h_log_ctor(void* buf, int level, const char* file, int line) noexcept;                   // 0x1403CD540
    void* w59h_log_stream(void* msg, const char* text) noexcept;                                      // 0x1403CDD70
    void  w59h_log_finish(int* flag, void* msg) noexcept;                                             // 0x1403CD730
    void  w59h_log_dtor(void* buf) noexcept;                                                          // 0x1403CD670
    i32   w59h_pb_str_size(const BnetPbStrH* s) noexcept;                                             // 0x141DC41C0
    i32   w59h_pb_msg_size(const void* msg) noexcept;                                                 // 0x14221B6D0
    void  w59h_ext_find_or_insert(void* set, BnetExtFindRes* out, BnetExtFindKey* key) noexcept;      // 0x14221EAB0
    void* w59h_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;         // 0x14020ACE0
}

static __forceinline i32 w59h_v32(u32 v) noexcept {
    return (v >= 0x80u) ? w59h_varint32_size(v) : 1;
}

static __forceinline i32 w59h_i32(i32 v) noexcept {
    if (v < 0) return 10;
    return w59h_v32(static_cast<u32>(v));
}

static __forceinline u32 w59h_zigzag32(i32 v) noexcept {
    return (static_cast<u32>(v) << 1) ^ static_cast<u32>(v >> 31);
}

static __forceinline u64 w59h_zigzag64(std::int64_t v) noexcept {
    return (static_cast<u64>(v) << 1) ^ static_cast<u64>(v >> 63);
}

// 0x14221FA60 (2328B)
u32 BnetExtensionByteSize(BnetExtEntry* ext, i32 number) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\extension_set.cc";

    u32 total = 0;
    if (ext->isRepeated) {
        if (ext->isPacked) {
            i32 n = ext->repPtr->size;
            switch (ext->type) {
            case 1: case 6: case 16: total = static_cast<u32>(8 * n); break;
            case 2: case 7: case 15: total = static_cast<u32>(4 * n); break;
            case 8: total = static_cast<u32>(n); break;
            case 3: case 4: {
                auto* arr = static_cast<const u64*>(ext->repPtr->data);
                for (i32 i = 0; i < n; ++i) total += static_cast<u32>(w59h_varint64_size(arr[i]));
                break;
            }
            case 5: case 14: {
                auto* arr = static_cast<const i32*>(ext->repPtr->data);
                for (i32 i = 0; i < n; ++i) total += static_cast<u32>(w59h_i32(arr[i]));
                break;
            }
            case 13: {
                auto* arr = static_cast<const u32*>(ext->repPtr->data);
                for (i32 i = 0; i < n; ++i) total += static_cast<u32>(w59h_v32(arr[i]));
                break;
            }
            case 17: {
                auto* arr = static_cast<const i32*>(ext->repPtr->data);
                for (i32 i = 0; i < n; ++i) total += static_cast<u32>(w59h_v32(w59h_zigzag32(arr[i])));
                break;
            }
            case 18: {
                auto* arr = static_cast<const std::int64_t*>(ext->repPtr->data);
                for (i32 i = 0; i < n; ++i) total += static_cast<u32>(w59h_varint64_size(w59h_zigzag64(arr[i])));
                break;
            }
            case 9: case 10: case 11: case 12: {
                u8 logBuf[64];
                int logFlag = 0;
                void* l1 = w59h_log_ctor(logBuf, 3, kSrc, 1433);
                void* l2 = w59h_log_stream(l1, "Non-primitive types can't be packed.");
                w59h_log_finish(&logFlag, l2);
                w59h_log_dtor(logBuf);
                ext->cachedSize = 0;
                return 0;
            }
            default: break;
            }
            ext->cachedSize = static_cast<i32>(total);
            if (static_cast<i32>(total) <= 0) return total;
            total += static_cast<u32>(w59h_v32(total));
            total += static_cast<u32>(w59h_v32(static_cast<u32>((8 * number) | 2)));
            return total;
        }

        i32 tagSize = w59h_v32(static_cast<u32>(8 * number));
        if (ext->type == 10) tagSize *= 2;
        i32 n = ext->repPtr->size;
        switch (ext->type) {
        case 1: case 6: case 16: return static_cast<u32>(n * (tagSize + 8));
        case 2: case 7: case 15: return static_cast<u32>(n * (tagSize + 4));
        case 8: return static_cast<u32>(n * (tagSize + 1));
        case 3: case 4: {
            total = static_cast<u32>(n * tagSize);
            auto* arr = static_cast<const u64*>(ext->repPtr->data);
            for (i32 i = 0; i < n; ++i) total += static_cast<u32>(w59h_varint64_size(arr[i]));
            return total;
        }
        case 5: case 14: {
            total = static_cast<u32>(n * tagSize);
            auto* arr = static_cast<const i32*>(ext->repPtr->data);
            for (i32 i = 0; i < n; ++i) total += static_cast<u32>(w59h_i32(arr[i]));
            return total;
        }
        case 9: case 12: {
            total = static_cast<u32>(n * tagSize);
            auto* arr = static_cast<const BnetPbStrH* const*>(ext->repPtr->data);
            for (i32 i = 0; i < n; ++i) {
                u32 len = arr[i]->len;
                total += static_cast<u32>(w59h_v32(len)) + len;
            }
            return total;
        }
        case 10: {
            total = static_cast<u32>(n * tagSize);
            auto* arr = static_cast<void* const*>(ext->repPtr->data);
            for (i32 i = 0; i < n; ++i) {
                auto* vt = *static_cast<BnetExtMsgVtbl**>(arr[i]);
                total += static_cast<u32>(vt->byteSize(arr[i]));
            }
            return total;
        }
        case 11: {
            total = static_cast<u32>(n * tagSize);
            auto* arr = static_cast<void* const*>(ext->repPtr->data);
            for (i32 i = 0; i < n; ++i) {
                auto* vt = *static_cast<BnetExtMsgVtbl**>(arr[i]);
                u32 msz = static_cast<u32>(vt->byteSize(arr[i]));
                total += msz + static_cast<u32>(w59h_v32(msz));
            }
            return total;
        }
        case 13: {
            total = static_cast<u32>(n * tagSize);
            auto* arr = static_cast<const u32*>(ext->repPtr->data);
            for (i32 i = 0; i < n; ++i) total += static_cast<u32>(w59h_v32(arr[i]));
            return total;
        }
        case 17: {
            total = static_cast<u32>(n * tagSize);
            auto* arr = static_cast<const i32*>(ext->repPtr->data);
            for (i32 i = 0; i < n; ++i) total += static_cast<u32>(w59h_v32(w59h_zigzag32(arr[i])));
            return total;
        }
        case 18: {
            total = static_cast<u32>(n * tagSize);
            auto* arr = static_cast<const std::int64_t*>(ext->repPtr->data);
            for (i32 i = 0; i < n; ++i) total += static_cast<u32>(w59h_varint64_size(w59h_zigzag64(arr[i])));
            return total;
        }
        default: return 0;
        }
    }

    if ((ext->flags & 0x0Fu) != 0) return 0;
    i32 tagSize = w59h_v32(static_cast<u32>(8 * number));
    total = static_cast<u32>((ext->type == 10) ? 2 * tagSize : tagSize);
    switch (ext->type) {
    case 1: case 6: case 16: return total + 8;
    case 2: case 7: case 15: return total + 4;
    case 3: case 4: return total + static_cast<u32>(w59h_varint64_size(ext->u64Val));
    case 5: case 14: return total + static_cast<u32>(w59h_i32(ext->i32Val));
    case 8: return total + 1;
    case 9: case 12: return total + static_cast<u32>(w59h_pb_str_size(ext->strPtr));
    case 10: {
        auto* vt = *static_cast<BnetExtMsgVtbl**>(ext->msgPtr);
        return total + static_cast<u32>(vt->byteSize(ext->msgPtr));
    }
    case 11: {
        if ((ext->flags & 0xF0u) != 0) {
            auto* vt = *static_cast<BnetExtMsgVtbl**>(ext->msgPtr);
            u32 msz = static_cast<u32>(vt->getCachedSize(ext->msgPtr));
            return total + msz + static_cast<u32>(w59h_v32(msz));
        }
        return total + static_cast<u32>(w59h_pb_msg_size(ext->msgPtr));
    }
    case 13: return total + static_cast<u32>(w59h_v32(ext->u32Val));
    case 17: return total + static_cast<u32>(w59h_v32(w59h_zigzag32(ext->i32Val)));
    case 18: return total + static_cast<u32>(w59h_varint64_size(w59h_zigzag64(ext->i64Val)));
    default: return total;
    }
}

// 0x142222D60 (892B)
void* BnetExtensionSetMutableRawRepeatedField(void* set, i32 number, u8 fieldType, u8 isPacked, void* desc) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\extension_set.cc";

    BnetExtFindKey key{ number, 0, 0, 0, 0, 0 };
    BnetExtFindRes res{};
    w59h_ext_find_or_insert(set, &res, &key);
    BnetExtMapSlot* slot = res.slot;
    slot->desc = desc;
    if (res.isNew) {
        slot->type = fieldType;
        slot->isRepeated = 1;
        slot->isPacked = isPacked;
        int line = 0;
        size_t sz = 16;
        switch (fieldType) {
        case 1: line = 361; break;
        case 2: line = 364; break;
        case 3: case 16: case 18: line = 352; break;
        case 4: case 6: line = 358; break;
        case 5: case 15: case 17: line = 349; break;
        case 7: case 13: line = 355; break;
        case 8: line = 367; break;
        case 14: line = 370; break;
        case 9: case 12: line = 373; sz = 24; break;
        case 10: case 11: line = 376; sz = 24; break;
        default: return slot->data;
        }
        void* mem = w59h_smem_alloc(sz, 11, kSrc, w59h_fnv1a_tail(kSrc), line);
        if (mem) {
            auto* q = static_cast<u64*>(mem);
            q[0] = 0;
            q[1] = 0;
            if (sz == 24) static_cast<u32*>(mem)[4] = 0;
        }
        slot->data = mem;
    }
    return slot->data;
}

} // namespace wow
