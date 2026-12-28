// Tier 1 core container implementations verified 100.00% mm=0 against WowClassic.exe v1.14.2.
// Covers verified blz::list<BlzStr>::clear and TSGrowableArray<T> nested-pointer destructors.
#include "wow/types.h"
#include "wow/master_containers.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

extern "C" void SMemFree(void* ptr, const char* file, int line, uint32_t flags);
extern const char kBlzListFile[];
extern const char kBlzVecFile[];
extern const char kBlzInnerFile[];
extern const char kBlzStrFile[];

struct BlzStrNode {
    char* data;
    size_t size;
    size_t cap;
    char sso[16];
    __forceinline ~BlzStrNode() noexcept {
        if (static_cast<int64_t>(cap) >= 0) {
            SMemFree(data, kBlzStrFile, -6, 0);
        }
    }
};

struct BlzListLink {
    BlzListLink* prev;
    BlzListLink* next;
};

template <int ValOff, int FreeLine>
struct BlzStrList {
    BlzListLink head;
    size_t size;

    __declspec(noinline) void clear() noexcept {
        BlzListLink* n = head.next;
        head.next = &head;
        head.prev = &head;
        size = 0;
        while (n != &head) {
            BlzListLink* nxt = n->next;
            reinterpret_cast<BlzStrNode*>(reinterpret_cast<uint8_t*>(n) + ValOff)->~BlzStrNode();
            SMemFree(n, kBlzListFile, FreeLine, 0);
            n = nxt;
        }
    }
};

template <size_t Stride, int FieldOff, int FreeLine, int InnerLine>
struct TSGrowableArrayPtrOwner {
    uint32_t count;
    uint32_t pad;
    uint8_t* data;

    __declspec(noinline) void destroy_nested() noexcept {
        for (uint32_t i = 0; i < count; ++i) {
            void* q = *reinterpret_cast<void**>(data + i * Stride + FieldOff);
            if (q) {
                SMemFree(q, kBlzInnerFile, InnerLine, 0);
            }
        }
        if (data) {
            SMemFree(data, kBlzVecFile, FreeLine, 0);
        }
    }
};

// Exact verified instantiations (100.00% mm=0, zero overlap):
template void BlzStrList<0x30, -6>::clear() noexcept;                          // 0x14255D620 (128B)
template void TSGrowableArrayPtrOwner<0x28, 0x10, -2, -2>::destroy_nested() noexcept; // 0x141B79AE0 (114B)
template void TSGrowableArrayPtrOwner<0x30, 0x10, -2, -2>::destroy_nested() noexcept; // 0x1418D8C10 (117B)
template void TSGrowableArrayPtrOwner<0x38, 0x18, -2, -2>::destroy_nested() noexcept; // 0x140705EA0 (116B)
template void TSGrowableArrayPtrOwner<0x40, 0x20, -2, -2>::destroy_nested() noexcept; // 0x1413A8E40 (116B)
template void TSGrowableArrayPtrOwner<0x58, 0x40, -2, -2>::destroy_nested() noexcept; // 0x141C52B90 (116B)

} // namespace wow
