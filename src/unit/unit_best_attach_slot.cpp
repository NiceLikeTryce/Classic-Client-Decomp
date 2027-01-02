// 0x1413122C0 (390B) - UnitSelectBestAttachSlot
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_141185E60(void* rec, uint32_t zero); // 0x141185E60
extern int32_t sub_141312090(void* self, void* item, uint32_t attachId, uint32_t flag); // 0x141312090
extern void* sub_141425BE0(uint16_t recId); // 0x141425BE0
extern int32_t g_attachRemap_142F91C20[]; // 0x142F91C20
extern uint32_t g_attachPrimary_142BA8910[]; // 0x142BA8910
extern uint32_t g_attachSecondary_142BA8930[]; // 0x142BA8930
}

namespace {

struct AttachEntry {
    uint8_t pad00[0x10];
    uint8_t* item;
};

struct AttachOwner {
    uint8_t pad00[0x58];
    AttachEntry** inlineTable;
    AttachEntry** altTable;
    uint8_t pad68[0x2F0];
    int32_t mode;
};
static_assert(offsetof(AttachOwner, inlineTable) == 0x58, "AttachOwner::inlineTable");
static_assert(offsetof(AttachOwner, altTable) == 0x60, "AttachOwner::altTable");
static_assert(offsetof(AttachOwner, mode) == 0x358, "AttachOwner::mode");

static AttachEntry* lookupEntry(AttachOwner* owner, uint32_t attachId, uint32_t pairIdx) {
    uint32_t mapped = (attachId < 0xBD && g_attachRemap_142F91C20[attachId] != -1)
        ? static_cast<uint32_t>(g_attachRemap_142F91C20[attachId])
        : 0u;
    AttachEntry** base = (owner->mode == -1) ? owner->altTable : reinterpret_cast<AttachEntry**>(&owner->inlineTable);
    return base[mapped * 3 + pairIdx];
}

} // namespace

// 0x1413122C0 (390B) - UnitSelectBestAttachSlot
extern "C" int32_t UnitSelectBestAttachSlot(AttachOwner* owner, int32_t* outSlot, uint32_t* outParam, int32_t usePrimary, uint32_t flag) {
    *outParam = 0;
    *outSlot = -1;
    uint32_t pairIdx = usePrimary ? 0u : 1u;

    uint8_t* chosen = nullptr;
    for (uint32_t i = 0; i < 8; ++i) {
        AttachEntry* e = lookupEntry(owner, g_attachPrimary_142BA8910[i], pairIdx);
        if (e && e->item) {
            chosen = e->item;
            *outSlot = static_cast<int32_t>(g_attachPrimary_142BA8910[i]);
            *outParam = *reinterpret_cast<const uint32_t*>(chosen + 0x44);
            break;
        }
    }
    for (uint32_t i = 0; i < 2; ++i) {
        uint32_t aid = g_attachSecondary_142BA8930[i];
        AttachEntry* e = lookupEntry(owner, aid, pairIdx);
        if (e && e->item) {
            int32_t score = sub_141312090(owner, e->item, aid, flag);
            if (score != -1) {
                uint16_t recId = *reinterpret_cast<const uint16_t*>(e->item + 0x3A);
                void* rec = sub_141425BE0(recId);
                if (rec && ((sub_141185E60(rec, 0) >> 30) & 1u)) {
                    return score;
                }
            }
        }
    }
    return sub_141312090(owner, chosen, static_cast<uint32_t>(*outSlot), flag);
}
