#include "wow/render.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
static inline T& w100re_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

static inline uint64_t w100re_bswap64(uint64_t v) {
    return ((v & 0x00000000000000FFULL) << 56) |
           ((v & 0x000000000000FF00ULL) << 40) |
           ((v & 0x0000000000FF0000ULL) << 24) |
           ((v & 0x00000000FF000000ULL) << 8) |
           ((v & 0x000000FF00000000ULL) >> 8) |
           ((v & 0x0000FF0000000000ULL) >> 24) |
           ((v & 0x00FF000000000000ULL) >> 40) |
           ((v & 0xFF00000000000000ULL) >> 56);
}

using FnGetTargetDims = uintptr_t (*)(uintptr_t);
using FnResBarrier = void (*)(uint32_t*, uintptr_t);
using FnFlushPending = int64_t (*)(uintptr_t);
using FnZeroMem = void (*)(void*, int64_t, uint64_t);
using FnAesCtrTail = int64_t (*)(int64_t*, uintptr_t, char*, uint64_t);
using FnAesCtrBlocks = void (*)(uintptr_t, char*, uint64_t, uintptr_t);
using FnAesEncryptOne = void (*)(uintptr_t, uintptr_t, int64_t);
using FnWmoShader = uintptr_t (*)(int64_t);
using FnWmoBindVerts = void (*)(uintptr_t, int64_t, uint8_t);
using FnGetTick = int32_t (*)(uintptr_t);
using FnVoiceCheck = uint32_t (*)(uintptr_t);
using FnVoiceSend = void (*)(uintptr_t, int64_t, int64_t);
using FnVoiceActive = int32_t (*)();
using FnReadU32 = void (*)(uintptr_t, uint32_t*);
using FnReadU8 = void (*)(uintptr_t, uint8_t*);
using FnReadBytes = int64_t (*)(uintptr_t, void*, uint64_t);
using FnVecResize = void (*)(uintptr_t);
using FnSubDeser = int64_t (*)(uintptr_t, uintptr_t, uint8_t);
using FnSubDeserBool = uint8_t (*)(uintptr_t, uintptr_t, uint8_t);
using FnFreeNode = uint8_t (*)(uintptr_t, int64_t);
using FnFieldBase = uint32_t (*)(uint8_t);
using FnBc5Palette = void (*)(uint8_t*);

} // namespace

// 0x140436760 (752B) - D3d12CommandContextFlushDrawState
int64_t D3d12CommandContextFlushDrawState(uintptr_t ctx, uint8_t bind_ib, uint8_t predication) {
    uintptr_t cmd = w100re_at<uintptr_t>(ctx, 8);

    if (w100re_at<uint8_t>(ctx, 8300)) {
        using FnSetVb = void (*)(uintptr_t, uint32_t, uintptr_t, int64_t, uint64_t);
        reinterpret_cast<FnSetVb>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(cmd, 0), 368))(
            cmd, w100re_at<uint32_t>(ctx, 8304), ctx + 8312, 0, w100re_at<uint64_t>(ctx, 8360));
        w100re_at<uint8_t>(ctx, 8300) = 0;
    }
    if (w100re_at<uint8_t>(ctx, 4056)) {
        using FnSetPso = void (*)(uintptr_t, uint64_t);
        uintptr_t pso_wrap = w100re_at<uintptr_t>(ctx, 8368);
        reinterpret_cast<FnSetPso>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(cmd, 0), 200))(
            cmd, w100re_at<uint64_t>(pso_wrap, 16));
        w100re_at<uint8_t>(ctx, 4056) = 0;
    }
    uintptr_t pso_wrap = w100re_at<uintptr_t>(ctx, 8368);
    if (w100re_at<uint32_t>(ctx, 8380) != w100re_at<uint8_t>(pso_wrap, 139)) {
        using FnSetTopo = void (*)(uintptr_t);
        reinterpret_cast<FnSetTopo>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(cmd, 0), 192))(cmd);
        w100re_at<uint32_t>(ctx, 8380) = w100re_at<uint8_t>(w100re_at<uintptr_t>(ctx, 8368), 139);
    }
    if (w100re_at<uint8_t>(ctx, 4058)) {
        using FnSetStencil = void (*)(uintptr_t, uint32_t);
        reinterpret_cast<FnSetStencil>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(cmd, 0), 160))(
            cmd, w100re_at<uint32_t>(ctx, 8384));
        w100re_at<uint8_t>(ctx, 4058) = 0;
    }
    if (w100re_at<uint8_t>(ctx, 7528)) {
        w100re_at<uint8_t>(ctx, 7528) = 0;
        uintptr_t dims = reinterpret_cast<FnGetTargetDims>(0x140213FB0ULL)(ctx + 7504);
        float rt_h = w100re_at<float>(dims, 8);
        float rt_w = w100re_at<float>(dims, 12);
        float vp[6];
        vp[0] = static_cast<float>(static_cast<int32_t>(rt_w * w100re_at<float>(ctx, 7532) + 0.5f));
        int32_t top = static_cast<int32_t>((1.0f - w100re_at<float>(ctx, 7544)) * rt_h + 0.5f);
        vp[1] = static_cast<float>(top);
        vp[2] = static_cast<float>(static_cast<int32_t>(w100re_at<float>(ctx, 7536) * rt_w + 0.5f)) - vp[0];
        int32_t bot = static_cast<int32_t>((1.0f - w100re_at<float>(ctx, 7540)) * rt_h + 0.5f);
        vp[3] = static_cast<float>(bot) - static_cast<float>(top);
        vp[4] = w100re_at<float>(ctx, 7548);
        vp[5] = w100re_at<float>(ctx, 7552);
        using FnSetVp = void (*)(uintptr_t, int64_t, const float*);
        uintptr_t c2 = w100re_at<uintptr_t>(ctx, 8);
        reinterpret_cast<FnSetVp>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(c2, 0), 168))(c2, 1, vp);
    }
    if (w100re_at<uint8_t>(ctx, 7620)) {
        w100re_at<uint8_t>(ctx, 7620) = 0;
        uintptr_t dims = reinterpret_cast<FnGetTargetDims>(0x140213FB0ULL)(ctx + 7504);
        float rt_h = w100re_at<float>(dims, 8);
        float rt_w = w100re_at<float>(dims, 12);
        int32_t left = static_cast<int32_t>(w100re_at<float>(ctx, 7628) * rt_w + 0.5f);
        if (left < 0) left = 0;
        int32_t right = static_cast<int32_t>(w100re_at<float>(ctx, 7636) * rt_w + 1.0f);
        int32_t top = static_cast<int32_t>((1.0f - w100re_at<float>(ctx, 7632)) * rt_h + 0.5f);
        if (top < 0) top = 0;
        int32_t bot = static_cast<int32_t>((1.0f - w100re_at<float>(ctx, 7624)) * rt_h + 1.0f);
        if (right > static_cast<int32_t>(rt_w)) right = static_cast<int32_t>(rt_w);
        if (bot > static_cast<int32_t>(rt_h)) bot = static_cast<int32_t>(rt_h);
        if (right < left) right = left;
        if (bot < top) bot = top;
        int32_t rect[4] = {left, top, right, bot};
        using FnSetScissor = void (*)(uintptr_t, int64_t, const int32_t*);
        uintptr_t c2 = w100re_at<uintptr_t>(ctx, 8);
        reinterpret_cast<FnSetScissor>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(c2, 0), 176))(c2, 1, rect);
    }
    if (bind_ib) {
        uintptr_t ib = w100re_at<uintptr_t>(ctx, 8288);
        if (ib) {
            uint64_t gpu_va = w100re_at<uint64_t>(ib, 48);
            if (w100re_at<uint64_t>(ctx, 8392) != gpu_va) {
                uint32_t ibv[4];
                std::memcpy(&ibv[0], &gpu_va, 8);
                ibv[2] = w100re_at<uint32_t>(ib, 0);
                ibv[3] = w100re_at<uint32_t>(ctx, 8296);
                using FnSetIb = void (*)(uintptr_t, const uint32_t*);
                uintptr_t c2 = w100re_at<uintptr_t>(ctx, 8);
                reinterpret_cast<FnSetIb>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(c2, 0), 344))(c2, ibv);
                w100re_at<uint64_t>(ctx, 8392) = gpu_va;
                uintptr_t res = w100re_at<uintptr_t>(ib, 56);
                if (res) {
                    auto* tracker = w100re_at<uint32_t*>(w100re_at<uintptr_t>(ctx, 72), 8LL * w100re_at<uint8_t>(ctx, 25));
                    reinterpret_cast<FnResBarrier>(0x140438ED0ULL)(tracker, res + 96);
                }
            }
        }
    }
    int64_t res = reinterpret_cast<FnFlushPending>(0x1404327C0ULL)(ctx);
    uintptr_t heap = w100re_at<uintptr_t>(ctx, 112);
    if (heap) {
        uintptr_t c2 = w100re_at<uintptr_t>(ctx, 8);
        uintptr_t arg = w100re_at<uintptr_t>(ctx, 104);
        w100re_at<uint8_t>(ctx, 24) = 0;
        using FnBind = int64_t (*)(uintptr_t, uintptr_t, uintptr_t);
        res = reinterpret_cast<FnBind>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(c2, 0), 208))(c2, heap, arg);
        w100re_at<uintptr_t>(ctx, 112) = 0;
    }
    if (w100re_at<uint8_t>(ctx, 8376) != predication) {
        uintptr_t dev = w100re_at<uintptr_t>(ctx, 16);
        using FnPred = int64_t (*)(uintptr_t, uint32_t, int64_t);
        res = reinterpret_cast<FnPred>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(dev, 0), 616))(dev, predication, 0);
        w100re_at<uint8_t>(ctx, 8376) = predication;
    }
    return res;
}

// 0x1420FD1D0 (751B) - AesCtrGenerateZeroKeystreamBlocks
int64_t AesCtrGenerateZeroKeystreamBlocks(uintptr_t ctr_state, char* out_buf, uint64_t total_len, int64_t* key_ctx) {
    auto zero_mem = reinterpret_cast<FnZeroMem>(0x140500610ULL);
    uint64_t rem = total_len;
    if (total_len >= 0x4000ULL) {
        uint64_t chunks = total_len >> 14;
        uint64_t tail_len = total_len - (chunks << 14);
        while (chunks > 0) {
            zero_mem(out_buf, 0, 0x4000ULL);
            uint32_t partial = w100re_at<uint32_t>(ctr_state, 32);
            uint64_t left = 0x4000ULL;
            uintptr_t sched = static_cast<uintptr_t>(*key_ctx);
            char* cur = out_buf;
            bool run_blocks = true;
            if (partial != 0) {
                uint32_t avail = 16u - partial;
                uint32_t take = avail <= 0x4000u ? avail : 0x4000u;
                left = (avail <= 0x4000u) ? (0x4000ULL - avail) : 0ULL;
                w100re_at<uint32_t>(ctr_state, 32) = (avail <= 0x4000u) ? 16u : (partial + 0x4000u);
                for (uint32_t i = 0; i < take; ++i) {
                    out_buf[i] ^= w100re_at<char>(ctr_state, 16 + partial + i);
                }
                cur = out_buf + take;
                if (w100re_at<uint32_t>(ctr_state, 32) == 16u) {
                    w100re_at<uint32_t>(ctr_state, 32) = 0;
                    uint64_t counter = w100re_bswap64(w100re_at<uint64_t>(ctr_state, 8)) + 1ULL;
                    w100re_at<uint64_t>(ctr_state, 8) = w100re_bswap64(counter);
                } else {
                    run_blocks = false;
                }
            }
            if (run_blocks) {
                int32_t mode = w100re_at<int32_t>(sched, 352);
                auto block_fn = w100re_at<FnAesCtrBlocks>(0x142907810ULL, 8LL * mode);
                block_fn(sched, cur, left >> 4, ctr_state);
                uint64_t rem16 = left & 0xFULL;
                char* rem_ptr = cur + (left - rem16);
                if (rem16 != 0) {
                    std::memcpy(reinterpret_cast<void*>(ctr_state + 16), reinterpret_cast<const void*>(ctr_state), 16);
                    auto enc_one = w100re_at<FnAesEncryptOne>(0x142907490ULL, 32LL * mode);
                    enc_one(sched, ctr_state + 16, 1);
                    w100re_at<uint32_t>(ctr_state, 32) = static_cast<uint32_t>(rem16);
                    for (uint32_t i = 0; i < rem16; ++i) {
                        rem_ptr[i] ^= w100re_at<char>(ctr_state, 16 + i);
                    }
                }
            }
            --chunks;
        }
        rem = tail_len;
    }
    zero_mem(out_buf, 0, rem);
    return reinterpret_cast<FnAesCtrTail>(0x1420FF510ULL)(key_ctx, ctr_state, out_buf, rem);
}

// 0x141B3BE20 (751B) - WmoRenderPortalBatchDrawCalls
uint8_t WmoRenderPortalBatchDrawCalls(uintptr_t /*self*/, uintptr_t cmd, uintptr_t scene, const uint8_t* view_proj) {
    for (int i = 0; i < 4; ++i) {
        uintptr_t list_hdr = w100re_at<uintptr_t>(scene, 120 + 8 * i);
        uintptr_t node = w100re_at<uintptr_t>(list_hdr, 328);
        if ((node & 1ULL) != 0) {
            node = 0;
        }
        while (node != 0 && (node & 1ULL) == 0) {
            int32_t link_off = w100re_at<int32_t>(list_hdr, 312);
            uintptr_t next = w100re_at<uintptr_t>(node + link_off, 8);
            if ((w100re_at<uint8_t>(node, 62) & 2u) != 0) {
                auto* batch = w100re_at<uintptr_t*>(node, 88);
                uint64_t draw_range = 0;
                uint64_t inst_count = 1;
                uintptr_t vb = 0;
                uintptr_t ib = 0;
                uint8_t flags_out[8] = {};
                using FnGetFmt = uint8_t (*)(uintptr_t);
                int64_t fmt = reinterpret_cast<FnGetFmt>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(batch[0], 0), 56))(batch[0]);
                using FnFillMesh = void (*)(uintptr_t, int64_t, uintptr_t*, uintptr_t*, uint64_t*, uint8_t*, uint32_t, int);
                reinterpret_cast<FnFillMesh>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(batch[2], 0), 32))(
                    batch[2], fmt, &vb, &ib, &draw_range, flags_out, 0, w100re_at<uint8_t>(reinterpret_cast<uintptr_t>(batch), 188) & 1);
                using FnBindShader = void (*)(uintptr_t, uintptr_t);
                uintptr_t shader = reinterpret_cast<FnWmoShader>(0x141B3A230ULL)(fmt);
                reinterpret_cast<FnBindShader>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(cmd, 0), 136))(cmd, shader);
                using FnBindIb = void (*)(uintptr_t, uintptr_t, uint8_t);
                reinterpret_cast<FnBindIb>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(cmd, 0), 304))(cmd, ib, 1);
                reinterpret_cast<FnWmoBindVerts>(0x1403EA1A0ULL)(cmd, vb, static_cast<uint8_t>(fmt));

                std::memcpy(reinterpret_cast<void*>(0x142BC97F0ULL), view_proj, 64);
                using FnMapCb = uint8_t* (*)(uintptr_t, uint64_t, int64_t, int64_t);
                uint8_t* cb = reinterpret_cast<FnMapCb>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(cmd, 0), 344))(cmd, 0, 1, 128);
                std::memcpy(cb, reinterpret_cast<const void*>(0x142BC97F0ULL), 128);
                using FnUnmapCb = void (*)(uintptr_t, uint64_t, int64_t);
                reinterpret_cast<FnUnmapCb>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(cmd, 0), 352))(cmd, 0, 1);
                using FnDraw = void (*)(uintptr_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, int);
                reinterpret_cast<FnDraw>(w100re_at<uintptr_t>(w100re_at<uintptr_t>(cmd, 0), 320))(
                    cmd,
                    static_cast<uint32_t>(draw_range >> 32),
                    static_cast<uint32_t>(inst_count),
                    static_cast<uint32_t>(draw_range),
                    0,
                    0,
                    0);
            }
            node = next;
        }
    }
    return 1;
}

// 0x1402B46D0 (751B) - VoiceClientUpdateKeepaliveState
int64_t VoiceClientUpdateKeepaliveState(uintptr_t arg) {
    uintptr_t mgr = w100re_at<uintptr_t>(0x142CA98D0ULL, 0);
    if (!mgr) {
        return 0;
    }
    int32_t now = reinterpret_cast<FnGetTick>(0x14097B680ULL)(arg);
    auto send_evt = reinterpret_cast<FnVoiceSend>(0x1402B46E0ULL);
    if (!reinterpret_cast<FnVoiceCheck>(0x1402B31A0ULL)(mgr) &&
        w100re_at<uintptr_t>(mgr, 2568) != 0 &&
        w100re_at<uint32_t>(mgr, 652) == 0 &&
        w100re_at<uint32_t>(mgr, 656) == 0) {
        send_evt(mgr, 2, 0);
    }
    if (w100re_at<uint32_t>(mgr, 652) != 0) {
        if (w100re_at<uint32_t>(mgr, 656) == 0) {
            send_evt(mgr, 8, 0);
            w100re_at<uint32_t>(mgr, 656) = 1;
            w100re_at<int32_t>(mgr, 672) = now + 5000;
        }
    }
    if (w100re_at<uint32_t>(mgr, 652) == 0) {
        if (w100re_at<uint32_t>(mgr, 656) == 0) {
            return 1;
        }
        send_evt(mgr, 9, 0);
        w100re_at<uint32_t>(mgr, 656) = 0;
    }
    if (w100re_at<uint32_t>(mgr, 656) != 0 && w100re_at<uintptr_t>(mgr, 2568) != 0) {
        if (now - w100re_at<int32_t>(mgr, 672) >= 0) {
            send_evt(mgr, 7, 0);
            w100re_at<int32_t>(mgr, 672) = now + 5000;
        }
        int32_t active = reinterpret_cast<FnVoiceActive>(0x1408A9AD0ULL)();
        int32_t prev = w100re_at<int32_t>(mgr, 648);
        if (active) {
            if (!prev) {
                send_evt(mgr, 3, 0);
                w100re_at<int32_t>(mgr, 648) = 1;
                w100re_at<int32_t>(mgr, 676) = now + 10000;
            }
        } else if (prev && now - w100re_at<int32_t>(mgr, 676) >= 0) {
            send_evt(mgr, 4, 0);
            w100re_at<int32_t>(mgr, 648) = 0;
        }
        if (w100re_at<uint32_t>(mgr, 2628) == 1009u) {
            w100re_at<uint32_t>(mgr, 652) = 0;
        }
    }
    return 1;
}

// 0x140B95CB0 (749B) - JamGarrisonMissionDeserialize
int64_t JamGarrisonMissionDeserialize(uintptr_t out, uintptr_t stream, uint8_t flags) {
    auto read_u32 = reinterpret_cast<FnReadU32>(0x1405B9120ULL);
    auto read_u8 = reinterpret_cast<FnReadU8>(0x1405B9080ULL);
    auto read_sub = reinterpret_cast<FnSubDeser>(0x140B968B0ULL);
    uint32_t v32 = 0;
    uint8_t v8 = 0;

    read_u32(stream, &v32); w100re_at<uint32_t>(out, 0) = v32;
    read_u8(stream, &v8);   w100re_at<uint8_t>(out, 260) = v8;
    read_u32(stream, &v32); w100re_at<uint32_t>(out, 264) = v32;
    read_u32(stream, &v32); w100re_at<uint32_t>(out, 268) = v32;
    read_u32(stream, &v32); w100re_at<uint32_t>(out, 272) = v32;
    read_u32(stream, &v32); w100re_at<uint32_t>(out, 276) = v32;
    read_u32(stream, &v32); w100re_at<uint32_t>(out, 280) = v32;
    read_u32(stream, &v32); w100re_at<uint32_t>(out, 296) = v32;
    read_u32(stream, &v32); w100re_at<uint32_t>(out, 21840) = v32;
    read_u32(stream, &v32); w100re_at<uint32_t>(out, 21844) = v32;
    read_u32(stream, &v32); w100re_at<uint32_t>(out, 21848) = v32;
    read_u32(stream, &v32); w100re_at<uint32_t>(out, 21852) = v32;
    read_u8(stream, &v8);   w100re_at<uint32_t>(out, 4) = v8;
    read_u8(stream, &v8);
    w100re_at<uint8_t>(out, 284) = (v8 >= 0x80u) ? 1 : 0;
    uint8_t has_opt = (static_cast<uint8_t>(v8 << 1) >= 0x80u) ? 1 : 0;
    if (w100re_at<uint8_t>(out, 292) != has_opt) {
        w100re_at<uint8_t>(out, 292) = has_opt;
    }
    read_u8(stream, &v8);
    uint8_t shifted = static_cast<uint8_t>(v8 << 1);
    reinterpret_cast<FnVecResize>(0x140BCD300ULL)(out + 304);
    uint8_t has_tail = (shifted >= 0x80u) ? 1 : 0;
    if (w100re_at<uint8_t>(out, 21832) != has_tail) {
        w100re_at<uint8_t>(out, 21832) = has_tail;
    }
    if (w100re_at<uint8_t>(out, 292)) {
        w100re_at<uint32_t>(out, 288) = static_cast<uint8_t>(shifted << 1) >> 4;
    }

    int32_t count = w100re_at<int32_t>(out, 312);
    for (int32_t i = 0; i < count; ++i) {
        uintptr_t elem = w100re_at<uintptr_t>(out, 304) + 21552ULL * i;
        read_u32(stream, &v32); w100re_at<uint32_t>(elem, 0) = v32;
        read_u8(stream, &v8);   w100re_at<uint8_t>(elem, 4) = v8;
        read_u32(stream, &v32); w100re_at<uint32_t>(elem, 8) = v32;
        read_u32(stream, &v32); w100re_at<uint32_t>(elem, 12) = v32;
        read_u32(stream, &v32); w100re_at<uint32_t>(elem, 16) = v32;
        read_u32(stream, &v32); w100re_at<uint32_t>(elem, 20) = v32;
        read_u8(stream, &v8);
        w100re_at<uint8_t>(elem, 24) = (v8 >= 0x80u) ? 1 : 0;
        uint8_t b1 = static_cast<uint8_t>(v8 << 1);
        uint8_t b2 = static_cast<uint8_t>(b1 << 1);
        uint8_t f1 = (b1 >= 0x80u) ? 1 : 0;
        uint8_t f2 = (b2 >= 0x80u) ? 1 : 0;
        if (w100re_at<uint8_t>(elem, 32) != f1) w100re_at<uint8_t>(elem, 32) = f1;
        if (w100re_at<uint8_t>(elem, 21544) != f2) w100re_at<uint8_t>(elem, 21544) = f2;
        if (f1) w100re_at<uint32_t>(elem, 28) = static_cast<uint8_t>(b2 << 1) >> 4;
        if (f2) read_sub(elem + 40, stream, flags);
    }

    uint32_t str_len = w100re_at<uint32_t>(out, 4);
    int64_t res = reinterpret_cast<FnReadBytes>(0x1405B97B0ULL)(stream, reinterpret_cast<void*>(out + 4), str_len);
    w100re_at<uint8_t>(out, 4 + str_len) = 0;
    if (w100re_at<uint8_t>(out, 21832)) {
        return read_sub(out + 328, stream, flags);
    }
    return res;
}

// 0x14147F470 (748B) - ObjectDescriptorNotifyFieldListeners
uint8_t ObjectDescriptorNotifyFieldListeners(
    int32_t* list_hdr,
    uintptr_t obj,
    uint8_t type_id,
    int force_all,
    int allow_deferred,
    uint32_t* field_ptr,
    int xor_mask) {
    uint8_t ret = 0;
    uintptr_t node = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<uintptr_t>(list_hdr) + 16);
    if ((node & 1ULL) != 0 || node == 0) {
        return ret;
    }

    auto field_base = reinterpret_cast<FnFieldBase>(0x141489530ULL);
    while (node != 0) {
        uint8_t flags = w100re_at<uint8_t>(node, 96);
        w100re_at<uint8_t>(node, 96) = flags | 1u;
        if (force_all || ((flags & 4u) != 0 && allow_deferred)) {
            uint32_t fsize = w100re_at<uint32_t>(node, 80);
            uint32_t stride = w100re_at<uint32_t>(node, 84);
            uint32_t align = w100re_at<uint32_t>(node, 72) & 3u;
            uint32_t words = ((align + fsize + 3u) >> 2) - w100re_at<uint32_t>(node, 64);
            uint64_t byte_off = 4ULL * words;
            uint32_t diff_bits = 0;
            uint32_t idx = 0;
            char* data_ptr = nullptr;
            bool invoke = true;
            if (stride != 0) {
                diff_bits = *field_ptr ^ static_cast<uint32_t>(xor_mask);
                idx = static_cast<uint32_t>(byte_off / stride);
                data_ptr = reinterpret_cast<char*>(field_ptr) + align - 4LL * (words - ((idx * stride) >> 2));
                if (static_cast<int32_t>(idx) <= w100re_at<int32_t>(node, 88)) {
                    w100re_at<uint32_t>(node, 88) = idx;
                    invoke = false;
                }
            } else {
                w100re_at<uint32_t>(node, 64) = 1;
                data_ptr = reinterpret_cast<char*>(field_ptr) + align - byte_off;
            }
            if (invoke) {
                w100re_at<uint32_t>(node, 88) = idx;
                char* cb_data = ((flags & 8u) != 0) ? data_ptr : nullptr;
                uintptr_t user = w100re_at<uintptr_t>(node, 48);
                uint32_t base_off = field_base(type_id);
                if (stride == 1u) {
                    using FnCb1 = void (*)(uintptr_t, uint64_t, uint32_t, char*, uintptr_t, uint32_t, uint32_t);
                    auto cb = w100re_at<FnCb1>(node, 32);
                    const auto* bmask = reinterpret_cast<const uint8_t*>(&diff_bits);
                    for (uint32_t b = 0; b < 4; ++b) {
                        if (bmask[b]) {
                            cb(obj, w100re_at<uint64_t>(node, 72) - base_off, fsize, cb_data + b, user, idx + b, diff_bits);
                        }
                    }
                } else if (stride == 2u) {
                    using FnCb2 = void (*)(uintptr_t, uint64_t, uint32_t, char*, uintptr_t, uint32_t);
                    auto cb = w100re_at<FnCb2>(node, 32);
                    const auto* wmask = reinterpret_cast<const uint16_t*>(&diff_bits);
                    for (uint32_t w = 0; w < 2; ++w) {
                        if (wmask[w]) {
                            cb(obj, w100re_at<uint64_t>(node, 72) - base_off, fsize, cb_data + 2 * w, user, idx + w);
                        }
                    }
                } else {
                    using FnCb = void (*)(uintptr_t, uint64_t, uint32_t, char*, uintptr_t, uint32_t);
                    auto cb = w100re_at<FnCb>(node, 32);
                    cb(obj, w100re_at<uint64_t>(node, 72) - base_off, fsize, cb_data, user, idx);
                }
            }
            if (w100re_at<uintptr_t>(node, 40) != 0) {
                w100re_at<uint8_t>(node, 96) |= 0x10u;
            }
        }
        uintptr_t raw_next = w100re_at<uintptr_t>(node + *list_hdr, 8);
        uintptr_t next = ((raw_next & 1ULL) != 0) ? 0 : raw_next;
        uint8_t post_flags = w100re_at<uint8_t>(node, 96);
        if ((post_flags & 2u) != 0) {
            uintptr_t n2 = w100re_at<uintptr_t>(node, 16);
            if (n2) {
                uintptr_t p2 = w100re_at<uintptr_t>(node, 24);
                auto* slot = ((p2 & 1ULL) != 0 || !p2)
                    ? reinterpret_cast<uintptr_t*>(p2 & ~1ULL)
                    : reinterpret_cast<uintptr_t*>(p2 + static_cast<int32_t>(node) + 16 - w100re_at<int32_t>(n2, 8));
                *slot = n2;
                w100re_at<uintptr_t>(n2, 8) = p2;
                w100re_at<uintptr_t>(node, 16) = 0;
                w100re_at<uintptr_t>(node, 24) = 0;
            }
            uintptr_t n1 = w100re_at<uintptr_t>(node, 0);
            if (n1) {
                uintptr_t p1 = w100re_at<uintptr_t>(node, 8);
                auto* slot = ((p1 & 1ULL) != 0 || !p1)
                    ? reinterpret_cast<uintptr_t*>(p1 & ~1ULL)
                    : reinterpret_cast<uintptr_t*>(p1 + static_cast<int32_t>(node) - w100re_at<int32_t>(n1, 8));
                *slot = n1;
                w100re_at<uintptr_t>(n1, 8) = p1;
                w100re_at<uintptr_t>(node, 0) = 0;
                w100re_at<uintptr_t>(node, 8) = 0;
            }
            ret = reinterpret_cast<FnFreeNode>(0x14020AE60ULL)(node, 104);
        } else {
            ret = post_flags & 0xFEu;
            w100re_at<uint8_t>(node, 96) = ret;
        }
        node = next;
    }
    return ret;
}

// 0x140A38AE0 (748B) - Bc5DecompressBlockGridRgba32
int64_t Bc5DecompressBlockGridRgba32(const int32_t* dims, uintptr_t src, int32_t src_pitch, uintptr_t dst, uint32_t dst_pitch) {
    int32_t total_w = dims[0];
    int32_t height = dims[1];
    int32_t faces = (total_w == 6 * height) ? 6 : 1;
    int32_t face_w = (faces == 6) ? (total_w / 6) : total_w;
    auto build_pal = reinterpret_cast<FnBc5Palette>(0x1406213C0ULL);

    int64_t result = 0;
    for (int32_t f = 0; f < faces; ++f) {
        result = 0;
        for (int32_t y = 0; y < height; y += 4) {
            const auto* blk = reinterpret_cast<const uint8_t*>(src + static_cast<uint32_t>(src_pitch * (y >> 2)));
            uintptr_t rows[4];
            for (int r = 0; r < 4; ++r) {
                rows[r] = dst + static_cast<uint64_t>(dst_pitch) * static_cast<uint32_t>(r);
            }
            uint32_t max_r = static_cast<uint32_t>((height - 1 - y) < 3 ? (height - 1 - y) : 3);
            for (int32_t x = 0; x < face_w; x += 4) {
                uint32_t max_c = static_cast<uint32_t>((face_w - 1 - x) < 3 ? (face_w - 1 - x) : 3);
                uint8_t pal_r[8] = {blk[0], blk[1]};
                uint8_t pal_g[8] = {blk[8], blk[9]};
                build_pal(pal_r);
                build_pal(pal_g);

                uint32_t bit_pos = 0;
                uint64_t row_adv = 4ULL * (max_c + 1u);
                for (uint32_t r = 0; r <= max_r; ++r) {
                    uintptr_t out_row = rows[r];
                    uint32_t cur_bit = bit_pos;
                    for (uint32_t c = 0; c <= max_c; ++c) {
                        uint32_t shift = cur_bit & 7u;
                        uint32_t b_idx = cur_bit >> 3;
                        cur_bit += 3u;
                        uint32_t ig = ((static_cast<uint32_t>(blk[b_idx + 10]) >> shift) |
                                       static_cast<uint8_t>(blk[b_idx + 11] << (8u - shift))) & 7u;
                        uint32_t ir = ((static_cast<uint32_t>(blk[b_idx + 2]) >> shift) |
                                       static_cast<uint8_t>(blk[b_idx + 3] << (8u - shift))) & 7u;
                        uint32_t px = 0xFF000000u | (static_cast<uint32_t>(pal_r[ir]) << 16) |
                                      (static_cast<uint32_t>(pal_g[ig]) << 8);
                        w100re_at<uint32_t>(out_row, 4LL * c) = px;
                    }
                    rows[r] = out_row + row_adv;
                    bit_pos += 12u;
                }
                blk += 16;
            }
            result = static_cast<uint32_t>(y + 4);
        }
        src += 16LL * face_w;
        dst += 4LL * face_w;
    }
    return result;
}

// 0x140B5D700 (743B) - JamGarrisonFollowerMissionPacketRead
bool JamGarrisonFollowerMissionPacketRead(uintptr_t out, uintptr_t stream, uint8_t flags) {
    auto read_u32 = reinterpret_cast<FnReadU32>(0x1405B9120ULL);
    uint32_t count = 0;
    read_u32(stream, &count);
    uint32_t rem = w100re_at<uint32_t>(stream, 24) - w100re_at<uint32_t>(stream, 28);
    if (rem < 18ULL * count) {
        return false;
    }
    reinterpret_cast<FnVecResize>(0x140B7A3F0ULL)(out);

    count = 0;
    read_u32(stream, &count);
    rem = w100re_at<uint32_t>(stream, 24) - w100re_at<uint32_t>(stream, 28);
    if (rem < 34ULL * count + ((5ULL * count + 7ULL) >> 3)) {
        return false;
    }
    reinterpret_cast<FnVecResize>(0x140B79CB0ULL)(out + 24);

    int32_t n1 = w100re_at<int32_t>(out, 8);
    auto read_a = reinterpret_cast<FnSubDeserBool>(0x140C075F0ULL);
    for (int32_t i = 0; i < n1; ++i) {
        if (!read_a(w100re_at<uintptr_t>(out, 0) + 56ULL * i, stream, flags)) {
            return false;
        }
    }
    int32_t n2 = w100re_at<int32_t>(out, 32);
    auto read_b = reinterpret_cast<FnSubDeserBool>(0x140BBD500ULL);
    for (int32_t i = 0; i < n2; ++i) {
        if (!read_b(w100re_at<uintptr_t>(out, 24) + 96ULL * i, stream, flags)) {
            return false;
        }
    }
    return w100re_at<uint32_t>(stream, 28) <= w100re_at<uint32_t>(stream, 24);
}

} // namespace wow
