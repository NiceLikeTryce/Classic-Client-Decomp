// Clean Tier 2 render reconstruction: GxDeviceD3d11 staging buffer and view create.

#include "wow/render.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct D3d11ComObjVtbl {
    void* slot00;
    void* slot08;
    u32 (*Release)(void* self);
    i32 (*CreateBuffer)(void* self, const void* desc, const void* initData, void** outBuf);
};

struct D3d11ComObj {
    D3d11ComObjVtbl* vtable;
};

struct D3d11BufferDesc {
    u32 byteWidth;
    u32 usage;
    u32 bindFlags;
    u32 cpuAccessFlags;
    u32 miscFlags;
    u32 stride;
};
static_assert(sizeof(D3d11BufferDesc) == 0x18, "D3d11BufferDesc");

struct D3d11BufferObj {
    u32 byteWidth;
    u8 flags04;
    u8 pad05[0x03];
    D3d11ComObj* resource;
};
static_assert(sizeof(D3d11BufferObj) == 0x10, "D3d11BufferObj");

struct D3d11TexViewObj {
    const void* sourceTex;
    u32 serialId;
    u32 pad0C;
    u8 mode;
    u8 pad11[0x07];
    void* viewHandle;
};
static_assert(sizeof(D3d11TexViewObj) == 0x20, "D3d11TexViewObj");

struct D3d11TexSource {
    u8 pad00[0x10];
    u32 flags10;
    u32 pad14;
    u64 pad18;
    void* backendData;
};

struct D3d11Device {
    u8 pad00[0x440];
    volatile long nextSerial;
    u32 pad444;
    D3d11ComObj* d3dDevice;
};
static_assert(offsetof(D3d11Device, nextSerial) == 0x440, "nextSerial");
static_assert(offsetof(D3d11Device, d3dDevice) == 0x448, "d3dDevice");

extern u8 g_d3d11DeviceReady;
extern const char g_d3d11DeviceSource[];
extern const char g_d3d11CreateBufErrTag[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

extern "C" void gx_hr_error_1403ef760(void* dev, std::uint32_t hr, const char* msg); // 0x1403F0360
static inline void Adapt_gx_hr_error_1403ef760(void* _a0, std::int32_t _a1, const char* _a2) { gx_hr_error_1403ef760(_a0, static_cast<std::uint32_t>(_a1), _a2); }
static inline void Call_gx_hr_error_1403ef760(D3d11Device* a0, i32 a1, const char* a2) { Adapt_gx_hr_error_1403ef760(reinterpret_cast<void*>(a0), static_cast<std::int32_t>(a1), a2); }
extern "C" bool D3d11InitBackendTexView(
    D3d11Device* dev,
    const D3d11TexSource* tex,
    const u8* desc,
    void* backendData,
    D3d11TexViewObj* outView); // 0x1403FC4B0

static inline u32 HashD3d11SourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x1403FE220 (247B)
D3d11BufferObj* CreateD3d11StagingBuffer(D3d11Device* dev, u32 byteWidth) {
    const u32 tagHash = HashD3d11SourceFnv1a(g_d3d11DeviceSource);
    auto* buf = static_cast<D3d11BufferObj*>(w57a_AllocTagged(
        sizeof(D3d11BufferObj), 0xDu, g_d3d11DeviceSource, 0x917u, tagHash, 0u));

    buf->byteWidth = byteWidth;
    buf->flags04 = 0;
    buf->resource = nullptr;

    D3d11BufferDesc desc{};
    desc.byteWidth = byteWidth;
    desc.usage = 3u;
    desc.bindFlags = 0u;
    desc.cpuAccessFlags = 0x20000u;
    desc.miscFlags = 0u;
    desc.stride = 0u;

    if (D3d11ComObj* oldRes = buf->resource) {
        buf->resource = nullptr;
        oldRes->vtable->Release(oldRes);
    }

    D3d11ComObj* d3d = dev->d3dDevice;
    const i32 hr = d3d->vtable->CreateBuffer(
        d3d, &desc, nullptr, reinterpret_cast<void**>(&buf->resource));
    if (hr < 0) {
        Call_gx_hr_error_1403ef760(dev, hr, g_d3d11CreateBufErrTag);
    }
    return buf;
}

// 0x140401CE0 (244B)
bool CreateD3d11TextureView(
    D3d11Device* dev,
    const D3d11TexSource* tex,
    const u8* desc,
    D3d11TexViewObj** outView) {
    if (g_d3d11DeviceReady == 0) {
        return false;
    }

    const u32 tagHash = HashD3d11SourceFnv1a(g_d3d11DeviceSource);
    auto* view = static_cast<D3d11TexViewObj*>(w57a_AllocTagged(
        sizeof(D3d11TexViewObj), 0xDu, g_d3d11DeviceSource, 0x16ACu, tagHash, 0u));

    view->sourceTex = nullptr;
    view->serialId = 0;
    view->mode = 0;
    view->viewHandle = nullptr;

    if ((tex->flags10 & 1u) != 0 &&
        D3d11InitBackendTexView(dev, tex, desc, tex->backendData, view)) {
        *outView = view;
        return true;
    }

    view->viewHandle = nullptr;
    view->serialId = static_cast<u32>(dev->nextSerial++);
    view->mode = desc[0];
    view->sourceTex = tex;
    *outView = view;
    return true;
}