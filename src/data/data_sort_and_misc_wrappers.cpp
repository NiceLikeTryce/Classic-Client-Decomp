#include "wow/data.h"
#include <cstdint>

struct DataDirtyObj {
    void (*const* vtbl)(void*); // +0x00
    std::uint8_t pad08[0x3C];
    std::uint32_t currentValue; // +0x44
};

struct DataKeyItem34 {
    std::uint8_t pad00[0x34];
    std::uint32_t sortKey; // +0x34
};

struct DataLookupEntry { std::uint32_t pad00; std::int32_t value; };

struct DataJamEmptyMsg {
    void* vtbl;           // +0x00
    std::uint8_t pad08[0x10];
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint64_t slotA;  // +0x20
    std::uint64_t slotB;  // +0x28
};

extern std::uint32_t g_dataCachedVal_142B8DF64; // 0x142B8DF64
extern std::uint32_t g_dataCachedVal_142B8DFB4; // 0x142B8DFB4
extern std::uint32_t g_dataCachedVal_142B8E004; // 0x142B8E004
extern std::uint32_t g_dataCachedVal_142B8E054; // 0x142B8E054
extern std::uint32_t g_dataCachedVal_142B8E0A4; // 0x142B8E0A4
extern std::uint32_t g_dataCachedVal_142B8E0F4; // 0x142B8E0F4
extern std::uint32_t g_dataCachedVal_142B8F794; // 0x142B8F794
extern DataDirtyObj g_dataDirtyObj_142B8DF20; // 0x142B8DF20
extern DataDirtyObj g_dataDirtyObj_142B8DF70; // 0x142B8DF70
extern DataDirtyObj g_dataDirtyObj_142B8DFC0; // 0x142B8DFC0
extern DataDirtyObj g_dataDirtyObj_142B8E010; // 0x142B8E010
extern DataDirtyObj g_dataDirtyObj_142B8E060; // 0x142B8E060
extern DataDirtyObj g_dataDirtyObj_142B8E0B0; // 0x142B8E0B0
extern DataDirtyObj g_dataDirtyObj_142B8F750; // 0x142B8F750
extern void DataObj_MarkDirty_1406DC2E0(DataDirtyObj* obj); // 0x1406DC2E0
extern void DataObj_MarkDirty_1406DC700(DataDirtyObj* obj); // 0x1406DC700
extern void DataObj_MarkDirty_1406DC910(DataDirtyObj* obj); // 0x1406DC910
extern void DataObj_MarkDirty_1406DCF40(DataDirtyObj* obj); // 0x1406DCF40
extern void DataObj_MarkDirty_1406DD150(DataDirtyObj* obj); // 0x1406DD150
extern void DataObj_MarkDirty_1406DD570(DataDirtyObj* obj); // 0x1406DD570
extern void DataObj_MarkDirty_1406DDB90(DataDirtyObj* obj); // 0x1406DDB90
extern std::uint8_t g_dataOnceInit_142D23FF0; // 0x142D23FF0
extern std::uint8_t g_dataOnceInit_142D24020; // 0x142D24020
extern std::uint8_t g_dataOnceInit_142D24050; // 0x142D24050
extern std::uint8_t g_dataOnceInit_142D24080; // 0x142D24080
extern std::uint8_t g_dataOnceInit_142D240B0; // 0x142D240B0
extern std::int64_t g_dataOnceVal_142D23FE8; // 0x142D23FE8
extern std::int64_t g_dataOnceVal_142D24018; // 0x142D24018
extern std::int64_t g_dataOnceVal_142D24048; // 0x142D24048
extern std::int64_t g_dataOnceVal_142D24078; // 0x142D24078
extern std::int64_t g_dataOnceVal_142D240A8; // 0x142D240A8
extern std::uint8_t g_dataOnceSrc_142CDBBD0; // 0x142CDBBD0
extern void* g_dataJamEmptyVtbl_14278D630; // 0x14278D630
extern void* g_dataJamEmptyVtbl_14278D810; // 0x14278D810
extern void* g_dataJamEmptyVtbl_14278E850; // 0x14278E850

// 0x1406E71B0 (56B)
void DataGlobal_SetCached_1406E71B0(void*, std::uint32_t value) {
    if (g_dataCachedVal_142B8F794 != value) {
        DataObj_MarkDirty_1406DC2E0(&g_dataDirtyObj_142B8F750);
        g_dataDirtyObj_142B8F750.vtbl[0](&g_dataDirtyObj_142B8F750);
        g_dataCachedVal_142B8F794 = value;
    }
}

// 0x1406E71F0 (56B)
void DataGlobal_SetCached_1406E71F0(void*, std::uint32_t value) {
    if (g_dataCachedVal_142B8DF64 != value) {
        DataObj_MarkDirty_1406DCF40(&g_dataDirtyObj_142B8DF20);
        g_dataDirtyObj_142B8DF20.vtbl[0](&g_dataDirtyObj_142B8DF20);
        g_dataCachedVal_142B8DF64 = value;
    }
}

// 0x1406E7230 (56B)
void DataGlobal_SetCached_1406E7230(void*, std::uint32_t value) {
    if (g_dataCachedVal_142B8DFB4 != value) {
        DataObj_MarkDirty_1406DD150(&g_dataDirtyObj_142B8DF70);
        g_dataDirtyObj_142B8DF70.vtbl[0](&g_dataDirtyObj_142B8DF70);
        g_dataCachedVal_142B8DFB4 = value;
    }
}

// 0x1406E7270 (56B)
void DataGlobal_SetCached_1406E7270(void*, std::uint32_t value) {
    if (g_dataCachedVal_142B8E004 != value) {
        DataObj_MarkDirty_1406DD570(&g_dataDirtyObj_142B8DFC0);
        g_dataDirtyObj_142B8DFC0.vtbl[0](&g_dataDirtyObj_142B8DFC0);
        g_dataCachedVal_142B8E004 = value;
    }
}

// 0x1406E72B0 (56B)
void DataGlobal_SetCached_1406E72B0(void*, std::uint32_t value) {
    if (g_dataCachedVal_142B8E0A4 != value) {
        DataObj_MarkDirty_1406DC700(&g_dataDirtyObj_142B8E060);
        g_dataDirtyObj_142B8E060.vtbl[0](&g_dataDirtyObj_142B8E060);
        g_dataCachedVal_142B8E0A4 = value;
    }
}

// 0x1406E72F0 (56B)
void DataGlobal_SetCached_1406E72F0(void*, std::uint32_t value) {
    if (g_dataCachedVal_142B8E0F4 != value) {
        DataObj_MarkDirty_1406DC910(&g_dataDirtyObj_142B8E0B0);
        g_dataDirtyObj_142B8E0B0.vtbl[0](&g_dataDirtyObj_142B8E0B0);
        g_dataCachedVal_142B8E0F4 = value;
    }
}

// 0x1406E7330 (56B)
void DataGlobal_SetCached_1406E7330(void*, std::uint32_t value) {
    if (g_dataCachedVal_142B8E054 != value) {
        DataObj_MarkDirty_1406DDB90(&g_dataDirtyObj_142B8E010);
        g_dataDirtyObj_142B8E010.vtbl[0](&g_dataDirtyObj_142B8E010);
        g_dataCachedVal_142B8E054 = value;
    }
}

// 0x1406E7370 (47B)
void DataObj_SetValue_1406E7370(DataDirtyObj* obj, std::uint32_t value) {
    if (obj->currentValue != value) {
        DataObj_MarkDirty_1406DC2E0(obj);
        obj->vtbl[0](obj);
        obj->currentValue = value;
    }
}

// 0x1406E73A0 (47B)
void DataObj_SetValue_1406E73A0(DataDirtyObj* obj, std::uint32_t value) {
    if (obj->currentValue != value) {
        DataObj_MarkDirty_1406DC700(obj);
        obj->vtbl[0](obj);
        obj->currentValue = value;
    }
}

// 0x1406E73D0 (47B)
void DataObj_SetValue_1406E73D0(DataDirtyObj* obj, std::uint32_t value) {
    if (obj->currentValue != value) {
        DataObj_MarkDirty_1406DC910(obj);
        obj->vtbl[0](obj);
        obj->currentValue = value;
    }
}

// 0x1406E7400 (47B)
void DataObj_SetValue_1406E7400(DataDirtyObj* obj, std::uint32_t value) {
    if (obj->currentValue != value) {
        DataObj_MarkDirty_1406DCF40(obj);
        obj->vtbl[0](obj);
        obj->currentValue = value;
    }
}

// 0x1406E7430 (47B)
void DataObj_SetValue_1406E7430(DataDirtyObj* obj, std::uint32_t value) {
    if (obj->currentValue != value) {
        DataObj_MarkDirty_1406DD150(obj);
        obj->vtbl[0](obj);
        obj->currentValue = value;
    }
}

// 0x1406E7460 (47B)
void DataObj_SetValue_1406E7460(DataDirtyObj* obj, std::uint32_t value) {
    if (obj->currentValue != value) {
        DataObj_MarkDirty_1406DD570(obj);
        obj->vtbl[0](obj);
        obj->currentValue = value;
    }
}

// 0x1406E7490 (47B)
void DataObj_SetValue_1406E7490(DataDirtyObj* obj, std::uint32_t value) {
    if (obj->currentValue != value) {
        DataObj_MarkDirty_1406DDB90(obj);
        obj->vtbl[0](obj);
        obj->currentValue = value;
    }
}

// 0x142557080 (120B)
void DataAlgo_ShuffleXorshift_142557080(std::uint32_t* begin, std::uint32_t* end, std::uint32_t* rngState) {
    std::ptrdiff_t i = (end - begin) - 1;
    for (; i > 0; --i) {
        const std::uint64_t span = static_cast<std::uint64_t>(i + 1);
        std::uint64_t pick = 0;
        if (span > 1u) {
            const std::uint32_t prev = *rngState;
            std::uint32_t x = prev ^ (prev << 13);
            x ^= (x >> 17);
            x ^= (x << 5);
            *rngState = x;
            pick = static_cast<std::uint32_t>(x + prev) % span;
        }
        std::uint32_t tmp = begin[i];
        begin[i] = begin[pick];
        begin[pick] = tmp;
    }
}

// 0x142557100 (120B)
void DataAlgo_ShuffleXorshift_142557100(std::uint32_t* begin, std::uint32_t* end, std::uint32_t* rngState) {
    std::ptrdiff_t i = (end - begin) - 1;
    for (; i > 0; --i) {
        const std::uint64_t span = static_cast<std::uint64_t>(i + 1);
        std::uint64_t pick = 0;
        if (span > 1u) {
            const std::uint32_t prev = *rngState;
            std::uint32_t x = prev ^ (prev << 13);
            x ^= (x >> 17);
            x ^= (x << 5);
            *rngState = x;
            pick = static_cast<std::uint32_t>(x + prev) % span;
        }
        std::uint32_t tmp = begin[i];
        begin[i] = begin[pick];
        begin[pick] = tmp;
    }
}

// 0x1405A8B30 (88B)
void DataHeap_PushByKey_1405A8B30(DataKeyItem34** heap, std::ptrdiff_t top, std::ptrdiff_t hole, DataKeyItem34* const* valuePtr) {
    DataKeyItem34* val = *valuePtr;
    while (hole > top) {
        const std::ptrdiff_t parent = (hole - 1) >> 1;
        DataKeyItem34* parentItem = heap[parent];
        if (parentItem->sortKey >= val->sortKey) break;
        heap[hole] = parentItem;
        hole = parent;
    }
    heap[hole] = val;
}

// 0x141A7DDA0 (88B)
void DataHeap_PushByKey_141A7DDA0(DataKeyItem34** heap, std::ptrdiff_t top, std::ptrdiff_t hole, DataKeyItem34* const* valuePtr) {
    DataKeyItem34* val = *valuePtr;
    while (hole > top) {
        const std::ptrdiff_t parent = (hole - 1) >> 1;
        DataKeyItem34* parentItem = heap[parent];
        if (parentItem->sortKey >= val->sortKey) break;
        heap[hole] = parentItem;
        hole = parent;
    }
    heap[hole] = val;
}

// 0x1405A8930 (79B)
void DataSort_InsertionByKey_1405A8930(DataKeyItem34** begin, DataKeyItem34** end) {
    if (begin == end) return;
    for (DataKeyItem34** cur = begin + 1; cur != end; ++cur) {
        DataKeyItem34* val = *cur;
        DataKeyItem34** hole = cur;
        while (hole != begin && val->sortKey < hole[-1]->sortKey) {
            *hole = hole[-1];
            --hole;
        }
        *hole = val;
    }
}

// 0x141A7D510 (79B)
void DataSort_InsertionByKey_141A7D510(DataKeyItem34** begin, DataKeyItem34** end) {
    if (begin == end) return;
    for (DataKeyItem34** cur = begin + 1; cur != end; ++cur) {
        DataKeyItem34* val = *cur;
        DataKeyItem34** hole = cur;
        while (hole != begin && val->sortKey < hole[-1]->sortKey) {
            *hole = hole[-1];
            --hole;
        }
        *hole = val;
    }
}

// 0x140AC9570 (44B)
DataJamEmptyMsg* DataJam_EmptyCtor_140AC9570(DataJamEmptyMsg* self) {
    self->vtbl = &g_dataJamEmptyVtbl_14278E850;
    self->opcode = 0;
    self->slotA = 0;
    self->slotB = 0;
    return self;
}

// 0x140AE1700 (44B)
DataJamEmptyMsg* DataJam_EmptyCtor_140AE1700(DataJamEmptyMsg* self) {
    self->vtbl = &g_dataJamEmptyVtbl_14278D630;
    self->opcode = 0;
    self->slotA = 0;
    self->slotB = 0;
    return self;
}

// 0x140C7E000 (44B)
DataJamEmptyMsg* DataJam_EmptyCtor_140C7E000(DataJamEmptyMsg* self) {
    self->vtbl = &g_dataJamEmptyVtbl_14278D810;
    self->opcode = 0;
    self->slotA = 0;
    self->slotB = 0;
    return self;
}

// 0x140238890 (39B)
void DataPtrArray_ZeroRange_140238890(std::uint64_t* begin, std::uint64_t* end) {
    for (std::uint64_t* p = begin; p != end; ++p) *p = 0;
}

// 0x14049AB00 (39B)
void DataPtrArray_ZeroRange_14049AB00(std::uint64_t* begin, std::uint64_t* end) {
    for (std::uint64_t* p = begin; p != end; ++p) *p = 0;
}

// 0x1410ED2C0 (39B)
void DataPtrArray_ZeroRange_1410ED2C0(std::uint64_t* begin, std::uint64_t* end) {
    for (std::uint64_t* p = begin; p != end; ++p) *p = 0;
}

// 0x141369FA0 (39B)
void DataPtrArray_ZeroRange_141369FA0(std::uint64_t* begin, std::uint64_t* end) {
    for (std::uint64_t* p = begin; p != end; ++p) *p = 0;
}

// 0x141B35E40 (39B)
void DataPtrArray_ZeroRange_141B35E40(std::uint64_t* begin, std::uint64_t* end) {
    for (std::uint64_t* p = begin; p != end; ++p) *p = 0;
}

// 0x141B8DD00 (39B)
void DataPtrArray_ZeroRange_141B8DD00(std::uint64_t* begin, std::uint64_t* end) {
    for (std::uint64_t* p = begin; p != end; ++p) *p = 0;
}

// 0x1424BF830 (39B)
void DataPtrArray_ZeroRange_1424BF830(std::uint64_t* begin, std::uint64_t* end) {
    for (std::uint64_t* p = begin; p != end; ++p) *p = 0;
}

// 0x1424EE810 (39B)
void DataPtrArray_ZeroRange_1424EE810(std::uint64_t* begin, std::uint64_t* end) {
    for (std::uint64_t* p = begin; p != end; ++p) *p = 0;
}
