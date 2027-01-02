// Wave 100 Batch 2: Tier 1 Core / SThread / AuroraClubs / SockAddr / OsSecureRandom / OsTcp rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w100cb_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW100cbSThreadTrackTag[] =
    ".?AV?$TSList@USThreadTrack@@V?$TSGetLink@USThreadTrack@@@@$07@@";
static const char kW100cbSThreadAtExitTag[] =
    ".?AV?$TSList@USThreadAtExitCallback@@V?$TSGetLink@USThreadAtExitCallback@@@@$07@@";
static const char kW100cbSThreadPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\Source\\W32\\SThread.cpp";
static const char kW100cbClubsPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\AuroraClubsUI.cpp";
static const char kW100cbSockAddrPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h";
static const char kW100cbSecureRandPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsSecureRandom.cpp";
static const char kW100cbOsTcpPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";
static const char kW100cbMaxQueueFmt[] =
    "WowConnection: MaxSendQueueSize Reached! m_bytesQueued=%d, Dropping connection to %s";
static const char kW100cbCallingProcFmt[] = "Calling thread proc %p\n";
static const char kW100cbStoppingFmt[] = "Thread %lu (%s:%p) is stopping.\n";

inline u32 w100cb_fnv1a(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s++));
    }
    return h;
}

inline void w100cb_unlink(u64* link) noexcept {
    const u64 next = link[0];
    if (next == 0) return;
    const u64 prev = link[1];
    u64* prev_next = (prev == 0 || (prev & 1ULL) != 0)
        ? reinterpret_cast<u64*>(prev & ~1ULL)
        : reinterpret_cast<u64*>(prev + static_cast<i64>(reinterpret_cast<u64>(link) - w100cb_at<u32>(reinterpret_cast<void*>(next), 8)));
    *prev_next = next;
    w100cb_at<u64>(reinterpret_cast<void*>(next), 8) = prev;
    link[0] = 0;
    link[1] = 0;
}

inline bool w100cb_hashset_contains(u64 cap, const u8* buckets, u32 key) noexcept {
    if (!buckets || cap == 0) return false;
    u64 h = static_cast<u64>(key) * 0xFF51AFD7ED558CCDULL;
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    h ^= (h >> 33);
    const u64 idx = (cap - 1ULL) & h;
    const u64* cur = *reinterpret_cast<const u64* const*>(buckets + 8ULL * idx);
    while (cur != nullptr) {
        if (*reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(cur) + 8) == key) {
            return true;
        }
        cur = reinterpret_cast<const u64*>(*cur);
    }
    return false;
}

} // namespace

extern "C" {

extern const char Buf[];
extern u8 unk_142C8F518[];
extern void* off_142B78290;
extern u8 unk_142B8E238[];
extern u64 qword_142BBF258;
extern u8* qword_142BBF260;
extern u64 qword_142BBF238;
extern u8* qword_142BBF240;
extern void* off_142B8E230;
extern void* qword_142CA5528;
extern i32 dword_14337F704;
extern void* off_1427BC6E8;
extern void* off_1427BC748;
extern char* off_142BA68B8[];
extern char* off_142BA6880[];

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void sub_1402109A0(void* lock);
extern void sub_140210A80(void* lock);
extern void sub_1402114E0(u32 tid, const char* name);
extern void sub_140211450(const char* fmt, ...);
extern u64* sub_140210D80(void* list);
extern void sub_140210CA0(void* list);

extern void sub_1406DA710(void* out, const u64* zero);
extern void sub_1406FE2A0(void* cache, void* out_iter, const void* key);
extern void sub_140A211E0(u64* set, void* out, const u32* key);
extern void sub_1409C0B30(void* mgr, const void* guid, u64 arg2, void* cb, void* ctx);
extern void sub_14192C450();

extern void sub_14024F150(void* queue, const void* data, u32 len);
extern void sub_140257210(void* mgr, void* conn, u32 state);
extern const char* sub_1411CF5F0(char* buf, const void* addr, u16 port);
extern void sub_140250070(const char* fmt, u32 queued, const char* addr_str);
extern void cfgmm_140253b40(void* conn, u64 reason);

extern void sub_1405C0BB0(const void* data, u64 len, u32* lo, u32* hi);
extern void sub_1404FF230(void* dst, const void* src, u64 len);

extern void sub_1411D2AC0(void* obj, void* mgr, i32 a2, i32 a3, u64 a4, u64 a5);
extern u64 sub_1411DAD60(void* mgr, void* obj, u64 state);
extern u64 sub_1411D7DE0(void* obj);
extern void sub_1411DB5C0(const char* fmt, const char* tag);
extern void sub_1404E1320(void* lock);
extern void v41_1411d7600(void* obj);
extern void* sw_w_140212420(void* fn, void* ctx, void* out_tid, u64 a4, u64 a5, i32 flags);
extern void sub_1411DF8D0();

} // extern "C"

namespace wow::core {

// 0x140211E20 (558B) - SThreadCreateTracked
u64 SThreadCreateTracked(u32 stack_size, void* proc, void* ctx, i32 flags, u32* out_tid, const char* name) {
    u64* wrapper = static_cast<u64*>(sub_14020B0A0(32u, 7, reinterpret_cast<const char*>(proc), 0u, -7, 8));
    wrapper[0] = reinterpret_cast<u64>(proc);
    wrapper[1] = reinterpret_cast<u64>(ctx);

    u8* track = static_cast<u8*>(sub_14020B0A0(88u, 8, kW100cbSThreadTrackTag, 0u, -2, 8));
    std::memset(track, 0, 20);
    wrapper[2] = reinterpret_cast<u64>(track);

    const char* src_name = name ? name : Buf;
    char* dst_name = reinterpret_cast<char*>(track + 20);
    for (u32 i = 0; i < 63; ++i) {
        dst_name[i] = src_name[i];
        if (src_name[i] == '\0') break;
    }
    dst_name[63] = '\0';

    u32 tid = 0;
    const u64 handle = static_cast<u64>(stack_size) ^ static_cast<u64>(flags);
    if (handle != 0) {
        wrapper[3] = handle;
        *reinterpret_cast<u32*>(track + 16) = tid;
        sub_1402109A0(unk_142C8F518);
        w100cb_unlink(reinterpret_cast<u64*>(track));
        u64* head = static_cast<u64*>(off_142B78290);
        *reinterpret_cast<u64*>(track) = reinterpret_cast<u64>(head);
        *reinterpret_cast<u64*>(track + 8) = head[1];
        head[1] = reinterpret_cast<u64>(track);
        off_142B78290 = track;
        sub_140210A80(unk_142C8F518);
        if (out_tid != nullptr) {
            *out_tid = tid;
        }
        return handle;
    }

    w100cb_unlink(reinterpret_cast<u64*>(track));
    sub_14020B190(track, kW100cbSThreadTrackTag, -2, 0);
    sub_14020B190(wrapper, kW100cbSThreadPath, static_cast<std::int32_t>(464ULL), 0);
    return 0;
}

// 0x14192CBE0 (557B) - AuroraClubsLookupOrRequestMember
u64 AuroraClubsLookupOrRequestMember(const u64* guid, u64 club_id, u32 member_id, u64 callback_ctx) {
    u64 key_guid[2] = {guid[0], guid[1]};
    const u32 high_type = static_cast<u32>(key_guid[1] >> 58);
    if (high_type != 30u && high_type != 0u) {
        const u64 zero[2] = {0, 0};
        u64 tmp[4] = {};
        sub_1406DA710(tmp, zero);
        key_guid[0] = tmp[0];
        key_guid[1] = tmp[1];
    }

    struct ClubKey {
        u64 guid_lo;
        u64 guid_hi;
        u64 club_id;
    };
    ClubKey lookup_key{key_guid[0], key_guid[1], club_id};
    u64 iter[4] = {};
    sub_1406FE2A0(unk_142B8E238, iter, &lookup_key);
    u8* entry = reinterpret_cast<u8*>(iter[0]);
    if (entry != nullptr && (entry[232] & 1u) != 0) {
        return reinterpret_cast<u64>(entry + 32);
    }

    if (!w100cb_hashset_contains(qword_142BBF258, qword_142BBF260, member_id) &&
        !w100cb_hashset_contains(qword_142BBF238, qword_142BBF240, member_id)) {
        sub_140A211E0(&qword_142BBF238, &lookup_key, &member_id);
        const u32 hash = w100cb_fnv1a(kW100cbClubsPath);
        u8* req = static_cast<u8*>(sub_14020B0A0(16u, 34, kW100cbClubsPath, hash, 275, 0));
        *reinterpret_cast<u64*>(req) = callback_ctx;
        *reinterpret_cast<u32*>(req + 8) = member_id;
        sub_1409C0B30(&off_142B8E230, guid, club_id, reinterpret_cast<void*>(&sub_14192C450), req);
    }
    return 0;
}

// 0x140252D62 (535B) - WowConnectionQueueSendData
void WowConnectionQueueSendData(void* conn, const u64* buf_desc) {
    const u32 len = static_cast<u32>(buf_desc[2]);
    if (len == 0) {
        i32& st = w100cb_at<i32>(conn, 188);
        if (st < 2) st = 2;
        return;
    }
    if (w100cb_at<u32>(conn, 212) != 5u) {
        return;
    }

    const void* payload = reinterpret_cast<const void*>(buf_desc[0]);
    sub_14024F150(static_cast<u8*>(conn) + 8, payload, len);
    const u32 new_queued = w100cb_at<u32>(conn, 64) + len;
    w100cb_at<u64>(conn, 576) += len;
    w100cb_at<u32>(conn, 64) = new_queued;
    if (new_queued >= w100cb_at<u32>(conn, 68)) {
        w100cb_at<u32>(conn, 68) = new_queued;
    }

    bool allow_queue = true;
    if (new_queued >= w100cb_at<u32>(conn, 152)) {
        u64 slot_val = w100cb_at<u64>(conn, 72);
        void* cb_obj = ((slot_val & 1ULL) != 0)
            ? reinterpret_cast<void*>(slot_val & ~1ULL)
            : static_cast<u8*>(conn) + 72;
        void* self_ptr = conn;
        using OverflowFn = u8 (*)(void*, void**);
        void** vtbl = *reinterpret_cast<void***>(cb_obj);
        allow_queue = reinterpret_cast<OverflowFn>(vtbl[8 / 8])(cb_obj, &self_ptr) != 0;
    }

    if (allow_queue) {
        i32& st = w100cb_at<i32>(conn, 188);
        if (st < 1) st = 1;
        sub_140257210(qword_142CA5528, conn, w100cb_at<u32>(conn, 212));
        return;
    }

    const u16 family = w100cb_at<u16>(conn, 336);
    const u16 port = (family == 2u || family == 23u) ? w100cb_at<u16>(conn, 338) : 0u;
    u64 addr_buf[3] = {0, 0, 0};
    if (family == 2u) {
        addr_buf[0] = w100cb_at<u32>(conn, 340);
        addr_buf[2] = 1;
    } else if (family == 23u) {
        std::memcpy(addr_buf, static_cast<u8*>(conn) + 344, 16);
        addr_buf[2] = 2;
    }
    char addr_str[80];
    const char* formatted = sub_1411CF5F0(addr_str, addr_buf, port);
    sub_140250070(kW100cbMaxQueueFmt, w100cb_at<u32>(conn, 64), formatted);
    if (static_cast<u32>(addr_buf[2]) == 3u && addr_buf[0] != 0) {
        sub_14020B190(reinterpret_cast<void*>(addr_buf[0]), kW100cbSockAddrPath, static_cast<std::int32_t>(37ULL), 0);
    }
    cfgmm_140253b40(conn, 7ULL);
    i32& st = w100cb_at<i32>(conn, 188);
    if (st < 2) st = 2;
}

// 0x140212210 (518B) - SThreadEntryTrampoline
u32 SThreadEntryTrampoline(u64* wrapper) {
    sub_1402109A0(unk_142C8F518);
    u8* track = reinterpret_cast<u8*>(wrapper[2]);
    using ThreadProc = u32 (*)(void*);
    auto proc = reinterpret_cast<ThreadProc>(wrapper[0]);
    void* arg = reinterpret_cast<void*>(wrapper[1]);
    const u32 tid = *reinterpret_cast<const u32*>(track + 16);
    const char* name = reinterpret_cast<const char*>(track + 20);
    sub_1402114E0(0xFFFFFFFFu, name);
    sub_140210A80(unk_142C8F518);

    sub_140211450(kW100cbCallingProcFmt, reinterpret_cast<void*>(proc));
    const u32 exit_code = proc(arg);
    sub_140211450(kW100cbStoppingFmt, tid, name, reinterpret_cast<void*>(proc));

    sub_1402109A0(unk_142C8F518);
    w100cb_unlink(reinterpret_cast<u64*>(track));
    sub_14020B190(track, kW100cbSThreadTrackTag, -2, 0);
    sub_140210A80(unk_142C8F518);

    sub_14020B190(wrapper, kW100cbSThreadPath, static_cast<std::int32_t>(422ULL), 0);
    (void)kW100cbSThreadAtExitTag;
    (void)&sub_140210D80;
    (void)&sub_140210CA0;
    return exit_code;
}

// 0x142529120 (508B) - OsSecureRandomFillBytes
void OsSecureRandomFillBytes(u8* dst, u32 len) {
    u8 entropy[144] = {};
    *reinterpret_cast<u32*>(entropy + 24) = 64;
    const u32 hash = w100cb_fnv1a(kW100cbSecureRandPath);
    void* probe = sub_14020B0A0(1u, 19, kW100cbSecureRandPath, hash, 83, 0);
    sub_14020B190(probe, kW100cbSecureRandPath, static_cast<std::int32_t>(84ULL), 0);
    *reinterpret_cast<void**>(entropy + 128) = probe;
    *reinterpret_cast<i32**>(entropy + 136) = &dword_14337F704;
    *reinterpret_cast<i32*>(entropy + 120) = ++dword_14337F704;

    u32 state[2] = {0, 0};
    sub_1405C0BB0(dst, len, &state[0], &state[1]);
    sub_1405C0BB0(entropy, 144ULL, &state[0], &state[1]);

    u32 chunk = (len > 4u) ? 4u : len;
    sub_1404FF230(dst, state, chunk);
    u8* out = dst + chunk;
    u32 rem = len - chunk;
    while (rem > 0) {
        u64 seed = 0;
        std::memcpy(&seed, state, 8);
        sub_1405C0BB0(&seed, 8ULL, &state[0], &state[1]);
        const u32 n = (rem > 4u) ? 4u : rem;
        sub_1404FF230(out, state, n);
        out += n;
        rem -= n;
    }
}

// 0x1411D9940 (437B) - OsTcpCreateConnectionAndAttach
u64 OsTcpCreateConnectionAndAttach(void* mgr, i32 a2, i32 a3, u64 a4, u64 a5) {
    const u32 hash = w100cb_fnv1a(kW100cbOsTcpPath);
    const bool use_iocp = w100cb_at<void*>(mgr, 2720) != nullptr;
    const u32 obj_sz = use_iocp ? 248u : 264u;
    const i32 line = use_iocp ? 2595 : 2603;

    void* conn = sub_14020B0A0(obj_sz, 19, kW100cbOsTcpPath, hash, line, 0);
    sub_1411D2AC0(conn, mgr, a2, a3, a4, a5);
    w100cb_at<void*>(conn, 0) = use_iocp ? off_1427BC6E8 : off_1427BC748;

    u8 scratch[56] = {};
    bool attached = false;
    if (use_iocp) {
        attached = true;
    } else {
        void* thr = sw_w_140212420(reinterpret_cast<void*>(&sub_1411DF8D0), conn, scratch, 0, 0, 0);
        w100cb_at<void*>(conn, 248) = thr;
        attached = (thr != nullptr);
    }

    using NotifyFn = u32 (*)(void*, void*, u64, void*, u64, u32, void*);
    auto cb = w100cb_at<NotifyFn>(conn, 112);
    void* user_ctx = w100cb_at<void*>(conn, 120);

    if (attached) {
        if (cb != nullptr && cb(conn, static_cast<u8*>(conn) + 40, 0ULL, user_ctx, 0ULL, 0u, scratch) != 0) {
            return sub_1411DAD60(w100cb_at<void*>(conn, 176), conn, 3ULL);
        }
        return sub_1411D7DE0(conn);
    }

    sub_1411DB5C0(use_iocp ? "%s 3" : "%s 6", use_iocp ? off_142BA68B8[0] : off_142BA6880[0]);
    if (cb != nullptr) {
        cb(nullptr, static_cast<u8*>(conn) + 40, 3ULL, user_ctx, 0ULL, 0u, scratch);
    }
    if (use_iocp) {
        w100cb_at<i64>(conn, 192) = -1;
    }
    void** vtbl = *reinterpret_cast<void***>(conn);
    using CloseFn = void (*)(void*);
    auto close_fn = reinterpret_cast<CloseFn>(vtbl[72 / 8]);
    if (close_fn == &v41_1411d7600) {
        sub_1404E1320(static_cast<u8*>(conn) + 128);
        reinterpret_cast<CloseFn>(vtbl[32 / 8])(conn);
    } else {
        close_fn(conn);
    }
    u64 res = sub_1411DAD60(w100cb_at<void*>(conn, 176), conn, 4ULL);
    if (--w100cb_at<i32>(conn, 36) == 0) {
        using DtorFn = u64 (*)(void*, u64);
        return reinterpret_cast<DtorFn>(vtbl[8 / 8])(conn, 1ULL);
    }
    return res;
}

} // namespace wow::core
