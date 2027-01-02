#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_1402BD910(void*); // 0x1402BD910
extern void sub_140A9B9A0(void*); // 0x140A9B9A0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_141779C40(void*, const char*, void*); // 0x141779C40
extern void sub_141779EA0(void*); // 0x141779EA0
extern uint8_t sub_1417A8FB0(const void*); // 0x1417A8FB0
extern uint8_t g_data_142807070[]; // 0x142807070
extern uint8_t g_data_142BBA780[]; // 0x142BBA780
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 size");

struct EquipNameArg {
    const char* name;
    uint8_t hasName;
};
static_assert(offsetof(EquipNameArg, hasName) == 0x08, "EquipNameArg::hasName");

struct EquipSetNode {
    uint8_t pad00[0x08];
    EquipSetNode* next;
    uint64_t guid;
    uint32_t id;
    uint8_t pad1C[0x04];
    char icon[0x100];
    uint8_t pad120;
    char name[0x80];
    uint8_t pad1A1[0x07];
    WowGuid128 slots[19];
    uint32_t itemIds[19];
    uint32_t iconIndex;
    uint8_t isDeleted;
    uint8_t pad329[0x03];
    uint32_t setType;
    uint32_t extraA;
    uint32_t extraB;
};
static_assert(offsetof(EquipSetNode, next) == 0x08, "EquipSetNode::next");
static_assert(offsetof(EquipSetNode, guid) == 0x10, "EquipSetNode::guid");
static_assert(offsetof(EquipSetNode, id) == 0x18, "EquipSetNode::id");
static_assert(offsetof(EquipSetNode, icon) == 0x20, "EquipSetNode::icon");
static_assert(offsetof(EquipSetNode, name) == 0x121, "EquipSetNode::name");
static_assert(offsetof(EquipSetNode, slots) == 0x1A8, "EquipSetNode::slots");
static_assert(offsetof(EquipSetNode, itemIds) == 0x2D8, "EquipSetNode::itemIds");
static_assert(offsetof(EquipSetNode, iconIndex) == 0x324, "EquipSetNode::iconIndex");
static_assert(offsetof(EquipSetNode, isDeleted) == 0x328, "EquipSetNode::isDeleted");
static_assert(offsetof(EquipSetNode, setType) == 0x32C, "EquipSetNode::setType");
static_assert(offsetof(EquipSetNode, extraA) == 0x330, "EquipSetNode::extraA");
static_assert(offsetof(EquipSetNode, extraB) == 0x334, "EquipSetNode::extraB");

struct EquipSavePacket {
    uint8_t header[0x20];
    uint32_t setType;
    uint32_t pad24;
    uint64_t guid;
    uint32_t id;
    uint8_t pad34[0x08];
    char name[0x81];
    char icon[0x101];
    uint8_t pad1BE[0x02];
    uint32_t iconIndex;
    uint8_t pad1C4[0x14];
    WowGuid128 slots[19];
    uint32_t itemIds[19];
    uint32_t extraA;
    uint32_t extraB;
};
static_assert(offsetof(EquipSavePacket, setType) == 0x20, "EquipSavePacket::setType");
static_assert(offsetof(EquipSavePacket, guid) == 0x28, "EquipSavePacket::guid");
static_assert(offsetof(EquipSavePacket, id) == 0x30, "EquipSavePacket::id");
static_assert(offsetof(EquipSavePacket, name) == 0x3C, "EquipSavePacket::name");
static_assert(offsetof(EquipSavePacket, icon) == 0xBD, "EquipSavePacket::icon");
static_assert(offsetof(EquipSavePacket, iconIndex) == 0x1C0, "EquipSavePacket::iconIndex");
static_assert(offsetof(EquipSavePacket, slots) == 0x1D8, "EquipSavePacket::slots");
static_assert(offsetof(EquipSavePacket, itemIds) == 0x308, "EquipSavePacket::itemIds");
static_assert(offsetof(EquipSavePacket, extraA) == 0x354, "EquipSavePacket::extraA");
static_assert(offsetof(EquipSavePacket, extraB) == 0x358, "EquipSavePacket::extraB");

struct EquipItemDesc {
    uint8_t pad00[0x5C];
    uint32_t flags;
};
static_assert(offsetof(EquipItemDesc, flags) == 0x5C, "EquipItemDesc::flags");

struct EquipItemObj {
    uint8_t pad00[0x188];
    const EquipItemDesc* desc;
    uint8_t pad190[0x742];
    uint16_t chargesOrDur;
};
static_assert(offsetof(EquipItemObj, desc) == 0x188, "EquipItemObj::desc");
static_assert(offsetof(EquipItemObj, chargesOrDur) == 0x8D2, "EquipItemObj::chargesOrDur");

inline void CopyBounded(char* dst, const char* src, size_t maxLen) {
    size_t i = 0U;
    for (; i < maxLen; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    dst[maxLen] = '\0';
}

}  // namespace

// 0x141779F70 (155B) - EquipmentSet_ModifyById
extern "C" void __cdecl EquipmentSet_ModifyById(uint32_t setId, void* /*unused*/, EquipNameArg* nameArg) {
    using ApplyDefaultFn = void(__cdecl*)(EquipSetNode*);
    using RenameFn = void(__cdecl*)(EquipSetNode*, uint32_t, const char*, const char*);

    const auto applyDefault = reinterpret_cast<ApplyDefaultFn>(&sub_141779EA0);
    const auto renameSet = reinterpret_cast<RenameFn>(&sub_141779C40);
    const uintptr_t headVal = *reinterpret_cast<const uintptr_t*>(g_data_142BBA780);

    EquipSetNode* node = ((headVal & 1U) == 0U && headVal != 0U)
                             ? reinterpret_cast<EquipSetNode*>(headVal)
                             : nullptr;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1U) == 0U) {
        if (node->setType == 0U && node->id == setId) {
            applyDefault(node);
            if (nameArg->hasName != 0U) {
                renameSet(node, 0U, nameArg->name, nameArg->name);
                nameArg->hasName = 0U;
            }
            return;
        }
        node = node->next;
    }
    nameArg->hasName = 0U;
}

// 0x14177A010 (331B) - EquipmentSet_SendSavePacket
extern "C" void __cdecl EquipmentSet_SendSavePacket(const EquipSetNode* node) {
    using InitPktFn = void(__cdecl*)(EquipSavePacket*);
    using SendPktFn = void(__cdecl*)(EquipSavePacket*);

    const auto initPkt = reinterpret_cast<InitPktFn>(&sub_140A9B9A0);
    const auto sendPkt = reinterpret_cast<SendPktFn>(&sub_1402BD910);

    if (node->isDeleted != 0U) {
        return;
    }

    EquipSavePacket pkt{};
    initPkt(&pkt);
    pkt.guid = node->guid;
    pkt.id = node->id;
    pkt.setType = node->setType;
    CopyBounded(pkt.name, node->name, 0x80U);
    CopyBounded(pkt.icon, node->icon, 0x100U);

    for (size_t i = 0U; i < 19U; ++i) {
        if (node->setType == 0U) {
            pkt.slots[i] = node->slots[i];
            pkt.itemIds[i] = 0U;
        } else if (node->setType == 1U) {
            pkt.slots[i] = WowGuid128{0ULL, 0ULL};
            pkt.itemIds[i] = node->itemIds[i];
        }
    }
    pkt.iconIndex = node->iconIndex;
    pkt.extraA = node->extraA;
    pkt.extraB = node->extraB;
    sendPkt(&pkt);
}

// 0x14177A161 (179B) - EquipmentSet_HasModifiedItem
extern "C" uint8_t __cdecl EquipmentSet_HasModifiedItem(const EquipSetNode* node) {
    using FindItemFn = EquipItemObj*(__cdecl*)(const WowGuid128*, uint32_t, const char*, uint32_t);
    using IsItemSameFn = uint8_t(__cdecl*)(const WowGuid128*);

    const auto findItem = reinterpret_cast<FindItemFn>(&w98a_obj_lookup_141484770);
    const auto isItemSame = reinterpret_cast<IsItemSameFn>(&sub_1417A8FB0);
    const char* fileTag = reinterpret_cast<const char*>(g_data_142807070);

    if (node == nullptr) {
        return 0U;
    }
    for (size_t i = 0U; i < 19U; ++i) {
        if (static_cast<uint8_t>(node->slots[i].hi >> 58) != 3U) {
            continue;
        }
        const EquipItemObj* item = findItem(&node->slots[i], 2U, fileTag, 0x371U);
        if (item == nullptr) {
            continue;
        }
        if (((item->desc->flags >> 11) & 1U) != 0U || (item->chargesOrDur != 0U && isItemSame(&node->slots[i]) == 0U)) {
            return 1U;
        }
    }
    return 0U;
}
