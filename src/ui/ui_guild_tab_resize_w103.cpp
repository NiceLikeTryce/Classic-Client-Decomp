// 0x1416C0070 (1084B) - GuildBankTabArray_Resize
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnArrayDtor = void (*)(void* arr, size_t elemSize, size_t count, void (*dtor)(void*));
using FnEntryDtor = void (*)(void* entry);
using FnEntryCopy = void (*)(void* dst, const void* src);
using FnSMemAlloc = void* (*)(size_t size, uint32_t flags, const char* file, int32_t line, uint32_t tag);
using FnSMemFree = void (*)(void* ptr, const char* file, int32_t line, uint32_t tag);
using FnArrayCopy = void (*)(void* dst, const void* src, uint32_t elemSize, uint32_t count, FnEntryCopy copyFn);

struct TabSubEntry {
    uint32_t flags;        // +0x00
    uint32_t pad04;
    uint8_t header[0x78];  // +0x08
    uint8_t itemKind;      // +0x80
    uint8_t pad81[3];
    uint8_t info[0x4C];    // +0x84
    uint8_t slots[3][0x78];// +0xD0..0x238
    uint32_t extraA;       // +0x238
    uint32_t extraB;       // +0x23C
    uint8_t active;        // +0x240
    uint8_t pad241[7];
};

static_assert(sizeof(TabSubEntry) == 0x248, "TabSubEntry size");

struct GuildTabRecord {
    uint32_t id;             // +0x00
    uint32_t state;          // +0x04
    uint8_t meta[0x14];      // +0x08
    uint8_t headerBuf[0x101];// +0x1C
    uint8_t textBuf[0x1F41]; // +0x11D
    uint8_t pad205E[2];
    uint32_t field2060;      // +0x2060
    uint32_t pad2064;
    uint64_t field2068;      // +0x2068
    uint64_t field2070;      // +0x2070
    uint32_t field2078;      // +0x2078
    uint32_t field207C;      // +0x207C
    uint8_t trailBuf[0x101]; // +0x2080
    uint8_t pad2181[7];
    uint8_t mainSub[0x78];   // +0x2188
    uint32_t subFlags[4];    // +0x2200
    TabSubEntry subs[16];    // +0x2210..0x4690
    uint8_t tailFlag;        // +0x4690
    uint8_t pad4691[7];
};

static_assert(sizeof(GuildTabRecord) == 0x4698, "GuildTabRecord size");

struct GuildTabArray {
    uint32_t count;
    uint32_t pad04;
    GuildTabRecord* data;
    uint32_t capacity;
};

inline void DestroyTabRecord(GuildTabRecord* rec) {
    const auto arrayDtor = reinterpret_cast<FnArrayDtor>(0x140213DF0);
    const auto entryDtor = reinterpret_cast<FnEntryDtor>(0x1406DB640);
    for (int i = 15; i >= 0; --i) {
        TabSubEntry* sub = &rec->subs[i];
        arrayDtor(sub->slots, 0x78, 3, entryDtor);
        entryDtor(sub->header);
    }
    entryDtor(rec->mainSub);
}

inline void CopyTabRecord(GuildTabRecord* dst, const GuildTabRecord* src) {
    const auto entryCopy = reinterpret_cast<FnEntryCopy>(0x140AEB600);
    const auto arrayCopy = reinterpret_cast<FnArrayCopy>(0x14026BE10);

    dst->id = src->id;
    dst->state = src->state;
    std::memcpy(dst->meta, src->meta, sizeof(dst->meta));
    std::memcpy(dst->headerBuf, src->headerBuf, sizeof(dst->headerBuf));
    std::memmove(dst->textBuf, src->textBuf, sizeof(dst->textBuf));
    dst->field2060 = src->field2060;
    dst->field2068 = src->field2068;
    dst->field2070 = src->field2070;
    dst->field2078 = src->field2078;
    dst->field207C = src->field207C;
    std::memcpy(dst->trailBuf, src->trailBuf, sizeof(dst->trailBuf));
    entryCopy(dst->mainSub, src->mainSub);
    std::memcpy(dst->subFlags, src->subFlags, sizeof(dst->subFlags));

    for (int i = 0; i < 16; ++i) {
        dst->subs[i].flags = src->subs[i].flags;
        entryCopy(dst->subs[i].header, src->subs[i].header);
        dst->subs[i].itemKind = src->subs[i].itemKind;
        std::memcpy(dst->subs[i].info, src->subs[i].info, sizeof(dst->subs[i].info));
        arrayCopy(dst->subs[i].slots, src->subs[i].slots, 0x78, 3, entryCopy);
        dst->subs[i].extraA = src->subs[i].extraA;
        dst->subs[i].extraB = src->subs[i].extraB;
        dst->subs[i].active = src->subs[i].active;
    }
    dst->tailFlag = src->tailFlag;
}

} // namespace

void GuildBankTabArray_Resize(GuildTabArray* arr, uint32_t newCap, uint32_t /*unused*/, const char* file) {
    GuildTabRecord* oldData = arr->data;
    for (uint32_t i = newCap; i < arr->count; ++i) {
        DestroyTabRecord(&oldData[i]);
    }

    arr->capacity = newCap;
    arr->data = nullptr;
    if (newCap != 0) {
        arr->data = static_cast<GuildTabRecord*>(
            reinterpret_cast<FnSMemAlloc>(0x14020BCA0)(
                static_cast<size_t>(newCap) * sizeof(GuildTabRecord), 8, file, -7, 0));
    }

    if (!oldData) {
        return;
    }

    uint32_t toCopy = newCap < arr->count ? newCap : arr->count;
    for (uint32_t i = 0; i < toCopy; ++i) {
        CopyTabRecord(&arr->data[i], &oldData[i]);
        DestroyTabRecord(&oldData[i]);
    }
    reinterpret_cast<FnSMemFree>(0x14020BD90)(oldData, file, -2, 0);
}

} // namespace wow
