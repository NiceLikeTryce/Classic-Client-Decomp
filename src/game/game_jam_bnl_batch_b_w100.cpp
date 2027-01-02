#include "wow/game.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
static inline T& w100gb_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using FnFreeTagged = double (*)(uintptr_t, const char*, uint64_t);
using FnFreeRaw = void (*)(uintptr_t);
using FnAllocTagged = uintptr_t (*)(uint32_t, int, uint32_t, uint32_t, int, int);
using FnRngAssign = uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t);
using FnDtorOne = void (*)(uintptr_t);
using FnCopyTwo = void (*)(uintptr_t, uintptr_t);
using FnSiftDown = void (*)(uintptr_t, int64_t, int64_t, uintptr_t, uint8_t);
using FnAllocOpts = uintptr_t (*)(void*, uint64_t);
using FnWriteU8 = void (*)(uintptr_t, uint8_t);
using FnWriteU32 = void (*)(uintptr_t, uint32_t);
using FnWriteGuid = void (*)(uintptr_t, const void*);
using FnWriteSub = uint8_t (*)(const void*, uintptr_t);
using FnWriteBits = void (*)(void*, uint64_t, uint8_t);
using FnFlushBits = void (*)(void*);
using FnSmallStr = void (*)(void*, uint64_t, uint64_t);
using FnBnlEmit = void (*)(uintptr_t, const void*);
using FnBnlAllocTag = void (*)(void*, const void*);

} // namespace

// 0x140B0D500 (734B) - JamCliMailListEntryAssign
uintptr_t JamCliMailListEntryAssign(uintptr_t dst, uintptr_t src) {
    w100gb_at<uint32_t>(dst, 0) = w100gb_at<uint32_t>(src, 0);
    w100gb_at<uint8_t>(dst, 4) = w100gb_at<uint8_t>(src, 4);
    std::memcpy(reinterpret_cast<void*>(dst + 8), reinterpret_cast<const void*>(src + 8), 44);
    w100gb_at<uint64_t>(dst, 56) = w100gb_at<uint64_t>(src, 56);
    w100gb_at<uint32_t>(dst, 64) = w100gb_at<uint32_t>(src, 64);
    w100gb_at<uint32_t>(dst, 68) = w100gb_at<uint32_t>(src, 68);
    w100gb_at<uint32_t>(dst, 72) = w100gb_at<uint32_t>(src, 72);
    std::memcpy(reinterpret_cast<void*>(dst + 76), reinterpret_cast<const void*>(src + 76), 256);
    std::memcpy(reinterpret_cast<void*>(dst + 332), reinterpret_cast<const void*>(src + 332), 8000);

    if (dst + 8336 != src + 8336) {
        auto rng_assign = reinterpret_cast<FnRngAssign>(0x140AC1B60ULL);
        auto dtor_enc = reinterpret_cast<FnDtorOne>(0x140A42CC0ULL);
        auto dtor_item = reinterpret_cast<FnDtorOne>(0x1406DB640ULL);
        auto free_mem = reinterpret_cast<FnFreeTagged>(0x14020BD90ULL);
        auto copy_item = reinterpret_cast<FnCopyTwo>(0x140AEB6C0ULL);
        auto copy_vec16 = reinterpret_cast<FnCopyTwo>(0x140AC95B0ULL);
        auto copy_sub = reinterpret_cast<FnCopyTwo>(0x140AC9690ULL);

        uint64_t src_cnt = w100gb_at<uint64_t>(src, 8344);
        uint64_t dst_cnt = w100gb_at<uint64_t>(dst, 8344);
        uintptr_t src_buf = w100gb_at<uintptr_t>(src, 8336);
        uintptr_t dst_buf = w100gb_at<uintptr_t>(dst, 8336);

        if (src_cnt <= dst_cnt) {
            uintptr_t tail = rng_assign(src_buf, src_buf + 200ULL * src_cnt, dst_buf);
            uintptr_t end = dst_buf + 200ULL * dst_cnt;
            for (uintptr_t p = tail; p != end; p += 200ULL) {
                dtor_enc(p + 152);
                if (w100gb_at<int64_t>(p, 144) >= 0) {
                    free_mem(w100gb_at<uintptr_t>(p, 128), ".?AUJamItemEnchantData@@", 4294967290ULL);
                    w100gb_at<uintptr_t>(p, 128) = 0;
                }
                dtor_item(p + 8);
            }
            w100gb_at<uint64_t>(dst, 8344) = w100gb_at<uint64_t>(src, 8344);
            return dst;
        }

        int64_t cap_raw = w100gb_at<int64_t>(dst, 8352);
        if (src_cnt <= (static_cast<uint64_t>(cap_raw) & 0x7FFFFFFFFFFFFFFFULL)) {
            uintptr_t out_p = rng_assign(src_buf, src_buf + 200ULL * dst_cnt, dst_buf);
            uint64_t new_cnt = w100gb_at<uint64_t>(src, 8344);
            for (uintptr_t s = src_buf + 200ULL * dst_cnt; s != src_buf + 200ULL * new_cnt; s += 200ULL, out_p += 200ULL) {
                w100gb_at<uint8_t>(out_p, 0) = w100gb_at<uint8_t>(s, 0);
                w100gb_at<uint32_t>(out_p, 4) = w100gb_at<uint32_t>(s, 4);
                copy_item(out_p + 8, s + 8);
                copy_vec16(out_p + 128, s + 128);
                copy_sub(out_p + 152, s + 152);
                std::memcpy(reinterpret_cast<void*>(out_p + 176), reinterpret_cast<const void*>(s + 176), 17);
            }
            w100gb_at<uint64_t>(dst, 8344) = new_cnt;
            return dst;
        }

        for (uintptr_t p = dst_buf; p != dst_buf + 200ULL * dst_cnt; p += 200ULL) {
            dtor_enc(p + 152);
            if (w100gb_at<int64_t>(p, 144) >= 0) {
                free_mem(w100gb_at<uintptr_t>(p, 128), ".?AUJamItemEnchantData@@", 4294967290ULL);
                w100gb_at<uintptr_t>(p, 128) = 0;
            }
            dtor_item(p + 8);
        }
        if (w100gb_at<int64_t>(dst, 8352) >= 0) {
            free_mem(dst_buf, ".?AUJamCliMailAttachedItem@@", 4294967290ULL);
            w100gb_at<uintptr_t>(dst, 8336) = 0;
        }

        const char* tag = ".?AUJamCliMailAttachedItem@@";
        uint32_t hash = 2166136261u;
        for (const char* c = tag; *c != '\0'; ++c) {
            hash = 16777619u * (hash ^ static_cast<uint8_t>(*c));
        }
        uintptr_t fresh = reinterpret_cast<FnAllocTagged>(0x14020BCA0ULL)(
            200u * static_cast<uint32_t>(w100gb_at<uint64_t>(src, 8344)),
            11,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tag)),
            hash,
            -6,
            0);
        uint64_t fresh_cnt = w100gb_at<uint64_t>(src, 8344);
        uintptr_t s_cur = w100gb_at<uintptr_t>(src, 8336);
        uintptr_t d_cur = fresh;
        for (uint64_t i = 0; i < fresh_cnt; ++i, s_cur += 200ULL, d_cur += 200ULL) {
            w100gb_at<uint8_t>(d_cur, 0) = w100gb_at<uint8_t>(s_cur, 0);
            w100gb_at<uint32_t>(d_cur, 4) = w100gb_at<uint32_t>(s_cur, 4);
            copy_item(d_cur + 8, s_cur + 8);
            copy_vec16(d_cur + 128, s_cur + 128);
            copy_sub(d_cur + 152, s_cur + 152);
            std::memcpy(reinterpret_cast<void*>(d_cur + 176), reinterpret_cast<const void*>(s_cur + 176), 17);
        }
        w100gb_at<uint64_t>(dst, 8344) = fresh_cnt;
        w100gb_at<uintptr_t>(dst, 8336) = fresh;
        w100gb_at<uint64_t>(dst, 8352) = fresh_cnt & 0x7FFFFFFFFFFFFFFFULL;
    }
    return dst;
}

// 0x141BCCC60 (733B) - ClubContentChainHeapifyRange
double ClubContentChainHeapifyRange(uintptr_t first, uintptr_t last, uint8_t pred) {
    int64_t count = static_cast<int64_t>(last - first) / 152;
    double ret = 0.0;
    if (count < 2) {
        return ret;
    }

    auto copy_str = reinterpret_cast<FnCopyTwo>(0x14027DD60ULL);
    auto copy_chain = reinterpret_cast<FnCopyTwo>(0x141BE5DC0ULL);
    auto sift_down = reinterpret_cast<FnSiftDown>(0x141BCC830ULL);
    auto free_mem = reinterpret_cast<FnFreeTagged>(0x14020BD90ULL);
    auto free_raw = reinterpret_cast<FnFreeRaw>(0x14020B000ULL);

    for (int64_t hole = (count >> 1) - 1; hole >= 0; --hole) {
        uintptr_t elem = first + 152LL * hole;
        uint8_t tmp[152] = {};
        std::memcpy(tmp, reinterpret_cast<const void*>(elem), 20);
        copy_str(reinterpret_cast<uintptr_t>(tmp + 24), elem + 24);
        copy_chain(reinterpret_cast<uintptr_t>(tmp + 64), elem + 64);
        tmp[136] = w100gb_at<uint8_t>(elem, 136);
        if (tmp[136]) {
            w100gb_at<uint32_t>(reinterpret_cast<uintptr_t>(tmp), 88) = w100gb_at<uint32_t>(elem, 88);
            copy_str(reinterpret_cast<uintptr_t>(tmp + 96), elem + 96);
        }
        tmp[144] = w100gb_at<uint8_t>(elem, 144);

        sift_down(first, hole, count, reinterpret_cast<uintptr_t>(tmp), pred);

        if (tmp[136] && w100gb_at<int64_t>(reinterpret_cast<uintptr_t>(tmp), 112) >= 0) {
            ret = free_mem(w100gb_at<uintptr_t>(reinterpret_cast<uintptr_t>(tmp), 96), ".D", 4294967290ULL);
        }
        uintptr_t cvec = w100gb_at<uintptr_t>(reinterpret_cast<uintptr_t>(tmp), 64);
        uint64_t ccnt = w100gb_at<uint64_t>(reinterpret_cast<uintptr_t>(tmp), 72);
        for (uint64_t j = 0; j < ccnt; ++j) {
            uintptr_t item = cvec + 168ULL * j;
            free_raw(w100gb_at<uintptr_t>(item, 136));
            if (w100gb_at<int64_t>(item, 128) >= 0) {
                ret = free_mem(w100gb_at<uintptr_t>(item, 112), ".?AVClubMemberIdVeiled@bgs@@", 4294967290ULL);
                w100gb_at<uintptr_t>(item, 112) = 0;
            }
            int32_t nsub = w100gb_at<int32_t>(item, 92);
            uintptr_t sub_arr = w100gb_at<uintptr_t>(item, 80);
            for (int32_t s = 0; s < nsub; ++s) {
                uintptr_t obj = w100gb_at<uintptr_t>(sub_arr, 8LL * s);
                if (obj) {
                    using FnDtor = void (*)(uintptr_t, int64_t);
                    w100gb_at<FnDtor>(w100gb_at<uintptr_t>(obj, 0), 0)(obj, 1);
                }
            }
            free_raw(sub_arr);
            if (w100gb_at<int64_t>(item, 56) >= 0) {
                ret = free_mem(w100gb_at<uintptr_t>(item, 40), ".D", 4294967290ULL);
            }
            if (w100gb_at<int64_t>(item, 16) >= 0) {
                ret = free_mem(w100gb_at<uintptr_t>(item, 0), ".D", 4294967290ULL);
            }
        }
        if (w100gb_at<int64_t>(reinterpret_cast<uintptr_t>(tmp), 80) >= 0) {
            ret = free_mem(cvec, ".?AVClubContentChainVeiled@bgs@@", 4294967290ULL);
        }
        if (w100gb_at<int64_t>(reinterpret_cast<uintptr_t>(tmp), 40) >= 0) {
            ret = free_mem(w100gb_at<uintptr_t>(reinterpret_cast<uintptr_t>(tmp), 24), ".D", 4294967290ULL);
        }
    }
    return ret;
}

// 0x140BA7550 (703B) - JamEffectOptionRecordMoveAssign
uint8_t JamEffectOptionRecordMoveAssign(uintptr_t dst, uintptr_t src) {
    if (dst == src) {
        return 0;
    }
    static constexpr ptrdiff_t kFlagOffsets[] = {
        4, 16, 32, 44, 49, 56, 80, 92, 112, 132, 140, 148, 168, 180, 188, 196, 204, 212
    };
    for (ptrdiff_t off : kFlagOffsets) {
        uint8_t v = w100gb_at<uint8_t>(src, off);
        if (w100gb_at<uint8_t>(dst, off) != v) {
            w100gb_at<uint8_t>(dst, off) = v;
        }
    }
    std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), 216);

    if (dst + 216 != src + 216) {
        auto* dst_vec = reinterpret_cast<uintptr_t*>(dst + 216);
        auto* src_vec = reinterpret_cast<uintptr_t*>(src + 216);
        if (static_cast<int64_t>(dst_vec[2]) >= 0) {
            reinterpret_cast<FnFreeTagged>(0x14020BD90ULL)(dst_vec[0], ".?AUEffectOption@@", 4294967290ULL);
            dst_vec[0] = 0;
        }
        if (static_cast<int64_t>(src_vec[2]) < 0) {
            uint64_t cnt = src_vec[1];
            auto* sp = reinterpret_cast<const uint64_t*>(src_vec[0]);
            dst_vec[1] = 0;
            if (cnt > (dst_vec[2] & 0x7FFFFFFFFFFFFFFFULL) || static_cast<int64_t>(dst_vec[2]) >= 0) {
                dst_vec[0] = reinterpret_cast<FnAllocOpts>(0x140BCA740ULL)(dst_vec, cnt);
                dst_vec[2] = cnt & 0x7FFFFFFFFFFFFFFFULL;
            }
            std::memcpy(reinterpret_cast<void*>(dst_vec[0]), sp, cnt * 8ULL);
            dst_vec[1] = cnt;
        } else {
            dst_vec[0] = src_vec[0];
            dst_vec[1] = src_vec[1];
            dst_vec[2] = src_vec[2] & 0x7FFFFFFFFFFFFFFFULL;
            src_vec[2] &= 0x8000000000000000ULL;
            src_vec[0] = 0;
            src_vec[1] = 0;
        }
    }
    return 1;
}

// 0x140B59330 (702B) - JamCliCalendarEventSerialize
bool JamCliCalendarEventSerialize(const uint8_t* rec, uintptr_t stream) {
    auto write_u8 = reinterpret_cast<FnWriteU8>(0x1405B9C70ULL);
    auto write_u32 = reinterpret_cast<FnWriteU32>(0x1405B9DB0ULL);
    auto write_guid = reinterpret_cast<FnWriteGuid>(0x1402AB790ULL);
    auto flush_bits = reinterpret_cast<FnFlushBits>(0x140A3E480ULL);

    write_u8(stream, rec[0]);
    write_u32(stream, *reinterpret_cast<const uint32_t*>(rec + 128));
    write_guid(stream, rec + 136);
    bool ok = reinterpret_cast<FnWriteSub>(0x140C4AAC0ULL)(rec + 8, stream) != 0;

    struct BitWriter {
        uintptr_t stream;
        uint8_t byte_acc;
        uint8_t bit_cnt;
    };
    BitWriter bw = {stream, 0, 0};
    if (rec[216] == (rec[216] & 1u)) {
        bw.byte_acc = rec[216];
        bw.bit_cnt = 1;
    }
    flush_bits(&bw);
    if (!rec[216]) {
        return ok;
    }

    write_u32(stream, *reinterpret_cast<const uint32_t*>(rec + 152));
    write_u32(stream, *reinterpret_cast<const uint32_t*>(rec + 156));
    write_guid(stream, rec + 184);
    write_u32(stream, *reinterpret_cast<const uint32_t*>(rec + 200));
    write_u32(stream, *reinterpret_cast<const uint32_t*>(rec + 208));
    write_u32(stream, *reinterpret_cast<const uint32_t*>(rec + 212));

    bw = {stream, 0, 0};
    uint32_t count = *reinterpret_cast<const uint32_t*>(rec + 168);
    reinterpret_cast<FnWriteBits>(0x140A3F5F0ULL)(&bw, count, 0);
    if (rec[204] == (rec[204] & 1u)) {
        bw.byte_acc = static_cast<uint8_t>(rec[204] | (bw.byte_acc << 1));
        bw.bit_cnt += 1;
        if (bw.bit_cnt == 8) {
            write_u8(bw.stream, bw.byte_acc);
            bw.byte_acc = 0;
            bw.bit_cnt = 0;
        }
    }
    flush_bits(&bw);

    int32_t n = static_cast<int32_t>(count);
    if (n > 0) {
        bool all_ok = true;
        uintptr_t arr = *reinterpret_cast<const uintptr_t*>(rec + 160);
        auto write_elem = reinterpret_cast<FnWriteSub>(0x140BFA7C0ULL);
        for (int32_t i = 0; i < n; ++i) {
            all_ok = (write_elem(reinterpret_cast<const void*>(arr + 128ULL * i), stream) != 0) && all_ok;
        }
        if (!all_ok) {
            return false;
        }
    }
    return ok;
}

// 0x142265B80 (701B) - BnlDispatchNamedTagCallback
uintptr_t BnlDispatchNamedTagCallback(const uint8_t* state, uintptr_t out_result, uintptr_t* fn_box) {
    auto make_str = reinterpret_cast<FnSmallStr>(0x140200E10ULL);
    auto emit_cb = reinterpret_cast<FnBnlEmit>(0x142266DC0ULL);
    auto free_mem = reinterpret_cast<FnFreeTagged>(0x14020BD90ULL);

    auto release_ctrl = [](int32_t* ctrl) {
        if (!ctrl) return;
        if (--ctrl[2] == 0) {
            using FnDrop = void (*)(int32_t*);
            w100gb_at<FnDrop>(w100gb_at<uintptr_t>(reinterpret_cast<uintptr_t>(ctrl), 0), 16)(ctrl);
            if (--ctrl[3] == 0) {
                w100gb_at<FnDrop>(w100gb_at<uintptr_t>(reinterpret_cast<uintptr_t>(ctrl), 0), 24)(ctrl);
            }
        }
    };

    const auto* payload = reinterpret_cast<const uint64_t*>(state + 8);
    if (*state) {
        uintptr_t fn_obj = (*fn_box & 1ULL) ? (*fn_box & ~1ULL) : reinterpret_cast<uintptr_t>(fn_box);
        uint64_t res_pair[12] = {};
        using FnInvoke = void (*)(uintptr_t, uint64_t*, const uint64_t*);
        w100gb_at<FnInvoke>(w100gb_at<uintptr_t>(fn_obj, 0), 8)(fn_obj, res_pair, payload);

        uint8_t msg[96] = {};
        msg[0] = 1;
        make_str(msg + 8, res_pair[0], res_pair[1]);
        make_str(msg + 48, res_pair[5], res_pair[6]);
        w100gb_at<uint32_t>(reinterpret_cast<uintptr_t>(msg), 88) = static_cast<uint32_t>(res_pair[10]);
        emit_cb(out_result, msg);

        if (msg[0]) {
            if (w100gb_at<int64_t>(reinterpret_cast<uintptr_t>(msg), 64) >= 0) {
                free_mem(w100gb_at<uintptr_t>(reinterpret_cast<uintptr_t>(msg), 48), ".D", 4294967290ULL);
            }
            if (w100gb_at<int64_t>(reinterpret_cast<uintptr_t>(msg), 24) >= 0) {
                free_mem(w100gb_at<uintptr_t>(reinterpret_cast<uintptr_t>(msg), 8), ".D", 4294967290ULL);
            }
        } else {
            release_ctrl(w100gb_at<int32_t*>(reinterpret_cast<uintptr_t>(msg), 16));
        }
        if (static_cast<int64_t>(res_pair[7]) >= 0) {
            free_mem(res_pair[5], ".D", 4294967290ULL);
        }
        if (static_cast<int64_t>(res_pair[2]) >= 0) {
            free_mem(res_pair[0], ".D", 4294967290ULL);
        }
    } else {
        uintptr_t tag_src = static_cast<uintptr_t>(*payload);
        uint64_t str_tmp[6] = {};
        make_str(str_tmp, w100gb_at<uint64_t>(tag_src, 0), w100gb_at<uint64_t>(tag_src, 8));
        w100gb_at<uint32_t>(reinterpret_cast<uintptr_t>(str_tmp), 40) = w100gb_at<uint32_t>(tag_src, 40);

        uint8_t msg[80] = {};
        msg[0] = 0;
        reinterpret_cast<FnBnlAllocTag>(0x142264860ULL)(msg + 8, str_tmp);
        if (static_cast<int64_t>(str_tmp[2]) >= 0) {
            free_mem(str_tmp[0], ".D", 4294967290ULL);
        }
        emit_cb(out_result, msg);
        if (msg[0]) {
            if (w100gb_at<int64_t>(reinterpret_cast<uintptr_t>(msg), 64) >= 0) {
                free_mem(w100gb_at<uintptr_t>(reinterpret_cast<uintptr_t>(msg), 48), ".D", 4294967290ULL);
            }
            if (w100gb_at<int64_t>(reinterpret_cast<uintptr_t>(msg), 24) >= 0) {
                free_mem(w100gb_at<uintptr_t>(reinterpret_cast<uintptr_t>(msg), 8), ".D", 4294967290ULL);
            }
        } else {
            release_ctrl(w100gb_at<int32_t*>(reinterpret_cast<uintptr_t>(msg), 16));
        }
    }

    uintptr_t dtor_obj = (*fn_box & 1ULL) ? (*fn_box & ~1ULL) : reinterpret_cast<uintptr_t>(fn_box);
    if (dtor_obj) {
        using FnDestroy = void (*)(uintptr_t, uint64_t);
        w100gb_at<FnDestroy>(w100gb_at<uintptr_t>(dtor_obj, 0), 0)(dtor_obj, 0);
        if (*fn_box & 1ULL) {
            free_mem(*fn_box & ~1ULL, nullptr, 4294967290ULL);
        }
        *fn_box = 1;
    }
    return out_result;
}

} // namespace wow
