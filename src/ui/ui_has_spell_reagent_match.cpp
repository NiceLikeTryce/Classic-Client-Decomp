// 0x1416727F0 (430B) - UI_HasSpellReagentMatch  [real=0x1416733F0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t w98a_db_has_1408864c0(void* db, uint32_t spellId); // 0x1408870C0
extern uint8_t sub_1410C41D0(uint32_t spellId, uint8_t flag); // 0x1410C41D0
extern void* w98a_spell_eff0_141106a30(uint32_t id, int32_t idx); // 0x141107630
extern uint8_t* sub_14071DB80(); // 0x14071DB80
extern uint8_t* sub_1407D6AC0(uint32_t id); // 0x1407D6AC0
extern uint16_t sub_1412B0280(void* rec); // 0x1412B0280
extern void sub_1406E80C0(void* mgr, void* outIter); // 0x1406E80C0
extern uint32_t sub_14166EB70(void* rec); // 0x14166EB70

extern uint8_t g_uiReagentSpellDb_142CCD030[]; // 0x142CCD030
extern uint8_t* g_uiReagentEffMeta_1426F7EC0; // 0x1426F7EC0
extern uint8_t g_uiReagentMgr_142BB7470[]; // 0x142BB7470
}

namespace {

struct Db2Range {
    uint64_t  pad00;
    uintptr_t base;
    uint8_t   pad10[0x20];
    uint32_t  count;
    uint8_t   pad34[0x0C];
    uint32_t  stride;
};

struct Db2ColDesc {
    uint8_t  pad00[0x248];
    uint32_t type;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2TableView {
    uint8_t     pad00[0x10];
    Db2ColDesc* cols;
    uint8_t     pad18[0x28];
    uint8_t*    palletBase;
    uint8_t     pad48[0xF8];
    Db2Range*   range;
};

struct BucketNode {
    BucketNode* next;
    uint8_t     pad08[0x20];
    uint32_t    itemId;
};

struct BucketIter {
    BucketNode*  cur;
    BucketNode** bucket;
    BucketNode** endBucket;
};

static uint32_t ReadReagentId(uint8_t* eff) {
    auto* db = reinterpret_cast<Db2TableView*>(sub_14071DB80());
    Db2Range* range = db->range;
    if (range) {
        uint64_t span = static_cast<uint64_t>(range->stride * range->count);
        if (reinterpret_cast<uintptr_t>(eff) - range->base < span) {
            Db2ColDesc* cols = reinterpret_cast<Db2TableView*>(sub_14071DB80())->cols;
            if (cols->type != 4) {
                return 0;
            }
            uint32_t bitOff = cols->bitOffset;
            uint32_t shift = 64u - cols->bitWidth;
            uint32_t bitRem = bitOff & 7u;
            uint64_t raw = *reinterpret_cast<const uint64_t*>(eff + (bitOff >> 3));
            uint32_t idx = static_cast<uint32_t>((raw << (shift - bitRem)) >> shift);
            auto* db2 = reinterpret_cast<Db2TableView*>(sub_14071DB80());
            const uint32_t* pallet = *reinterpret_cast<const uint32_t* const*>(db2->palletBase + 0xC0);
            return pallet[idx * 2];
        }
    }
    int32_t off = *reinterpret_cast<const int32_t*>(g_uiReagentEffMeta_1426F7EC0 + 0x60);
    return *reinterpret_cast<const uint32_t*>(eff + off);
}

} // namespace

// 0x1416727F0 (430B) - UI_HasSpellReagentMatch
extern "C" uint8_t UI_HasSpellReagentMatch(uint32_t spellId, uint8_t* outValid) {
    if (outValid) {
        *outValid = 0;
    }
    if (!w98a_db_has_1408864c0(g_uiReagentSpellDb_142CCD030, spellId) || !sub_1410C41D0(spellId, 1)) {
        return 0;
    }
    if (outValid) {
        *outValid = 1;
    }

    auto* eff = static_cast<uint8_t*>(w98a_spell_eff0_141106a30(spellId, 0));
    if (!eff) {
        return 0;
    }
    uint8_t* rec = sub_1407D6AC0(ReadReagentId(eff));
    if (!rec) {
        return 0;
    }

    uint8_t* keyRec = rec + 8;
    int32_t needCount = static_cast<int32_t>(((~static_cast<uint32_t>(sub_1412B0280(keyRec))) >> 5) & 2u) | 1;
    BucketIter it{};
    sub_1406E80C0(g_uiReagentMgr_142BB7470, &it);
    int32_t foundCount = 0;
    BucketNode* cur = it.cur;
    while (cur) {
        if (cur->itemId == sub_14166EB70(keyRec)) {
            ++foundCount;
            if (foundCount >= needCount) {
                return 1;
            }
        }
        cur = cur->next;
        while (!cur && ++it.bucket < it.endBucket) {
            cur = *it.bucket;
        }
    }
    return 0;
}
