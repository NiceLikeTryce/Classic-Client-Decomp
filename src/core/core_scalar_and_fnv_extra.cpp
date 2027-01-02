#include "wow/core.h"
#include <cstdint>
#include <intrin.h>
#include <new>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

struct CoreRefCtrlBlock {
    void (*const* vtbl)(void*); // +0x00
    std::uint32_t pad08;        // +0x08
    volatile long weakCount;    // +0x0C
};

struct CoreWeakHandleObj {
    std::uint8_t pad00[0x18];
    CoreRefCtrlBlock* ctrl; // +0x18
};

static std::uint32_t HashCoreExtraTag(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

extern void CoreSubObj_Dtor_1402BCE90(void* sub); // 0x1402BCE90
extern void CoreSubObj_Dtor_14036EC80(void* sub); // 0x14036EC80
extern void CoreStrideElem_Dtor_1406DAA40(void* elem); // 0x1406DAA40
extern void CoreSubObj_Dtor_140A85DF0(void* sub); // 0x140A85DF0
extern void CoreSubObj_Dtor_140A85EC0(void* sub); // 0x140A85EC0
extern void CoreSubObj_Dtor_140A9BFE0(void* sub); // 0x140A9BFE0
extern void w96g_cr_id_dtor_141d8fe00(void* id); // 0x141D8FE00
extern void CoreSubObj_Dtor_1424E2270(void* sub); // 0x1424E2270
extern void CoreDefaultObj_Init_1402A0880(void* self, std::uint32_t code, std::uint8_t flag); // 0x1402A0880
extern void CoreStrideElem_Dtor_1402A0B50(void* elem); // 0x1402A0B50
extern void CoreElem_Dtor_1404275C0(void* elem); // 0x1404275C0
extern void CoreArrayElem_Dtor_140462EB0(void* elem); // 0x140462EB0
extern void CoreElem_Destroy_140A44A70(void* elem); // 0x140A44A70
extern void CoreElem_Destroy_140D42620(void* elem); // 0x140D42620
extern void CoreElem_Destroy_14191DD60(void* elem); // 0x14191DD60
extern void CoreArrayElem_Dtor_141E99230(void* elem); // 0x141E99230
extern std::uint8_t g_coreDefFlag_1425F014F; // 0x1425F014F
extern std::uint32_t g_coreDefCode_1425F0150; // 0x1425F0150
extern std::uint32_t g_coreDefCode_1425F017C; // 0x1425F017C
extern std::uint32_t g_coreDefCode_1425F016C; // 0x1425F016C
extern std::uint32_t g_coreDefCode_1425F0168; // 0x1425F0168
extern std::uint32_t g_coreDefCode_1425F0178; // 0x1425F0178
extern std::uint32_t g_coreDefCode_1425F0170; // 0x1425F0170
extern std::uint32_t g_coreDefCode_1425F0174; // 0x1425F0174
extern std::uint32_t g_coreDefCode_1425F015C; // 0x1425F015C
extern std::uint32_t g_coreDefCode_1425F0164; // 0x1425F0164
extern std::uint32_t g_coreDefCode_1425F0158; // 0x1425F0158
extern std::uint32_t g_coreDefCode_1425F0160; // 0x1425F0160
extern std::uint32_t g_coreDefCode_1425F0154; // 0x1425F0154

// 0x140386E60 (56B)
void* CoreSubObj_ScalarDtor_140386E60(std::uint8_t* self, std::uint32_t flags) {
    CoreSubObj_Dtor_14036EC80(self + 0x8);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x30u);
    }
    return self;
}

// 0x140A3D3E0 (56B)
void* CoreSubObj_ScalarDtor_140A3D3E0(std::uint8_t* self, std::uint32_t flags) {
    CoreSubObj_Dtor_1402BCE90(self + 0x60);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x90u);
    }
    return self;
}

// 0x140A877B0 (56B)
void* CoreSubObj_ScalarDtor_140A877B0(std::uint8_t* self, std::uint32_t flags) {
    CoreSubObj_Dtor_140A85DF0(self + 0x20);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x2A0u);
    }
    return self;
}

// 0x140A877F0 (56B)
void* CoreSubObj_ScalarDtor_140A877F0(std::uint8_t* self, std::uint32_t flags) {
    CoreSubObj_Dtor_140A85EC0(self + 0x20);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x4A0u);
    }
    return self;
}

// 0x140A9CE70 (56B)
void* CoreSubObj_ScalarDtor_140A9CE70(std::uint8_t* self, std::uint32_t flags) {
    CoreSubObj_Dtor_140A9BFE0(self + 0x20);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x90u);
    }
    return self;
}

// 0x140A9CEB0 (56B)
void* CoreSubObj_ScalarDtor_140A9CEB0(std::uint8_t* self, std::uint32_t flags) {
    CoreStrideElem_Dtor_1406DAA40(self + 0x38);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0xB8u);
    }
    return self;
}

// 0x141BD5740 (56B)
void* CoreSubObj_ScalarDtor_141BD5740(std::uint8_t* self, std::uint32_t flags) {
    w96g_cr_id_dtor_141d8fe00(self + 0x18);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x68u);
    }
    return self;
}

// 0x1424FA6C0 (56B)
void* CoreSubObj_ScalarDtor_1424FA6C0(std::uint8_t* self, std::uint32_t flags) {
    CoreSubObj_Dtor_1424E2270(self + 0x20);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x38u);
    }
    return self;
}

// 0x14037F510 (78B)
CoreWeakHandleObj* CoreWeakHandle_ScalarDtor_14037F510(CoreWeakHandleObj* self, std::uint32_t flags) {
    CoreRefCtrlBlock* ctrl = self->ctrl;
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->weakCount, -1) == 1) {
        ctrl->vtbl[3](ctrl);
    }
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x20u);
    }
    return self;
}

// 0x1405AA590 (78B)
CoreWeakHandleObj* CoreWeakHandle_ScalarDtor_1405AA590(CoreWeakHandleObj* self, std::uint32_t flags) {
    CoreRefCtrlBlock* ctrl = self->ctrl;
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->weakCount, -1) == 1) {
        ctrl->vtbl[3](ctrl);
    }
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x38u);
    }
    return self;
}

// 0x1405AA6D0 (78B)
CoreWeakHandleObj* CoreWeakHandle_ScalarDtor_1405AA6D0(CoreWeakHandleObj* self, std::uint32_t flags) {
    CoreRefCtrlBlock* ctrl = self->ctrl;
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->weakCount, -1) == 1) {
        ctrl->vtbl[3](ctrl);
    }
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x18u);
    }
    return self;
}

// 0x140499C30 (99B)
void* CoreMem_AllocPow2Tagged_140499C30(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUTimestampResolve@CpuFence@pm_dx11@@";
    return sub_14020B0A0(count << 5u, 11, kTag, HashCoreExtraTag(kTag), -6, 0);
}

// 0x1409B9860 (99B)
void* CoreMem_AllocPow2Tagged_1409B9860(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUTrailSplinePoint@@";
    return sub_14020B0A0(count << 5u, 11, kTag, HashCoreExtraTag(kTag), -6, 0);
}

// 0x140F8A020 (99B)
void* CoreMem_AllocPow2Tagged_140F8A020(void*, std::uint64_t count) {
    static constexpr const char kTag[] = ".?AUVASServiceRaceInfo@@";
    return sub_14020B0A0(count << 4u, 11, kTag, HashCoreExtraTag(kTag), -6, 0);
}

// 0x1402A07C0 (37B)
void* CoreDefaultObj_Make_1402A07C0(void* self) {
    CoreDefaultObj_Init_1402A0880(self, g_coreDefCode_1425F0150, g_coreDefFlag_1425F014F);
    return self;
}

// 0x1402A07F0 (37B)
void* CoreDefaultObj_Make_1402A07F0(void* self) {
    CoreDefaultObj_Init_1402A0880(self, g_coreDefCode_1425F017C, g_coreDefFlag_1425F014F);
    return self;
}

// 0x1402A0820 (37B)
void* CoreDefaultObj_Make_1402A0820(void* self) {
    CoreDefaultObj_Init_1402A0880(self, g_coreDefCode_1425F016C, g_coreDefFlag_1425F014F);
    return self;
}

// 0x1402A0850 (37B)
void* CoreDefaultObj_Make_1402A0850(void* self) {
    CoreDefaultObj_Init_1402A0880(self, g_coreDefCode_1425F0168, g_coreDefFlag_1425F014F);
    return self;
}

// 0x1402A0950 (37B)
void* CoreDefaultObj_Make_1402A0950(void* self) {
    CoreDefaultObj_Init_1402A0880(self, g_coreDefCode_1425F0178, g_coreDefFlag_1425F014F);
    return self;
}

// 0x1402A0980 (37B)
void* CoreDefaultObj_Make_1402A0980(void* self) {
    CoreDefaultObj_Init_1402A0880(self, g_coreDefCode_1425F0170, g_coreDefFlag_1425F014F);
    return self;
}

// 0x1402A09B0 (37B)
void* CoreDefaultObj_Make_1402A09B0(void* self) {
    CoreDefaultObj_Init_1402A0880(self, g_coreDefCode_1425F0174, g_coreDefFlag_1425F014F);
    return self;
}

// 0x1402A09E0 (37B)
void* CoreDefaultObj_Make_1402A09E0(void* self) {
    CoreDefaultObj_Init_1402A0880(self, g_coreDefCode_1425F015C, g_coreDefFlag_1425F014F);
    return self;
}

// 0x1402A0A10 (37B)
void* CoreDefaultObj_Make_1402A0A10(void* self) {
    CoreDefaultObj_Init_1402A0880(self, g_coreDefCode_1425F0164, g_coreDefFlag_1425F014F);
    return self;
}

// 0x1402A0A40 (37B)
void* CoreDefaultObj_Make_1402A0A40(void* self) {
    CoreDefaultObj_Init_1402A0880(self, g_coreDefCode_1425F0158, g_coreDefFlag_1425F014F);
    return self;
}

// 0x1402A0A70 (37B)
void* CoreDefaultObj_Make_1402A0A70(void* self) {
    CoreDefaultObj_Init_1402A0880(self, g_coreDefCode_1425F0160, g_coreDefFlag_1425F014F);
    return self;
}

// 0x1402A0AA0 (37B)
void* CoreDefaultObj_Make_1402A0AA0(void* self) {
    CoreDefaultObj_Init_1402A0880(self, g_coreDefCode_1425F0154, g_coreDefFlag_1425F014F);
    return self;
}

// 0x14029FCD0 (52B)
void CoreElemRange_Destroy_14029FCD0(std::uint8_t* begin, std::uint8_t* end) {
    for (std::uint8_t* p = begin; p != end; p += 0x180u) {
        CoreStrideElem_Dtor_1402A0B50(p);
    }
}

// 0x140422520 (52B)
void CoreElemRange_Destroy_140422520(std::uint8_t* begin, std::uint8_t* end) {
    for (std::uint8_t* p = begin; p != end; p += 0x1E8u) {
        CoreElem_Dtor_1404275C0(p);
    }
}

// 0x140461CC0 (52B)
void CoreElemRange_Destroy_140461CC0(std::uint8_t* begin, std::uint8_t* end) {
    for (std::uint8_t* p = begin; p != end; p += 0xD0u) {
        CoreArrayElem_Dtor_140462EB0(p);
    }
}

// 0x140A3FDE0 (52B)
void CoreElemRange_Destroy_140A3FDE0(std::uint8_t* begin, std::uint8_t* end) {
    for (std::uint8_t* p = begin; p != end; p += 0x5560u) {
        CoreElem_Destroy_140A44A70(p);
    }
}

// 0x140A40840 (52B)
void CoreElemRange_Destroy_140A40840(std::uint8_t* begin, std::uint8_t* end) {
    for (std::uint8_t* p = begin; p != end; p += 0xC8u) {
        CoreStrideElem_Dtor_1406DAA40(p);
    }
}

// 0x140D40FC0 (52B)
void CoreElemRange_Destroy_140D40FC0(std::uint8_t* begin, std::uint8_t* end) {
    for (std::uint8_t* p = begin; p != end; p += 0xE8u) {
        CoreElem_Destroy_140D42620(p);
    }
}

// 0x141BC0CF0 (52B)
void CoreElemRange_Destroy_141BC0CF0(std::uint8_t* begin, std::uint8_t* end) {
    for (std::uint8_t* p = begin; p != end; p += 0x1B8u) {
        CoreElem_Destroy_14191DD60(p);
    }
}

// 0x141E97FF0 (52B)
void CoreElemRange_Destroy_141E97FF0(std::uint8_t* begin, std::uint8_t* end) {
    for (std::uint8_t* p = begin; p != end; p += 0x350u) {
        CoreArrayElem_Dtor_141E99230(p);
    }
}
