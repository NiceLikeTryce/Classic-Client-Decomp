// Engine/Source/Gx/src/D3d12/d3dx12Residency.h
// Rebuilt 1-to-1 from 0x140438BC0 (775B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

struct ResidencyGuid {
    u32 d1;
    u16 d2;
    u16 d3;
    u8 d4[8];
};

struct ResidencyQueueSlot {
    u64 a;
    u64 b;
    u64 c;
};

struct ResidencyQueueVec {
    u64 count;
    ResidencyQueueSlot slots[1];
};

struct ResidencyMgr {
    u64 maxLatency;         // +0x00
    ResidencyQueueSlot* queues; // +0x08
    void* eventA;           // +0x10
    void* threadHandle;     // +0x18
    u8 pad20[0x58];
    void* fence;            // +0x78
    u64 adapterCount;       // +0x80
    u8 pad88[0x28];
    void* eventB;           // +0xB0
    void* eventC;           // +0xB8
    void* device;           // +0xC0
    void* device3;          // +0xC8
    void* device1;          // +0xD0
    u32 nodeIndex;          // +0xD8
    u32 padDC;
    void* adapter;          // +0xE0
    u8 padE8[0x84];
    float budgetScale;      // +0x16C
    u64 budgetBytes;        // +0x170
    float reserveScale;     // +0x178
    u32 pad17C;
    u64 reserveBytes;       // +0x180
    u32 pad188;
    u32 latencyParam;       // +0x18C
};

extern const ResidencyGuid g_iid_d3d12_device3; // 0x1426BB688
extern const ResidencyGuid g_iid_d3d12_device1; // 0x1426BA1D0
extern const ResidencyGuid g_iid_d3d12_fence;   // 0x1426BA160
extern const char g_d3dx12_res_file[];          // 0x1426BA170

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void dx12_res_queue_vec_free_1404060f0(ResidencyQueueSlot** slot, ResidencyQueueSlot* old); // 0x1404060F0
extern "C" std::uint32_t dx12_res_worker_1404297a0(void* param); // 0x1404297A0
extern "C" i32 win_qpc_freq_1425d1280(std::int64_t* outFreq); // 0x1425D1280
extern "C" void* win_create_event_1425d11a8(void* sec, i32 manual, i32 init, const char* name); // 0x1425D11A8
extern "C" u32 WinGetLastErrorCode(); // 0x1425D1020
extern "C" void* win_create_thread_1425d1258(void* sec, u64 stack, std::uint32_t(*fn)(void*), void* param, u32 flags, u32* tid); // 0x1425D1258

static inline u32 res_fnv1a(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

static inline i32 res_hresult_from_win32(u32 err) {
    return (static_cast<i32>(err) > 0)
        ? static_cast<i32>((err & 0xFFFFu) | 0x80070000u)
        : static_cast<i32>(err);
}

static inline u64 res_float_to_u64(float v) {
    constexpr float kTwoPow63 = 9223372036854775808.0f;
    if (v >= kTwoPow63) {
        float shifted = v - kTwoPow63;
        u64 base = (shifted < kTwoPow63) ? 0x8000000000000000ULL : 0ULL;
        return static_cast<u64>(static_cast<std::int64_t>(shifted)) + base;
    }
    return static_cast<u64>(static_cast<std::int64_t>(v));
}

// 0x140438BC0 (775B) — Initialize D3D12 residency manager queues, fence, events, and worker thread
i32 D3D12ResidencyManager_Init(ResidencyMgr* self, void* device, u32 nodeIndex,
                               void* adapter, u32 maxLatency) {
    self->device = device;
    self->nodeIndex = nodeIndex;
    self->latencyParam = maxLatency;
    self->adapter = adapter;

    auto** devVtbl = *reinterpret_cast<void***>(device);
    auto qiFn = reinterpret_cast<i32(*)(void*, const ResidencyGuid*, void**)>(devVtbl[0]);
    if (qiFn(device, &g_iid_d3d12_device3, &self->device3) < 0) {
        ++self->adapterCount;
    }
    qiFn(self->device, &g_iid_d3d12_device1, &self->device1);
    if (self->device1 && !self->device3) {
        return static_cast<i32>(0x80004002u);
    }

    u64 count = static_cast<u64>(maxLatency + 1u);
    self->maxLatency = count;
    u64 bytes = (count <= (0xFFFFFFFFFFFFFFFFULL / sizeof(ResidencyQueueSlot)))
        ? (count * sizeof(ResidencyQueueSlot))
        : 0xFFFFFFFFFFFFFFFFULL;
    u64 allocBytes = (bytes <= 0xFFFFFFFFFFFFFFF7ULL) ? (bytes + 8u) : 0xFFFFFFFFFFFFFFFFULL;
    auto* raw = static_cast<u64*>(
        blz_alloc_tagged_14020a0e0(allocBytes, 0x0Du, g_d3dx12_res_file, res_fnv1a(g_d3dx12_res_file), 0x85));

    ResidencyQueueSlot* slots = nullptr;
    if (raw) {
        *raw = count;
        slots = reinterpret_cast<ResidencyQueueSlot*>(raw + 1);
        for (u64 i = 0; i < count; ++i) {
            slots[i].a = 0;
            slots[i].b = 0;
            slots[i].c = 0;
        }
    }

    ResidencyQueueSlot* prev = self->queues;
    self->queues = slots;
    if (prev) {
        dx12_res_queue_vec_free_1404060f0(&self->queues, prev);
    }
    if (!self->queues) {
        return static_cast<i32>(0x8007000Eu);
    }

    std::int64_t freq = 0;
    win_qpc_freq_1425d1280(&freq);
    float freqF = static_cast<float>(freq);
    self->budgetBytes = res_float_to_u64(freqF * self->budgetScale);
    self->reserveBytes = res_float_to_u64(freqF * self->reserveScale);

    auto** fenceDevVtbl = *reinterpret_cast<void***>(self->device);
    auto createFence = reinterpret_cast<i32(*)(void*, u64, u32, const ResidencyGuid*, void**)>(fenceDevVtbl[0x120 / 8]);
    i32 hr = createFence(self->device, 0, 0, &g_iid_d3d12_fence, &self->fence);
    if (hr < 0) {
        return hr;
    }

    self->eventB = win_create_event_1425d11a8(nullptr, 0, 0, nullptr);
    if (self->eventB == reinterpret_cast<void*>(-1)) {
        hr = res_hresult_from_win32(WinGetLastErrorCode());
        if (hr < 0) return hr;
    }

    self->eventC = win_create_event_1425d11a8(nullptr, 0, 0, nullptr);
    if (self->eventC == reinterpret_cast<void*>(-1)) {
        hr = res_hresult_from_win32(WinGetLastErrorCode());
        if (hr < 0) return hr;
    }

    self->eventA = win_create_event_1425d11a8(nullptr, 1, 0, nullptr);
    if (self->eventA == reinterpret_cast<void*>(-1)) {
        hr = res_hresult_from_win32(WinGetLastErrorCode());
        if (hr < 0) return hr;
    }

    if (!self->device3) {
        self->threadHandle = win_create_thread_1425d1258(
            nullptr, 0, dx12_res_worker_1404297a0, self, 0, nullptr);
        if (self->threadHandle == reinterpret_cast<void*>(-1)) {
            hr = res_hresult_from_win32(WinGetLastErrorCode());
        }
    }
    return hr;
}

} // namespace wow
