#include "wow/world.h"

#include <cstdint>

namespace wow {

namespace {

using FindFieldFn = uint64_t (*)(const uint32_t*, const void*);
using LogInitFn = void (*)(void*, const char*, int64_t);
using LogEndFn = void (*)(void*);
using LogFlushFn = int64_t (*)(void*);

const auto fn_findField = reinterpret_cast<FindFieldFn>(0x1402880F0ULL);
const auto fn_logInit = reinterpret_cast<LogInitFn>(0x1403E0430ULL);
const auto fn_logEnd = reinterpret_cast<LogEndFn>(0x1403E0700ULL);
const auto fn_logFlush = reinterpret_cast<LogFlushFn>(0x1403DEBD0ULL);

static const char* const kSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";

struct KeyView {
    uint32_t len;
    uint16_t pad;
    uint16_t type;
    uint64_t ptr;
};

struct SceneLog {
    int64_t a; const char* msg; void* buf; int64_t cap, len; int32_t lvl, pad; const char* tag; char st[512];
};

static uint64_t lookupKey(const uint32_t* obj, const char* key, uint32_t len) {
    KeyView kv{ len, 0, 1029, reinterpret_cast<uintptr_t>(key) };
    return fn_findField(obj, &kv);
}

} // namespace

// 0x14227C140 (614B) - WorldSceneSerializeBufTexAck
int64_t __fastcall WorldSceneSerializeBufTexAck(uint64_t self, const uint32_t* msg) {
    uint64_t base = *reinterpret_cast<const uint64_t*>(msg + 2) & 0xFFFFFFFFFFFFULL;
    uint64_t end = base + 32ULL * msg[0];
    uint64_t fId = lookupKey(msg, "id", 2);
    uint64_t fOk = lookupKey(msg, "success", 7);
    if (fId == end || fOk == end) {
        SceneLog log{};
        log.msg = "Received add BufferTexture completed request with missing fields.";
        log.buf = log.st; log.cap = 512; log.lvl = 4; log.tag = "BNL_Scene";
        fn_logInit(&log, kSrcPath, 474);
        fn_logEnd(&log);
        return fn_logFlush(&log);
    }

    uint8_t ok = (*reinterpret_cast<const uint16_t*>(fOk + 30) == 10) ? 1u : 0u;
    int32_t id = *reinterpret_cast<const int32_t*>(fId + 16);

    uint64_t iface = self + 88;
    if (*reinterpret_cast<const uint8_t*>(iface) & 1u) {
        iface = *reinterpret_cast<const uint64_t*>(iface) & ~1ULL;
    }
    auto* const* vtbl = *reinterpret_cast<int64_t (* const* const*)(uint64_t, int32_t*, uint8_t*)>(iface);
    return vtbl[1](iface, &id, &ok);
}

} // namespace wow
