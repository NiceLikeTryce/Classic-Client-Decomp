#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1401FF710(void* vec, uint64_t cap); // 0x1401FF710
extern void sub_140200E10(void*, const char*, uint64_t); // 0x140200E10
extern void sub_140200F20(void*, const char*, uint64_t); // 0x140200F20
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern const char* sub_14070EA90(void*, int); // 0x14070EA90
extern void w98c_item_prep2_1407e4e60(void*); // 0x1407E5A60
extern void sub_1417DD610(void*, int32_t); // 0x1417DD610
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
extern uint8_t g_data_1431C1680[]; // 0x1431C1680
extern uint8_t g_data_1431C1688[]; // 0x1431C1688
extern uint8_t g_data_1431C1698[]; // 0x1431C1698
extern uint8_t g_data_1431C18A0[]; // 0x1431C18A0
extern uint8_t g_data_1431C18A8[]; // 0x1431C18A8
extern uint8_t g_data_1431C18B0[]; // 0x1431C18B0
}

namespace wow {

struct SearchEntry_w330 {
    uint32_t id0;           // +0x00
    uint32_t key;           // +0x04
    char*    namePtr;       // +0x08
    uint64_t nameLen;       // +0x10
    int64_t  nameCap;       // +0x18
    char     inlineBuf[16]; // +0x20
    uint32_t d30;           // +0x30
    uint32_t d34;           // +0x34
    uint8_t  b38;           // +0x38
    uint8_t  pad39[3];
    uint32_t quality;       // +0x3C
};
static_assert(sizeof(SearchEntry_w330) == 0x40, "SearchEntry_w330");

struct ItemObj_w330 {
    uint8_t pad000[0x144];
    uint8_t quality; // +0x144
};

// 0x1417DC3A0 (516B) - Searcher_UpdateItemName
void Searcher_UpdateItemName_w330(uint32_t key, ItemObj_w330** itemPtr, uint8_t removeSlot) {
    using ReleaseFn  = void(__fastcall*)(ItemObj_w330*);
    using CtorFn     = void(__fastcall*)(void*, const char*, uint64_t);
    using GetNameFn  = const char*(__fastcall*)(ItemObj_w330*, int);
    using ReserveFn  = void(__fastcall*)(void*, uint64_t);
    using MemmoveFn  = void(__fastcall*)(void*, const void*, size_t);
    using AssignFn   = void(__fastcall*)(void*, const char*, uint64_t);
    using RemoveFn   = void(__fastcall*)(void*, int32_t);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    int32_t count = *reinterpret_cast<const int32_t*>(g_data_1431C1688);
    auto* entries = *reinterpret_cast<SearchEntry_w330**>(g_data_1431C1680);
    int32_t found = -1;
    for (int32_t i = 0; i < count; ++i) {
        if (entries[i].key == key) {
            found = i;
            break;
        }
    }

    if (found < 0 || !*itemPtr) {
        if (*itemPtr) {
            reinterpret_cast<ReleaseFn>(&w98c_item_prep2_1407e4e60)(*itemPtr);
        }
        return;
    }

    SearchEntry_w330 tmp{};
    tmp.id0 = entries[found].id0;
    tmp.key = entries[found].key;
    reinterpret_cast<CtorFn>(&sub_140200E10)(&tmp.namePtr, entries[found].namePtr, entries[found].nameLen);
    tmp.d30     = entries[found].d30;
    tmp.d34     = entries[found].d34;
    tmp.b38     = entries[found].b38;
    tmp.quality = (*itemPtr)->quality;

    const char* name = reinterpret_cast<GetNameFn>(&sub_14070EA90)(*itemPtr, 0);
    size_t len = 0;
    while (name[len] != '\0') ++len;
    uint64_t srcOff = static_cast<uint64_t>(name - tmp.namePtr);
    reinterpret_cast<ReserveFn>(&sub_1401FF710)(&tmp.namePtr, len);
    if (len != 0) {
        const char* src = (srcOff < tmp.nameLen) ? (tmp.namePtr + srcOff) : name;
        reinterpret_cast<MemmoveFn>(&w98e_memcpy_1404ff230)(tmp.namePtr, src, len);
    }
    tmp.namePtr[len] = '\0';
    tmp.nameLen = len;

    uint64_t cacheCnt = *reinterpret_cast<const uint64_t*>(g_data_1431C18A0);
    auto* cacheArr    = *reinterpret_cast<uint64_t**>(g_data_1431C18A8);
    for (uint64_t i = 0; i < cacheCnt; ++i) {
        cacheArr[i * 2] = 0;
    }
    auto* cacheMeta = reinterpret_cast<uint64_t*>(g_data_1431C18B0);
    cacheMeta[0] = 0;
    cacheMeta[1] = 0;

    SearchEntry_w330* dst = &(*reinterpret_cast<SearchEntry_w330**>(g_data_1431C1680))[found];
    dst->id0 = tmp.id0;
    dst->key = tmp.key;
    reinterpret_cast<AssignFn>(&sub_140200F20)(&dst->namePtr, tmp.namePtr, tmp.nameLen);
    dst->d30     = tmp.d30;
    dst->d34     = tmp.d34;
    dst->b38     = tmp.b38;
    dst->quality = tmp.quality;

    if (removeSlot != 0) {
        reinterpret_cast<RemoveFn>(&sub_1417DD610)(
            reinterpret_cast<void*>(g_data_1431C1698), found);
    }

    if (tmp.nameCap >= 0) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
            tmp.namePtr, reinterpret_cast<const char*>(g_data_142BE55A0), -6, 0);
    }
    if (*itemPtr) {
        reinterpret_cast<ReleaseFn>(&w98c_item_prep2_1407e4e60)(*itemPtr);
    }
}

} // namespace wow
