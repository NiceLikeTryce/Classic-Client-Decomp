// Build-Packages/lib-websocket/1.15.8/src/websocket_factory.cpp
// Rebuilt 1-to-1 from 0x141F80C10 (1,508B)

#include "wow/animation.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

static inline u32 fnv1a_wsfac_file(const char* path) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*path != '\0') {
        h = (h ^ static_cast<u8>(*path)) * 0x01000193u;
        ++path;
    }
    return h;
}

struct WsInlineStr {
    char* data;
    u64 len;
    u64 capAndFlag;
    char inlineBuf[16];
};

struct WsSharedFn {
    u64 tagged;
    u64 pad08[4];
};

struct WsConnInfo {
    u8 useTls;           // +0x00
    u8 pad01[7];
    WsSharedFn cbA;      // +0x08
    WsSharedFn cbB;      // +0x30
    WsInlineStr host;    // +0x58
    WsInlineStr path;    // +0x80
    WsInlineStr subproto;// +0xA8
    WsInlineStr origin;  // +0xD0
    WsInlineStr extra;   // +0xF8
    u8 flag120;          // +0x120
    u8 pad121[7];
    u64 timeoutA;        // +0x128 (15s ns)
    u64 timeoutB;        // +0x130 (60s ns)
};

extern const char g_wsfac_empty_1425e2615[]; // 0x1425E2615
extern const char g_wsfac_file_1428c2020[];  // 0x1428C2020

struct PbSmallStr;
extern "C" void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void* ws_conn_info_ctor_141f812c0(void* mem, const WsConnInfo* src); // 0x141F812C0
extern "C" void ws_conn_info_dtor_141f80a50(WsConnInfo* info); // 0x141F80A50
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90

static inline void ws_str_init(WsInlineStr& s) {
    s.data = s.inlineBuf;
    s.len = 0;
    s.capAndFlag = 0x800000000000000FULL;
    s.inlineBuf[0] = '\0';
}

static inline void ws_str_assign(WsInlineStr& s, const char* src) {
    const char* text = (src != nullptr) ? src : g_wsfac_empty_1425e2615;
    const u64 n = std::strlen(text);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&s), n);
    if (n > 0) {
        std::memmove(s.data, text, n);
    }
    s.data[n] = '\0';
    s.len = n;
}

static inline void ws_fn_destroy(WsSharedFn& fn) {
    if ((fn.tagged & 1u) != 0u) {
        u64 raw = fn.tagged & ~1ULL;
        if (raw != 0) {
            auto** vtbl = *reinterpret_cast<void***>(raw);
            auto dtor = reinterpret_cast<void(*)(void*, i32)>(vtbl[0]);
            dtor(reinterpret_cast<void*>(raw), 0);
            w57a_SMemFree(reinterpret_cast<void*>(raw), nullptr, -6);
        }
        fn.tagged = 1;
    } else {
        auto** vtbl = *reinterpret_cast<void***>(&fn);
        auto dtor = reinterpret_cast<void(*)(void*, i32)>(vtbl[0]);
        dtor(&fn, 0);
        fn.tagged = 1;
    }
}

static inline void ws_fn_move_assign(WsSharedFn& dst, WsSharedFn& src) {
    if (&dst == &src) {
        return;
    }
    ws_fn_destroy(dst);
    void* obj = ((src.tagged & 1u) != 0u)
        ? reinterpret_cast<void*>(src.tagged & ~1ULL)
        : &src;
    if (obj == nullptr) {
        return;
    }
    auto** vtbl = *reinterpret_cast<void***>(obj);
    u64 caps[3]{};
    auto getCaps = reinterpret_cast<void(*)(void*, u64*)>(vtbl[2]);
    getCaps(obj, caps);
    void* target = &dst;
    if ((caps[2] & 0xFFu) == 0 || caps[0] > 0x28 || caps[1] > 8) {
        target = blz_alloc_tagged_14020a0e0(0x28, 0x0Bu, nullptr, 0, -6);
        if (target != &dst) {
            dst.tagged = reinterpret_cast<u64>(target) | 1ULL;
        }
    }
    auto moveFn = reinterpret_cast<void(*)(void*, void*)>(vtbl[4]);
    moveFn(obj, target);
}

// 0x141F80C10 (1,508B) — websocket_factory create connection object
void* WebSocketFactory_Create(
    WsSharedFn* cbA,
    WsSharedFn* cbB,
    const char* host,
    u8 useTls,
    const char* subproto,
    const char* origin,
    const char* extra) {
    WsConnInfo info{};
    info.useTls = useTls;
    info.cbA.tagged = 1;
    info.cbB.tagged = 1;
    ws_str_init(info.host);
    ws_str_init(info.path);
    ws_str_init(info.subproto);
    ws_str_init(info.origin);
    ws_str_init(info.extra);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&info.path), 1);
    info.path.data[0] = '/';
    info.path.data[1] = '\0';
    info.path.len = 1;
    info.flag120 = 0;
    info.timeoutA = 15000000000ULL;
    info.timeoutB = 60000000000ULL;

    ws_fn_move_assign(info.cbA, *cbA);
    ws_fn_move_assign(info.cbB, *cbB);
    ws_str_assign(info.host, host);
    ws_str_assign(info.path, subproto);
    ws_str_assign(info.subproto, origin);
    ws_str_assign(info.origin, extra);

    void* created = nullptr;
    void* mem = blz_alloc_tagged_14020a0e0(0x280, 0x0Bu, g_wsfac_file_1428c2020, fnv1a_wsfac_file(g_wsfac_file_1428c2020), 0x12);
    if (mem != nullptr) {
        created = ws_conn_info_ctor_141f812c0(mem, &info);
    }
    ws_conn_info_dtor_141f80a50(&info);
    ws_fn_destroy(*cbA);
    ws_fn_destroy(*cbB);
    return created;
}

} // namespace wow
