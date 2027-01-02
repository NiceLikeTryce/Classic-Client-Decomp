#include "wow/ui.h"

namespace {

struct SpecularBlpOpts {
    uint64_t vtable;
    void* head;
    void* tail;
    uint64_t flags;
    uint32_t extra;
    uint32_t pad24;
};

} // namespace

// 0x1425E5A90
extern uint8_t g_blpOptsVtable_1425E5A90[];

// 0x1401FFF90
extern "C" void sub_1401FFF90(char* dst, size_t size, const char* baseName, const char* suffix);
// 0x1414C1EA0
extern "C" void* sub_1414C1EA0(const char* path, uint64_t mask, void* opts,
                               uint32_t size, uint32_t flag, uint8_t level);
// 0x1414C83B0
extern "C" void sub_1414C83B0(void* opts, uint32_t mode);
// 0x1405B78A0
extern "C" void sub_1405B78A0(void* opts);

// 0x141aa7800 (208B) - ui_load_specular_blp_texture
extern "C" void* sub_141AA7800(const char* baseName, const uint8_t* modeFlags) {
    char pathBuf[0x104]{};
    const char* pathPtr = baseName;
    if ((modeFlags[0] & 1u) == 0) {
        sub_1401FFF90(pathBuf, sizeof(pathBuf), baseName, "_s.blp");
        pathPtr = pathBuf;
    }
    SpecularBlpOpts opts{};
    opts.vtable = reinterpret_cast<uint64_t>(g_blpOptsVtable_1425E5A90);
    opts.head = &opts.head;
    opts.tail = &opts.head;
    void* tex = sub_1414C1EA0(pathPtr, 0x82094ULL, &opts, 0x20u, 1u, 0x0Cu);
    sub_1414C83B0(&opts, 2u);
    sub_1405B78A0(&opts);
    return tex;
}
