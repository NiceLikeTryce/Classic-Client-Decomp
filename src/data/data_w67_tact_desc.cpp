// Wave 67 Tier 1 data / TACT / Protobuf descriptor rebuilds (Batch 2).
// 5 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct DataStr67 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(DataStr67) == 40, "DataStr67 size mismatch");

struct DataRbNode67 {
    u64          pad00;
    DataRbNode67* left;
    DataRbNode67* right;
    u64          pad18;
    const char*  keyPtr;
    u64          keyLen;
    u64          pad30[3];
    u64          value;
};
static_assert(offsetof(DataRbNode67, left) == 8, "left mismatch");
static_assert(offsetof(DataRbNode67, right) == 16, "right mismatch");
static_assert(offsetof(DataRbNode67, keyPtr) == 32, "keyPtr mismatch");
static_assert(offsetof(DataRbNode67, value) == 72, "value mismatch");

struct DataDescPool67 {
    u8        pad00[192];
    u64       errCode;  // +192 (qword[24])
    u8        padC8[40];
    DataStr67 found;    // +240 (qword[30])
};
static_assert(offsetof(DataDescPool67, errCode) == 192, "errCode mismatch");
static_assert(offsetof(DataDescPool67, found) == 240, "found mismatch");

struct DataSmallStrEnt67 {
    u16 off;
    u8  len;
    u8  pad03;
};
static_assert(sizeof(DataSmallStrEnt67) == 4, "DataSmallStrEnt67 size mismatch");

struct DataSmallStrTable67 {
    DataSmallStrEnt67 inlineEnts[8]; // +0..+31
    DataSmallStrEnt67* heapEnts;     // +32
    char              inlineBuf[64]; // +40..+103
    char*             heapBuf;       // +104
    u16               count;         // +112
    u16               bufBytes;      // +114
};
static_assert(offsetof(DataSmallStrTable67, heapEnts) == 32, "heapEnts mismatch");
static_assert(offsetof(DataSmallStrTable67, inlineBuf) == 40, "inlineBuf mismatch");
static_assert(offsetof(DataSmallStrTable67, count) == 112, "count mismatch");

struct DataPtrVec67 {
    void** data;
    u64    size;
    u64    capBits;
};

struct DataProtoFile67 {
    u8           pad00[144];
    DataPtrVec67 entries; // +144
};
static_assert(offsetof(DataProtoFile67, entries) == 144, "entries mismatch");

extern "C" {
    void  w67d_str_ctor(DataStr67* s, const char* data, u64 len);
    void  w67d_str_reserve(DataStr67* s, u64 need);
    void  w67d_str_assign(DataStr67* s, const char* data, u64 len);
    void  w67d_str_append(DataStr67* s, const char* data, u64 len);
    void  w67d_memmove(void* dst, const void* src, u64 len);
    void  w67d_blz_free(void* ptr, const char* tag, i32 align);
    void* w67d_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void* w67d_desc_lookup(DataDescPool67* pool, void* outRes, const DataStr67* name);
    void* w67d_proto_entry_ctor(void* mem);
    void  w67d_ptrvec_grow(DataPtrVec67* vec, u64 minCap);

    extern DataRbNode67* g_w67d_rbRoot;
}

static inline void DataStrInit67(DataStr67* s) noexcept {
    s->ptr = s->sso;
    s->len = 0;
    s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    s->sso[0] = '\0';
}

static inline void DataStrFree67(DataStr67* s) noexcept {
    if (s->capBits >= 0) w67d_blz_free(s->ptr, ".D", -6);
}

static inline u32 DataFnv1a32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

// 0x142204DAD (1960B)
void* DataDescriptorFindSymbol(DataDescPool67* pool, void* outRes, const DataStr67* name, const DataStr67* scope, i32 allowPartial) noexcept {
    pool->errCode = 0;
    pool->found.ptr[0] = '\0';
    pool->found.len = 0;

    u64 nameLen = name->len;
    if (nameLen && name->ptr[0] == '.') {
        DataStr67 trimmed{};
        DataStrInit67(&trimmed);
        w67d_str_reserve(&trimmed, nameLen - 1);
        if (nameLen - 1) w67d_memmove(trimmed.ptr, name->ptr + 1, nameLen - 1);
        trimmed.ptr[nameLen - 1] = '\0';
        trimmed.len = nameLen - 1;
        w67d_desc_lookup(pool, outRes, &trimmed);
        DataStrFree67(&trimmed);
        return outRes;
    }

    DataStr67 firstPart{};
    DataStrInit67(&firstPart);
    u64 dotPos = nameLen;
    for (u64 i = 0; i < nameLen; ++i) {
        if (name->ptr[i] == '.') { dotPos = i; break; }
    }
    w67d_str_reserve(&firstPart, dotPos);
    if (dotPos) w67d_memmove(firstPart.ptr, name->ptr, dotPos);
    firstPart.ptr[dotPos] = '\0';
    firstPart.len = dotPos;

    DataStr67 curScope{};
    DataStrInit67(&curScope);
    w67d_str_reserve(&curScope, scope->len);
    if (scope->len) w67d_memmove(curScope.ptr, scope->ptr, scope->len);
    curScope.ptr[scope->len] = '\0';
    curScope.len = scope->len;

    bool resolved = false;
    while (curScope.len) {
        u64 split = curScope.len - 1;
        while (curScope.ptr[split] != '.') {
            if (!split) goto done_scope;
            --split;
        }
        curScope.len = split;
        curScope.ptr[split] = '\0';
        w67d_str_append(&curScope, ".", 1);
        w67d_str_append(&curScope, firstPart.ptr, firstPart.len);

        u32 resWords[16]{};
        w67d_desc_lookup(pool, resWords, &curScope);
        if (resWords[0]) {
            if (firstPart.len >= name->len) {
                if (allowPartial != 1 || resWords[0] == 1 || resWords[0] == 4) {
                    std::memcpy(outRes, resWords, 16);
                    resolved = true;
                    break;
                }
            } else if (resWords[0] <= 8 && ((338u >> resWords[0]) & 1u)) {
                u64 rem = name->len - firstPart.len;
                w67d_str_append(&curScope, name->ptr + firstPart.len, rem);
                w67d_desc_lookup(pool, resWords, &curScope);
                if (!resWords[0]) {
                    w67d_str_assign(&pool->found, curScope.ptr, curScope.len);
                }
                std::memcpy(outRes, resWords, 16);
                resolved = true;
                break;
            }
        }
        curScope.len = split;
        curScope.ptr[split] = '\0';
    }
done_scope:
    if (!resolved) {
        w67d_desc_lookup(pool, outRes, name);
    }
    DataStrFree67(&curScope);
    DataStrFree67(&firstPart);
    return outRes;
}

// 0x1421D9A10 (800B)
u64 DataRbTreeStringFind(const char* key) noexcept {
    DataStr67 kStr{};
    w67d_str_ctor(&kStr, key, key[0] ? std::strlen(key) : 0);
    DataRbNode67* sentinel = reinterpret_cast<DataRbNode67*>(&g_w67d_rbRoot);
    DataRbNode67* cur = g_w67d_rbRoot;
    DataRbNode67* best = sentinel;
    while (cur) {
        u64 cmpLen = (kStr.len < cur->keyLen) ? kStr.len : cur->keyLen;
        i32 c = cmpLen ? std::memcmp(cur->keyPtr, kStr.ptr, cmpLen) : 0;
        bool less = (c != 0) ? (c < 0) : (static_cast<i32>(cur->keyLen) - static_cast<i32>(kStr.len) < 0);
        if (less) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    if (best != sentinel) {
        u64 cmpLen = (best->keyLen < kStr.len) ? best->keyLen : kStr.len;
        i32 c = cmpLen ? std::memcmp(kStr.ptr, best->keyPtr, cmpLen) : 0;
        bool less = (c != 0) ? (c < 0) : (static_cast<i32>(kStr.len) - static_cast<i32>(best->keyLen) < 0);
        if (less) best = sentinel;
    }
    DataStrFree67(&kStr);
    return (best == sentinel) ? 0uLL : best->value;
}

// 0x1421B0473 (603B)
i32 DataTactLz4DecompressFast(const u8* src, u8* dst, i32 outLen) noexcept {
    static constexpr u64 kInc32[8] = { 4, 1, 2, 1, 4, 4, 4, 4 };
    static constexpr std::int64_t kDec64[8] = { 0, 0, 0, -1, 0, 1, 2, 3 };
    if (!outLen) {
        return (*src == 0) ? 1 : -1;
    }
    const u8* ip = src;
    u8* op = dst;
    u8* const oend = dst + outLen;
    for (;;) {
        u32 token = *ip++;
        u64 litLen = token >> 4;
        if (litLen == 15) {
            u8 b;
            do { b = *ip++; litLen += b; } while (b == 255);
        }
        u8* cpy = op + litLen;
        if (cpy > oend - 8) {
            if (cpy == oend) {
                w67d_memmove(op, ip, litLen);
                return static_cast<i32>(ip + litLen - src);
            }
            return -static_cast<i32>(ip - src) - 1;
        }
        do {
            std::memcpy(op, ip, 8);
            op += 8;
            ip += 8;
        } while (op < cpy);
        ip -= (op - cpy);
        op = cpy;

        u16 offset = 0;
        std::memcpy(&offset, ip, 2);
        ip += 2;
        u8* match = op - offset;
        u64 mLen = token & 15u;
        if (mLen == 15) {
            u8 b;
            do { b = *ip++; mLen += b; } while (b == 255);
        }
        cpy = op + mLen + 4;
        if (offset >= 8) {
            std::memcpy(op, match, 8);
            match += 8;
        } else {
            op[0] = match[0];
            op[1] = match[1];
            op[2] = match[2];
            op[3] = match[3];
            match += kInc32[offset];
            std::memcpy(op + 4, match, 4);
            match -= kDec64[offset];
        }
        op += 8;
        if (cpy <= oend - 12) {
            do {
                std::memcpy(op, match, 8);
                op += 8;
                match += 8;
            } while (op < cpy);
        } else {
            if (cpy > oend - 5) {
                return -static_cast<i32>(ip - src) - 1;
            }
            while (op < oend - 8) {
                std::memcpy(op, match, 8);
                op += 8;
                match += 8;
            }
            while (op < cpy) {
                *op++ = *match++;
            }
        }
        op = cpy;
    }
}

// 0x1421D1320 (510B)
u8 DataSmallStrTableAllLower(const DataSmallStrTable67* tbl) noexcept {
    u64 n = tbl->count;
    if (!n) return 1;
    const DataSmallStrEnt67* ents = (n <= 8) ? tbl->inlineEnts : tbl->heapEnts;
    const char* buf = (tbl->bufBytes <= 64) ? tbl->inlineBuf : tbl->heapBuf;
    for (u64 i = 0; i < n; ++i) {
        u8 len = ents[i].len;
        const u8* s = reinterpret_cast<const u8*>(buf + ents[i].off);
        for (u8 j = 0; j < len; ++j) {
            if (static_cast<u32>(s[j]) - 65u <= 25u) return 0;
        }
    }
    return 1;
}

// 0x1421EAEE0 (489B)
void* DataProtobufDescriptorAdd(DataProtoFile67* file) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";
    void* mem = w67d_blz_alloc_file(104, 11, kFile, DataFnv1a32(kFile), 875);
    void* entry = mem ? w67d_proto_entry_ctor(mem) : nullptr;
    u64 cap = file->entries.capBits & 0x7FFFFFFFFFFFFFFFuLL;
    if (file->entries.size == cap) {
        w67d_ptrvec_grow(&file->entries, cap + 1);
    }
    file->entries.data[file->entries.size++] = entry;
    return entry;
}

} // namespace wow
