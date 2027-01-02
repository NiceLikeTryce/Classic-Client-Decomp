#include "wow/core.h"
#include <cstdint>
#include <cstring>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

struct CoreTsListLink {
    CoreTsListLink* prev;     // +0x00
    std::uintptr_t nextTagged; // +0x08
};

struct CoreTsListHeader {
    std::int32_t linkOffset; // +0x00
    std::uint32_t pad04;
    CoreTsListLink sentinel; // +0x08
};

struct CoreSortNodeC {
    std::uint8_t pad00[0x0C];
    std::int32_t sortKey; // +0x0C
};

// 0x1412D5A30 (245B)
void* CoreTsList_AllocAndLink_1412D5A30(void*, CoreTsListHeader* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x50u, 8, ".?AV?$TSList@UUnitThreatEntry@@V?$TSGetExplicitLink@UUnitThreatEntry@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x2Cu);
    auto* link = reinterpret_cast<CoreTsListLink*>(node + list->linkOffset);
    link->prev = nullptr;
    link->nextTagged = 0;
    link->prev = &list->sentinel;
    return node;
}

// 0x141538E00 (245B)
void* CoreTsList_AllocAndLink_141538E00(void*, CoreTsListHeader* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x38u, 8, ".?AV?$TSList@USE3SoundEmitterLookup@@V?$TSGetExplicitLink@USE3SoundEmitterLookup@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x2Cu);
    auto* link = reinterpret_cast<CoreTsListLink*>(node + list->linkOffset);
    link->prev = nullptr;
    link->nextTagged = 0;
    link->prev = &list->sentinel;
    return node;
}

// 0x1416C3910 (245B)
void* CoreTsList_AllocAndLink_1416C3910(void*, CoreTsListHeader* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x38u, 8, ".?AV?$TSList@UWORLDSTATE@@V?$TSGetExplicitLink@UWORLDSTATE@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x2Cu);
    auto* link = reinterpret_cast<CoreTsListLink*>(node + list->linkOffset);
    link->prev = nullptr;
    link->nextTagged = 0;
    link->prev = &list->sentinel;
    return node;
}

// 0x14026A4C0 (253B)
void* CoreTsList_AllocAndLink_14026A4C0(void*, CoreTsListHeader* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x40u, 8, ".?AV?$TSList@UMOUSELOOKBINDING@@V?$TSGetExplicitLink@UMOUSELOOKBINDING@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x40u);
    auto* link = reinterpret_cast<CoreTsListLink*>(node + list->linkOffset);
    link->prev = nullptr;
    link->nextTagged = 0;
    link->prev = &list->sentinel;
    return node;
}

// 0x1406CEEE0 (253B)
void* CoreTsList_AllocAndLink_1406CEEE0(void*, CoreTsListHeader* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x58u, 8, ".?AV?$TSList@UCONSOLECOMMAND@@V?$TSGetExplicitLink@UCONSOLECOMMAND@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x40u);
    auto* link = reinterpret_cast<CoreTsListLink*>(node + list->linkOffset);
    link->prev = nullptr;
    link->nextTagged = 0;
    link->prev = &list->sentinel;
    return node;
}

// 0x14169FB80 (361B)
void CoreSort_MedianOfNine_14169FB80(CoreSortNodeC** first, CoreSortNodeC** last) {
    auto sort3 = [](CoreSortNodeC** a, CoreSortNodeC** b, CoreSortNodeC** c) {
        auto swapIf = [](CoreSortNodeC** x, CoreSortNodeC** y) {
            if ((*y)->sortKey < (*x)->sortKey) { CoreSortNodeC* t = *x; *x = *y; *y = t; }
        };
        swapIf(a, b); swapIf(b, c); swapIf(a, b);
    };
    const std::ptrdiff_t count = last - first;
    CoreSortNodeC** mid = first + (count >> 1);
    const std::ptrdiff_t step = count >> 3;
    sort3(first, first + step, first + (step << 1));
    sort3(mid - step, mid, mid + step);
    sort3(last - 1 - (step << 1), last - 1 - step, last - 1);
    sort3(first + step, mid, last - 1 - step);
}

// 0x141875700 (361B)
void CoreSort_MedianOfNine_141875700(CoreSortNodeC** first, CoreSortNodeC** last) {
    auto sort3 = [](CoreSortNodeC** a, CoreSortNodeC** b, CoreSortNodeC** c) {
        auto swapIf = [](CoreSortNodeC** x, CoreSortNodeC** y) {
            if ((*y)->sortKey < (*x)->sortKey) { CoreSortNodeC* t = *x; *x = *y; *y = t; }
        };
        swapIf(a, b); swapIf(b, c); swapIf(a, b);
    };
    const std::ptrdiff_t count = last - first;
    CoreSortNodeC** mid = first + (count >> 1);
    const std::ptrdiff_t step = count >> 3;
    sort3(first, first + step, first + (step << 1));
    sort3(mid - step, mid, mid + step);
    sort3(last - 1 - (step << 1), last - 1 - step, last - 1);
    sort3(first + step, mid, last - 1 - step);
}
