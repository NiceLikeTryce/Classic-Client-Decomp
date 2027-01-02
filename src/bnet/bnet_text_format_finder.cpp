// Clean Tier 1 bnet reconstruction: protobuf TextFormat finder toggle setter.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct BnetPbFinderBase {
    void* vtable;
};

struct BnetPbTextPrinter {
    u64 pad00;
    u64 pad08;
    BnetPbFinderBase* finder;
};
static_assert(offsetof(BnetPbTextPrinter, finder) == 0x10, "finder");

extern void* g_bnetPbFinderEnabledVtable;
extern void* g_bnetPbFinderDisabledVtable;
extern const char g_bnetTextFormatSource[];

extern "C" void* blz_alloc_tagged_14020a0e0(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash); // 0x14020ACE0

static inline u32 HashTextFormatFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x14222FB00 (237B)
void SetTextFormatDefaultFinder(BnetPbTextPrinter* printer, bool enabled) {
    const u32 tagHash = HashTextFormatFnv1a(g_bnetTextFormatSource);
    const u32 line = enabled ? 0x546u : 0x547u;
    auto* nextFinder = static_cast<BnetPbFinderBase*>(
        blz_alloc_tagged_14020a0e0(sizeof(BnetPbFinderBase), 0xBu, g_bnetTextFormatSource, line, tagHash));
    if (nextFinder != nullptr) {
        nextFinder->vtable = enabled ? &g_bnetPbFinderEnabledVtable : &g_bnetPbFinderDisabledVtable;
    }

    BnetPbFinderBase* oldFinder = printer->finder;
    if (nextFinder != oldFinder) {
        if (oldFinder != nullptr) {
            using DeleteFn = void (*)(BnetPbFinderBase*, i32);
            auto** vtbl = reinterpret_cast<void**>(oldFinder->vtable);
            reinterpret_cast<DeleteFn>(vtbl[0])(oldFinder, 1);
        }
        printer->finder = nextFinder;
    }
}
