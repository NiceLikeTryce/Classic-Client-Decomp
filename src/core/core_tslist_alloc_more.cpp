#include "wow/core.h"
#include <cstdint>
#include <cstring>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

struct CoreTsLinkMore { CoreTsLinkMore* prev; std::uintptr_t nextTagged; };
struct CoreTsListMore { std::int32_t linkOffset; std::uint32_t pad04; CoreTsLinkMore sentinel; };

// 0x14027BC90 (249B)
void* CoreTsListMore_Alloc_14027BC90(void*, CoreTsListMore* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x40u, 8, ".?AV?$TSList@UCLICKFRAME@@V?$TSGetExplicitLink@UCLICKFRAME@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x38u);
    auto* link = reinterpret_cast<CoreTsLinkMore*>(node + list->linkOffset);
    link->prev = &list->sentinel;
    link->nextTagged = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1u;
    return node;
}

// 0x1408EB680 (249B)
void* CoreTsListMore_Alloc_1408EB680(void*, CoreTsListMore* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x48u, 8, ".?AV?$TSList@UFRAMEATTR@@V?$TSGetExplicitLink@UFRAMEATTR@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x38u);
    auto* link = reinterpret_cast<CoreTsLinkMore*>(node + list->linkOffset);
    link->prev = &list->sentinel;
    link->nextTagged = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1u;
    return node;
}

// 0x141698A20 (249B)
void* CoreTsListMore_Alloc_141698A20(void*, CoreTsListMore* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x48u, 8, ".?AV?$TSList@UOPTIONENTRY@CGCUFProfiles@@V?$TSGetExplicitLink@UOPTIONENTRY@CGCUFProfiles@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x38u);
    auto* link = reinterpret_cast<CoreTsLinkMore*>(node + list->linkOffset);
    link->prev = &list->sentinel;
    link->nextTagged = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1u;
    return node;
}

// 0x141747650 (249B)
void* CoreTsListMore_Alloc_141747650(void*, CoreTsListMore* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x48u, 8, ".?AV?$TSList@UCRITERIA_TREE@@V?$TSGetExplicitLink@UCRITERIA_TREE@@@@$0BO@@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x38u);
    auto* link = reinterpret_cast<CoreTsLinkMore*>(node + list->linkOffset);
    link->prev = &list->sentinel;
    link->nextTagged = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1u;
    return node;
}

// 0x1408BDCC0 (257B)
void* CoreTsListMore_Alloc_1408BDCC0(void*, CoreTsListMore* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x58u, 8, ".?AV?$TSList@UUNEEDED_TEXTURE@@V?$TSGetExplicitLink@UUNEEDED_TEXTURE@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x48u);
    auto* link = reinterpret_cast<CoreTsLinkMore*>(node + list->linkOffset);
    link->prev = &list->sentinel;
    link->nextTagged = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1u;
    return node;
}

// 0x141747460 (257B)
void* CoreTsListMore_Alloc_141747460(void*, CoreTsListMore* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x48u, 8, ".?AV?$TSList@UCRITERIALIST@@V?$TSGetExplicitLink@UCRITERIALIST@@@@$0BO@@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x48u);
    auto* link = reinterpret_cast<CoreTsLinkMore*>(node + list->linkOffset);
    link->prev = &list->sentinel;
    link->nextTagged = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1u;
    return node;
}

// 0x141747A10 (257B)
void* CoreTsListMore_Alloc_141747A10(void*, CoreTsListMore* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x48u, 8, ".?AV?$TSList@UGUILDACHIEVEMENTMEMBERLIST@@V?$TSGetExplicitLink@UGUILDACHIEVEMENTMEMBERLIST@@@@$0BO@@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x48u);
    auto* link = reinterpret_cast<CoreTsLinkMore*>(node + list->linkOffset);
    link->prev = &list->sentinel;
    link->nextTagged = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1u;
    return node;
}

// 0x141666BA0 (245B)
void* CoreTsListMore_Alloc_141666BA0(void*, CoreTsListMore* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x48u, 8, ".?AV?$TSList@UAUTOCOMPLETE_CHARACTER_HASHNODE@CGAutoCompleteName@@V?$TSGetExplicitLink@UAUTOCOMPLETE_CHARACTER_HASHNODE@CGAutoCompleteName@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x2Cu);
    auto* link = reinterpret_cast<CoreTsLinkMore*>(node + list->linkOffset);
    link->prev = &list->sentinel;
    link->nextTagged = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1u;
    return node;
}

// 0x141666D50 (245B)
void* CoreTsListMore_Alloc_141666D50(void*, CoreTsListMore* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x38u, 8, ".?AV?$TSList@UAUTOCOMPLETE_BATTLENET_HASHNODE@CGAutoCompleteName@@V?$TSGetExplicitLink@UAUTOCOMPLETE_BATTLENET_HASHNODE@CGAutoCompleteName@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x2Cu);
    auto* link = reinterpret_cast<CoreTsLinkMore*>(node + list->linkOffset);
    link->prev = &list->sentinel;
    link->nextTagged = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1u;
    return node;
}

// 0x1416F90D0 (245B)
void* CoreTsListMore_Alloc_1416F90D0(void*, CoreTsListMore* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x38u, 8, ".?AV?$TSList@UCOUNTERNODE@CGSpellActivationOverlay@@V?$TSGetExplicitLink@UCOUNTERNODE@CGSpellActivationOverlay@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x2Cu);
    auto* link = reinterpret_cast<CoreTsLinkMore*>(node + list->linkOffset);
    link->prev = &list->sentinel;
    link->nextTagged = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1u;
    return node;
}

// 0x140996190 (268B)
void* CoreTsListMore_Alloc_140996190(void*, CoreTsListMore* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x48u, 8, ".?AV?$TSList@UTIMESTAMPSTRUCT@@V?$TSGetExplicitLink@UTIMESTAMPSTRUCT@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x38u);
    auto* link = reinterpret_cast<CoreTsLinkMore*>(node + list->linkOffset);
    link->prev = &list->sentinel;
    link->nextTagged = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1u;
    return node;
}

// 0x1418110F0 (268B)
void* CoreTsListMore_Alloc_1418110F0(void*, CoreTsListMore* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(extraBytes + 0x50u, 8, ".?AV?$TSList@UBRANCH@@V?$TSGetExplicitLink@UBRANCH@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x38u);
    auto* link = reinterpret_cast<CoreTsLinkMore*>(node + list->linkOffset);
    link->prev = &list->sentinel;
    link->nextTagged = reinterpret_cast<std::uintptr_t>(&list->sentinel) | 1u;
    return node;
}
