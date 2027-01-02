#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct RoleEntry {
    uint64_t streamId;
    uint8_t state;
    uint8_t pad[7];
};
static_assert(sizeof(RoleEntry) == 0x10, "RoleEntry size");

struct RoleVec {
    RoleEntry* data;
    uint64_t count;
    uint64_t capFlags;
};

using GetClubFn = uint8_t* (*)(void* mgr, const void* clubId);
using GetBnetMgrFn = void* (*)();
using GetClubIdFn = void (*)(void* mgr, uint32_t* outId, const void* clubId);
using HashU32Fn = uint64_t (*)(const uint32_t* key);
using BuildStreamInfoFn = void (*)(void* out, const void* src);
using DestroyStreamInfoFn = void (*)(void* info);
using FindRoleInfoFn = uint8_t* (*)(uint8_t* club, uint64_t streamId);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);

const auto fn_getClub = reinterpret_cast<GetClubFn>(0x141926D20ULL);
const auto fn_getBnetMgr = reinterpret_cast<GetBnetMgrFn>(0x141BB3330ULL);
const auto fn_getClubId = reinterpret_cast<GetClubIdFn>(0x141BD97C0ULL);
const auto fn_hashU32 = reinterpret_cast<HashU32Fn>(0x1401FF830ULL);
const auto fn_buildStream = reinterpret_cast<BuildStreamInfoFn>(0x141DC7300ULL);
const auto fn_destroyStream = reinterpret_cast<DestroyStreamInfoFn>(0x141DC7E30ULL);
const auto fn_findRole = reinterpret_cast<FindRoleInfoFn>(0x141BEE0C0ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);

static const uint8_t* const* const g_roleCtx = reinterpret_cast<const uint8_t* const*>(0x14329AE20ULL);
static const char* const g_vecTag = reinterpret_cast<const char*>(0x142C22420ULL);

} // namespace

// 0x141926D90 (973B) - BnetClub_CollectStreamRoles
RoleVec* BnetClub_CollectStreamRoles(void* mgr, RoleVec* out, const void* clubId) {
    out->data = nullptr;
    out->count = 0;
    out->capFlags = 0;

    uint8_t* club = fn_getClub(mgr, clubId);
    if (!club) {
        return out;
    }
    uint32_t key = 0;
    fn_getClubId(fn_getBnetMgr(), &key, clubId);
    uint8_t** buckets = reinterpret_cast<uint8_t**>(reinterpret_cast<UiClubStreamRoles_ClubLayout*>(club)->off_0x228_void);
    if (!buckets) {
        return out;
    }
    uint64_t mask = reinterpret_cast<const UiClubStreamRoles_ClubLayout*>(club)->off_0x220_uint64_t - 1;
    uint8_t* node = buckets[fn_hashU32(&key) & mask];
    while (node && reinterpret_cast<const UiClubStreamRoles_NodeLayout*>(node)->off_0x8_uint32_t != key) {
        node = *reinterpret_cast<uint8_t**>(node);
    }
    uint8_t* member = node ? (node + 0x10) : nullptr;
    if (!member) {
        return out;
    }
    uint8_t** sBuckets = reinterpret_cast<uint8_t**>(reinterpret_cast<UiClubStreamRoles_ClubLayout*>(club)->off_0x2A8_void);
    if (!sBuckets) {
        return out;
    }
    uint64_t sCount = reinterpret_cast<const UiClubStreamRoles_ClubLayout*>(club)->off_0x2A0_uint64_t;
    for (uint64_t b = 0; b < sCount; ++b) {
        for (uint8_t* it = sBuckets[b]; it != nullptr; it = *reinterpret_cast<uint8_t**>(it)) {
            uint64_t streamId = reinterpret_cast<const UiClubStreamRoles_ItLayout*>(it)->off_0x8_uint64_t;
            uint8_t info[0x80]{};
            fn_buildStream(info, it + 0x10);
            bool matched = (reinterpret_cast<const UiClubStreamRoles_InfoLayout*>(info)->off_0x50_uint64_t != 0);
            if (!matched) {
                const uint8_t* cfg = *reinterpret_cast<const uint8_t* const*>(*g_roleCtx + 0x50);
                const uint32_t* reqRoles = reinterpret_cast<uint32_t*>(reinterpret_cast<const UiClubStreamRoles_CfgLayout*>(cfg)->off_0x18_void);
                int32_t reqCount = reinterpret_cast<const UiClubStreamRoles_CfgLayout*>(cfg)->off_0x20_int32_t;
                const uint32_t* memRoles = reinterpret_cast<uint32_t*>(reinterpret_cast<const UiClubStreamRoles_MemberLayout*>(member)->off_0x30_void);
                int32_t memCount = reinterpret_cast<const UiClubStreamRoles_MemberLayout*>(member)->off_0x38_int32_t;
                for (int32_t i = 0; i < reqCount && !matched; ++i) {
                    for (int32_t j = 0; j < memCount; ++j) {
                        if (reqRoles[i] == memRoles[j]) {
                            matched = true;
                            break;
                        }
                    }
                }
            }
            if (matched) {
                uint64_t cap = out->capFlags & 0x7FFFFFFFFFFFFFFFULL;
                if (out->count == cap) {
                    uint64_t next = cap + 1;
                    uint64_t grow = (out->capFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                    uint64_t newCap = (grow + cap >= next) ? (grow + cap) : next;
                    auto* newBuf = static_cast<RoleEntry*>(
                        fn_sMemAlloc(static_cast<size_t>(newCap) * sizeof(RoleEntry), 0x0B, g_vecTag, -6, 0));
                    if (out->count != 0) {
                        std::memcpy(newBuf, out->data, static_cast<size_t>(out->count) * sizeof(RoleEntry));
                    }
                    if ((out->capFlags & 0x8000000000000000ULL) == 0 && out->data) {
                        fn_sMemFree(out->data, g_vecTag, -6, 0);
                    }
                    out->data = newBuf;
                    out->capFlags = newCap;
                }
                RoleEntry& dst = out->data[out->count++];
                dst.streamId = streamId;
                uint8_t* r = fn_findRole(club, streamId);
                if (!r) {
                    dst.state = 2;
                } else {
                    uint32_t st = reinterpret_cast<const UiClubStreamRoles_RLayout*>(r)->off_0x20_uint32_t;
                    dst.state = (st == 1) ? 1u : (st == 2 ? 0u : 2u);
                }
            }
            fn_destroyStream(info);
        }
    }
    return out;
}

} // namespace wow
