#include "wow/sound.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using CheckExtFn = uint8_t (*)(int64_t);
using CheckIdFn = uint8_t (*)(uint32_t);
using GetRecFn = int64_t (*)(void*, uint32_t, int64_t, char*);
using GetU32Fn = uint32_t (*)(int64_t);
using AllocFn = uint8_t* (*)(int64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using FreeFn = void (*)(uint8_t*, int64_t);
using FormatFn = void (*)(char*, int32_t, const char*, ...);
using LockFn = void (*)(void*);
using UnlockFn = void (*)(void*);
using SubmitFn = int32_t (*)(int64_t, char*, uint32_t, void*, int64_t);
using ReleaseFn = void (*)(int64_t*);

const auto fn_checkA = reinterpret_cast<CheckExtFn>(0x1405AE970ULL);
const auto fn_checkB = reinterpret_cast<CheckIdFn>(0x14152ABF0ULL);
const auto fn_getRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL);
const auto fn_getDur = reinterpret_cast<GetU32Fn>(0x14151DFF0ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020AE60ULL);
const auto fn_format = reinterpret_cast<FormatFn>(0x14020D130ULL);
const auto fn_lock = reinterpret_cast<LockFn>(0x1404E1F20ULL);
const auto fn_unlock = reinterpret_cast<UnlockFn>(0x1404E1F60ULL);
const auto fn_submitStream = reinterpret_cast<SubmitFn>(0x141C740D0ULL);
const auto fn_submitStatic = reinterpret_cast<SubmitFn>(0x141C74030ULL);
const auto fn_releaseHandle = reinterpret_cast<ReleaseFn>(0x1405AB720ULL);

static void* const g_soundDb = reinterpret_cast<void*>(0x142D199F0ULL);
static uint32_t* const g_nextId = reinterpret_cast<uint32_t*>(0x142BAD9C0ULL);
static uint32_t* const g_memUsed = reinterpret_cast<uint32_t*>(0x143170810ULL);
static int64_t* const g_ioMgr = reinterpret_cast<int64_t*>(0x143170150ULL);
static void* const g_streamLock = reinterpret_cast<void*>(0x142C901B0ULL);
static void* const g_staticLock = reinterpret_cast<void*>(0x142C90188ULL);
static uint8_t** const g_streamHead = reinterpret_cast<uint8_t**>(0x142BADA20ULL);
static uint8_t** const g_staticHead = reinterpret_cast<uint8_t**>(0x142BAD9F0ULL);
static const char* const kSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3Cache.cpp";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

static void unlinkNode(uint8_t* node, uint64_t off) {
    uint64_t next = *reinterpret_cast<const uint64_t*>(node + off);
    if (!next) return;
    uint64_t prev = *reinterpret_cast<const uint64_t*>(node + off + 8);
    uint64_t* prevLink = nullptr;
    if ((prev & 1u) || !prev) {
        prevLink = reinterpret_cast<uint64_t*>(prev & ~1ULL);
    } else {
        int32_t nextOff = *reinterpret_cast<const int32_t*>(next + 8);
        prevLink = reinterpret_cast<uint64_t*>(prev + static_cast<int32_t>(reinterpret_cast<uintptr_t>(node) + off) - nextOff);
    }
    *prevLink = next;
    *reinterpret_cast<uint64_t*>(next + 8) = prev;
    *reinterpret_cast<uint64_t*>(node + off) = 0;
    *reinterpret_cast<uint64_t*>(node + off + 8) = 0;
}

} // namespace

// 0x14153F7E0 (1444B) - SoundSE3CacheRequestLoad
int32_t __fastcall SoundSE3CacheRequestLoad(
    int32_t fileId, int64_t ctxPtr, uint32_t flags, int64_t entry,
    int32_t byteSize, uint32_t formatId, int64_t* handlePtr, int64_t* outNode, int64_t userData) {
    uint64_t req[27]{};
    req[0] = 216;
    req[9] = 0x14153FF10ULL;
    req[13] = static_cast<uint64_t>(userData);
    req[15] = 0x141540010ULL;
    req[16] = 0x14153FF50ULL;
    req[17] = 0x141540250ULL;
    req[18] = 0x141540560ULL;
    req[22] = static_cast<uint64_t>(ctxPtr);

    if (fn_checkA(*handlePtr)) {
        flags |= 0x8000u;
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(req) + 112) = 0;
    } else if (fn_checkB(formatId)) {
        flags |= 0x8000u;
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(req) + 112) = 12;
    } else {
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(req) + 112) = 13;
    }

    if (*reinterpret_cast<const uint8_t*>(entry + 17)) {
        uint32_t dur = *reinterpret_cast<const uint32_t*>(entry + 624);
        if (dur) {
            req[23] = dur | 0x100000000ULL;
        } else {
            int64_t meta = *reinterpret_cast<const int64_t*>(entry + 224);
            if (meta) {
                char tmp = 0;
                int64_t rec = fn_getRec(g_soundDb, *reinterpret_cast<const uint32_t*>(meta + 48), 0, &tmp);
                if (rec && static_cast<int32_t>(fn_getDur(rec)) > 0) {
                    req[23] = fn_getDur(rec) | 0x100000000ULL;
                }
            }
        }
    }

    uint8_t* node = fn_alloc(104, 22, kSrcPath, fnv1a(kSrcPath), 1238, 0);
    std::memset(node, 0, 104);
    uint32_t seq = ++(*g_nextId);
    *reinterpret_cast<uint32_t*>(node + 60) = seq;
    *reinterpret_cast<int64_t*>(node + 32) = userData;
    *reinterpret_cast<int32_t*>(node + 64) = 500;
    *reinterpret_cast<int64_t*>(node + 16) = *handlePtr;
    *reinterpret_cast<int32_t*>(node + 44) = fileId;
    *reinterpret_cast<uint32_t*>(node + 40) = formatId;
    *reinterpret_cast<int32_t*>(node + 56) = byteSize;

    uint8_t f = node[68] | 2u;
    f = static_cast<uint8_t>(f ^ ((*reinterpret_cast<const uint8_t*>(entry + 17) ^ f) & 1u));
    node[68] = f;
    if (!(f & 1u)) *g_memUsed += static_cast<uint32_t>(byteSize);
    if (outNode) *outNode = reinterpret_cast<int64_t>(node);

    char nameBuf[80]{};
    fn_format(nameBuf, 32, "%d", fileId);

    bool isStream = (node[68] & 1u) != 0;
    void* lock = isStream ? g_streamLock : g_staticLock;
    uint8_t** headPtr = isStream ? g_streamHead : g_staticHead;
    SubmitFn submit = isStream ? fn_submitStream : fn_submitStatic;

    fn_lock(lock);
    unlinkNode(node, 0);
    uint8_t* head = *headPtr;
    *reinterpret_cast<uint8_t**>(node) = head;
    *reinterpret_cast<uint64_t*>(node + 8) = *reinterpret_cast<const uint64_t*>(head + 8);
    *reinterpret_cast<uint8_t**>(head + 8) = node;
    *headPtr = node;

    int32_t err = submit(*g_ioMgr, nameBuf, flags, req, reinterpret_cast<int64_t>(node + 24));
    if (err) {
        fn_releaseHandle(handlePtr);
        unlinkNode(node, 88);
        unlinkNode(node, 72);
        unlinkNode(node, 0);
        fn_free(node, 104);
    }
    fn_unlock(lock);
    return err ? 3 : 0;
}

} // namespace wow
