#include "wow/data.h"
#include <cstdint>
#include <intrin.h>
#include <new>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct DataOwnedVec {
    void* data;          // +0x00
    std::uint64_t count; // +0x08
    std::int64_t cap;    // +0x10
};

struct DataRefBlock8 {
    void (**vtbl)(void*, std::int32_t); // +0x00
    volatile long refCount;             // +0x08
};

struct DataRefBlockC {
    void (**vtbl)(void*, std::int32_t); // +0x00
    std::uint32_t pad08;                // +0x08
    volatile long refCount;             // +0x0C
};

struct DataVtblObj { void* vtbl; };

static std::uint32_t ComputeDataAllocTag(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

extern void* g_dataScalarVtbl_1426ED700; // 0x1426ED700
extern void* g_dataScalarVtbl_1426ED768; // 0x1426ED768
extern void* g_dataScalarVtbl_1428C1168; // 0x1428C1168
extern void* g_dataScalarVtbl_142920430; // 0x142920430
extern void DataScalar_DestroyInner_1402C9560(void* self); // 0x1402C9560
extern void CoreObj_DestroyInner_1406C5290(void* self); // 0x1406C5290
extern void DataScalar_DestroyInner_141F7F830(void* self); // 0x141F7F830

// 0x1424A7ED0 (145B)
void DataNestedVec_Free_1424A7ED0(DataOwnedVec* vec) {
    struct Elem { std::uint8_t lead[0x50]; void* data; std::uint64_t cnt; std::int64_t cap; std::uint8_t tail[0x20]; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].cap >= 0) {
            sub_14020B190(items[i].data, ".H", -6, 0);
            items[i].data = nullptr;
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUClientPVPLogData_Player@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x1424A7F70 (145B)
void DataNestedVec_Free_1424A7F70(DataOwnedVec* vec) {
    struct Elem { std::uint8_t lead[0x50]; void* data; std::uint64_t cnt; std::int64_t cap; std::uint8_t tail[0x20]; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].cap >= 0) {
            sub_14020B190(items[i].data, ".?AUPVPMatchPlayerPVPStat@@", -6, 0);
            items[i].data = nullptr;
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUPVPMatchPlayerStatistics@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x1424E21D0 (145B)
void DataNestedVec_Free_1424E21D0(DataOwnedVec* vec) {
    struct Elem { std::uint8_t lead[0x60]; void* data; std::uint64_t cnt; std::int64_t cap; std::uint8_t tail[0x418]; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].cap >= 0) {
            sub_14020B190(items[i].data, ".?AUJamLFGListSearchResultMemberInfo@@", -6, 0);
            items[i].data = nullptr;
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUJamLFGListSearchResultPartialUpdate@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x142581D90 (132B)
void DataRefVec_Free_142581D90(DataOwnedVec* vec) {
    struct Elem { std::uint8_t pad00[0x18]; DataRefBlockC* ref; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        DataRefBlockC* ref = items[i].ref;
        if (ref != nullptr && _InterlockedExchangeAdd(&ref->refCount, -1) == 1) {
            ref->vtbl[0](ref, 1);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AURecvRequest@TLSNetworkConnection@bnl@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x142581E20 (132B)
void DataRefVec_Free_142581E20(DataOwnedVec* vec) {
    struct Elem { std::uint8_t pad00[0x18]; DataRefBlockC* ref; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        DataRefBlockC* ref = items[i].ref;
        if (ref != nullptr && _InterlockedExchangeAdd(&ref->refCount, -1) == 1) {
            ref->vtbl[0](ref, 1);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUSendRequest@TLSNetworkConnection@bnl@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x1421B86C0 (128B)
void DataIntrusiveVec_Free_1421B86C0(DataOwnedVec* vec) {
    DataRefBlock8** items = static_cast<DataRefBlock8**>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        DataRefBlock8* ref = items[i];
        if (ref != nullptr && _InterlockedExchangeAdd(&ref->refCount, -1) == 1) {
            ref->vtbl[0](ref, 1);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AV?$intrusive_ptr@VDownloadReceiver@detail@tact@@@blz@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x142557770 (128B)
void DataIntrusiveVec_Free_142557770(DataOwnedVec* vec) {
    DataRefBlock8** items = static_cast<DataRefBlock8**>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        DataRefBlock8* ref = items[i];
        if (ref != nullptr && _InterlockedExchangeAdd(&ref->refCount, -1) == 1) {
            ref->vtbl[0](ref, 1);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AV?$intrusive_ptr@UDlServerInfo@detail@bnl@@@blz@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x1406C3390 (88B)
void* DataAlloc_TaggedBytes_1406C3390(std::uint32_t size) {
    static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Common\\ComponentCore\\IntermediateCompositeTexture.cpp";
    return sub_14020B0A0(size, 3, kTag, ComputeDataAllocTag(kTag), 0x2E, 0);
}

// 0x141A96F80 (88B)
void* DataAlloc_TaggedBytes_141A96F80(std::uint32_t size) {
    static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapWeather.cpp";
    return sub_14020B0A0(size, 39, kTag, ComputeDataAllocTag(kTag), 0xE24, 0);
}

// 0x141B49BD0 (88B)
void* DataAlloc_TaggedBytes_141B49BD0(std::uint32_t size) {
    static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapLoad.cpp";
    return sub_14020B0A0(size, 39, kTag, ComputeDataAllocTag(kTag), 0x1A3, 0);
}

// 0x1406C5410 (62B)
DataVtblObj* DataScalar_DeletingDtor_1406C5410(DataVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_dataScalarVtbl_1426ED700;
    CoreObj_DestroyInner_1406C5290(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x4B0u);
    }
    return self;
}

// 0x1406C5450 (62B)
DataVtblObj* DataScalar_DeletingDtor_1406C5450(DataVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_dataScalarVtbl_1426ED768;
    CoreObj_DestroyInner_1406C5290(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x4B0u);
    }
    return self;
}

// 0x141F7B710 (62B)
DataVtblObj* DataScalar_DeletingDtor_141F7B710(DataVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_dataScalarVtbl_1428C1168;
    DataScalar_DestroyInner_141F7F830(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x48u);
    }
    return self;
}

// 0x1422304A0 (62B)
DataVtblObj* DataScalar_DeletingDtor_1422304A0(DataVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_dataScalarVtbl_142920430;
    DataScalar_DestroyInner_1402C9560(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x20u);
    }
    return self;
}
