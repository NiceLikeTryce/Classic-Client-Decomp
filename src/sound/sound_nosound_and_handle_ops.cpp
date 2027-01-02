#include "wow/sound.h"

#include <cstdint>

extern "C" {
char g_va_142bcd7b0; // 0x142bcd7b0
char g_va_14285f1d0; // 0x14285f1d0

int32_t sub_141C8F430(void* handle, void** outObj);
void sub_141C9D830(void* obj, void* outVal, uint32_t flag);
void sub_141C97A20(void* allocator, void* ptr, const char* file, uint32_t line);
}

namespace {

struct SoundAllocCtx {
    uint8_t pad00[0x08];
    void* allocator;
};

struct NosoundOutput {
    uint8_t pad00[0x30];
    SoundAllocCtx* allocCtx;
    uint8_t pad38[0x218];
    void* mixBuf;
};

} // namespace

// 0x141c7af00 (158B) - sub_141C7AF00
int32_t sub_141C7AF00(void* handle, void* outVal) {
    void* obj = nullptr;
    int32_t rc = sub_141C8F430(handle, &obj);
    if (rc == 0) {
        sub_141C9D830(obj, outVal, 0);
    }
    return rc;
}

// 0x141d13ad0 (198B) - sub_141D13AD0
int32_t sub_141D13AD0(void* outputPtr) {
    auto* out = static_cast<NosoundOutput*>(outputPtr);
    *reinterpret_cast<SoundAllocCtx**>(&g_va_142bcd7b0) = out->allocCtx;
    if (out->mixBuf != nullptr) {
        sub_141C97A20(out->allocCtx->allocator, out->mixBuf, &g_va_14285f1d0, 0xeb);
        out->mixBuf = nullptr;
    }
    return 0;
}
