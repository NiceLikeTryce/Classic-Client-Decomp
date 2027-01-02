#include "wow/core.h"

#include <cstddef>
#include <cstdint>

extern "C" {
// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t line, const char* typeName, std::uint32_t tag, std::int32_t flags0, std::int32_t flags1);
} // extern "C"

namespace {
inline std::uint32_t Fnv1a32TypeHash(const char* name) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = name; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}
inline void* AllocTypedArray(std::size_t count, std::size_t stride, const char* typeName) {
    return sub_14020B0A0(count * stride, 0x0B, typeName, Fnv1a32TypeHash(typeName), -6, 0);
}
} // namespace

// 0x14023B200 (100B) ; lea rcx, [rdx*4] | 
void* CoreAlloc_Typed_14023B200(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 4ull, ".?AVCArgb@@");
}

// 0x1402987F0 (100B) ; lea rcx, [rdx*4] | 
void* CoreAlloc_Typed_1402987F0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 4ull, ".M");
}

// 0x140401B40 (100B) ; lea rcx, [rdx*8] | 
void* CoreAlloc_Typed_140401B40(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".PEAUSwapChain@gxDx11Backend@@");
}

// 0x140444600 (100B) ; lea rcx, [rdx*4] | 
void* CoreAlloc_Typed_140444600(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 4ull, ".I");
}

// 0x1404447C0 (100B) ; lea rcx, [rdx*8] | 
void* CoreAlloc_Typed_1404447C0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".?AV?$ComPtr@UID3D12CommandAllocator@@@WRL@Microsoft@@");
}

// 0x140444830 (100B) ; lea rcx, [rdx*8] | 
void* CoreAlloc_Typed_140444830(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@");
}

// 0x14046FD80 (100B) ; lea rcx, [rdx*4] | 
void* CoreAlloc_Typed_14046FD80(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 4ull, ".?AUHitGroup@RtPipeline@gxDx12Backend@@");
}

// 0x14046FDF0 (100B) ; lea rcx, [rdx*8] | 
void* CoreAlloc_Typed_14046FDF0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".?AURootDescriptorTable@RtRegisterMap@gxDx12Backend@@");
}

// 0x140499AE0 (100B) ; lea rcx, [rdx*8] | 
void* CoreAlloc_Typed_140499AE0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".PEAUID3D11Query@@");
}

// 0x140499B50 (100B) ; lea rcx, [rdx*8] | 
void* CoreAlloc_Typed_140499B50(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".PEAUID3D11Resource@@");
}

// 0x140298860 (100B) ; lea rcx, [rdx + rdx*4] | shl rcx, 5
void* CoreAlloc_Typed_140298860(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 160ull, ".?AUGamePadRawButtonMapping@@");
}

// 0x1402A8E40 (100B) ; lea rcx, [rdx + rdx*4] | shl rcx, 4
void* CoreAlloc_Typed_1402A8E40(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 80ull, ".?AUMessage@WowDownloadInternals@@");
}

// 0x140401BB0 (100B) ; lea rcx, [rdx + rdx*2] | shl rcx, 3
void* CoreAlloc_Typed_140401BB0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 24ull, ".?AUBufferPage@gxDx11Backend@@");
}

// 0x140444750 (100B) ; lea rcx, [rdx + rdx*2] | shl rcx, 4
void* CoreAlloc_Typed_140444750(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 48ull, ".?AUDescriptorUploadPage@gxDx12Backend@@");
}

// 0x140499BC0 (100B) ; lea rcx, [rdx + rdx*4] | shl rcx, 3
void* CoreAlloc_Typed_140499BC0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 40ull, ".?AUOcclusionResolve@CpuFence@pm_dx11@@");
}
