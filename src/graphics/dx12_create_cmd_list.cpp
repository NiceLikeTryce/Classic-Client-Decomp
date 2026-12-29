// Graphics/DX12 module: pm_dx12::CopyCmdListImpl<Traits>::CreateCommandList.
// 4 identical 0x14C (332B) copies (0x1404A8140..0x1404A8530 = 1,328B) verified in IDA Pro.
#include "wow/types.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct Dx12Status {
    u16 code;
    u16 pad02;
    i32 hresult;
};

struct Dx12Device {
    u8 pad00[0x68];
    void* d3d_device;
    u8 pad70[0x488];
    void* allocators[4];
};

struct Dx12CmdListOwner {
    u8          pad00[0x28];
    Dx12Device* device;
    void*       cmd_list;
};

extern "C" {
    void dx12_lock_mutex(void* mutex) noexcept;
    void dx12_unlock_mutex(void* mutex) noexcept;
    void dx12_report_error(
        Dx12CmdListOwner* self,
        Dx12Status* out_status,
        i32 severity,
        const char* func_name,
        Dx12Status status,
        const char* msg,
        void** out_list) noexcept;
    extern const i32 g_dx12_cmd_list_types[4];
    extern const u8  g_dx12_iid_command_list[];
    extern const char kDx12CreateCmdListName[];
    extern const char kDx12CreateCmdListMsg[];
}

static __forceinline Dx12Status dx12_map_hresult(i32 hr) noexcept {
    Dx12Status st{};
    st.hresult = hr;
    if (hr == static_cast<i32>(0x887A0006)) {
        st.code = 1027;
    } else if (hr == static_cast<i32>(0x8007000E)) {
        st.code = 1026;
    } else if (((hr + 2005270527) & 0xFFFFFFFBu) == 0 ||
               hr == static_cast<i32>(0x887A0007) ||
               hr == static_cast<i32>(0x887A0020)) {
        st.code = 1027;
    } else if (hr == 0) {
        st.code = 1024;
    } else {
        st.code = 1025;
    }
    return st;
}

extern "C" __declspec(noinline) Dx12Status* dx12_create_command_list_1404A8140(
    Dx12CmdListOwner* self,
    Dx12Status* out_status,
    u32 list_type_index) noexcept
{
    Dx12Device* dev = self->device;
    void* mutex = reinterpret_cast<u8*>(dev) + 0x40;
    dx12_lock_mutex(mutex);
    void* d3d = dev->d3d_device;
    using CreateCmdListFn = i32 (*)(void*, u32, i32, void*, void*, const u8*);
    using GetReasonFn = i32 (*)(void*);
    using CloseFn = void (*)(void*);
    i32 hr = (*reinterpret_cast<CreateCmdListFn**>(d3d))[12](
        d3d,
        0,
        g_dx12_cmd_list_types[list_type_index],
        dev->allocators[list_type_index],
        nullptr,
        g_dx12_iid_command_list);
    if (hr >= 0) {
        (*reinterpret_cast<CloseFn**>(self->cmd_list))[9](self->cmd_list);
        out_status->code = 0;
        out_status->hresult = 0;
    } else {
        if (hr == static_cast<i32>(0x887A0005)) {
            hr = (*reinterpret_cast<GetReasonFn**>(d3d))[37](d3d);
        }
        Dx12Status st = dx12_map_hresult(hr);
        dx12_report_error(self, out_status, 2, kDx12CreateCmdListName, st, kDx12CreateCmdListMsg, &self->cmd_list);
    }
    dx12_unlock_mutex(mutex);
    return out_status;
}

} // namespace wow
