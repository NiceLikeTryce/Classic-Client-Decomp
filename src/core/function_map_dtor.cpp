// Tier 1 core container: verified BlzFunction unordered_map destructor (0x141289C80, 257/257B mm=0)
#include "wow/types.h"
#include "wow/master_containers.h"
#include "wow/stub.h"
#include <cstdint>
#include <cstddef>

namespace wow {

extern "C" void blz_fn_map_free_14020BD90(void* p, const char* file, int line, int flags);
extern const char kBlzFnMapFile[];

struct BlzFnVObj {
    virtual void destroy(int flags) noexcept = 0;
};

struct BlzFnSlot {
    uintptr_t tag;
    __forceinline bool is_heap() const noexcept { return (tag & 1) != 0; }
    __forceinline BlzFnVObj* ptr() noexcept {
        return is_heap()
            ? reinterpret_cast<BlzFnVObj*>(tag & ~1ULL)
            : reinterpret_cast<BlzFnVObj*>(&tag);
    }
    __forceinline void reset() noexcept {
        BlzFnVObj* p = ptr();
        if (p) {
            p->destroy(0);
            if (is_heap()) {
                blz_fn_map_free_14020BD90(reinterpret_cast<void*>(tag & ~1ULL), nullptr, -6, 0);
            }
            tag = 1;
        }
    }
};

struct BlzFnMapNode24 {
    BlzFnMapNode24* next;
    u8 key[0x10];
    BlzFnSlot fn;
};
static_assert(offsetof(BlzFnMapNode24, fn) == 0x18, "BlzFnMapNode24::fn must be at +0x18");

struct BlzFnMap24 {
    size_t bucket_count;
    BlzFnMapNode24** buckets;
    size_t size;

    ~BlzFnMap24() noexcept {
        if (!buckets) {
            return;
        }
        for (size_t i = 0; i < bucket_count; ++i) {
            BlzFnMapNode24* n = buckets[i];
            while (n) {
                BlzFnMapNode24* nxt = n->next;
                n->fn.reset();
                blz_fn_map_free_14020BD90(n, kBlzFnMapFile, -6, 0);
                n = nxt;
            }
        }
        blz_fn_map_free_14020BD90(buckets, kBlzFnMapFile, -6, 0);
        buckets = nullptr;
    }
};

} // namespace wow
