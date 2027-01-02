#include "wow/world.h"

#include <cstdint>

namespace wow {

namespace {

using LogInitFn = void (*)(void*, const char*, int64_t);
using LogStrFn = void (*)(void*, uint64_t);
using LogEndFn = void (*)(void*);
using LogFlushFn = void (*)(void*);
using AllocFn = uint64_t (*)(int64_t, int32_t, const char*, uint32_t, int32_t);
using FreeSizedFn = void (*)(uint64_t, uint64_t);
using FreeFn = void (*)(void*, const char*, int64_t);
using ShmemCtorFn = uint64_t (*)(uint64_t, void*);
using ShmemDtorFn = void (*)(uint64_t);
using ShmemOpenFn = int32_t (*)(uint64_t, uint64_t, void*, uint64_t);
using FmtU32Fn = uint64_t* (*)(void*, uint32_t);
using StrReserveFn = void (*)(void*, uint64_t);
using StrAppendFn = uint64_t (*)(void*, const char*, uint64_t);
using StrMoveFn = void (*)(void*, uint64_t);
using MemcpyFn = void (*)(uint64_t, uint64_t, uint64_t);
using InitReaderFn = void (*)(void*, uint64_t);

const auto fn_logInit = reinterpret_cast<LogInitFn>(0x1403E0430ULL);
const auto fn_logStr = reinterpret_cast<LogStrFn>(0x1403DE9A0ULL);
const auto fn_logEnd = reinterpret_cast<LogEndFn>(0x1403E0700ULL);
const auto fn_logFlush = reinterpret_cast<LogFlushFn>(0x1403DEBD0ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020ACE0ULL);
const auto fn_freeSized = reinterpret_cast<FreeSizedFn>(0x14020AE60ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_shmemCtor = reinterpret_cast<ShmemCtorFn>(0x142291F40ULL);
const auto fn_shmemDtor = reinterpret_cast<ShmemDtorFn>(0x142291F70ULL);
const auto fn_shmemOpen = reinterpret_cast<ShmemOpenFn>(0x142291FD0ULL);
const auto fn_fmtU32 = reinterpret_cast<FmtU32Fn>(0x1404DD4C0ULL);
const auto fn_strReserve = reinterpret_cast<StrReserveFn>(0x1401FF710ULL);
const auto fn_strAppend = reinterpret_cast<StrAppendFn>(0x140200E90ULL);
const auto fn_strMove = reinterpret_cast<StrMoveFn>(0x140213C90ULL);
const auto fn_memcpy = reinterpret_cast<MemcpyFn>(0x1404FFE30ULL);
const auto fn_initReader = reinterpret_cast<InitReaderFn>(0x1403EFEE0ULL);

static const char* const kSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\client\\FrameReader.cpp";
static const char* const kStrTag = ".D";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

struct SceneLog {
    int64_t a; const char* msg; void* buf; int64_t cap, len; int32_t lvl, pad; const char* tag; char st[520];
};

struct BlzStr {
    uint64_t ptr;
    uint64_t len;
    uint64_t capFlags;
    char buf[16];
};

} // namespace

// 0x142278FA0 (1198B) - WorldSceneFrameReaderBindBuffer
uint8_t __fastcall WorldSceneFrameReaderBindBuffer(uint64_t* self, uint64_t size, uint32_t idx) {
    if (!self[2]) {
        SceneLog log{};
        log.msg = "failed to set GUID before binding image buffer";
        log.buf = log.st; log.cap = 512; log.lvl = 4; log.tag = "BNL_Scene";
        fn_logInit(&log, kSrcPath, 132);
        fn_logEnd(&log);
        fn_logFlush(&log);
        return 0;
    }

    struct ShmemCfg { uint64_t size; uint64_t timeoutMs; uint16_t flags; } cfg{ size, 5000, 1 };
    uint64_t mem = fn_alloc(56, 11, kSrcPath, fnv1a(kSrcPath), 140);
    uint64_t shmem = mem ? fn_shmemCtor(mem, &cfg) : 0;
    uint64_t old = self[23];
    self[23] = shmem;
    if (old) {
        fn_shmemDtor(old);
        fn_freeSized(old, 56);
    }

    uint64_t idxStr[5]{};
    uint64_t* idxRef = fn_fmtU32(idxStr, idx);

    BlzStr prefix{};
    prefix.ptr = reinterpret_cast<uint64_t>(prefix.buf);
    prefix.capFlags = 0x800000000000000FULL;
    fn_strReserve(&prefix, self[12]);
    if (self[12]) fn_memcpy(prefix.ptr, self[11], self[12]);
    *reinterpret_cast<char*>(prefix.ptr + self[12]) = '\0';
    prefix.len = self[12];

    auto* withScene = reinterpret_cast<uint64_t*>(fn_strAppend(&prefix, "scene_", 6));
    BlzStr full{};
    full.ptr = reinterpret_cast<uint64_t>(full.buf);
    full.capFlags = 0x800000000000000FULL;
    fn_strReserve(&full, withScene[1]);
    if (withScene[1]) fn_memcpy(full.ptr, withScene[0], withScene[1]);
    *reinterpret_cast<char*>(full.ptr + withScene[1]) = '\0';
    full.len = withScene[1];

    if (static_cast<int64_t>(prefix.capFlags) >= 0) {
        fn_free(reinterpret_cast<void*>(prefix.ptr), kStrTag, -6);
    }

    fn_strAppend(&full, reinterpret_cast<const char*>(self[1]), self[2]);
    fn_strAppend(&full, "_", 1);
    fn_strAppend(&full, reinterpret_cast<const char*>(idxRef[0]), idxRef[1]);
    uint64_t finalName = fn_strAppend(&full, "_bfr.shmem", 10);
    fn_strMove(self + 17, finalName);

    if (static_cast<int64_t>(full.capFlags) >= 0) {
        fn_free(reinterpret_cast<void*>(full.ptr), kStrTag, -6);
    }
    if (static_cast<int64_t>(idxStr[2]) >= 0) {
        fn_free(reinterpret_cast<void*>(idxStr[0]), kStrTag, -6);
    }

    uint64_t openCb = 0x142925888ULL;
    int32_t err = fn_shmemOpen(self[23], self[17], &openCb, 0);
    uint64_t* cbObj = (openCb & 1u) ? reinterpret_cast<uint64_t*>(openCb & ~1ULL) : &openCb;
    if (cbObj) {
        reinterpret_cast<void (*)(uint64_t*, uint64_t)>(*reinterpret_cast<const uint64_t*>(*cbObj))(cbObj, 0);
        if (openCb & 1u) fn_free(reinterpret_cast<void*>(openCb & ~1ULL), nullptr, -6);
    }

    if (err) {
        SceneLog log{};
        log.msg = "failed to bind buffer shmem: '%s'";
        log.buf = log.st; log.cap = 512; log.lvl = 4; log.tag = "BNL_Scene";
        fn_logInit(&log, kSrcPath, 148);
        fn_logStr(&log, self[1]);
        fn_logEnd(&log);
        fn_logFlush(&log);
        return 0;
    }

    uint64_t base = *reinterpret_cast<const uint64_t*>(self[23] + 48);
    self[22] = base;
    fn_initReader(self + 25, base);
    return 1;
}

} // namespace wow
