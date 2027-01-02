// Tier 3 Player rebuild batch: movement state sync, time sync cleanup, skill/bag lookups,
// mount/fall transitions, socket teardown, and combat stat scaling.

#include "wow/player.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_1401FE520(const void* guid);
uint8_t sub_1401FEC20();
void sub_14020A260(void* ptr, uint64_t size);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_140255FC0(void* list);
void sub_1402AA770(void* stream, void* dst);
void sub_1402BCD10(void* packet);
void sub_1404E1350(void* lock);
void sub_1405B8480(void* stream, uint32_t* outBits);
void sub_1405B8520(void* stream, float* outVal);
void sub_1405B85C0(void* stream, uint32_t* outVal);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
void sub_1408A9E40(void* job);
void sub_140A826B0(void* pkt);
uint8_t sub_140B8DD50(const void* a, const void* b);
int16_t sub_1410B12E0(const void* field);
void sub_1410C1B00(void* arr, uint32_t flag);
void sub_1411113C0(uint8_t race, uint8_t cls, uint32_t spellId, void* outArr);
void sub_14118F380(void* self, void* node);
void sub_141190C60(void* self, uint32_t a, uint32_t b);
void sub_141191D80(void* self);
void sub_141194010(void* self);
void sub_141194390(void* self, float val);
void sub_141194630(void* self, float a, float b, float c, float d, float e, float f, float g, float h, float i);
void sub_141195740(void* self, uint32_t a, uint8_t b);
void sub_14119A610(void* self, const void* pos, uint8_t flag);
void sub_14119A650(void* self);
void sub_14119BB50(void* node);
void sub_1411A4FB0(void* self, uint32_t opcode);
void sub_1411A7580(void* self, uint32_t opcode, uint8_t flag);
void sub_1411A8210(void* self);
void sub_1411AC480();
void sub_1411AC830(void* queue, void* ev);
void* sub_1411ACDF0(uint32_t timestamp, uint32_t kind);
uint8_t sub_1411BDF30(void* self, uint32_t opcode, void* arg2, uint8_t flag0, uint8_t flag1, uint32_t* outDelta);
void sub_1411D4080(void* obj);
void sub_1411D6880(void* list);
void sub_1411DAD60(void* mgr, void* sockObj, uint32_t kind);
void sub_141244878(uint32_t* outVal, const uint32_t* maskPtr, uint32_t shift, uint32_t flags);
uint32_t sub_141247264(void* player, uint32_t mode);
void* sub_14124C0F0(void* list, uint32_t size, uint32_t a, uint32_t b);
void sub_14125474C(void* player, uint32_t val);
void sub_1412562DC(void* player, const void* a, const void* b, uint8_t flag, const void* c, uint32_t d);
uint8_t sub_141268700(const void* player, const void* guid);
void* sub_141268AF0();
int32_t sub_141269D00(void* player, uint32_t a, uint32_t b);
void sub_14126A470(void* player, int32_t skillId, uint32_t* outRank, uint32_t* outBonus);
uint8_t sub_14126AE00(void* player, void* req, uint8_t* outBag, uint8_t* outSlot);
void sub_141273610(void* mgr, void* unit);
void sub_141275810(void* slot);
void sub_141276680(void* slot);
void* sub_141285E90();
void sub_1412865C0(void* ctx);
void sub_1412867F0(void* ptr);
void sub_1412A57A0(void* unit);
int32_t sub_1412F2550(void* a, void* b);
void* sub_1413CFF20(void* player);
void* sub_141480850(int32_t (*pred)(void*, void*), void* ctx);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void sub_1415D8E00(uint32_t errorCode, ...);
uint8_t sub_1415D8160(uint8_t a, uint8_t b, uint8_t c);
uint32_t sub_1415E4180();
void sub_1415E5490(const void* guid, uint32_t flag);
uint8_t sub_141851930();
const char* sub_1423751F0(const void* rec, int32_t classId);
void sub_1424C2820(void* pkt);
void sub_1424D3120(void* pkt);
void sub_142527190(void* obj);
void sub_142527680(void* self, uint32_t opcode, uint32_t zero, uint8_t flag, const void* guid);
void sub_142527890(void* sub, const void* data);
int32_t sub_141272C70(void* a, void* b);

extern const void* g_1427BC4F0;        // 0x1427bc4f0
extern const void* g_1427BC800;        // 0x1427bc800
extern const char g_1427C1FF0[];       // 0x1427c1ff0
extern uint8_t g_14297322D;            // 0x14297322d
extern void* g_142BA6540;              // 0x142ba6540
extern uint8_t g_142BA6548[];          // 0x142ba6548
extern const char g_142BE6D98[];       // 0x142be6d98
extern const char g_142C25250[];       // 0x142c25250
extern const char g_142C26A20[];       // 0x142c26a20
extern uint8_t g_142CC9790[];          // 0x142cc9790
extern uint8_t g_142F42020[16];        // 0x142f42020
extern void* g_142F42038;              // 0x142f42038
extern uint8_t* g_142F87EC0;           // 0x142f87ec0
extern uint8_t g_1431AE360[16];        // 0x1431ae360
}

namespace {

struct PGuid {
    uint64_t lo;
    uint64_t hi;
};

struct MoveEffectEntry {
    uint8_t base00[0x10];
    uint8_t vec10[0x0C];
    uint8_t vec1C[0x0C];
    uint32_t val28;
    uint8_t val2C;
    uint8_t pad2D[3];
    float val30;
    uint8_t pad34[0x0C];
};
static_assert(sizeof(MoveEffectEntry) == 0x40, "MoveEffectEntry size");

struct MoveEffectCtx {
    const void* base;
    const void* vec10;
    const void* vec1C;
    uint32_t val28;
    uint8_t val2C;
    uint8_t pad1D[3];
    float val30;
    uint8_t pad24[4];
    const void* guidPtr;
};

struct MoveSyncPacket {
    uint8_t pad00[0xE8];
    float pE8;
    float pEC;
    float pF0;
    float pF4;
    float pF8;
    float pFC;
    float p100;
    float p104;
    float p108;
    uint8_t pad10C[4];
    uint8_t transport110[4];
    uint8_t pos114[0x21C];
    uint8_t hasPos330;
    uint8_t pad331[7];
    const MoveEffectEntry* effects;
    uint64_t effectCount;
    uint8_t pad348[8];
    float fallTime350;
};

struct TsLink {
    TsLink* next;
    uintptr_t prevTagged;
};

static void unlinkTsNode(TsLink* link) {
    TsLink* next = link->next;
    if (next == nullptr) {
        return;
    }
    const uintptr_t prevTagged = link->prevTagged;
    TsLink** prevSlot = nullptr;
    if ((prevTagged & 1u) == 0 && prevTagged != 0) {
        const auto* nextWords = reinterpret_cast<const int32_t*>(next);
        const int64_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - nextWords[2];
        prevSlot = reinterpret_cast<TsLink**>(prevTagged + diff);
    } else {
        prevSlot = reinterpret_cast<TsLink**>(prevTagged & ~uintptr_t(1));
    }
    *prevSlot = next;
    next->prevTagged = prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

struct PlayerMoveState {
    uint8_t pad00[0x20];
    uint64_t guidLo;
    uint32_t guidHi;
    uint8_t pad2C[0x0C];
    PGuid* ownerGuidPtr;
    uint8_t pad40[8];
    TsLink moveLink;
    uint32_t flags58;
    uint32_t flags5C;
    uint32_t flags60;
    uint8_t pad64[0x14];
    uint32_t val78;
    uint8_t pad7C[0x1C];
    uint32_t transportFlag98;
    uint8_t pad9C[0x3C];
    void* subD8;
    uint8_t padE0[0x18];
    uint8_t byteF8;
    uint8_t padF9[0x97];
    uint8_t queue190[0x10];
};

struct TimeSyncState {
    uint8_t pad00[0x118];
    PGuid activeGuid;
};

struct TimeSyncFlag {
    uint8_t pad00[0x5C];
    uint32_t enabled;
};

struct TimeSyncEvent {
    TsLink linkA;
};

struct MoveAckPacket {
    uint8_t pad00[0xB0];
    void* heapData;
    uint8_t padB8[8];
    int64_t heapCap;
    uint8_t padC8[0x30];
    uint32_t flags128;
    uint32_t flags12C;
    uint8_t pad130[8];
    uint32_t seq138;
    uint8_t pad13C[4];
    float x140;
    float y144;
    uint8_t hasXY148;
};

struct PlayerDescData {
    uint8_t pad00[0xB4];
    uint8_t race;
    uint8_t cls;
    uint8_t padB6;
    int8_t gender;
    uint8_t padB8[0xD0];
    PGuid guid;
};

struct PlayerCoreObj {
    uint8_t pad00[0x10];
    const PGuid* guidPtr;
    uint8_t pad18[0x170];
    const PlayerDescData* desc;
};

struct SkillArrBuf {
    uint32_t count;
    uint32_t pad04;
    const uint8_t** items;
    uint8_t pad10[0xF0];
    int32_t fixedCap;
};

struct BagGuidArray {
    uint32_t count;
    uint32_t pad04;
    const PGuid* items;
};

struct BagQueryPacket {
    uint8_t pad00[0x20];
    void* heapData;
    uint8_t pad28[8];
    int64_t heapCap;
    uint8_t flag68;
    uint8_t slot69;
};

struct UseBagItemReq {
    uint8_t pad00[0x10];
    const PGuid* itemGuidPtr;
};

struct UseBagItemPkt {
    uint8_t pad00[0x20];
    uint8_t* payload;
};

struct StreamPosState {
    uint8_t pad00[0x10];
    PGuid transportGuid;
    float x;
    float y;
    float z;
    uint8_t pad2C[4];
    uint32_t facing;
    uint8_t pad34[0x0C];
    uint32_t flags;
};

struct SocketBaseObj {
    const void* vtable;
    uint8_t pad08[8];
    TsLink link;
    uint8_t pad20[0x60];
    uint8_t lock80[0x30];
    void* mgrB0;
    uint8_t listB8[0x18];
};

struct PlayerBufOwner {
    uint8_t pad00[0x11D40];
    uint8_t bufList[0x20];
};

struct PlayerBufNode {
    uint8_t pad00[0x10];
    PGuid guid;
    uint32_t a;
    uint32_t b;
};

struct PlayerInvOwner {
    uint8_t pad00[0x28FE0];
    uint32_t count;
    uint32_t pad28FE4;
    const PGuid* items;
};

struct PlayerSlotObj {
    uint64_t slotWord0;
    uint64_t slotWord8;
    uint8_t pad10[0xB4];
    uint32_t slotState;
    uint8_t padC8[0x10];
    uint32_t slotFlags;
    uint32_t padDC;
    uint64_t slotHandle;
    uint32_t slotCount;
    uint32_t padEC;
    uint32_t slotMode;
    uint8_t padF4[0x1C];
    void* ptr110;
    uint64_t slotCap;
    uint64_t slotTag;
    uint8_t inline128[0x20];
    uint64_t slotTail;
};

struct PlayerUseCtx {
    uint8_t pad00[0x20];
    PGuid guid20;
    uint32_t val30;
    uint8_t pad34[4];
    uint8_t flag38;
    uint8_t pad39[7];
    uint8_t arg40[0x18];
    uint8_t arg58[0x18];
};

struct PlayerUnitDesc {
    uint8_t pad00[0x1DC];
    uint32_t flags1DC;
};

struct PlayerUnitObj {
    uint8_t pad00[0x20];
    uint8_t unitType;
    uint8_t pad21[0x167];
    const PlayerUnitDesc* desc;
};

struct PlayerClassSub {
    uint8_t pad00[0x1EEC];
    int32_t baseVal1EEC;
    uint8_t pad1EF0[0x24];
    float mult1F14;
    uint8_t pad1F18[4];
    float mult1F1C;
    uint8_t pad1F20[0x28C];
    uint16_t errTitleId;
};

struct PlayerClassObj {
    uint8_t pad00[0x188];
    const PlayerDescData* desc;
    uint8_t pad190[0xE629];
    uint8_t flagE7B9;
    uint8_t padE7BA[0x36FE];
    const PlayerClassSub* sub;
};

struct PlayerDeferredEv {
    uint8_t pad00[0x24];
    float val24;
    uint8_t pad28[0x24];
    uint8_t flags4C;
    uint8_t pad4D[0x3F];
    uint32_t flags8C;
};

struct JobListNode {
    uint8_t pad00[0x10];
    void* job;
};

struct JobListHolder {
    uint8_t pad00[0x170];
    uint64_t headTagged;
};

struct JobOwnerObj {
    uint8_t pad00[0x28];
    uint8_t flags;
    uint8_t pad29[0x0F];
    JobListHolder* primary;
    JobListHolder* secondary;
};

struct FindUnitCtx {
    void* player;
    uint32_t pad08;
    uint8_t flag0C;
    uint8_t pad0D[3];
    uint32_t targetId;
    uint8_t active;
};

} // namespace

// 0x1411bdd40 (493B) - sub_1411BDD40
extern "C" void sub_1411BDD40(PlayerMoveState* self, uint32_t opcode, MoveSyncPacket* pkt, uint8_t flag) {
    sub_141194630(self, pkt->pEC, pkt->pF0, pkt->pE8, pkt->pF4, pkt->pF8, pkt->pFC, pkt->p100, pkt->p104, pkt->p108);
    self->val78 = 0;
    self->flags58 &= (flag != 0) ? 0xC00FF800u : 0xC0000000u;
    self->flags5C &= 0xFFFF8000u;
    self->flags60 = 0;
    self->byteF8 = 0xFFu;
    if (pkt->hasPos330 != 0) {
        sub_14119A610(self, pkt->pos114, 1);
        sub_142527890(self->subD8, pkt->transport110);
    }
    uint32_t delta = 0;
    sub_1411BDF30(self, opcode, pkt, flag, 1, &delta);

    for (uint64_t i = 0; i < pkt->effectCount; ++i) {
        const MoveEffectEntry& e = pkt->effects[i];
        uint8_t guidCopy[12];
        std::memcpy(guidCopy, &self->guidLo, 8);
        std::memcpy(guidCopy + 8, &self->guidHi, 4);
        MoveEffectCtx ctx;
        ctx.base = e.base00;
        ctx.vec10 = e.vec10;
        ctx.vec1C = e.vec1C;
        ctx.val28 = e.val28;
        ctx.val2C = e.val2C;
        ctx.val30 = e.val30;
        ctx.guidPtr = guidCopy;
        sub_1412865C0(&ctx);
        sub_14118F380(self, &ctx);
    }
    sub_141194390(self, pkt->fallTime350);
    sub_1411A7580(self, opcode, flag);
}

// 0x141245b60 (436B) - sub_141245B60
extern "C" uint32_t sub_141245B60(uint32_t flags) {
    const uint32_t hasExtra = (sub_141851930() != 0 && (flags & 0x20u) != 0) ? 1u : 0u;
    uint32_t out = 0;
    uint32_t mask0 = flags;
    sub_141244878(&out, &mask0, 0x15, 0);
    if (hasExtra != 0 && (flags & 0x1Cu) != 0) {
        uint32_t mask1 = flags;
        sub_141244878(&out, &mask1, 4, 2);
    }
    return out;
}

// 0x14119e8c0 (313B) - sub_14119E8C0
extern "C" void sub_14119E8C0() {
    TimeSyncState* state = static_cast<TimeSyncState*>(sub_141285E90());
    if (state == nullptr) {
        return;
    }
    TimeSyncFlag* flag = static_cast<TimeSyncFlag*>(g_142F42038);
    if (flag != nullptr && flag->enabled != 0 && (state->activeGuid.lo != 0 || state->activeGuid.hi != 0)) {
        std::memcpy(g_142F42020, &state->activeGuid, sizeof(PGuid));
    }
    sub_1401FEC20();
    sub_142527190(state);
    sub_14020A260(state, 0x178);
    sub_1412867F0(nullptr);
    sub_1411AC480();
    sub_14119BB50(g_142BA6548);
    while (true) {
        const uintptr_t head = reinterpret_cast<uintptr_t>(g_142BA6540);
        if ((head & 1u) != 0 || head == 0) {
            break;
        }
        TimeSyncEvent* ev = reinterpret_cast<TimeSyncEvent*>(head);
        unlinkTsNode(&ev->linkA);
        unlinkTsNode(&ev->linkA);
        sub_14020B190(ev, g_142C26A20, -2, 0);
    }
}

// 0x1411bd220 (280B) - sub_1411BD220
extern "C" void sub_1411BD220(PlayerMoveState* self, uint32_t opcode, float x, float y, uint32_t seq) {
    MoveAckPacket pkt;
    std::memset(&pkt, 0, sizeof(pkt));
    pkt.heapCap = -1;
    sub_1424C2820(&pkt);
    PGuid ownerGuid = *self->ownerGuidPtr;
    const uint8_t flag = ((g_14297322D & 0x20u) != 0 && self->transportFlag98 != 0) ? 1 : 0;
    sub_142527680(self, opcode, 0, flag, &ownerGuid);
    pkt.flags128 &= 0x3FFFFFFFu;
    pkt.flags12C &= 0x7F40u;
    sub_1411A8210(self);
    if (((self->flags58 >> 11) & 1u) == 0) {
        pkt.x140 = x;
        pkt.y144 = y;
        pkt.hasXY148 = 1;
    }
    pkt.seq138 = seq;
    if (((self->flags58 >> 30) & 1u) == 0) {
        sub_1402BCD10(&pkt);
        sub_1411A4FB0(self, opcode);
    }
    if (pkt.heapCap >= 0) {
        sub_14020B190(pkt.heapData, g_142BE6D98, -6, 0);
    }
}

// 0x14126b0b0 (237B) - sub_14126B0B0
extern "C" void sub_14126B0B0(PlayerCoreObj* player, uint32_t* outRank, uint32_t* outBonus) {
    *outBonus = 0;
    *outRank = 0;
    const uint32_t spellId = sub_141247264(player, 2);
    SkillArrBuf arr;
    std::memset(&arr, 0, sizeof(arr));
    sub_1411113C0(player->desc->race, player->desc->cls, spellId, &arr);
    const uint32_t count = (arr.fixedCap == -1) ? arr.count : static_cast<uint32_t>(arr.fixedCap);
    if (count != 0) {
        const uint8_t** data = (arr.fixedCap == -1) ? arr.items : reinterpret_cast<const uint8_t**>(&arr);
        const int32_t skillId = sub_1410B12E0(data[0] + 8);
        sub_14126A470(player, skillId, outRank, outBonus);
    }
    if (arr.fixedCap == -1) {
        if (arr.items != nullptr) {
            sub_14020B190(arr.items, g_142C25250, -2, 0);
        }
    } else {
        sub_1410C1B00(&arr, 0);
    }
}

// 0x141264680 (205B) - sub_141264680
extern "C" void sub_141264680(const void* player, const PGuid* containerGuid, uint8_t slot) {
    void* obj = sub_141484770(containerGuid, 1, g_1427C1FF0, 0x128F);
    if (obj == nullptr) {
        return;
    }
    const BagGuidArray* arr = static_cast<const BagGuidArray*>(sub_1413CFF20(obj));
    if (arr == nullptr || slot >= arr->count) {
        return;
    }
    const PGuid itemGuid = arr->items[slot];
    if (static_cast<uint8_t>(itemGuid.hi >> 58) == 0) {
        return;
    }
    const uint8_t bagIdx = sub_141268700(player, containerGuid);
    BagQueryPacket pkt;
    std::memset(&pkt, 0, sizeof(pkt));
    pkt.heapCap = -1;
    sub_1424D3120(&pkt);
    pkt.flag68 = bagIdx;
    pkt.slot69 = slot;
    sub_1402BCD10(&pkt);
    if (pkt.heapCap >= 0) {
        sub_14020B190(pkt.heapData, ".?AUJamInvItem@@", -6, 0);
    }
}

// 0x14126e3b0 (171B) - sub_14126E3B0
extern "C" void sub_14126E3B0(void* player, const UseBagItemReq* req) {
    uint8_t bag = 0;
    uint8_t slot = 0;
    if (sub_14126AE00(player, const_cast<UseBagItemReq*>(req), &bag, &slot) == 0) {
        return;
    }
    if (sub_1415D8160(1, 0, 0) == 0) {
        sub_1415D8E00(0xA0);
        return;
    }
    sub_14125474C(player, sub_1415E4180());
    std::memcpy(g_1431AE360, req->itemGuidPtr, sizeof(PGuid));
    sub_1415E5490(req->itemGuidPtr, 1);
    UseBagItemPkt pkt;
    sub_140A826B0(&pkt);
    pkt.payload[0] = bag;
    pkt.payload[1] = slot;
    sub_1402BCD10(&pkt);
}

// 0x14118e2a0 (152B) - sub_14118E2A0
extern "C" void sub_14118E2A0(StreamPosState* state, void* stream) {
    sub_1405B8480(stream, &state->flags);
    sub_1405B8520(stream, &state->x);
    sub_1405B8520(stream, &state->y);
    sub_1405B8520(stream, &state->z);
    sub_1405B85C0(stream, &state->facing);
    if ((state->flags & 4u) != 0) {
        sub_1402AA770(stream, &state->transportGuid);
        state->flags &= ~4u;
    } else {
        state->transportGuid = { 0, 0 };
    }
}

// 0x1411d4a50 (121B) - sub_1411D4A50
extern "C" SocketBaseObj* sub_1411D4A50(SocketBaseObj* self, uint32_t flags) {
    self->vtable = &g_1427BC800;
    sub_1411D6880(self->listB8);
    sub_1411DAD60(self->mgrB0, self, 4);
    sub_140255FC0(self->listB8);
    sub_1411D4080(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x6B8);
    }
    return self;
}

// 0x141252760 (113B) - sub_141252760
extern "C" void sub_141252760(PlayerBufOwner* owner, const PGuid* guid, uint32_t a, uint32_t b) {
    PlayerBufNode* node = static_cast<PlayerBufNode*>(sub_14124C0F0(owner->bufList, 2, 0, 0));
    node->guid = *guid;
    node->a = a;
    node->b = b;
}

// 0x141268700 (111B) - sub_141268700
extern "C" uint8_t sub_141268700(const void* ownerPtr, const void* targetPtr) {
    const PlayerInvOwner* owner = static_cast<const PlayerInvOwner*>(ownerPtr);
    const PGuid* target = static_cast<const PGuid*>(targetPtr);
    for (uint8_t i = 0; i < owner->count; ++i) {
        const PGuid& g = owner->items[i];
        if (g.lo == target->lo && g.hi == target->hi) {
            return i;
        }
    }
    return 0xFFu;
}

// 0x1412746a0 (111B) - sub_1412746A0
extern "C" PlayerSlotObj* sub_1412746A0(PlayerSlotObj* slot) {
    slot->slotWord0 = 0;
    slot->ptr110 = slot->inline128;
    slot->slotWord8 = 0;
    slot->slotFlags = 0;
    slot->slotHandle = 0;
    slot->slotCount = 0;
    slot->slotMode = 0;
    slot->slotCap = 0;
    slot->slotTail = 0;
    slot->slotState = 0;
    slot->slotTag = 0x8000000000000001ULL;
    sub_141275810(slot);
    return slot;
}

// 0x14126d550 (109B) - sub_14126D550
extern "C" void sub_14126D550(const PlayerUseCtx* ctx) {
    void* player = sub_141268AF0();
    if (player == nullptr) {
        return;
    }
    PGuid guid = (ctx->flag38 != 0) ? ctx->guid20 : PGuid{ 0, 0 };
    const uint32_t val = (ctx->flag38 != 0) ? ctx->val30 : 0;
    sub_1412562DC(player, ctx->arg40, ctx->arg58, ctx->flag38, &guid, val);
}

// 0x141272670 (109B) - sub_141272670
extern "C" uint8_t sub_141272670(PlayerUnitObj* unit, void* mgr) {
    if (unit == nullptr || unit->unitType != 3) {
        return 1;
    }
    if (sub_1412F2550(unit, mgr) <= 1) {
        sub_1412A57A0(unit);
        return 1;
    }
    if (((unit->desc->flags1DC >> 13) & 1u) != 0) {
        sub_141273610(mgr, unit);
    }
    return 1;
}

// 0x14126cce0 (108B) - sub_14126CCE0
extern "C" uint8_t sub_14126CCE0() {
    PlayerClassObj* player = static_cast<PlayerClassObj*>(sub_141268AF0());
    if (player == nullptr || player->sub->errTitleId == 0) {
        return 1;
    }
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142CC9790, player->sub->errTitleId, 0, handleBuf);
    if (rec != nullptr) {
        sub_1415D8E00(0x114, sub_1423751F0(rec, player->desc->gender));
    }
    return 1;
}

// 0x14119a170 (107B) - sub_14119A170
extern "C" void sub_14119A170(PlayerMoveState* self, uint32_t timestamp, uint32_t kind, uint8_t flag, float val) {
    if (((self->flags58 >> 30) & 1u) != 0) {
        return;
    }
    PlayerDeferredEv* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(timestamp, kind));
    ev->flags4C = static_cast<uint8_t>((ev->flags4C & 0xFDu) | ((flag & 1u) << 1));
    ev->val24 = val;
    ev->flags8C |= 0x408u;
    sub_1411AC830(self->queue190, ev);
    sub_14119A650(self);
}

// 0x141195240 (105B) - sub_141195240
extern "C" void sub_141195240(PlayerMoveState* self) {
    sub_141194010(self);
    unlinkTsNode(&self->moveLink);
    self->flags5C &= 0xFFFEFFFFu;
    self->flags58 &= 0xFF9FF700u;
}

// 0x141274630 (105B) - sub_141274630
extern "C" PlayerSlotObj* sub_141274630(PlayerSlotObj* slot) {
    slot->slotWord0 = 0;
    slot->ptr110 = slot->inline128;
    slot->slotWord8 = 0;
    slot->slotFlags = 0;
    slot->slotHandle = 0;
    slot->slotCount = 0;
    slot->slotMode = 0;
    slot->slotCap = 0;
    slot->slotTail = 0;
    slot->slotTag = 0x8000000000000001ULL;
    sub_141276680(slot);
    return slot;
}

// 0x1411d4080 (104B) - sub_1411D4080
extern "C" void sub_1411D4080(void* selfPtr) {
    SocketBaseObj* self = static_cast<SocketBaseObj*>(selfPtr);
    self->vtable = &g_1427BC4F0;
    sub_1404E1350(self->lock80);
    unlinkTsNode(&self->link);
}

// 0x141244ba0 (104B) - sub_141244BA0
extern "C" uint8_t* sub_141244BA0(const void* guid, int32_t index) {
    if (g_142F87EC0 == nullptr || sub_140B8DD50(g_142F87EC0, guid) == 0) {
        return nullptr;
    }
    if (static_cast<uint32_t>(index) >= 0x13u) {
        return nullptr;
    }
    return g_142F87EC0 + static_cast<int64_t>(index) * 0x240 + 0x10;
}

// 0x14126a110 (104B) - sub_14126A110
extern "C" int32_t sub_14126A110(PlayerClassObj* player) {
    if ((player->flagE7B9 & 0x40u) != 0) {
        const float base = static_cast<float>(sub_141269D00(player, 0, 0));
        return static_cast<int32_t>(base * player->sub->mult1F1C * 0.01f);
    }
    return static_cast<int32_t>(static_cast<float>(player->sub->baseVal1EEC) * player->sub->mult1F14);
}

// 0x14118b940 (102B) - sub_14118B940
extern "C" void sub_14118B940(JobOwnerObj* owner) {
    if ((owner->flags & 1u) == 0) {
        return;
    }
    while ((owner->primary->headTagged & 1u) == 0 && owner->primary->headTagged != 0) {
        JobListNode* node = reinterpret_cast<JobListNode*>(owner->primary->headTagged);
        sub_1408A9E40(node->job);
    }
    if (owner->secondary == nullptr) {
        return;
    }
    while ((owner->secondary->headTagged & 1u) == 0 && owner->secondary->headTagged != 0) {
        JobListNode* node = reinterpret_cast<JobListNode*>(owner->secondary->headTagged);
        sub_1408A9E40(node->job);
    }
}

// 0x141194910 (102B) - sub_141194910
extern "C" uint8_t sub_141194910(PlayerMoveState* self) {
    uint32_t flags = self->flags58;
    if (((flags >> 23) & 1u) == 0 || (flags & 0x1080000u) != 0) {
        return 0;
    }
    flags = (flags & 0xFDEFE7FFu) | (1u << 24);
    self->flags58 = flags;
    sub_141195740(self, 0, 1);
    if (((self->flags58 >> 11) & 1u) == 0) {
        sub_141190C60(self, 0, 0);
    }
    sub_141191D80(self);
    return 1;
}

// 0x14126df40 (102B) - sub_14126DF40
extern "C" uint8_t sub_14126DF40(const PGuid* guid, void*, void*, const uint32_t* targetIdPtr) {
    PlayerCoreObj* player = static_cast<PlayerCoreObj*>(sub_141268AF0());
    if (player != nullptr &&
        guid->lo == player->guidPtr->lo &&
        guid->hi == player->guidPtr->hi) {
        FindUnitCtx ctx;
        ctx.player = player;
        ctx.pad08 = 0;
        ctx.flag0C = 0;
        ctx.targetId = *targetIdPtr;
        ctx.active = 1;
        sub_141480850(&sub_141272C70, &ctx);
    }
    return 1;
}
