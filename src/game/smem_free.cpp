#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) void* g_getHook(void*, int*);
extern "C" __declspec(dllimport) bool g_freeHook(void*);
extern void SErrDisplayError(uint32_t code, const char* unk, int u2, const char* fmt, const char* file, int line);
extern void crt_free(void* p);
extern const char kEmpty[];
extern const char kFmt[];

enum AllocType {
    AT_0 = 0,
    AT_CRT = 1,
    AT_2 = 2,
    AT_3 = 3,
};

bool SMemFree(void* ptr, const char* file, int line, uint32_t flags) {
    if (!ptr)
        return true;
    if (g_freeHook && !(flags & 0x10000000u)) {
        int out = 0;
        if (g_getHook(ptr, &out) && g_freeHook(ptr))
            return true;
    }
    uint64_t* p = (uint64_t*)ptr;
    uint64_t v;
    size_t i = 0;
    do {
        v = p[-1];
        p += -1;
        i++;
    } while (v == 0 && i < 32);
    void* h = (v == 0) ? nullptr : p;
    switch ((AllocType)(*(uint32_t*)h & 3u)) {
        case AT_CRT:
            crt_free(h);
            break;
        default:
            SErrDisplayError(0x8510007bu, nullptr, 0, kFmt, file ? file : kEmpty, line);
            break;
    }
    return true;
}
