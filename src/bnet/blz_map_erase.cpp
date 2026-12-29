// Tier 1 bnet module: Blz unordered_map<K, Blz::function>::erase(iterator).
// Exact 1-to-1 ABI matching IDA Pro decompilation of sub_141BBFA80 (0x141BC0680, 350B).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

static const char kEraseNodeType[] =
    ".?AU?$chained_hash_node@U?$pair@$$CBHV?$function@$$A6AXAEBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@_J1@Z@blz@@@blz@@@blz@@";

extern "C" void erase_smem_free4(void* p, const char* file, i32 line, u32 flags) noexcept;

struct EraseFnSlot {
    uintptr_t storage[5];
    __forceinline void clear() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                erase_smem_free4(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            storage[0] = 1;
        }
    }
};

struct EraseHashNode {
    EraseHashNode* next;
    u64            key_pad;
    EraseFnSlot    fn;
};

struct EraseHashMap {
    u64             bucket_count;
    EraseHashNode** buckets;
    u64             size;

    struct Iterator {
        EraseHashNode*  node;
        EraseHashNode** bucket;
        EraseHashNode** end_bucket;
    };

    __forceinline Iterator erase(const Iterator& it) noexcept {
        EraseHashNode** prev = it.bucket;
        EraseHashNode* cur = *prev;
        if (cur) {
            while (cur != it.node) {
                prev = &cur->next;
                cur = cur->next;
                if (!cur) goto not_found;
            }
            Iterator next_it;
            next_it.node = cur;
            next_it.bucket = it.bucket;
            EraseHashNode** end = buckets + bucket_count;
            next_it.end_bucket = end;
            next_it.node = cur->next;
            if (!next_it.node) {
                EraseHashNode** b = it.bucket + 1;
                next_it.bucket = b;
                if (b < end) {
                    do {
                        next_it.node = *b;
                        if (next_it.node) break;
                        ++b;
                    } while (b < end);
                    next_it.bucket = b;
                }
            }
            EraseHashNode* next_link = cur->next;
            cur->fn.clear();
            erase_smem_free4(cur, kEraseNodeType, -6, 0);
            *prev = next_link;
            --size;
            return next_it;
        }
    not_found:
        EraseHashNode** end = buckets + bucket_count;
        return Iterator{ nullptr, end, end };
    }
};

extern "C" __declspec(noinline) EraseHashMap::Iterator blz_map_erase_141BC0680(
    EraseHashMap* self,
    const EraseHashMap::Iterator* it) noexcept
{
    return self->erase(*it);
}

} // namespace wow
