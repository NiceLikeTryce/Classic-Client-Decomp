#include "wow/data.h"
#include <cstdint>

#include <cstddef>
template <typename T>
static inline T& FieldAt(void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline const T& FieldAt(const void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + off);
}
template <typename T>
static inline T* PtrAt(void* base, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline const T* PtrAt(const void* base, std::ptrdiff_t off) {
    return reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + off);
}


// 0x14071E190 (351B) - DB2FireCallbacks_SpellName_14071E190
int64_t DB2FireCallbacks_SpellName_14071E190(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142BF38F1ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x14071E700ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x140735C60 (351B) - DB2FireCallbacks_ChrCustomizationDisplayInfo_140735C60
int64_t DB2FireCallbacks_ChrCustomizationDisplayInfo_140735C60(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142BF60C1ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x1407361D0ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x140746100 (351B) - DB2FireCallbacks_SpellDuration_140746100
int64_t DB2FireCallbacks_SpellDuration_140746100(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142BF7F91ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x140746670ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x140755E50 (351B) - DB2FireCallbacks_TalentTab_140755E50
int64_t DB2FireCallbacks_TalentTab_140755E50(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142BF9CD1ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x1407563C0ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x14075CD30 (351B) - DB2FireCallbacks_GemProperties_14075CD30
int64_t DB2FireCallbacks_GemProperties_14075CD30(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142BFA8C1ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x14075D2A0ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x140785690 (351B) - DB2FireCallbacks_AzeriteEmpoweredItem_140785690
int64_t DB2FireCallbacks_AzeriteEmpoweredItem_140785690(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142BFF211ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x140785C20ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x1407B3990 (351B) - DB2FireCallbacks_JournalEncounterSection_1407B3990
int64_t DB2FireCallbacks_JournalEncounterSection_1407B3990(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142C042B1ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x1407B3F00ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x1407B75B3 (364B) - DB2FireCallbacks_CriteriaTree_1407B75B3
int64_t DB2FireCallbacks_CriteriaTree_1407B75B3(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142C04911ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x1407B7B30ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x1407B75C0 (351B) - DB2FireCallbacks_CriteriaTree_1407B75C0
int64_t DB2FireCallbacks_CriteriaTree_1407B75C0(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142C04911ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x1407B7B30ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x1407D3370 (351B) - DB2FireCallbacks_JournalTierXInstance_1407D3370
int64_t DB2FireCallbacks_JournalTierXInstance_1407D3370(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142C07B91ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x1407D3A90ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x1407DC960 (351B) - DB2FireCallbacks_AnimaMaterial_1407DC960
int64_t DB2FireCallbacks_AnimaMaterial_1407DC960(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142C08D41ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x1407DCED0ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x14083DD40 (351B) - DB2FireCallbacks_QuestMoneyReward_14083DD40
int64_t DB2FireCallbacks_QuestMoneyReward_14083DD40(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142C135C1ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x14083E2B0ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x140890770 (320B) - DB2FireCallbacks_SoundEmitterPillPoints_140890770
int64_t DB2FireCallbacks_SoundEmitterPillPoints_140890770(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142C171E1ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x140890F10ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}

// 0x14089DCB0 (351B) - DB2FireCallbacks_Weather_14089DCB0
int64_t DB2FireCallbacks_Weather_14089DCB0(uint8_t* db, int32_t eventId, const void* rec, int32_t extra) {
    struct FnNode { FnNode* next; uint64_t key; uint64_t storage[5]; };
    struct HashTable { uint64_t bucketCount; FnNode** buckets; uint64_t size; };
    struct Range { FnNode* cur; FnNode** bucket; FnNode* end; };
    struct Vec { uint8_t* data; uint64_t size; uint64_t capAndFlag; };
    alignas(8) uint8_t inlineBuf[712];
    Vec queue{inlineBuf, 0, 0x8000000000000010ULL};
    auto* table = PtrAt<HashTable>(static_cast<void*>(db), 0x1C8);
    Range range{};
    reinterpret_cast<void (*)(HashTable*, Range*, const int32_t*)>(0x140710370ULL)(table, &range, &eventId);
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t kInlineBit = 0x8000000000000000ULL;
    const char* rtti = reinterpret_cast<const char*>(0x142C18991ULL);
    while (range.cur != range.end) {
        uint64_t cap = queue.capAndFlag & kCapMask;
        uint64_t selfIdx = static_cast<uint64_t>((reinterpret_cast<uintptr_t>(range.cur) + 16 - reinterpret_cast<uintptr_t>(queue.data)) / 40);
        if (queue.size == cap && cap + 1 >= cap) {
            uint64_t half = (queue.capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t add = (half + cap >= cap + 1) ? half : 1ULL;
            uint64_t newCap = cap + add;
            queue.capAndFlag = (newCap ^ queue.capAndFlag) & kCapMask ^ queue.capAndFlag;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(rtti); *p != 0; ++p) hash = (hash ^ *p) * 0x01000193u;
            auto* nextBuf = reinterpret_cast<uint8_t*>(
                reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
                    static_cast<uint32_t>(newCap) * 40ULL, 11u, rtti, hash, -6, 0u));
            reinterpret_cast<void (*)(Vec*, uint8_t*)>(0x14089E220ULL)(&queue, nextBuf);
            queue.data = nextBuf;
            queue.capAndFlag &= ~kInlineBit;
        }
        uint8_t* dst = queue.data + queue.size * 40;
        uint8_t* src = (selfIdx < queue.size) ? (queue.data + selfIdx * 40) : (reinterpret_cast<uint8_t*>(range.cur) + 16);
        reinterpret_cast<void (*)(void*, const void*)>(0x140228850ULL)(dst, src);
        ++queue.size;
        FnNode** prev = range.bucket;
        FnNode* node = *prev;
        while (node && node != range.cur) { prev = &node->next; node = node->next; }
        if (node) {
            FnNode* nextNode = node->next;
            FnNode** nextBucket = range.bucket;
            FnNode** bucketEnd = table->buckets + table->bucketCount;
            if (!nextNode) {
                ++nextBucket;
                while (nextBucket < bucketEnd && !*nextBucket) ++nextBucket;
                nextNode = (nextBucket < bucketEnd) ? *nextBucket : nullptr;
            }
            FnNode* savedNext = node->next;
            void* fnObj = (node->storage[0] & 1ULL) ? reinterpret_cast<void*>(node->storage[0] & ~1ULL) : &node->storage[0];
            if (fnObj) {
                auto vtbl = *reinterpret_cast<void (***)(void*, int32_t)>(fnObj);
                vtbl[0](fnObj, 0);
                if (node->storage[0] & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                    reinterpret_cast<void*>(node->storage[0] & ~1ULL), nullptr, -6, 0u);
                node->storage[0] = 1ULL;
            }
            reinterpret_cast<void (*)(void*, void*)>(0x140863480ULL)(node, bucketEnd);
            *prev = savedNext;
            --table->size;
            range.cur = nextNode;
            range.bucket = nextBucket;
        } else {
            range.cur = nullptr;
            range.bucket = table->buckets + table->bucketCount;
        }
    }
    int64_t ret = 0;
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) ret = (*reinterpret_cast<int64_t (***)(void*, int32_t, const void*, int32_t)>(fnObj))[2](fnObj, eventId, rec, extra);
    }
    for (uint64_t i = 0; i < queue.size; ++i) {
        uint8_t* slot = queue.data + i * 40;
        uint64_t hdr = *reinterpret_cast<uint64_t*>(slot);
        void* fnObj = (hdr & 1ULL) ? reinterpret_cast<void*>(hdr & ~1ULL) : slot;
        if (fnObj) {
            (*reinterpret_cast<void (***)(void*, int32_t)>(fnObj))[0](fnObj, 0);
            if (hdr & 1ULL) reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
                reinterpret_cast<void*>(hdr & ~1ULL), nullptr, -6, 0u);
            *reinterpret_cast<uint64_t*>(slot) = 1ULL;
        }
    }
    if ((queue.capAndFlag & kInlineBit) == 0ULL) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(queue.data, rtti, -6, 0u);
    }
    return ret;
}
