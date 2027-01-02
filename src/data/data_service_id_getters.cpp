#include "wow/data.h"

#include <cstdint>

namespace {
struct IdentifiedService {
    void** vtable;
};
} // namespace

extern "C" {
// 0x141F73610
IdentifiedService* sub_141F73610();
// 0x14329D0F8
extern void* g_serviceGuard_14329D0F8;
// 0x14329D100
extern void* g_serviceGuard_14329D100;
// 0x14329D148
extern std::uint32_t g_serviceTypeId_14329D148;
// 0x14329D14C
extern std::uint32_t g_serviceTypeId_14329D14C;
// 0x14329D150
extern std::uint32_t g_serviceTypeId_14329D150;
// 0x14329D154
extern std::uint32_t g_serviceTypeId_14329D154;
// 0x14329D158
extern std::uint32_t g_serviceTypeId_14329D158;
// 0x14329D15C
extern std::uint32_t g_serviceTypeId_14329D15C;
// 0x14329D160
extern std::uint32_t g_serviceTypeId_14329D160;
// 0x14329D164
extern std::uint32_t g_serviceTypeId_14329D164;
// 0x14329D168
extern std::uint32_t g_serviceTypeId_14329D168;
// 0x14329D16C
extern std::uint32_t g_serviceTypeId_14329D16C;
// 0x14329D170
extern std::uint32_t g_serviceTypeId_14329D170;
// 0x14329D174
extern std::uint32_t g_serviceTypeId_14329D174;
} // extern "C"

// 0x141F79CF0 (68B)
void* DataService_GetIfMatching_141F79CF0() {
    if (!g_serviceGuard_14329D0F8 || !g_serviceGuard_14329D100) {
        return nullptr;
    }
    IdentifiedService* service = sub_141F73610();
    using GetTypeIdFn = std::uint32_t (*)(IdentifiedService*);
    const std::uint32_t typeId = reinterpret_cast<GetTypeIdFn>(service->vtable[1])(service);
    return (typeId == g_serviceTypeId_14329D160) ? service : nullptr;
}

// 0x141F79D40 (68B)
void* DataService_GetIfMatching_141F79D40() {
    if (!g_serviceGuard_14329D0F8 || !g_serviceGuard_14329D100) {
        return nullptr;
    }
    IdentifiedService* service = sub_141F73610();
    using GetTypeIdFn = std::uint32_t (*)(IdentifiedService*);
    const std::uint32_t typeId = reinterpret_cast<GetTypeIdFn>(service->vtable[1])(service);
    return (typeId == g_serviceTypeId_14329D150) ? service : nullptr;
}

// 0x141F79D90 (68B)
void* DataService_GetIfMatching_141F79D90() {
    if (!g_serviceGuard_14329D0F8 || !g_serviceGuard_14329D100) {
        return nullptr;
    }
    IdentifiedService* service = sub_141F73610();
    using GetTypeIdFn = std::uint32_t (*)(IdentifiedService*);
    const std::uint32_t typeId = reinterpret_cast<GetTypeIdFn>(service->vtable[1])(service);
    return (typeId == g_serviceTypeId_14329D164) ? service : nullptr;
}

// 0x141F79DE0 (68B)
void* DataService_GetIfMatching_141F79DE0() {
    if (!g_serviceGuard_14329D0F8 || !g_serviceGuard_14329D100) {
        return nullptr;
    }
    IdentifiedService* service = sub_141F73610();
    using GetTypeIdFn = std::uint32_t (*)(IdentifiedService*);
    const std::uint32_t typeId = reinterpret_cast<GetTypeIdFn>(service->vtable[1])(service);
    return (typeId == g_serviceTypeId_14329D154) ? service : nullptr;
}

// 0x141F79E30 (68B)
void* DataService_GetIfMatching_141F79E30() {
    if (!g_serviceGuard_14329D0F8 || !g_serviceGuard_14329D100) {
        return nullptr;
    }
    IdentifiedService* service = sub_141F73610();
    using GetTypeIdFn = std::uint32_t (*)(IdentifiedService*);
    const std::uint32_t typeId = reinterpret_cast<GetTypeIdFn>(service->vtable[1])(service);
    return (typeId == g_serviceTypeId_14329D168) ? service : nullptr;
}

// 0x141F79E80 (68B)
void* DataService_GetIfMatching_141F79E80() {
    if (!g_serviceGuard_14329D0F8 || !g_serviceGuard_14329D100) {
        return nullptr;
    }
    IdentifiedService* service = sub_141F73610();
    using GetTypeIdFn = std::uint32_t (*)(IdentifiedService*);
    const std::uint32_t typeId = reinterpret_cast<GetTypeIdFn>(service->vtable[1])(service);
    return (typeId == g_serviceTypeId_14329D158) ? service : nullptr;
}

// 0x141F79ED0 (68B)
void* DataService_GetIfMatching_141F79ED0() {
    if (!g_serviceGuard_14329D0F8 || !g_serviceGuard_14329D100) {
        return nullptr;
    }
    IdentifiedService* service = sub_141F73610();
    using GetTypeIdFn = std::uint32_t (*)(IdentifiedService*);
    const std::uint32_t typeId = reinterpret_cast<GetTypeIdFn>(service->vtable[1])(service);
    return (typeId == g_serviceTypeId_14329D170) ? service : nullptr;
}

// 0x141F79F20 (68B)
void* DataService_GetIfMatching_141F79F20() {
    if (!g_serviceGuard_14329D0F8 || !g_serviceGuard_14329D100) {
        return nullptr;
    }
    IdentifiedService* service = sub_141F73610();
    using GetTypeIdFn = std::uint32_t (*)(IdentifiedService*);
    const std::uint32_t typeId = reinterpret_cast<GetTypeIdFn>(service->vtable[1])(service);
    return (typeId == g_serviceTypeId_14329D174) ? service : nullptr;
}

// 0x141F79F70 (68B)
void* DataService_GetIfMatching_141F79F70() {
    if (!g_serviceGuard_14329D0F8 || !g_serviceGuard_14329D100) {
        return nullptr;
    }
    IdentifiedService* service = sub_141F73610();
    using GetTypeIdFn = std::uint32_t (*)(IdentifiedService*);
    const std::uint32_t typeId = reinterpret_cast<GetTypeIdFn>(service->vtable[1])(service);
    return (typeId == g_serviceTypeId_14329D14C) ? service : nullptr;
}

// 0x141F79FC0 (68B)
void* DataService_GetIfMatching_141F79FC0() {
    if (!g_serviceGuard_14329D0F8 || !g_serviceGuard_14329D100) {
        return nullptr;
    }
    IdentifiedService* service = sub_141F73610();
    using GetTypeIdFn = std::uint32_t (*)(IdentifiedService*);
    const std::uint32_t typeId = reinterpret_cast<GetTypeIdFn>(service->vtable[1])(service);
    return (typeId == g_serviceTypeId_14329D16C) ? service : nullptr;
}

// 0x141F7A010 (68B)
void* DataService_GetIfMatching_141F7A010() {
    if (!g_serviceGuard_14329D0F8 || !g_serviceGuard_14329D100) {
        return nullptr;
    }
    IdentifiedService* service = sub_141F73610();
    using GetTypeIdFn = std::uint32_t (*)(IdentifiedService*);
    const std::uint32_t typeId = reinterpret_cast<GetTypeIdFn>(service->vtable[1])(service);
    return (typeId == g_serviceTypeId_14329D15C) ? service : nullptr;
}

// 0x141F7A060 (68B)
void* DataService_GetIfMatching_141F7A060() {
    if (!g_serviceGuard_14329D0F8 || !g_serviceGuard_14329D100) {
        return nullptr;
    }
    IdentifiedService* service = sub_141F73610();
    using GetTypeIdFn = std::uint32_t (*)(IdentifiedService*);
    const std::uint32_t typeId = reinterpret_cast<GetTypeIdFn>(service->vtable[1])(service);
    return (typeId == g_serviceTypeId_14329D148) ? service : nullptr;
}
