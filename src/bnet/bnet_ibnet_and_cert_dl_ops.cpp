// WoW/Source/WowBattleNet/IBattleNet.cpp, Battle.net.aurora/src/low/ssl/cert_bundle_downloader_impl.cpp
// Rebuilt 1-to-1 from 0x141BBAB40 (308B) and 0x141F65860 (301B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

struct BnetClosure {
    const void* vtbl;
    void* fn;
    u32 counter;
    u32 pad14;
};

extern const char g_ibnet_init_str[];     // 0x142834B88
extern u8 g_ibnet_log_tag[];              // 0x143254C48
extern const char g_ibnet_src_file[];     // 0x142834780
extern const char g_ibnet_log_msg[];      // 0x142834BB0
extern u32 g_ibnet_init_counter;          // 0x143255948
extern u8* g_ibnet_ctx_143254cb8;         // 0x143254CB8
extern void* g_ibnet_disp_143254f88;      // 0x143254F88
extern u8 g_ibnet_key_143254fb8[];        // 0x143254FB8
extern const void* g_ibnet_closure_vtbl[];// 0x142834E40
extern const char g_cert_dl_file[];       // 0x1428BB720
extern const char g_cert_dl_sep[];        // 0x1426D5BFC
extern const char g_cert_dl_key[];        // 0x1427C37B4
extern const char g_cert_dl_eq[];         // 0x14269E9B0
extern const char g_cert_dl_event[];      // 0x1428BB790
extern const char g_cert_dl_k[];          // 0x1426E8174
extern const char g_cert_dl_v[];          // 0x1428BB7B0

extern "C" void BnetLogText(const char* name); // 0x141BB3340
extern "C" bool aurora_log_enabled_141c5ab10(void* tag, std::int32_t a, std::int32_t b); // 0x141C5B710
extern "C" void aurora_log_kv_start_141c48630(void* buf, void* tag, std::int32_t a, std::int32_t b, const char* file, std::int32_t line, std::int32_t c); // 0x141C49230
extern "C" void* rpc_ostream_write_1402b0160(void* stream, const char* text, std::size_t len); // 0x1402B0D60
extern "C" void aurora_log_kv_flush_141c5a6f0(void* buf); // 0x141C5B2F0
extern "C" void ibnet_sync_141c5a3b0(); // 0x141C5A3B0
extern "C" void BnetNotifySessionStart(void* sub); // 0x141BB1FA0
extern "C" void ibnet_on_init_cb_141bb8990(); // 0x141BB8990
extern "C" void ibnet_post_task_141c2c910(void* disp, void* key, BnetClosure* closure); // 0x141C2C910
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void* aurora_log_sink_141e4fa70(void*); // 0x141E50670
extern "C" std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern "C" std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern "C" std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern "C" void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* tag, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern "C" void* aurora_fs_log_kv_141e4d630(void* os, const void* kv); // 0x141E4E230
extern "C" void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560

// 0x141BBAB40 (308B) — Initialize IBattleNet subsystem and dispatch completion callback
void IBattleNet_Initialize() {
    BnetLogText(g_ibnet_init_str);
    if (aurora_log_enabled_141c5ab10(g_ibnet_log_tag, 0, 0)) {
        alignas(8) u8 logBuf[0x140]{};
        aurora_log_kv_start_141c48630(logBuf, g_ibnet_log_tag, 0, 0, g_ibnet_src_file, 0x5B1, 0);
        rpc_ostream_write_1402b0160(logBuf + 0xA8, g_ibnet_log_msg, 0x1Cu);
        aurora_log_kv_flush_141c5a6f0(logBuf);
    }

    ++g_ibnet_init_counter;
    ibnet_sync_141c5a3b0();
    BnetNotifySessionStart(g_ibnet_ctx_143254cb8 + 0x78);

    BnetClosure closure{};
    closure.vtbl = g_ibnet_closure_vtbl;
    closure.fn = reinterpret_cast<void*>(ibnet_on_init_cb_141bb8990);
    closure.counter = g_ibnet_init_counter;
    ibnet_post_task_141c2c910(g_ibnet_disp_143254f88, g_ibnet_key_143254fb8, &closure);

    u64 raw = reinterpret_cast<u64>(closure.vtbl);
    void* obj = (raw & 1u) ? reinterpret_cast<void*>(raw & ~1ULL) : &closure;
    if (obj) {
        auto** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(*)(void*, i32)>(vtbl[0])(obj, 0);
    }
    if (raw & 1u) {
        w57a_SMemFree(reinterpret_cast<void*>(raw & ~1ULL), nullptr, -6);
    }
}

// 0x141F65860 (301B) — Log CertBundleDownloader cancellation if active
bool CertBundleDownloader_Cancel(const u8* self, void* unused) {
    (void)unused;
    if (*reinterpret_cast<const u32*>(self + 0xA0) == 0) {
        return false;
    }
    void* tag = aurora_log_sink_141e4fa70(nullptr);
    if (aurora_log_level_1403a9e90(tag) <= 1) {
        u32 mgr = aurora_get_log_mgr_141f2a110();
        if (aurora_log_mgr_level_141f781e0(mgr) <= 1 && mgr != 0) {
            alignas(8) u8 logBuf[0x1D0]{};
            aurora_fs_log_begin_141f77780(logBuf, mgr, tag, 1, g_cert_dl_file, 0x48);
            void* s = rpc_ostream_write_1402b0160(logBuf + 0xA0, g_cert_dl_sep, 1u);
            s = rpc_ostream_write_1402b0160(s, g_cert_dl_key, 5u);
            s = rpc_ostream_write_1402b0160(s, g_cert_dl_eq, 1u);
            rpc_ostream_write_1402b0160(s, g_cert_dl_event, 0x1Cu);
            const char* kv[2]{g_cert_dl_k, g_cert_dl_v};
            aurora_fs_log_kv_141e4d630(logBuf, kv);
            aurora_fs_log_end_141f77960(logBuf);
        }
    }
    return false;
}

} // namespace wow
