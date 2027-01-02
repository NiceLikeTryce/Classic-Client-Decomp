// Clean Tier 2 camera reconstruction: StreamingCamera global state allocation and reset.

#include "wow/camera.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct StreamingCamVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct StreamingCamVec3 {
    float x;
    float y;
    float z;
};

struct StreamingCameraState {
    u64 pad00;
    u64 pad08;
    u64 pad10;
    u64 pad18;
    float fovX;
    float fovY;
    StreamingCamVec4 planes[6];
    StreamingCamVec3 samplePts[8];
    u64 padE8;
    u64 padF0;
    u64 padF8;
    u64 pad100;
    u32 pad108;
    u8 pad10C[0x10];
    u32 pad11C;
    u32 pad120;
    u32 pad124;
    u32 mode;
    u32 pad12C;
    u32 pad130;
    u32 pad134;
    u32 pad138;
    u32 pad13C;
    void* userData;
};
static_assert(offsetof(StreamingCameraState, fovX) == 0x20, "fovX");
static_assert(offsetof(StreamingCameraState, planes) == 0x28, "planes");
static_assert(offsetof(StreamingCameraState, samplePts) == 0x88, "samplePts");
static_assert(offsetof(StreamingCameraState, mode) == 0x128, "mode");
static_assert(offsetof(StreamingCameraState, userData) == 0x140, "userData");
static_assert(sizeof(StreamingCameraState) == 0x148, "StreamingCameraState");

extern StreamingCameraState* g_streamingCamera;
extern const char g_streamingCamSourceFile[];

extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t sz); // 0x14020AE60
static inline void Call_blz_free_sized_14020a260(void* a0, std::size_t a1) { blz_free_sized_14020a260(reinterpret_cast<void*>(a0), static_cast<u64>(a1)); }
extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashStreamingCamSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x1414C7B80 (347B)
void ResetStreamingCamera(u32 mode, void* userData, float fovX, float fovY) {
    if (g_streamingCamera != nullptr) {
        Call_blz_free_sized_14020a260(g_streamingCamera, sizeof(StreamingCameraState));
        g_streamingCamera = nullptr;
    }

    const u32 tagHash = HashStreamingCamSourceFnv1a(g_streamingCamSourceFile);
    auto* cam = static_cast<StreamingCameraState*>(
        w57a_AllocTagged(sizeof(StreamingCameraState), 1u, g_streamingCamSourceFile, 0x34u, tagHash, 0));

    cam->fovX = fovX;
    cam->fovY = fovY;
    cam->pad00 = 0;
    cam->pad08 = 0;
    cam->pad10 = 0;

    for (i32 i = 0; i < 6; ++i) {
        cam->planes[i].x = 0.0f;
        cam->planes[i].y = 0.0f;
        cam->planes[i].z = 1.0f;
        cam->planes[i].w = 0.0f;
    }
    for (i32 i = 0; i < 8; ++i) {
        cam->samplePts[i].x = 0.0f;
        cam->samplePts[i].y = 0.0f;
        cam->samplePts[i].z = 0.0f;
    }

    cam->padE8 = 0;
    cam->padF0 = 0;
    cam->padF8 = 0;
    cam->pad100 = 0;
    cam->pad108 = 0;
    cam->pad11C = 0;
    cam->pad120 = 0;
    cam->pad124 = 0;
    cam->mode = mode;
    cam->pad12C = 0;
    cam->pad130 = 0;
    cam->pad134 = 0;
    cam->pad138 = 0;
    cam->userData = userData;
    g_streamingCamera = cam;
}