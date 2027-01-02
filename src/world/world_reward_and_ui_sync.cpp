#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct WldRewardSlot {
    u8 pad0[8];
    i32 rewardId;
    i32 requiredCount;
    u32 flags;
    u8 pad14[0x124];
};

struct WldRewardOwner {
    u8 pad0[0x2E20];
    WldRewardSlot* slots;
};

struct WldRewardEntry {
    u8 pad0[0x10];
    u64 arg;
    u8 pad18[0x10];
    u64 cbSlot;
    u8 pad30[0x20];
    u64 context;
    u64 extra;
    u8 pad60[1];
    char titleBuf[0x1000];
    char subBuf[0x40];
    u32 pad10A1;
    i32 currentCount;
    i32 targetCount;
    i32 completed;
    u32 doneFlag;
    u32 skipFlag;
};

struct WldRewardCbInfo {
    u64 size;
    u64 align;
    u8 isSmall;
};

struct WldRewardCbVtbl {
    void (*destroy)(void* self, u32 freeFlag);
    void* pad8;
    void (*getInfo)(void* self, WldRewardCbInfo* out);
    void* pad18;
    void (*cloneInto)(void* self, void* dst);
};

struct WldRewardMsg {
    void* vtable;
    u8 payload[0x28];
    i32 count;
    u32 pad34;
    const char* title;
};

struct WldRewardTarget {
    u8 pad0[0x54];
    i32 id;
};

struct WldRewardWorld {
    u8 pad0[0xE9A0];
    u8* tableBase;
};

extern "C" {
u64 wld_reward_ctx_make(void* buf);
WldRewardOwner* wld_reward_lookup(void* mgr, u32* outId, u64 ctx, u64 arg, u64 zero);
i32 wld_reward_find_slot(WldRewardOwner* owner, u32 one, i32 key, u32 zero);
bool wld_reward_validate(void* player, WldRewardOwner* owner, WldRewardSlot* slot);
i32 wld_reward_format_arg(i32 requiredCount);
void wld_reward_cb_init(void* slot, u64* cbPtr);
void wld_reward_cb_copy(void* dst, const void* src);
void* wld_reward_alloc(u64 size, u32 tag, const char* file, u32 hash, u32 line);
void wld_reward_free(void* ptr, const char* file, i32 line, u32 flags);
void wld_reward_dispatch(void* bus, i32 id, void* msgSlot, u64 extra, u32 zero);
void* wld_reward_get_local_player();
i32 wld_reward_local_count(void* base, i32 id, u32 zero);
i32 wld_reward_other_count(void* player, i32 key, i32 extra);
const char* wld_reward_get_fmt(i32 negOne, u32 z0, u32 z1);
void wld_reward_snprintf(char* out, u64 cap, const char* fmt, const char* name, i32 cur, i32 max);

extern void* g_wld_reward_mgr;
extern void* g_wld_reward_bus;
extern void* g_wld_reward_vtbl_base;
extern void* g_wld_reward_vtbl_final;
extern const char g_wld_reward_name[];
extern const char g_wld_reward_sub[];
}

static inline void wld_reward_cb_release(u64* slot) {
    u64 val = *slot;
    void* obj = ((val & 1ull) == 0) ? static_cast<void*>(slot) : reinterpret_cast<void*>(val & ~1ull);
    if (obj != nullptr) {
        (*reinterpret_cast<WldRewardCbVtbl**>(obj))->destroy(obj, 0);
        if ((val & 1ull) != 0) {
            wld_reward_free(obj, nullptr, -6, 0);
        }
    }
    *slot = 1ull;
}

static inline void wld_reward_cb_clone(u64* dst, const u64* src) {
    *dst = 1ull;
    void* obj = ((*src & 1ull) == 0) ? const_cast<u64*>(src) : reinterpret_cast<void*>(*src & ~1ull);
    if (obj == nullptr) {
        return;
    }
    WldRewardCbInfo info{};
    (*reinterpret_cast<WldRewardCbVtbl**>(obj))->getInfo(obj, &info);
    void* target = dst;
    if (!info.isSmall || info.size > 0x28 || info.align > 8) {
        target = wld_reward_alloc(info.size, 0x0B, "", 0, 0xFFFFFFFAu);
        if (target != dst) {
            *dst = reinterpret_cast<u64>(target) | 1ull;
        }
    }
    (*reinterpret_cast<WldRewardCbVtbl**>(obj))->cloneInto(obj, target);
}

static inline void wld_copy_bounded(char* dst, const char* src, u64 maxChars) {
    u64 i = 0;
    for (; i < maxChars && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

} // namespace

extern "C" {

// 0x1417BA790 (real 0x1417BB390, 1403B)
i32 wld_reward_build_tooltip(WldRewardWorld* world, i32 unusedA, i32 unusedB, WldRewardEntry* entry, void* player) {
    (void)unusedA;
    (void)unusedB;
    if (entry == nullptr || world == nullptr) {
        return 0;
    }

    entry->titleBuf[0] = '\0';
    entry->subBuf[0] = '\0';
    entry->targetCount = 0;
    entry->currentCount = 0;
    entry->doneFlag = 1;
    entry->skipFlag = 1;

    u8 tmpCtx[16]{};
    u64 ctxVal = wld_reward_ctx_make(tmpCtx);
    u32 outId = 0;
    WldRewardOwner* owner = wld_reward_lookup(g_wld_reward_mgr, &outId, ctxVal, entry->arg, 0);
    if (owner == nullptr || outId == 0) {
        return 0;
    }

    bool found = false;
    for (u32 i = 0; i < 0x19; ++i) {
        const auto* slot = reinterpret_cast<const WldRewardTarget*>(world->tableBase + i * 0x40);
        if (slot->id == static_cast<i32>(outId)) {
            found = true;
            break;
        }
    }
    if (!found) {
        return 0;
    }

    i32 slotIdx = wld_reward_find_slot(owner, 1, 0, 0);
    if (slotIdx < 0) {
        return 0;
    }
    WldRewardSlot* slot = &owner->slots[slotIdx];
    if ((slot->flags & 0x48u) == 0x08u || !wld_reward_validate(player, owner, slot)) {
        return 0;
    }
    if ((slot->flags & 0x40u) != 0) {
        entry->skipFlag = 0;
        return 1;
    }

    i32 reqCount = wld_reward_format_arg(slot->requiredCount);
    u64 cbA = 0;
    wld_reward_cb_init(&cbA, &entry->cbSlot);
    u64 cbB = 1ull;
    wld_reward_cb_clone(&cbB, &cbA);

    auto* msg = static_cast<WldRewardMsg*>(wld_reward_alloc(sizeof(WldRewardMsg), 0x0B, "", 0, 0xFFFFFFFAu));
    u64 msgSlot = reinterpret_cast<u64>(msg) | 1ull;
    if (msg != nullptr) {
        msg->vtable = g_wld_reward_vtbl_base;
        wld_reward_cb_copy(msg->payload, &cbB);
        msg->count = reqCount;
        msg->title = g_wld_reward_name;
        msg->vtable = g_wld_reward_vtbl_final;
    }
    wld_reward_cb_release(&cbB);
    wld_reward_dispatch(g_wld_reward_bus, slot->rewardId, &msgSlot, entry->extra, 0);

    i32 curCount = 0;
    if (player == wld_reward_get_local_player()) {
        curCount = wld_reward_local_count(static_cast<u8*>(player) + 0x28FE0, slot->rewardId, 0);
    } else {
        curCount = wld_reward_other_count(player, static_cast<i32>(outId), 0);
    }
    if (curCount > slot->requiredCount) {
        curCount = slot->requiredCount;
    }

    const char* fmt = wld_reward_get_fmt(-1, 0, 0);
    char formatted[0x1000]{};
    wld_reward_snprintf(formatted, sizeof(formatted), fmt, g_wld_reward_name, curCount, slot->requiredCount);
    entry->currentCount = curCount;
    entry->completed = (curCount >= slot->requiredCount) ? 1 : 0;
    entry->targetCount = slot->requiredCount;
    wld_copy_bounded(entry->titleBuf, formatted, 0xFFF);
    wld_copy_bounded(entry->subBuf, g_wld_reward_sub, 0x3F);

    wld_reward_cb_release(&cbA);
    return 1;
}

} // extern "C"
