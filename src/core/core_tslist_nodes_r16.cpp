#include "wow/core.h"
#include <cstdint>
#include <cstring>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

struct CoreTsLink { std::uint64_t prev; std::uint64_t next; };
struct CoreTsList { std::int32_t linkOffset; CoreTsLink sentinel; };
struct CoreTsPrevHdr { std::uint64_t pad0; std::int32_t linkOff; };
struct CoreMapRenderChunkState {
    std::uint8_t pad0[0x70];
    std::uint32_t scaleA, scaleB, scaleC;
    std::uint64_t scaleD;
    std::uint8_t pad84[0xAC];
};
struct CoreMacroNode {
    std::uint8_t pad0[0x58C];
    std::uint32_t initFlag;
    std::uint8_t pad590[0x60];
};
struct CoreOverrideSubLink { std::uint32_t flags; std::uint32_t pad4; CoreTsLink link; };
struct CoreOverrideKeyBinding {
    std::uint8_t pad0[0x38];
    CoreOverrideSubLink subs[2];
    std::uint8_t pad68[0x08];
    CoreTsLink tail;
};
struct CoreLiquidObject {
    std::uint8_t pad0[0x48];
    std::uint64_t alphaScale;
    std::uint8_t pad50[0x08];
};
struct CoreKeyCommand {
    std::uint8_t pad0[0x3C];
    std::uint32_t bindId;
    std::uint8_t pad40[0x18];
};

static inline void CoreTsList_Unlink(CoreTsLink* link) {
    if (link->prev == 0) return;
    auto* prevObj = reinterpret_cast<CoreTsPrevHdr*>(link->prev);
    std::uint64_t nextRaw = link->next;
    std::uint64_t* prevNext = nullptr;
    if ((nextRaw & 1ULL) == 0ULL && nextRaw != 0ULL) {
        std::int32_t off = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link)) - prevObj->linkOff;
        prevNext = reinterpret_cast<std::uint64_t*>(nextRaw + off);
    } else {
        prevNext = reinterpret_cast<std::uint64_t*>(nextRaw & ~1ULL);
    }
    *prevNext = link->prev;
    reinterpret_cast<CoreTsLink*>(link->prev)->next = link->next;
    link->prev = 0;
    link->next = 0;
}

static inline void* CoreTsList_LinkHead(CoreTsList* list, std::uint8_t* node) {
    auto* link = reinterpret_cast<CoreTsLink*>(node + list->linkOffset);
    CoreTsList_Unlink(link);
    link->prev = reinterpret_cast<std::uint64_t>(&list->sentinel);
    link->next = list->sentinel.next;
    std::uint64_t oldHead = list->sentinel.next;
    if ((oldHead & 1ULL) == 0ULL && oldHead != 0ULL) {
        std::int32_t off = list->linkOffset;
        if (off < 0) {
            off = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(&list->sentinel)) - reinterpret_cast<CoreTsPrevHdr*>(list->sentinel.prev)->linkOff;
        }
        *reinterpret_cast<std::uint64_t*>(oldHead + off) = reinterpret_cast<std::uint64_t>(link);
    } else {
        *reinterpret_cast<std::uint64_t*>(oldHead & ~1ULL) = reinterpret_cast<std::uint64_t>(link);
    }
    list->sentinel.next = reinterpret_cast<std::uint64_t>(node);
    return node;
}

// 0x141A7C440 (412B)
void* CoreTsList_New_VCMapRenderChunkState_141A7C440(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<CoreMapRenderChunkState*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x130u, 8, ".?AV?$TSList@VCMapRenderChunkState@@V?$TSGetExplicitLink@VCMapRenderChunkState@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x130u);
    node->scaleA = 0x3F800000u;
    node->scaleD = 0x3F800000ULL;
    node->scaleB = 0x3F800000u;
    node->scaleC = 0x3F800000u;
    return CoreTsList_LinkHead(list, reinterpret_cast<std::uint8_t*>(node));
}

// 0x141693E80 (379B)
void* CoreTsList_New_UMACRONODE_141693E80(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<CoreMacroNode*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x5F0u, 8, ".?AV?$TSList@UMACRONODE@@V?$TSGetExplicitLink@UMACRONODE@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x5F0u);
    node->initFlag = 0xFFFFFFFFu;
    return CoreTsList_LinkHead(list, reinterpret_cast<std::uint8_t*>(node));
}

// 0x14027B8E0 (315B)
void* CoreTsList_New_UOVERRIDEKEYBINDING_14027B8E0(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<CoreOverrideKeyBinding*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x80u, 8, ".?AV?$TSList@UOVERRIDEKEYBINDING@@V?$TSGetExplicitLink@UOVERRIDEKEYBINDING@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x80u);
    for (int i = 0; i < 2; ++i) {
        node->subs[i].flags = 0;
        CoreTsLink* lk = &node->subs[i].link;
        lk->prev = reinterpret_cast<std::uint64_t>(lk);
        lk->next = reinterpret_cast<std::uint64_t>(lk) | 1ULL;
    }
    node->tail.prev = reinterpret_cast<std::uint64_t>(&node->tail);
    node->tail.next = reinterpret_cast<std::uint64_t>(&node->tail) | 1ULL;
    return CoreTsList_LinkHead(list, reinterpret_cast<std::uint8_t*>(node));
}

// 0x1407013C0 (281B)
void* CoreTsList_New_UPathDBHashNode_1407013C0(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x78u, 8, ".?AV?$TSList@UPathDBHashNode@?A0xf336a44a@@V?$TSGetExplicitLink@UPathDBHashNode@?A0xf336a44a@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x78u);

    return CoreTsList_LinkHead(list, node);
}

// 0x1415190C0 (278B)
void* CoreTsList_New_USE3SoundKitObjectGroup_1415190C0(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x58u, 8, ".?AV?$TSList@USE3SoundKitObjectGroup@@V?$TSGetExplicitLink@USE3SoundKitObjectGroup@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x58u);

    return CoreTsList_LinkHead(list, node);
}

// 0x14162B4D0 (277B)
void* CoreTsList_New_UCLIENTSTEPBYSCENARIO_14162B4D0(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x70u, 8, ".?AV?$TSList@UCLIENTSTEPBYSCENARIO@@V?$TSGetExplicitLink@UCLIENTSTEPBYSCENARIO@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x70u);

    return CoreTsList_LinkHead(list, node);
}

// 0x141538FB0 (276B)
void* CoreTsList_New_USE3SoundChunk_141538FB0(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x70u, 8, ".?AV?$TSList@USE3SoundChunk@@V?$TSGetExplicitLink@USE3SoundChunk@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x70u);

    return CoreTsList_LinkHead(list, node);
}

// 0x142516190 (274B)
void* CoreTsList_New_UObject_142516190(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<CoreLiquidObject*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x58u, 8, ".?AV?$TSList@UObject@Liquid@@V?$TSGetExplicitLink@UObject@Liquid@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x58u);
    node->alphaScale = 0x3F800000ULL;
    return CoreTsList_LinkHead(list, reinterpret_cast<std::uint8_t*>(node));
}

// 0x1415FB400 (272B)
void* CoreTsList_New_UCHATTHROTTLE_1415FB400(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x68u, 8, ".?AV?$TSList@UCHATTHROTTLE@@V?$TSGetExplicitLink@UCHATTHROTTLE@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x68u);

    return CoreTsList_LinkHead(list, node);
}

// 0x14027B540 (272B)
void* CoreTsList_New_UKEYCOMMAND_14027B540(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<CoreKeyCommand*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x58u, 8, ".?AV?$TSList@UKEYCOMMAND@@V?$TSGetExplicitLink@UKEYCOMMAND@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x58u);
    node->bindId = 0xFFFFFFFFu;
    return CoreTsList_LinkHead(list, reinterpret_cast<std::uint8_t*>(node));
}

// 0x14249E3B0 (265B)
void* CoreTsList_New_UWORDLIST_14249E3B0(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x58u, 8, ".?AV?$TSList@UWORDLIST@@V?$TSGetExplicitLink@UWORDLIST@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x58u);

    return CoreTsList_LinkHead(list, node);
}

// 0x140A15430 (264B)
void* CoreTsList_New_UBATCHEDRENDERFONTDESC_140A15430(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x50u, 8, ".?AV?$TSList@UBATCHEDRENDERFONTDESC@@V?$TSGetExplicitLink@UBATCHEDRENDERFONTDESC@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x50u);

    return CoreTsList_LinkHead(list, node);
}

// 0x141AA9450 (261B)
void* CoreTsList_New_VCMapLayer_141AA9450(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x80u, 8, ".?AV?$TSList@VCMapLayer@@V?$TSGetExplicitLink@VCMapLayer@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x80u);

    return CoreTsList_LinkHead(list, node);
}

// 0x1417AE690 (261B)
void* CoreTsList_New_UQUESTCOMPLETIONNPC_1417AE690(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x50u, 8, ".?AV?$TSList@UQUESTCOMPLETIONNPC@CGQuestLog@@V?$TSGetExplicitLink@UQUESTCOMPLETIONNPC@CGQuestLog@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x50u);

    return CoreTsList_LinkHead(list, node);
}

// 0x1419E4840 (253B)
void* CoreTsList_New_UUnitPortrait_1419E4840(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x40u, 8, ".?AV?$TSList@UUnitPortrait@@V?$TSGetExplicitLink@UUnitPortrait@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x40u);

    return CoreTsList_LinkHead(list, node);
}

// 0x14190C230 (248B)
void* CoreTsList_New_UGuildRecipesKnown_14190C230(void* /*unused*/, CoreTsList* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<std::uint8_t*>(sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x160u, 8, ".?AV?$TSList@UGuildRecipesKnown@CGGuildInfo@@V?$TSGetExplicitLink@UGuildRecipesKnown@CGGuildInfo@@@@$07@@", 0u, -2, static_cast<std::int32_t>(flags | 8u)));
    std::memset(node, 0, 0x160u);

    return CoreTsList_LinkHead(list, node);
}
