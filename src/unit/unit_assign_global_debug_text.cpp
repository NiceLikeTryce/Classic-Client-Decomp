// 0x1414b84f0 (457B) - unit_assign_global_debug_text  [real=0x1414b84f0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct GrowableTextBuffer {
    char* data;
    uint64_t length;
    int64_t capacityAndFlags;
};

extern GrowableTextBuffer g_debugTextBuffer;
extern void* g_debugTextOwnerA;
extern void* g_debugTextOwnerB;
extern void* g_debugTextOwnerC;
extern void* g_debugTextOwnerD;

void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void* sub_1404FF230(void* dst, const void* src, size_t count);
}

namespace {

static constexpr uint64_t kCapMask = 0x7fffffffffffffffULL;
static constexpr uint64_t kOwnedFlag = 0x8000000000000000ULL;

static_assert(offsetof(GrowableTextBuffer, capacityAndFlags) == 0x10, "cap offset");

} // namespace

void unit_assign_global_debug_text(void* ownerA, void* ownerB, void* ownerC,
                                   GrowableTextBuffer* srcText, void* ownerD) {
    g_debugTextOwnerA = ownerA;
    g_debugTextOwnerD = ownerD;
    g_debugTextOwnerB = ownerB;
    g_debugTextOwnerC = ownerC;

    char* oldData = g_debugTextBuffer.data;
    const uint64_t oldCapRaw = static_cast<uint64_t>(g_debugTextBuffer.capacityAndFlags);
    const uint64_t oldCap = oldCapRaw & kCapMask;
    char* srcData = srcText->data;
    const uint64_t srcLen = srcText->length;
    const uintptr_t srcOffset = static_cast<uintptr_t>(srcData - oldData);

    if (srcLen > oldCap) {
        const uint64_t growCap = oldCap + ((oldCapRaw >> 1) & 0x3fffffffffffffffULL);
        const uint64_t newCap = growCap >= srcLen ? growCap : srcLen;
        g_debugTextBuffer.capacityAndFlags = static_cast<int64_t>((oldCapRaw & kOwnedFlag) | newCap);

        static const char kAllocTag[] = ".D";
        char* newData = static_cast<char*>(sub_14020B0A0(newCap + 1, 0x0b, kAllocTag, -6, 0));
        if (g_debugTextBuffer.length + 1 != 0) {
            sub_1404FF230(newData, g_debugTextBuffer.data, g_debugTextBuffer.length + 1);
        }
        if (g_debugTextBuffer.capacityAndFlags >= 0) {
            sub_14020B190(g_debugTextBuffer.data, kAllocTag, -6, 0);
        }
        g_debugTextBuffer.data = newData;
        g_debugTextBuffer.capacityAndFlags = static_cast<int64_t>(
            static_cast<uint64_t>(g_debugTextBuffer.capacityAndFlags) & kCapMask);
        oldData = newData;
    }

    if (srcLen != 0) {
        const char* copySrc = (srcOffset < g_debugTextBuffer.length)
                            ? (oldData + srcOffset)
                            : srcData;
        sub_1404FF230(oldData, copySrc, srcLen);
    }

    g_debugTextBuffer.data[srcLen] = '\0';
    g_debugTextBuffer.length = srcLen;

    if (srcText->capacityAndFlags >= 0) {
        static const char kAllocTag[] = ".D";
        sub_14020B190(srcText->data, kAllocTag, -6, 0);
    }
}
