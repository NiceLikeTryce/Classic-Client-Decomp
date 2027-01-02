#include "wow/game.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
static inline T& w100gd_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using FnSoundCreate = uintptr_t (*)(int, int, uint32_t, int, int64_t, int64_t, uintptr_t, uintptr_t, int64_t);
using FnSoundGrow = void (*)(void*, int64_t, void*);
using FnVec12Alloc = uintptr_t (*)(void*, int64_t);
using FnFreeRaw = void (*)(uintptr_t);
using FnFreeSized = int64_t (*)(uintptr_t, int64_t);
using FnDtorSub = void (*)(uintptr_t);
using FnLuaGetTop = int32_t (*)(uintptr_t);
using FnLuaType = uint32_t (*)(uintptr_t, uint32_t);
using FnLuaToUd = uintptr_t* (*)(uintptr_t, uint32_t);
using FnUnwrapUnit = uintptr_t (*)(uintptr_t);
using FnInitFallback = void (*)(void*);
using FnLock = void (*)(uintptr_t);
using FnRjRealloc = uintptr_t (*)(uintptr_t, uintptr_t, uint64_t, uint64_t);
using FnTelFlush = void (*)(uintptr_t, uintptr_t);
using FnFindObj = uintptr_t (*)(const void*, int64_t, const char*, int64_t);
using FnGetPlayerPos = void (*)(uintptr_t, float*, uintptr_t);
using FnGetInteractDist = float (*)(uintptr_t);
using FnConfirmA = void (*)(uint32_t);
using FnConfirmB = void (*)(uint32_t, uint32_t);
using FnInitPacket = void (*)(void*);
using FnSendPacket = void (*)(void*);
using FnUiErr = void (*)(int64_t, int64_t);
using FnWriteU32 = void (*)(uintptr_t, uint32_t);
using FnWriteU64 = void (*)(uintptr_t, uint64_t);
using FnFlushBits = void (*)(void*);
using FnWriteSub = uint8_t (*)(uintptr_t, uintptr_t);

} // namespace

// 0x1409EAF60 (711B) - SoundRegisterTrackedChannelHandle
void SoundRegisterTrackedChannelHandle(int sound_id) {
    if (!sound_id) return;
    uint32_t& count = w100gd_at<uint32_t>(0x142D281B0ULL, 0);
    uintptr_t handle = reinterpret_cast<FnSoundCreate>(0x1408AA2D0ULL)(
        sound_id, 3, count, 0, 0, 0, 0x1409EEBB0ULL, 0x1409EEBB0ULL, 0);
    if (handle) {
        reinterpret_cast<FnSoundGrow>(0x1409EBF60ULL)(&count, 1, nullptr);
        uint32_t idx = count++;
        w100gd_at<uintptr_t>(w100gd_at<uintptr_t>(0x142D281B8ULL, 0), 8ULL * idx) = handle;
    }
}

// 0x140B658D0 (707B) - JamVec12ByteMoveAssign
uintptr_t* JamVec12ByteMoveAssign(uintptr_t* dst, uintptr_t* src) {
    if (static_cast<int64_t>(src[2]) < 0) {
        dst[1] = 0;
        uintptr_t sbuf = src[0];
        uint64_t n = src[1];
        if (n > (dst[2] & 0x7FFFFFFFFFFFFFFFULL) || static_cast<int64_t>(dst[2]) >= 0) {
            dst[0] = reinterpret_cast<FnVec12Alloc>(0x140B699F0ULL)(dst, static_cast<int64_t>(n));
            dst[2] = n & 0x7FFFFFFFFFFFFFFFULL;
        }
        std::memcpy(reinterpret_cast<void*>(dst[0]), reinterpret_cast<const void*>(sbuf), 12ULL * n);
        dst[1] = n;
        return reinterpret_cast<uintptr_t*>(dst[0] + 12ULL * n);
    }
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2] & 0x7FFFFFFFFFFFFFFFULL;
    src[0] = 0;
    src[1] = 0;
    src[2] &= 0x8000000000000000ULL;
    return reinterpret_cast<uintptr_t*>(0x8000000000000000ULL);
}

// 0x14226EC90 (706B) - BnlDestroyListAndFreeNode
int64_t BnlDestroyListAndFreeNode(uintptr_t /*self*/, uintptr_t node) {
    if (!node) return 0;
    auto free_raw = reinterpret_cast<FnFreeRaw>(0x14020B000ULL);
    auto free_sz = reinterpret_cast<FnFreeSized>(0x14020AE60ULL);
    auto* list = w100gd_at<uintptr_t*>(node, 24);
    if (list) {
        uintptr_t cur = list[0];
        while (cur && cur != list[2]) {
            uintptr_t nxt = w100gd_at<uintptr_t>(cur, 16);
            free_raw(cur);
            list[0] = nxt;
            cur = nxt;
        }
        if (cur && cur == list[2]) {
            w100gd_at<uintptr_t>(cur, 8) = 0;
        }
        free_sz(list[4], 1);
        free_sz(reinterpret_cast<uintptr_t>(list), 40);
    }
    reinterpret_cast<FnDtorSub>(0x14226EA60ULL)(node + 32);
    return free_sz(node, 96);
}

// 0x141440030 (705B) - LuaUnwrapUnitOrFallbackSingleton
uint32_t LuaUnwrapUnitOrFallbackSingleton(uintptr_t L, uint32_t idx, uintptr_t* out_unit) {
    *out_unit = 0;
    if (reinterpret_cast<FnLuaGetTop>(0x14058FE00ULL)(L) < static_cast<int32_t>(idx)) {
        return 0;
    }
    auto lua_type = reinterpret_cast<FnLuaType>(0x1405916D0ULL);
    uint32_t t = lua_type(L, idx);
    if (t == 0) {
        return 1;
    }
    if (t == 7) {
        uintptr_t* ud = reinterpret_cast<FnLuaToUd>(0x140591690ULL)(L, idx);
        uintptr_t obj = reinterpret_cast<FnUnwrapUnit>(0x141437EE0ULL)(*ud);
        if (!obj) {
            obj = 0x142FAA2B0ULL;
            static bool s_inited = false;
            if (!s_inited) {
                s_inited = true;
                reinterpret_cast<FnInitFallback>(0x141437230ULL)(reinterpret_cast<void*>(obj));
                w100gd_at<uintptr_t>(obj, 0) = 0x1427D5208ULL;
                w100gd_at<uintptr_t>(obj, 16) = 0;
                w100gd_at<uintptr_t>(obj, 24) = 0;
                w100gd_at<uintptr_t>(obj, 56) = obj + 56;
                w100gd_at<uintptr_t>(obj, 64) = obj + 57;
                w100gd_at<uintptr_t>(obj, 80) = obj + 80;
                w100gd_at<uintptr_t>(obj, 88) = obj + 81;
                w100gd_at<uintptr_t>(obj, 32) = 0;
                w100gd_at<uint32_t>(obj, 40) = 0;
                w100gd_at<uint32_t>(obj, 48) = 0;
                w100gd_at<uint32_t>(obj, 72) = 0;
            }
        }
        *out_unit = obj;
        return obj != 0 ? 1u : 0u;
    }
    return 0;
}

// 0x141FBA580 (704B) - TelemetryAppendTypeStateEvent
uintptr_t TelemetryAppendTypeStateEvent(uintptr_t mgr, uintptr_t out_event, int32_t state) {
    reinterpret_cast<FnLock>(0x1404E1910ULL)(mgr + 2024);
    auto rj_realloc = reinterpret_cast<FnRjRealloc>(0x141F98FC0ULL);

    auto push_member = [&](const char* key, uint32_t key_len, int64_t val, uint16_t val_flags) {
        auto* arr = w100gd_at<uint32_t*>(mgr, 2008);
        uint32_t sz = arr[0];
        uint32_t cap = arr[1];
        if (sz >= cap) {
            uint32_t new_cap = cap ? (cap + ((cap + 1u) >> 1)) : 16u;
            if (!cap || new_cap > cap) {
                uintptr_t old_p = w100gd_at<uint64_t>(reinterpret_cast<uintptr_t>(arr), 8) & 0xFFFFFFFFFFFFULL;
                uintptr_t new_p = rj_realloc(w100gd_at<uintptr_t>(mgr, 2000), old_p, 32ULL * cap, 32ULL * new_cap);
                arr[1] = new_cap;
                uint64_t tag_hi = w100gd_at<uint64_t>(reinterpret_cast<uintptr_t>(arr), 8) & 0xFFFF000000000000ULL;
                w100gd_at<uint64_t>(reinterpret_cast<uintptr_t>(arr), 8) = tag_hi | new_p;
                sz = arr[0];
            }
        }
        uintptr_t base = w100gd_at<uint64_t>(reinterpret_cast<uintptr_t>(arr), 8) & 0xFFFFFFFFFFFFULL;
        uintptr_t slot = base + 32ULL * sz;
        std::memset(reinterpret_cast<void*>(slot), 0, 32);
        w100gd_at<uint32_t>(slot, 0) = key_len;
        w100gd_at<uint64_t>(slot, 8) = reinterpret_cast<uintptr_t>(key) | (static_cast<uint64_t>(1029u) << 48);
        w100gd_at<int64_t>(slot, 16) = val;
        w100gd_at<uint16_t>(slot, 30) = val_flags;
        arr[0] = sz + 1u;
    };

    push_member("type", 4, 39, 502);
    push_member("state", 5, state, state >= 0 ? 502 : 182);

    reinterpret_cast<FnTelFlush>(0x14226F050ULL)(mgr + 1968, out_event);
    reinterpret_cast<FnLock>(0x1404E1940ULL)(mgr + 2024);
    return out_event;
}

// 0x141273240 (704B) - ActivePlayerTryInteractQuestObject
void ActivePlayerTryInteractQuestObject(uintptr_t player, const uint64_t* guid, uint32_t cost, int32_t mode) {
    const void* target_guid = ((guid[1] >> 58) != 0)
        ? static_cast<const void*>(guid)
        : reinterpret_cast<const void*>(0x142F88B48ULL);
    uintptr_t obj = reinterpret_cast<FnFindObj>(0x141485370ULL)(
        target_guid, 8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ActivePlayer_C.cpp",
        4182);
    if (!obj) return;

    float ppos[3] = {};
    uintptr_t mover = w100gd_at<uintptr_t>(player, 408);
    reinterpret_cast<FnGetPlayerPos>(0x14118EF40ULL)(mover, ppos, mover + 32);

    float opos_buf[3] = {};
    using FnObjPos = float* (*)(uintptr_t, float*);
    float* opos = w100gd_at<FnObjPos>(w100gd_at<uintptr_t>(obj, 0), 448)(obj, opos_buf);
    float dx = opos[0] - ppos[0];
    float dy = opos[1] - ppos[1];
    float dz = opos[2] - ppos[2];
    float dist = reinterpret_cast<FnGetInteractDist>(0x1412CB8A0ULL)(obj);
    if (dx * dx + dy * dy + dz * dz <= dist * dist) {
        if ((guid[1] >> 58) != 0) {
            w100gd_at<uint32_t>(0x142F88F24ULL, 0) = cost;
            w100gd_at<int32_t>(0x142BA7C68ULL, 0) = mode;
            std::memcpy(reinterpret_cast<void*>(0x142F88B48ULL), guid, 16);
            if (mode == 3) {
                reinterpret_cast<FnConfirmA>(0x14109C3F0ULL)(cost);
            } else {
                reinterpret_cast<FnConfirmB>(0x14109C400ULL)(cost, static_cast<uint32_t>(mode + 1));
            }
        } else if (w100gd_at<uint32_t>(0x142F88F24ULL, 0) <= w100gd_at<uint64_t>(w100gd_at<uintptr_t>(player, 73400), 2160)) {
            uint8_t pkt[64] = {};
            reinterpret_cast<FnInitPacket>(0x140A80C80ULL)(pkt);
            std::memcpy(pkt + 32, reinterpret_cast<const void*>(0x142F88B48ULL), 16);
            pkt[48] = static_cast<uint8_t>(w100gd_at<int32_t>(0x142BA7C68ULL, 0));
            reinterpret_cast<FnSendPacket>(0x1402BD910ULL)(pkt);
        } else {
            reinterpret_cast<FnUiErr>(0x1415D9A00ULL)(41, 0);
        }
    }
}

// 0x140C1AC70 (704B) - JamCliLFGListPayloadSerialize
uint8_t JamCliLFGListPayloadSerialize(uintptr_t payload, uintptr_t stream, uintptr_t /*unused*/) {
    auto write_u32 = reinterpret_cast<FnWriteU32>(0x1405B9DB0ULL);
    auto write_u64 = reinterpret_cast<FnWriteU64>(0x1405B9F90ULL);
    uint32_t cnt_a = w100gd_at<uint32_t>(payload, 8);
    uint32_t cnt_b = w100gd_at<uint32_t>(payload, 32);
    write_u32(stream, cnt_a);
    write_u32(stream, cnt_b);
    write_u64(stream, w100gd_at<uint64_t>(payload, 48));

    uintptr_t arr_b = w100gd_at<uintptr_t>(payload, 24);
    for (int32_t i = 0; i < static_cast<int32_t>(cnt_b); ++i) {
        write_u32(stream, w100gd_at<uint32_t>(arr_b, 8LL * i));
        write_u32(stream, w100gd_at<uint32_t>(arr_b, 8LL * i + 4));
    }

    struct BitWriter {
        uintptr_t stream;
        uint8_t byte_acc;
        uint8_t bit_cnt;
    };
    BitWriter bw = {stream, 0, 0};
    uint32_t flag = w100gd_at<uint32_t>(payload, 56);
    if (flag == (flag & 1u)) {
        bw.byte_acc = static_cast<uint8_t>(flag);
        bw.bit_cnt = 1;
    }
    reinterpret_cast<FnFlushBits>(0x140A3E480ULL)(&bw);

    uint8_t all_ok = 1;
    uintptr_t arr_a = w100gd_at<uintptr_t>(payload, 0);
    auto write_sub = reinterpret_cast<FnWriteSub>(0x140C4AAC0ULL);
    for (int32_t i = 0; i < static_cast<int32_t>(cnt_a); ++i) {
        uintptr_t elem = arr_a + 128ULL * i;
        uint8_t ok = write_sub(elem, stream);
        write_u32(stream, w100gd_at<uint32_t>(elem, 120));
        if (!ok) all_ok = 0;
    }
    return all_ok;
}

} // namespace wow
