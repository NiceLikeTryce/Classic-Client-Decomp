#include "wow/core.h"

#include <cstdint>
#include <cstring>
#include <malloc.h>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct DeviceEntry {
    u32 pad00;
    i32 deviceId; // +0x04
    u8 body[0x61c];
}; // size 0x624

struct TargetSizeInfo {
    u8 pad00[0x28];
    i32 widthUnits; // +0x28
    i32 heightUnits; // +0x2c
    u8 pad30[0x40];
    i32 deviceIndex; // +0x70
};

struct QueryCaps {
    u8 pad00[0x08];
    i32 itemCount; // +0x08
    u8 pad0c[0x20];
};

using QueryCapsFn = i32 (*)(void* handle, i32 deviceId, QueryCaps* outCaps);
using QueryDataFn = i32 (*)(void* handle, i32 deviceId, i32 mode, void* outBuf);

struct DisplayManager {
    u8 pad00[0x08];
    void* driverHandle; // +0x08
    u8 pad10[0x60];
    QueryCapsFn queryCaps; // +0x70
    QueryDataFn queryData; // +0x78
    u8 pad80[0x398];
    DeviceEntry* devices; // +0x418
};

extern "C" {
void* core_crt_malloc_dbg(std::size_t bytes); // 0x14051d78c
void core_crt_free_dbg(void* ptr); // 0x14051d778
}

} // namespace

// 0x1404FAC60 (385B)
extern "C" void core_display_query_device_metrics(DisplayManager* mgr, TargetSizeInfo* target) {
    if (mgr->queryCaps == nullptr || mgr->queryData == nullptr) {
        return;
    }

    const DeviceEntry* dev = &mgr->devices[target->deviceIndex];
    QueryCaps caps{};
    if (mgr->queryCaps(mgr->driverHandle, dev->deviceId, &caps) != 0 || caps.itemCount < 2) {
        return;
    }

    const std::size_t dataBytes = static_cast<std::size_t>(caps.itemCount * 8 + 0x14);
    const std::size_t allocBytes = dataBytes + 0x10;
    u8* raw = nullptr;
    if (allocBytes <= 0x400) {
        raw = reinterpret_cast<u8*>(_alloca(allocBytes));
        if (raw != nullptr) {
            *reinterpret_cast<i32*>(raw) = 0xcccc;
        }
    } else {
        raw = reinterpret_cast<u8*>(core_crt_malloc_dbg(allocBytes));
        if (raw != nullptr) {
            *reinterpret_cast<i32*>(raw) = 0xdddd;
        }
    }
    if (raw == nullptr) {
        return;
    }

    u8* payload = raw + 0x10;
    std::memset(payload, 0, dataBytes);
    *reinterpret_cast<i32*>(payload) = caps.itemCount;

    if (mgr->queryData(mgr->driverHandle, dev->deviceId, 4, payload) == 0) {
        const i32 rawW = *reinterpret_cast<const i32*>(payload + 0x14);
        const i32 rawH = *reinterpret_cast<const i32*>(payload + 0x18);
        target->widthUnits = rawW / 100;
        target->heightUnits = rawH / 100;
    }

    if (*reinterpret_cast<i32*>(raw) == 0xdddd) {
        core_crt_free_dbg(raw);
    }
}

} // namespace core
} // namespace wow
