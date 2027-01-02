// Wave 100 Batch 1: Tier 1 Core / Minimap / OsTcp / SThread / Calendar / SockAddr rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/core.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w100ca_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW100caMinimapPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\Minimap.cpp";
static const char kW100caOsTcpPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";
static const char kW100caSThreadPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\Source\\W32\\SThread.cpp";
static const char kW100caCalendarPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\Calendar.cpp";
static const char kW100caSockAddrPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h";
static const char kW100caPendingInviteTag[] =
    ".?AV?$TSList@UPENDINGINVITENODE@@V?$TSGetLink@UPENDINGINVITENODE@@@@$07@@";

inline u32 w100ca_fnv1a(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s++));
    }
    return h;
}

inline void w100ca_copy_str(char* dst, const char* src, std::size_t max_chars) noexcept {
    std::size_t i = 0;
    for (; i < max_chars && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

} // namespace

extern "C" {

extern float qword_142D238E0[2];
extern u64 xmmword_1431AD520[][2];
extern u32 dword_1431AD51C;
extern void* qword_142D16540;
extern void* qword_142D16350;
extern void* off_142B8DE90;
extern float xmmword_142D23690[];
extern i32 dword_142BA2FE0;
extern i32 xmmword_142D23680[];
extern i32 dword_142BA2FDC;
extern u8 byte_142D23145;

extern char* off_142BA68A0[];
extern char* off_142BA6890[];
extern void* off_1427BC4F0;
extern void* off_1427BC7A8;
extern void* off_142BBEB98;

extern void* sub_141484770(const void* guid, u64 mask, const char* file, u64 line);
extern u32 cfg2_1413bed50(void* unit);
extern void* sub_1413BDE80(void* unit);
extern u32 db2_get_u32_14026b660(void* rec);
extern void* sub_1416B5090(void* member);
extern u8* sub_1408638B0(void* db, u32 id, u64 a3, u8* out_found);
extern u16 db2_upg_1409adf90(void* rec);
extern u32 sub_1412451F8(u64 a1, u64 a2);
extern i16 db2_w5_cu16b_14022f6f0(void* rec);
extern i16 db2_w5_cu16b_14022bcb0(void* rec);
extern const char* sub_1412CFB60(void* unit, u64 a2, u64 a3, u64 a4);
extern const char* sub_1416B4BF0(void* member, u64 a2, u64 a3, u64 a4);
extern void* sub_1409BC490(void* tbl, void* guid, void* a3, void* a4);
extern double sub_1411926B0(const void* origin, const void* target);

extern u64 sub_1411DB5C0(const char* fmt, const char* tag);
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void sub_14020A260(void* ptr, u64 size);
extern void sub_1404E1330(void* crit);
extern void sub_1404E1320(void* lock);
extern void sub_1404E1360(void* lock);
extern void sub_1411DAD60(void* mgr, void* sock_obj, u64 kind);
extern void v41_1411d7600(void* sock_obj);

extern void sub_140204F50(void* dst, u32 cap, const char* src, u32 max_len, u64* out_len, void* a6);
extern void sub_1404FF230(void* dst, const void* src, u64 len);
extern void* sub_140211220(i32 a1, void* a2, u64 a3);

extern void sub_141906C60(void* evt);
extern u64* cfg3fp_14194a700(void* out_guid);
extern void sub_1419031F0(void* evt, bool flag);
extern u64 sub_141907AF0(u8 flag, bool a2);

extern void sub_1424C77C0(void* out, i32 a1, i32 a2, u64 a5, i32 a3);
extern void sub_1424C7B30(void* msg);
extern void sub_1424C7A40(void* out, i32 a1, i32 a2, u64 a5, i32 a3);
extern void sub_1424C7B60(void* msg);
extern void sub_140AC9270(void* out, i32 a1, i32 a2, u64 a5, i32 a3);
extern void sub_1424C7BB0(void* msg);
extern void sub_1424C7BA0(void* msg);
extern void sub_1424C7B50(void* msg);
extern void sub_1424C7960(void* out, i32 a1, i32 a2, u64 a5, i32 a3);
extern void sub_1424C7B40(void* msg);
extern void sub_1424C7B80(void* msg);
extern void sub_1424C7B90(void* msg);
extern void sub_1424C7B70(void* msg);
extern void sub_14024EBA0(u64* dst, const u64* src);

} // extern "C"

namespace wow::core {

// 0x1409B06D0 (1383B) - MinimapBuildPartyMemberBlip
void MinimapBuildPartyMemberBlip(void* member, void* out_blip, void* active_player, const u8* group_filter) {
    if (!member) {
        w100ca_at<u64>(out_blip, 68) = 0;
        return;
    }

    w100ca_at<u32>(out_blip, 80) = 1;
    w100ca_at<u32>(out_blip, 76) = (w100ca_at<u8>(member, 0) == *group_filter) ? 1u : 0u;

    const float origin_x = qword_142D238E0[0];
    const float origin_y = qword_142D238E0[1];
    u64 guid[2];
    std::memcpy(guid, static_cast<u8*>(member) + 16, 16);
    const u64* player_guid = w100ca_at<const u64*>(active_player, 16);

    auto is_masked_by_vehicle = [&](const u64* target_guid, u64 line) -> bool {
        for (u32 i = 0; i < dword_1431AD51C; ++i) {
            u64 vguid[2] = {xmmword_1431AD520[i][0], xmmword_1431AD520[i][1]};
            if (void* u = sub_141484770(vguid, 8ULL, kW100caMinimapPath, line)) {
                void* rec = sub_1413BDE80(u);
                const bool has_flag = rec != nullptr && (db2_get_u32_14026b660(rec) & 0x10000000u) != 0;
                u8* desc = w100ca_at<u8*>(u, 392);
                const u64* owner = reinterpret_cast<const u64*>(desc + 48);
                if ((desc[359] & 1u) != 0 && owner[0] == target_guid[0] && owner[1] == target_guid[1] && has_flag) {
                    return true;
                }
            }
        }
        return false;
    };

    float pos[3] = {0.0f, 0.0f, 0.0f};
    float dx = 0.0f;
    float dy = 0.0f;
    bool alive_flag = false;

    void* unit = sub_141484770(guid, 8ULL, kW100caMinimapPath, 1219ULL);
    if (unit != nullptr) {
        if (cfg2_1413bed50(unit) != 0 && is_masked_by_vehicle(guid, 1224ULL)) {
            w100ca_at<u64>(out_blip, 68) = 0;
            return;
        }
        if (player_guid[0] == guid[0] && player_guid[1] == guid[1]) {
            w100ca_at<u64>(out_blip, 68) = 0;
            return;
        }
        void** vtbl = *reinterpret_cast<void***>(unit);
        using GetPosFn = const float* (*)(void*, float*);
        using IsDeadFn = u8 (*)(void*);
        float tmp[4] = {};
        const float* p = reinterpret_cast<GetPosFn>(vtbl[448 / 8])(unit, tmp);
        pos[0] = p[0];
        pos[1] = p[1];
        pos[2] = p[2];
        dx = origin_x - pos[0];
        dy = origin_y - pos[1];
        w100ca_at<u32>(out_blip, 100) = w100ca_at<u8>(w100ca_at<void*>(unit, 392), 181);
        alive_flag = reinterpret_cast<IsDeadFn>(vtbl[888 / 8])(unit) == 0;
    } else {
        if (player_guid[0] == guid[0] && player_guid[1] == guid[1]) {
            w100ca_at<u64>(out_blip, 68) = 0;
            return;
        }
        void* info = sub_1416B5090(member);
        u8 found = 0;
        i32 member_map = -1;
        if (void* area_rec = sub_1408638B0(&qword_142D16540, w100ca_at<u16>(info, 24), 0, &found)) {
            member_map = db2_upg_1409adf90(static_cast<u8*>(area_rec) + 8);
        }
        const u32 cur_map = sub_1412451F8(0, 0);
        void* map_rec = sub_1408638B0(&qword_142D16350, cur_map, 0, &found);
        if (!map_rec) {
            w100ca_at<u64>(out_blip, 68) = 0;
            return;
        }
        if (member_map != static_cast<i32>(cur_map)) {
            u8* m24 = static_cast<u8*>(map_rec) + 24;
            if (member_map != db2_w5_cu16b_14022f6f0(m24) && member_map != db2_w5_cu16b_14022bcb0(m24)) {
                w100ca_at<u64>(out_blip, 68) = 0;
                return;
            }
        }
        if ((w100ca_at<u8>(info, 0) & 0x21u) != 1u) {
            w100ca_at<u64>(out_blip, 68) = 0;
            return;
        }
        pos[0] = static_cast<float>(w100ca_at<i16>(info, 32));
        pos[1] = static_cast<float>(w100ca_at<i16>(info, 34));
        pos[2] = static_cast<float>(w100ca_at<i16>(info, 36));
        dx = origin_x - pos[0];
        dy = origin_y - pos[1];
        if (is_masked_by_vehicle(guid, 1281ULL)) {
            w100ca_at<u64>(out_blip, 68) = 0;
            return;
        }
        alive_flag = (w100ca_at<u8>(info, 0) & 0x0Cu) == 0;
    }

    w100ca_at<u32>(out_blip, 80) = alive_flag ? 1u : 0u;
    w100ca_at<u32>(out_blip, 100) = 0;
    std::memcpy(out_blip, guid, 16);

    char* name_dst = static_cast<char*>(out_blip) + 16;
    if (player_guid[0] == guid[0] && player_guid[1] == guid[1]) {
        if (unit != nullptr) {
            w100ca_copy_str(name_dst, sub_1412CFB60(unit, 0, 1, 0), 48);
        }
    } else {
        if (const char* name = sub_1416B4BF0(member, 0, 0, 0)) {
            w100ca_copy_str(name_dst, name, 48);
            if ((guid[1] >> 58) == 2ULL) {
                if (void* cached = sub_1409BC490(&off_142B8DE90, const_cast<void*>(static_cast<const void*>(guid)), nullptr, nullptr)) {
                    w100ca_at<u32>(out_blip, 100) = w100ca_at<u32>(cached, 120);
                }
            }
        } else {
            name_dst[0] = '\0';
        }
    }

    const float radius = byte_142D23145
        ? xmmword_142D23690[dword_142BA2FE0 + 2]
        : static_cast<float>(xmmword_142D23680[dword_142BA2FDC]) * 16.666666f;
    if (std::sqrt(dx * dx + dy * dy) / radius <= 0.8f) {
        w100ca_at<float>(out_blip, 84) = pos[0];
        w100ca_at<float>(out_blip, 88) = pos[1];
        w100ca_at<float>(out_blip, 92) = pos[2];
        w100ca_at<u32>(out_blip, 72) = 1;
        w100ca_at<u32>(out_blip, 68) = 0;
    } else {
        w100ca_at<u64>(out_blip, 68) = 1;
        const double angle = sub_1411926B0(qword_142D238E0, pos);
        u32 angle_bits = 0;
        std::memcpy(&angle_bits, &angle, sizeof(angle_bits));
        w100ca_at<u32>(out_blip, 96) = angle_bits;
    }
}

// 0x1411E0660 (1061B) - OsTcpBindUdpPortRangeAndRegister
u64 OsTcpBindUdpPortRangeAndRegister(void* mgr, const u8* addr, u16 port_min, u16 port_max,
                                     u64 (*cb)(void*, void*, u64, void*, u64, u32, void*), void* user_ctx) {
    if (port_min > port_max) {
        sub_1411DB5C0("%s 2", off_142BA6890[0]);
        if (cb != nullptr) {
            u8 info[64] = {};
            u8 scratch[16] = {};
            *reinterpret_cast<u16*>(info + 32) = 2;
            if (addr != nullptr) {
                *reinterpret_cast<u32*>(info + 36) = *reinterpret_cast<const u32*>(addr + 4);
            }
            return cb(nullptr, info, 3ULL, user_ctx, 0ULL, 0u, scratch);
        }
        return 0;
    }

    const u32 hash = w100ca_fnv1a(kW100caOsTcpPath);
    void* obj = sub_14020B0A0(184u, 19, kW100caOsTcpPath, hash, 2572, 0);
    w100ca_at<void*>(obj, 0) = &off_1427BC4F0;
    w100ca_at<u64>(obj, 8) = 0;
    w100ca_at<u64>(obj, 16) = 0;
    w100ca_at<u64>(obj, 24) = 0;
    w100ca_at<u16>(obj, 32) = 4;
    w100ca_at<u32>(obj, 36) = 1;
    w100ca_at<u32>(obj, 104) = 0;
    w100ca_at<void*>(obj, 112) = reinterpret_cast<void*>(cb);
    w100ca_at<void*>(obj, 120) = user_ctx;
    sub_1404E1330(static_cast<u8*>(obj) + 128);
    w100ca_at<void*>(obj, 176) = mgr;
    w100ca_at<u32>(obj, 168) = 0;
    std::memset(static_cast<u8*>(obj) + 40, 0, 64);
    w100ca_at<u16>(obj, 72) = 2;
    w100ca_at<u16>(obj, 74) = port_min;
    if (addr != nullptr) {
        w100ca_at<u32>(obj, 76) = *reinterpret_cast<const u32*>(addr + 4);
    }
    w100ca_at<void*>(obj, 0) = off_1427BC7A8;

    u8 tmp[4] = {};
    if (cb != nullptr && cb(obj, static_cast<u8*>(obj) + 40, 0ULL, user_ctx, 0ULL, 0u, tmp) != 0) {
        sub_1411DAD60(mgr, obj, 2ULL);
        return 1;
    }

    void** vtbl = *reinterpret_cast<void***>(obj);
    using CloseFn = void (*)(void*);
    auto close_fn = reinterpret_cast<CloseFn>(vtbl[72 / 8]);
    if (close_fn == &v41_1411d7600) {
        sub_1404E1320(static_cast<u8*>(obj) + 128);
        reinterpret_cast<CloseFn>(vtbl[32 / 8])(obj);
    } else {
        close_fn(obj);
    }

    sub_1404E1320(static_cast<u8*>(obj) + 128);
    const u8 bucket_idx = w100ca_at<u8>(obj, 32);
    if (bucket_idx != 4u) {
        const u8 sub_idx = w100ca_at<u8>(obj, 33);
        u8* group = static_cast<u8*>(mgr) + 168 + 528ULL * bucket_idx;
        void* glock = group + 40ULL * (sub_idx + 5);
        sub_1404E1320(glock);
        const i32 link_off = *reinterpret_cast<const i32*>(group + 24ULL * sub_idx + 8);
        u64* link = reinterpret_cast<u64*>(static_cast<u8*>(obj) + link_off);
        if (link[0] != 0) {
            const u64 prev = link[1];
            u64* prev_next = (prev == 0 || (prev & 1ULL) != 0)
                ? reinterpret_cast<u64*>(prev & ~1ULL)
                : reinterpret_cast<u64*>(prev + static_cast<i64>(reinterpret_cast<u64>(link) - w100ca_at<u32>(reinterpret_cast<void*>(link[0]), 8)));
            *prev_next = link[0];
            w100ca_at<u64>(reinterpret_cast<void*>(link[0]), 8) = prev;
            link[0] = 0;
            link[1] = 0;
        }
        sub_1404E1360(glock);
        --w100ca_at<i32>(group, 524);
    }
    w100ca_at<u16>(obj, 32) = 4;
    sub_1404E1360(static_cast<u8*>(obj) + 128);

    if (cb != nullptr) {
        cb(obj, static_cast<u8*>(obj) + 40, 2ULL, user_ctx, 0ULL, 0u, tmp);
    }
    if (--w100ca_at<i32>(obj, 36) == 0) {
        using DtorFn = void (*)(void*, u64);
        reinterpret_cast<DtorFn>(vtbl[8 / 8])(obj, 1ULL);
    }
    (void)off_142BA68A0;
    return 0;
}

// 0x140211AB0 (873B) - SThreadSpawnChildProcess
u8 SThreadSpawnChildProcess(const char* app_path, const char* cmd_args, void* exit_cb, void* exit_ctx,
                            u64* out_proc_handle, u32* out_pid, u64 flags, const char* work_dir) {
    u16 cmd_buf[2088];
    u16 app_buf[1040];
    u16 dir_buf[1040];
    u64 app_len = 0;
    u64 dir_len = 0;

    if (app_path != nullptr) {
        sub_140204F50(app_buf, 1040u, app_path, 0x7FFFFFFFu, &app_len, nullptr);
        cmd_buf[0] = '"';
        sub_1404FF230(cmd_buf + 1, app_buf, 2ULL * app_len);
        cmd_buf[app_len] = '"';
        if (cmd_args != nullptr) {
            cmd_buf[app_len + 1] = ' ';
            cmd_buf[app_len + 2] = 0;
            sub_140204F50(cmd_buf + app_len + 2, static_cast<u32>(2082 - app_len), cmd_args, 0x7FFFFFFFu, nullptr, nullptr);
        } else {
            cmd_buf[app_len + 1] = 0;
        }
    } else {
        cmd_buf[0] = 0;
        sub_140204F50(cmd_buf, 2084u, cmd_args, 0x7FFFFFFFu, nullptr, nullptr);
    }

    if (work_dir != nullptr) {
        sub_140204F50(dir_buf, 1040u, work_dir, 0x7FFFFFFFu, &dir_len, nullptr);
    }

    if (exit_cb != nullptr) {
        const u32 hash = w100ca_fnv1a(kW100caSThreadPath);
        u64* watch = static_cast<u64*>(sub_14020B0A0(32u, 7, kW100caSThreadPath, hash, 128, 0));
        watch[0] = reinterpret_cast<u64>(exit_cb);
        watch[1] = reinterpret_cast<u64>(exit_ctx);
        watch[2] = 0;
        watch[3] = reinterpret_cast<u64>(sub_140211220(0, &flags, 0ULL));
    }
    if (out_proc_handle != nullptr) {
        *out_proc_handle = 0;
    }
    if (out_pid != nullptr) {
        *out_pid = 0;
    }
    (void)&sub_14020A260;
    return 1;
}

// 0x141905CB0 (757B) - CalendarCreateEventAndQueueInvite
u64 CalendarCreateEventAndQueueInvite(const u8* src) {
    const u8 creator_role = src[209];
    u64 creator_guid[2];
    u64 target_guid[2];
    std::memcpy(creator_guid, src + 216, 16);
    std::memcpy(target_guid, src + 232, 16);

    const u32 hash = w100ca_fnv1a(kW100caCalendarPath);
    u8* evt = static_cast<u8*>(sub_14020B0A0(232u, 29, kW100caCalendarPath, hash, 1903, 0));
    std::memset(evt, 0, 232);
    *reinterpret_cast<u64*>(evt) = *reinterpret_cast<const u64*>(src + 32);
    w100ca_copy_str(reinterpret_cast<char*>(evt + 8), reinterpret_cast<const char*>(src + 40), 128);
    *reinterpret_cast<u32*>(evt + 144) = *reinterpret_cast<const u32*>(src + 172);
    *reinterpret_cast<u32*>(evt + 152) = 0;
    *reinterpret_cast<u32*>(evt + 160) = *reinterpret_cast<const u32*>(src + 176);
    evt[224] = src[180];
    *reinterpret_cast<u32*>(evt + 168) = *reinterpret_cast<const u32*>(src + 184);
    *reinterpret_cast<u64*>(evt + 200) = *reinterpret_cast<const u64*>(src + 192);
    *reinterpret_cast<u64*>(evt + 176) = *reinterpret_cast<const u64*>(src + 200);
    evt[172] = src[208];
    sub_141906C60(evt);

    bool queue_invite = false;
    if ((target_guid[1] >> 58) == 0) {
        *reinterpret_cast<u32*>(evt + 164) = 8;
        std::memcpy(evt + 184, creator_guid, 16);
    } else {
        std::memcpy(evt + 184, target_guid, 16);
        if ((*reinterpret_cast<const u64*>(evt + 192) >> 58) == 0) {
            std::memcpy(evt + 184, creator_guid, 16);
        }
        if (evt[172] == 0 && (evt[160] & 0x40u) == 0) {
            queue_invite = true;
            *reinterpret_cast<u32*>(evt + 164) = 1;
        }
    }

    if (creator_role != 0) {
        *reinterpret_cast<u32*>(evt + 164) |= 2u;
    }
    u64 self_guid[2] = {0, 0};
    const u64* sg = cfg3fp_14194a700(self_guid);
    if ((sg[0] == creator_guid[0] && sg[1] == creator_guid[1]) || creator_role == 2u) {
        *reinterpret_cast<u32*>(evt + 164) |= 4u;
    }

    const bool is_guild = (*reinterpret_cast<const u32*>(evt + 160) & 0xC40u) != 0;
    sub_1419031F0(evt, is_guild);
    if (queue_invite) {
        u8* node = static_cast<u8*>(sub_14020B0A0(56u, 8, kW100caPendingInviteTag, 0u, -2, 8));
        std::memset(node, 0, 24);
        u64* head = static_cast<u64*>(off_142BBEB98);
        *reinterpret_cast<u64*>(node) = reinterpret_cast<u64>(head);
        *reinterpret_cast<u64*>(node + 8) = head[1];
        head[1] = reinterpret_cast<u64>(node);
        off_142BBEB98 = node;
        *reinterpret_cast<u64*>(node + 16) = *reinterpret_cast<const u64*>(evt);
        std::memcpy(node + 32, evt + 184, 16);
    }
    return sub_141907AF0(1u, is_guild);
}

// 0x1424C8160 (600B) - SockAddrDispatchVoiceOpcodes
u8 SockAddrDispatchVoiceOpcodes(i32 a1, i32 a2, i32 a3, i16 opcode, u64 a5) {
    u8 msg[96];
    switch (opcode) {
        case 12360:
            sub_1424C77C0(msg, a1, a2, a5, a3);
            sub_1424C7B30(msg);
            return 1;
        case 12361:
            sub_1424C7A40(msg, a1, a2, a5, a3);
            sub_1424C7B60(msg);
            return 1;
        case 12362:
            sub_140AC9270(msg, a1, a2, a5, a3);
            sub_1424C7BB0(msg);
            return 1;
        case 12363:
            sub_140AC9270(msg, a1, a2, a5, a3);
            sub_1424C7BA0(msg);
            return 1;
        case 12364:
            sub_140AC9270(msg, a1, a2, a5, a3);
            sub_1424C7B50(msg);
            return 1;
        case 12365:
            sub_1424C7960(msg, a1, a2, a5, a3);
            sub_1424C7B40(msg);
            if (*reinterpret_cast<const i32*>(msg + 48) == 3) {
                if (void* ptr = *reinterpret_cast<void**>(msg + 32)) {
                    sub_14020B190(ptr, kW100caSockAddrPath, static_cast<std::int32_t>(37ULL), 0);
                }
            }
            return 1;
        case 12366:
            sub_140AC9270(msg, a1, a2, a5, a3);
            sub_1424C7B80(msg);
            return 1;
        case 12367:
            sub_140AC9270(msg, a1, a2, a5, a3);
            sub_1424C7B90(msg);
            return 1;
        case 12368:
            sub_140AC9270(msg, a1, a2, a5, a3);
            sub_1424C7B70(msg);
            return 1;
        default:
            return 0;
    }
}

// 0x140251D30 (566B) - SockAddrResolveHostAddress
u64* SockAddrResolveHostAddress(u64* out_addr, const char* host, u8 prefer_ipv6, char* out_canon, u64 canon_cap) {
    u64 resolved[3] = {0, 0, 0};
    if (out_canon != nullptr && canon_cap != 0) {
        out_canon[0] = '\0';
    }
    (void)host;
    (void)prefer_ipv6;
    out_addr[0] = 0;
    out_addr[1] = 0;
    out_addr[2] = 0;
    sub_14024EBA0(out_addr, resolved);
    if (static_cast<u32>(resolved[2]) == 3u && resolved[0] != 0) {
        sub_14020B190(reinterpret_cast<void*>(resolved[0]), kW100caSockAddrPath, static_cast<std::int32_t>(37ULL), 0);
    }
    return out_addr;
}

} // namespace wow::core
