#include "wow/data.h"
#include <cstdint>

using u64 = std::uint64_t;

struct DataNamedU32Entry { std::uint32_t value; std::uint32_t pad04; const char* name; };
struct DataNamedU8Entry  { std::uint8_t value; std::uint8_t pad01[7]; const char* name; };

struct DataClonePairStr {
    void* vtbl;              // +0x00
    std::uint64_t tag;       // +0x08
    const char* strA;        // +0x10
    std::uint64_t lenA;      // +0x18
    std::uint8_t pad20[0x18];
    const char* strB;        // +0x38
    std::uint64_t lenB;      // +0x40
};

struct DataCloneStrInt {
    void* vtbl;              // +0x00
    std::uint64_t tag;       // +0x08
    const char* strA;        // +0x10
    std::uint64_t lenA;      // +0x18
    std::uint8_t pad20[0x18];
    std::uint32_t code;      // +0x38
    std::uint32_t pad3C;
    std::uint64_t meta;      // +0x40
};

extern int DataStr_CompareI_14050EC84(const char* a, const char* b); // 0x14050EC84
extern void sub_140200210(void* str_obj, const char* s, u64 len); // 0x140200210
extern const DataNamedU32Entry g_dataEnumU32_142777A10[10]; // 0x142777A10
extern const DataNamedU32Entry g_dataEnumU32_142777AB0[9]; // 0x142777AB0
extern const DataNamedU32Entry g_dataEnumU32_142777B40[5]; // 0x142777B40
extern const DataNamedU32Entry g_dataEnumU32_142777C70[6]; // 0x142777C70
extern const DataNamedU32Entry g_dataEnumU32_142777CD0[2]; // 0x142777CD0
extern const DataNamedU8Entry g_dataEnumU8_142777B90[5]; // 0x142777B90
extern const DataNamedU8Entry g_dataEnumU8_142777D70[3]; // 0x142777D70
extern const DataNamedU8Entry g_dataEnumU8_142777DD0[2]; // 0x142777DD0
extern void* g_dataCloneVtbl_1425E4720; // 0x1425E4720
extern void* g_dataCloneVtbl_1428C3400; // 0x1428C3400
extern void* g_dataCloneVtbl_1428C34F0; // 0x1428C34F0
extern void* g_dataCloneVtbl_1429245F8; // 0x1429245F8
extern void* g_dataCloneVtbl_142924778; // 0x142924778

// 0x141A17810 (101B)
bool DataUi_IsWidgetType_141A17810(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "GameTooltip") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x142433180 (101B)
bool DataUi_IsWidgetType_142433180(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "Button") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1424362D0 (101B)
bool DataUi_IsWidgetType_1424362D0(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "ColorSelect") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x142441CA0 (101B)
bool DataUi_IsWidgetType_142441CA0(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "SimpleHTML") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x142444750 (101B)
bool DataUi_IsWidgetType_142444750(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "MessageFrame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x142449E10 (101B)
bool DataUi_IsWidgetType_142449E10(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "ScrollFrame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1409811B0 (112B)
int DataEnum_FindU32_1409811B0(const char* name, std::uint32_t* outValue) {
    for (std::uint32_t i = 0; i < 5u; ++i) {
        if (DataStr_CompareI_14050EC84(g_dataEnumU32_142777B40[i].name, name) == 0) {
            *outValue = g_dataEnumU32_142777B40[i].value;
            return 1;
        }
    }
    return 0;
}

// 0x140981300 (112B)
int DataEnum_FindU32_140981300(const char* name, std::uint32_t* outValue) {
    for (std::uint32_t i = 0; i < 9u; ++i) {
        if (DataStr_CompareI_14050EC84(g_dataEnumU32_142777AB0[i].name, name) == 0) {
            *outValue = g_dataEnumU32_142777AB0[i].value;
            return 1;
        }
    }
    return 0;
}

// 0x140981370 (112B)
int DataEnum_FindU32_140981370(const char* name, std::uint32_t* outValue) {
    for (std::uint32_t i = 0; i < 10u; ++i) {
        if (DataStr_CompareI_14050EC84(g_dataEnumU32_142777A10[i].name, name) == 0) {
            *outValue = g_dataEnumU32_142777A10[i].value;
            return 1;
        }
    }
    return 0;
}

// 0x1409813E0 (112B)
int DataEnum_FindU32_1409813E0(const char* name, std::uint32_t* outValue) {
    for (std::uint32_t i = 0; i < 6u; ++i) {
        if (DataStr_CompareI_14050EC84(g_dataEnumU32_142777C70[i].name, name) == 0) {
            *outValue = g_dataEnumU32_142777C70[i].value;
            return 1;
        }
    }
    return 0;
}

// 0x1409814D0 (112B)
int DataEnum_FindU32_1409814D0(const char* name, std::uint32_t* outValue) {
    for (std::uint32_t i = 0; i < 2u; ++i) {
        if (DataStr_CompareI_14050EC84(g_dataEnumU32_142777CD0[i].name, name) == 0) {
            *outValue = g_dataEnumU32_142777CD0[i].value;
            return 1;
        }
    }
    return 0;
}

// 0x1409810B0 (113B)
int DataEnum_FindU8_1409810B0(const char* name, std::uint8_t* outValue) {
    for (std::uint32_t i = 0; i < 5u; ++i) {
        if (DataStr_CompareI_14050EC84(g_dataEnumU8_142777B90[i].name, name) == 0) {
            *outValue = g_dataEnumU8_142777B90[i].value;
            return 1;
        }
    }
    return 0;
}

// 0x140981130 (113B)
int DataEnum_FindU8_140981130(const char* name, std::uint8_t* outValue) {
    for (std::uint32_t i = 0; i < 2u; ++i) {
        if (DataStr_CompareI_14050EC84(g_dataEnumU8_142777DD0[i].name, name) == 0) {
            *outValue = g_dataEnumU8_142777DD0[i].value;
            return 1;
        }
    }
    return 0;
}

// 0x140981450 (113B)
int DataEnum_FindU8_140981450(const char* name, std::uint8_t* outValue) {
    for (std::uint32_t i = 0; i < 3u; ++i) {
        if (DataStr_CompareI_14050EC84(g_dataEnumU8_142777D70[i].name, name) == 0) {
            *outValue = g_dataEnumU8_142777D70[i].value;
            return 1;
        }
    }
    return 0;
}

// 0x141F9EBF0 (110B)
DataClonePairStr* DataClone_PairStr_141F9EBF0(const DataClonePairStr* src, DataClonePairStr* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_dataCloneVtbl_1425E4720;
    dst->tag = src->tag;
    sub_140200210(&dst->strA, src->strA, src->lenA);
    sub_140200210(&dst->strB, src->strB, src->lenB);
    dst->vtbl = &g_dataCloneVtbl_1428C34F0;
    return dst;
}

// 0x141F9ED50 (110B)
DataClonePairStr* DataClone_PairStr_141F9ED50(const DataClonePairStr* src, DataClonePairStr* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_dataCloneVtbl_1425E4720;
    dst->tag = src->tag;
    sub_140200210(&dst->strA, src->strA, src->lenA);
    sub_140200210(&dst->strB, src->strB, src->lenB);
    dst->vtbl = &g_dataCloneVtbl_1428C3400;
    return dst;
}

// 0x142273FC0 (107B)
DataCloneStrInt* DataClone_StrInt_142273FC0(const DataCloneStrInt* src, DataCloneStrInt* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_dataCloneVtbl_1425E4720;
    dst->tag = src->tag;
    sub_140200210(&dst->strA, src->strA, src->lenA);
    dst->code = src->code;
    dst->meta = src->meta;
    dst->vtbl = &g_dataCloneVtbl_1429245F8;
    return dst;
}

// 0x1422740B0 (107B)
DataCloneStrInt* DataClone_StrInt_1422740B0(const DataCloneStrInt* src, DataCloneStrInt* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_dataCloneVtbl_1425E4720;
    dst->tag = src->tag;
    sub_140200210(&dst->strA, src->strA, src->lenA);
    dst->code = src->code;
    dst->meta = src->meta;
    dst->vtbl = &g_dataCloneVtbl_142924778;
    return dst;
}
