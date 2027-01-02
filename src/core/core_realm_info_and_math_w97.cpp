// Wave 97 File 4: Realm diagnostic formatter (SockAddr.h) and damped 3D target smoother.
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
using i32 = std::int32_t;

static constexpr const char* kSockAddrFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h";

struct W97cSockAddr {
    void* heap_buf;
    void* pad8;
    i32 family;
    i32 pad14;
    u16 port;
    u16 pad1a;
    u32 pad1c;
};

struct W97cVec3 {
    float x;
    float y;
    float z;
};

struct W97cSmoothParams {
    u8 pad0[44];
    float base_rate;     // +44
    float max_speed;     // +48
    float accel_time;    // +52
    float smooth_tau;    // +56
};

struct W97cAccumSample {
    W97cVec3 sum;
    float dist;
    i32 count;
};

struct W97cSmoother {
    u8 pad0[92];
    W97cVec3 pos;           // +92
    W97cVec3 ang_vel;       // +104
    W97cVec3 dir;           // +116
    W97cVec3 target_dir;    // +128
    u8 pad8c[28];
    float dt_accum;         // +168
    float settle_elapsed;   // +172
    u8 padb0[8];
    W97cAccumSample* out;   // +184
    W97cSmoothParams* cfg;  // +192
};
static_assert(offsetof(W97cSmoother, pos) == 92, "pos");
static_assert(offsetof(W97cSmoother, ang_vel) == 104, "ang_vel");
static_assert(offsetof(W97cSmoother, dir) == 116, "dir");
static_assert(offsetof(W97cSmoother, target_dir) == 128, "target_dir");
static_assert(offsetof(W97cSmoother, dt_accum) == 168, "dt_accum");
static_assert(offsetof(W97cSmoother, settle_elapsed) == 172, "settle_elapsed");
static_assert(offsetof(W97cSmoother, out) == 184, "out");
static_assert(offsetof(W97cSmoother, cfg) == 192, "cfg");

extern std::uint8_t w97c_realm_ready_1402bc050(); // 0x1402BCC50
extern "C" void* presence_get_ctx_1402babb0(); // 0x1402BB7B0
static inline void* Adapt_presence_get_ctx_1402babb0(void* a, void* b) { return presence_get_ctx_1402babb0(); }
extern std::uint8_t* w97c_get_realm_info_1409ff020(); // 0x1409FFC20
extern void w97c_get_realm_addr_1402bae30(void* ctx, W97cSockAddr* out); // 0x1402BBA30
extern void w90c_stream_write_1411cbe00(void* stream, const char* data, std::size_t len, void* tag); // 0x1411CCA00
extern void w97c_fmt_sockaddr_1411cf5f0(char* out, const W97cSockAddr* addr, std::uint16_t port); // 0x1411D01F0
extern std::uint32_t w97c_snprintf_140221700(char* out, const char* fmt, ...); // 0x140222300
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, std::uint64_t _a1, std::uint32_t _a2) { w57a_SMemFree(_a0, reinterpret_cast<const char*>(_a1), static_cast<i32>(_a2)); }

} // namespace

// 0x140222760 (1415B) [IDA 0x140221B60]
void RealmWriteCrashDiagnostic(void* stream) {
    u8 tag = 0;
    if (!w97c_realm_ready_1402bc050()) return;
    u8* ctx = static_cast<u8*>(Adapt_presence_get_ctx_1402babb0(nullptr, nullptr));
    if (!ctx || !ctx[1905]) return;
    u8* realm = w97c_get_realm_info_1409ff020();
    u8* ctx2 = static_cast<u8*>(Adapt_presence_get_ctx_1402babb0(nullptr, nullptr));
    W97cSockAddr addr{};
    w97c_get_realm_addr_1402bae30(ctx2, &addr);

    if (realm[8] != 0 && addr.family != 0) {
        char buf[80];
        char tmp[64];
        const char* name = reinterpret_cast<const char*>(realm + 8);
        w90c_stream_write_1411cbe00(stream, "<Realm.Name> ", 13, &tag);
        w90c_stream_write_1411cbe00(stream, name, std::strlen(name), &tag);
        w90c_stream_write_1411cbe00(stream, "\r\n<Realm.IP> ", 13, &tag);
        w97c_fmt_sockaddr_1411cf5f0(buf, &addr, addr.port);
        w90c_stream_write_1411cbe00(stream, buf, std::strlen(buf), &tag);
        w90c_stream_write_1411cbe00(stream, "\r\n<Realm.Version> ", 18, &tag);
        u32 n = w97c_snprintf_140221700(
            tmp,
            "%u.%u.%u.%u",
            *reinterpret_cast<u32*>(realm + 288),
            *reinterpret_cast<u32*>(realm + 292),
            *reinterpret_cast<u32*>(realm + 296),
            *reinterpret_cast<u32*>(realm + 300));
        w90c_stream_write_1411cbe00(stream, tmp, n, &tag);
        w90c_stream_write_1411cbe00(stream, "\r\n<Realm.Flags> ", 16, &tag);
        w97c_snprintf_140221700(tmp, "0x%02X", *reinterpret_cast<u32*>(realm + 308));
        w90c_stream_write_1411cbe00(stream, tmp, 4, &tag);
        w90c_stream_write_1411cbe00(stream, "\r\n", 2, &tag);
    } else {
        static const char kUnknown[] =
            "<Realm.Name> ???\r\n<Realm.IP> ???\r\n<Realm.Version> ???\r\n<Realm.Flags> 0x00\r\n";
        w90c_stream_write_1411cbe00(stream, kUnknown, 75, &tag);
    }

    if (addr.family == 3 && addr.heap_buf != nullptr) {
        Adapt_w57a_SMemFree(addr.heap_buf, reinterpret_cast<std::uint64_t>(kSockAddrFile), 37);
    }
}

// 0x14029B3B0 (1020B) [IDA 0x14029A7B0]
bool SmootherUpdateTarget(W97cSmoother* s, const W97cVec3* target_pos, const W97cVec3* target_dir, float dt) {
    if (dt <= 0.0f) return false;
    bool zero_in = (target_pos->x == 0.0f && target_pos->y == 0.0f && target_pos->z == 0.0f &&
                    target_dir->x == 0.0f && target_dir->y == 0.0f && target_dir->z == 0.0f);
    bool zero_cur = (s->target_dir.x == 0.0f && s->target_dir.y == 0.0f && s->target_dir.z == 0.0f);
    if (zero_in || zero_cur) {
        s->dt_accum = 0.0f;
        s->target_dir = *target_dir;
        s->dir = *target_dir;
        s->pos = {0.0f, 0.0f, 0.0f};
        s->ang_vel = {0.0f, 0.0f, 0.0f};
        return false;
    }
    if (s->target_dir.x == target_dir->x && s->target_dir.y == target_dir->y && s->target_dir.z == target_dir->z) {
        s->dt_accum += dt;
        return false;
    }
    W97cSmoothParams* cfg = s->cfg;
    if (!cfg) return false;

    float step = dt + s->dt_accum;
    s->dt_accum = 0.0f;
    float decay = std::exp2(-(cfg->base_rate * step));

    W97cVec3 prev_pos = s->pos;
    W97cVec3 new_pos{
        target_pos->x + (prev_pos.x - target_pos->x) * decay,
        target_pos->y + (prev_pos.y - target_pos->y) * decay,
        target_pos->z + (prev_pos.z - target_pos->z) * decay,
    };
    s->pos = new_pos;
    float dx = new_pos.x - prev_pos.x;
    float dy = new_pos.y - prev_pos.y;
    float dz = new_pos.z - prev_pos.z;
    float speed = std::sqrt(dx * dx + dy * dy + dz * dz) * (1.0f / step);

    W97cVec3 prev_dir = s->dir;
    float plen = std::sqrt(prev_dir.x * prev_dir.x + prev_dir.y * prev_dir.y + prev_dir.z * prev_dir.z);
    if (plen != 0.0f) {
        float inv = 1.0f / plen;
        prev_dir.x *= inv;
        prev_dir.y *= inv;
        prev_dir.z *= inv;
    }

    W97cVec3 new_dir{
        (s->dir.x - target_dir->x) * decay + target_dir->x,
        (s->dir.y - target_dir->y) * decay + target_dir->y,
        (s->dir.z - target_dir->z) * decay + target_dir->z,
    };
    W97cVec3 raw_new_dir = new_dir;
    float nlen = std::sqrt(new_dir.x * new_dir.x + new_dir.y * new_dir.y + new_dir.z * new_dir.z);
    if (nlen != 0.0f) {
        float inv = 1.0f / nlen;
        new_dir.x *= inv;
        new_dir.y *= inv;
        new_dir.z *= inv;
    }

    float cx = prev_dir.z * new_dir.y - prev_dir.y * new_dir.z;
    float cy = prev_dir.x * new_dir.z - prev_dir.z * new_dir.x;
    float cz = prev_dir.y * new_dir.x - prev_dir.x * new_dir.y;
    float clen = std::sqrt(cx * cx + cy * cy + cz * cz);
    if (clen > 0.0f) {
        float dot = prev_dir.x * new_dir.x + prev_dir.y * new_dir.y + prev_dir.z * new_dir.z;
        if (dot > 1.0f) dot = 1.0f;
        else if (dot < -1.0f) dot = -1.0f;
        float scale = (std::acos(dot) * 57.295776f * (1.0f / step)) / clen;
        cx *= scale;
        cy *= scale;
        cz *= scale;
    }
    s->ang_vel = {cx, cy, cz};

    bool updated = false;
    if (speed <= cfg->max_speed && s->out != nullptr) {
        float elapsed = std::fmin(step + s->settle_elapsed, cfg->accel_time);
        s->settle_elapsed = elapsed;
        float t = (cfg->accel_time > 0.0f) ? (elapsed / cfg->accel_time) : 1.0f;
        float inv_cnt = 1.0f / std::fmax(static_cast<float>(s->out->count), 1.0f);
        float ax = s->out->sum.x * inv_cnt;
        float ay = s->out->sum.y * inv_cnt;
        float az = s->out->sum.z * inv_cnt;
        float sm = (cfg->smooth_tau > 0.0f) ? std::exp2(-((t * step) / cfg->smooth_tau)) : 0.0f;
        float bx = s->pos.x - s->ang_vel.x;
        float by = s->pos.y - s->ang_vel.y;
        float bz = s->pos.z - s->ang_vel.z;
        float fx = (ax - bx) * sm + bx;
        float fy = (ay - by) * sm + by;
        float fz = (az - bz) * sm + bz;
        float wx = std::fabs(new_dir.x);
        float wy = std::fabs(new_dir.y);
        float wz = std::fabs(new_dir.z);
        if (wx > 0.69999999f) wx = 1.0f;
        if (wy > 0.69999999f) wy = 1.0f;
        if (wz > 0.69999999f) wz = 1.0f;
        s->out->sum.x = (ax - fx) * std::fmin(wx, 1.0f) + fx;
        s->out->sum.y = (ay - fy) * std::fmin(wy, 1.0f) + fy;
        s->out->sum.z = (az - fz) * std::fmin(wz, 1.0f) + fz;
        s->out->dist = nlen;
        s->out->count = 1;
        updated = true;
    } else {
        s->settle_elapsed = 0.0f;
    }

    s->dir = raw_new_dir;
    s->target_dir = *target_dir;
    return updated;
}
