#include "wow/core.h"

#include <windows.h>
#include <malloc.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

struct CoreThreadNode {
    CoreThreadNode* next;
    u64 prevTagged;
    u32 threadId;
    char name[0x40];
};

struct CoreThreadArg {
    void* entryFn;
    void* userCtx;
    CoreThreadNode* node;
    HANDLE handle;
};

struct CoreAcctSlot {
    u8 alive;
    u8 ready;
    u8 pad2[0x1F];
    u8 dirty;
    u8 pad22[0x27];
    u8 done;
    u8 pad4A[0x16];
};

struct CoreAcctMsg {
    u8 pad0[0x20];
    u8 guid[0x10];
    u8 pad30[0x8];
    u32 packedSize;
    u8 slotIdx;
    u8 pad3D[3];
    u8 payload[0x18];
    u32 rawSize;
};

struct CoreSmallStr {
    char* data;
    u64 size;
    i64 cap;
    char inlineBuf[16];
};

struct CoreProdPaths {
    CoreSmallStr base;
    u8 pad20[0x10];
    u32 flag;
    u32 pad34;
    CoreSmallStr dataDir;
    CoreSmallStr extra;
    CoreSmallStr appName;
};

struct CoreTimeInfo {
    u32 a;
    u32 b;
    u32 c;
};

struct CoreVec40 {
    u8* data;
    u64 count;
    u64 cap;
};

struct CoreTransferCmd {
    u8 pad0[0x20];
    u32 val20;
    u64 val24;
    u32 val2C;
    u32 slotId;
    u32 subSlot;
    u8 hasSlot;
    u8 pad39[3];
    u32 specialKind;
    u8 hasSpecial;
};

struct CoreTransferCopy {
    u32 val20;
    u64 val24;
    u32 val2C;
    u8 active;
};

struct CorePatchOwner {
    const char* cdnUrl;
    const char* versionsUrl;
    u8* service;
};

struct CoreAgentReq {
    u8 pad0[0xF8];
};

struct CoreTaxiObj {
    u8 pad0[0x10];
    u32* mapInfo;
    u8 pad18[0x168];
    i8* classInfo;
};

void core_copy_z(char* dst, const char* src, u64 cap) {
    if (cap == 0) return;
    u64 rem = cap - 1;
    while (rem != 0 && *src != '\0') {
        *dst++ = *src++;
        --rem;
    }
    *dst = '\0';
}

void core_cat_z(char* dst, const char* src, u64 cap) {
    if (cap == 0) return;
    u64 used = 0;
    while (used + 1 < cap && dst[used] != '\0') {
        ++used;
    }
    if (used >= cap) return;
    u64 rem = cap - used;
    char* p = dst + used;
    while (rem > 1 && *src != '\0') {
        *p++ = *src++;
        --rem;
    }
    *p = '\0';
}

u32 core_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    while (*p != 0) {
        h ^= *p++;
        h *= 0x01000193u;
    }
    return h;
}

void core_unlink_thread_node(CoreThreadNode* node) {
    if (node->next == nullptr) return;
    u64 prevRaw = node->prevTagged;
    u64* prevNext = ((prevRaw & 1ULL) == 0 && prevRaw != 0)
        ? reinterpret_cast<u64*>(prevRaw + (static_cast<i64>(reinterpret_cast<std::uintptr_t>(node)) - static_cast<i64>(node->next->prevTagged)))
        : reinterpret_cast<u64*>(prevRaw & ~1ULL);
    *prevNext = reinterpret_cast<std::uintptr_t>(node->next);
    node->next->prevTagged = prevRaw;
    node->next = nullptr;
    node->prevTagged = 0;
}

} // namespace

extern "C" {
extern void* g_core_thread_lock;
extern CoreThreadNode g_core_thread_head;
extern const char g_core_thread_node_path[];
extern CoreAcctSlot g_core_acct_slots[];
extern const char g_core_acct_path[];
extern const char g_core_filter_names[10];
extern i32 g_core_osver_guard;
extern u8 g_core_osver_is_modern;
extern char g_core_exe_dir[128];
extern const char g_core_vec40_path[];
extern void* g_core_agent_tag;

void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
HANDLE core_beginthreadex_140528cc4(void* sec, u32 stack, void* fn, void* arg, u32 flags, u32* outTid); // 0x140528CC4
void core_thread_trampoline_140212210(); // 0x140212210
void OsTcpGlobalLock(void* lock); // 0x1402115A0
void OsTcpGlobalUnlock(void* lock); // 0x140211680
u8 w97i_acct_guid_14022c600(u8* outGuid); // 0x14022D200
void w97i_acct_slice_1405b8cb0(void* src, void** outPtr, u32 len); // 0x1405B98B0
i32 w97i_zlib_inflate_141581bf0(void* dst, u32* dstLen, const void* src, u32 srcLen); // 0x1415827F0
void w97i_acct_apply_1402bda20(u32 slot, const void* data, u64 len); // 0x1402BE620
const char* w97j_get_prod_uid_1408a7180(); // 0x1408A7D80
void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
void pb_str_reserve_1401feb10(CoreSmallStr* s, u64 cap); // 0x1401FF710
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
void blz_fatal_log_14020cc10(const char** cursor, char* outBuf, i32 cap, const char* delims, i32 zero); // 0x14020D810
i32 w93d_stricmp_14050f884(const char* a, const char* b); // 0x14050F884
void core_set_filter_mask_1414c9130(u32 mask); // 0x1414C9130
void core_filter_refresh_14024ab80(); // 0x14024AB80
void w95k_con_log_1406cfa20(u32 lvl, const char* fmt, ...); // 0x1406CFA20
void w92d_log_traj_fail_1406d3440(const char* msg); // 0x1406D3440
void _Init_thread_header(i32* flag); // 0x1404FEC3C
void _Init_thread_footer(i32* flag); // 0x1404FEBDC
i32 core_get_branch_kind_1402b6fe0(); // 0x1402B6FE0
void core_vec40_move_14022af50(CoreVec40* vec, u8* newBuf); // 0x14022AF50
void core_vec40_copy_elem_140229450(void* dst, const void* src); // 0x140229450
void core_world_xfer_start_1415d7700(); // 0x1415D7700
u8* w91b_active_player_141268af0(); // 0x1412696F0
CoreTaxiObj* w90_taxi_lookup_141484770(void* guid, u32 mask, const char* file, i32 line); // 0x141485370
u32 w92_class_slot_index_14134aeb0(i32 cls, u32 kind); // 0x14134AEB0
u32 GameWorldGetInteractionId(void* obj, u32 cat); // 0x14135AAA0
u32 GameWorldFindSubAction(u32 actionId, u32 subSlot); // 0x1402342E0
u32 GameWorldResolveSubAction(u32 actionId, u32 subId); // 0x140231680
void GameWorldExecuteAction(u32 actionId, i32 flag); // 0x1402351E0
void GameWorldCommitAction(const CoreTransferCopy* cmd); // 0x140233CF0
u8 GameWorldTrySpecialKind(u32 targetKind); // 0x140235270
void GameWorldResetActionState(); // 0x140233860
void GameWorldApplySlotAction(u32 slotId, u32 subSlot, const CoreTransferCopy* cmd); // 0x140233E50
void GameWorldApplyDefaultAction(const CoreTransferCopy* cmd, u8 flag); // 0x140233BD0
const char* core_http_err_str_1402a6790(i32 err); // 0x1402A6790
void w97i_status_log_1405b78e0(void* log, i32 sev, const char* fmt, ...); // 0x1405B84E0
void core_norm_path_1401ffc80(char* dst, const char* src, u32 cap); // 0x1401FFC80
}

// 0x140211220 (real 0x140211E20, 558B)
HANDLE core_create_named_thread(u32 stackSize, void* entryFn, void* userCtx, u32 flags, u32* outTid, const char* name) {
    constexpr const char* kThreadFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\Source\\W32\\SThread.cpp";
    auto* arg = static_cast<CoreThreadArg*>(
        w57a_AllocTagged(0x20, 7, reinterpret_cast<const char*>(entryFn), 0xFFFFFFF9u, 8, 0));
    arg->entryFn = entryFn;
    arg->userCtx = userCtx;

    auto* node = static_cast<CoreThreadNode*>(
        w57a_AllocTagged(0x58, 8, g_core_thread_node_path, 0xFFFFFFFEu, 8, 0));
    node->next = nullptr;
    node->prevTagged = 0;
    node->threadId = 0;
    arg->node = node;
    core_copy_z(node->name, (name != nullptr) ? name : "", 0x40);

    u32 tid = 0;
    HANDLE h = core_beginthreadex_140528cc4(nullptr, stackSize, reinterpret_cast<void*>(&core_thread_trampoline_140212210), arg, flags | 4u, &tid);
    if (h == nullptr) {
        core_unlink_thread_node(arg->node);
        w57a_SMemFree(arg->node, g_core_thread_node_path, -2);
        w57a_SMemFree(arg, kThreadFile, 0x1D0);
        return nullptr;
    }
    arg->handle = h;
    arg->node->threadId = tid;
    OsTcpGlobalLock(&g_core_thread_lock);
    CoreThreadNode* insertNode = (arg->node != nullptr) ? arg->node : &g_core_thread_head;
    core_unlink_thread_node(insertNode);
    insertNode->next = g_core_thread_head.next;
    insertNode->prevTagged = g_core_thread_head.next->prevTagged;
    g_core_thread_head.next->prevTagged = reinterpret_cast<std::uintptr_t>(arg->node);
    g_core_thread_head.next = insertNode;
    OsTcpGlobalUnlock(&g_core_thread_lock);

    if ((flags & 4u) == 0) {
        ResumeThread(h);
    }
    if (outTid != nullptr) {
        *outTid = tid;
    }
    return h;
}

// 0x1402BDE70 (real 0x1402BEA70, 447B)
void core_acct_handle_packet(CoreAcctMsg* msg) {
    u8 localGuid[0x10] = {};
    if (w97i_acct_guid_14022c600(localGuid) == 0) {
        for (u32 i = 0; i < 0x10; ++i) localGuid[i] = 0;
    }
    u32 slot = msg->slotIdx;
    bool sameGuid = true;
    for (u32 i = 0; i < 0x10; ++i) {
        if (localGuid[i] != msg->guid[i]) {
            sameGuid = false;
            break;
        }
    }
    if (!sameGuid && g_core_acct_slots[slot].ready == 0) {
        return;
    }
    CoreAcctSlot* acct = &g_core_acct_slots[slot];
    if (acct->alive == 0 || acct->dirty == 0) {
        return;
    }
    acct->dirty = 0;
    u32 packedLen = msg->packedSize;
    if (packedLen == 0) {
        w97i_acct_apply_1402bda20(slot, nullptr, 0);
        acct->done = 1;
        return;
    }
    void* srcPtr = nullptr;
    w97i_acct_slice_1405b8cb0(msg->payload, &srcPtr, msg->rawSize);
    u8* heapBuf = nullptr;
    u8* dst = nullptr;
    if (packedLen < 0x1000u) {
        dst = static_cast<u8*>(_alloca((static_cast<std::size_t>(packedLen) + 16u) & ~15ULL));
    } else {
        u32 h = core_fnv1a(g_core_acct_path);
        heapBuf = static_cast<u8*>(w57a_AllocTagged(packedLen + 1u, 3, g_core_acct_path, h, 0x184, 0));
        dst = heapBuf;
    }
    u32 outLen = packedLen;
    if (w97i_zlib_inflate_141581bf0(dst, &outLen, srcPtr, msg->rawSize) == 0) {
        dst[packedLen] = 0;
        w97i_acct_apply_1402bda20(slot, dst, outLen);
    } else {
        w97i_acct_apply_1402bda20(slot, nullptr, 0);
    }
    if (heapBuf != nullptr) {
        w57a_SMemFree(heapBuf, g_core_acct_path, 0x190);
    }
    acct->done = 1;
}

// 0x1402B2110 (real 0x1402B2D10, 397B)
CoreProdPaths* core_prod_paths_init(CoreProdPaths* self) {
    constexpr i64 kEmptyCap = static_cast<i64>(0x800000000000000FULL);
    auto initEmpty = [kEmptyCap](CoreSmallStr* s) {
        s->data = s->inlineBuf;
        s->size = 0;
        s->cap = kEmptyCap;
        s->inlineBuf[0] = '\0';
    };
    initEmpty(&self->base);
    initEmpty(&self->dataDir);
    initEmpty(&self->extra);
    initEmpty(&self->appName);

    const char* uid = w97j_get_prod_uid_1408a7180();
    u64 uidLen = 0;
    while (uid[uidLen] != '\0') ++uidLen;
    tact_str_assign_140200320(&self->base, uid, uidLen);

    self->flag = 0;
    pb_str_reserve_1401feb10(&self->dataDir, 5);
    const char kData[] = "Data/";
    for (u32 i = 0; i < 5; ++i) self->dataDir.data[i] = kData[i];
    self->dataDir.data[5] = '\0';
    self->dataDir.size = 5;

    pb_str_reserve_1401feb10(&self->extra, 0);
    self->extra.data[0] = '\0';
    self->extra.size = 0;

    pb_str_reserve_1401feb10(&self->appName, 3);
    const char kWow[] = "WoW";
    for (u32 i = 0; i < 3; ++i) self->appName.data[i] = kWow[i];
    self->appName.data[3] = '\0';
    self->appName.size = 3;
    return self;
}

// 0x140249BD0 (real 0x14024A7D0, 383B)
u8 core_parse_filter_cmd(u64 unusedA, u64 unusedB, const char* args) {
    (void)unusedA;
    (void)unusedB;
    const char* cursor = args;
    char tok[64] = {};
    u32 mask = 0;
    bool invert = false;
    const char* const* names = reinterpret_cast<const char* const*>(&g_core_filter_names);

    blz_fatal_log_14020cc10(&cursor, tok, 0x40, " \t\r\n,", 0);
    while (tok[0] != '\0') {
        bool matched = false;
        for (u32 i = 0; i < 10; ++i) {
            if (w93d_stricmp_14050f884(tok, names[i]) == 0) {
                u32 bit = 1u << i;
                if (invert) {
                    mask &= ~bit;
                } else {
                    mask |= bit;
                }
                matched = true;
                break;
            }
        }
        if (!matched) {
            if (w93d_stricmp_14050f884(tok, "all") == 0) {
                mask = invert ? 0u : 0xFFFFFFFFu;
            } else if (w93d_stricmp_14050f884(tok, "except") == 0) {
                w95k_con_log_1406cfa20(0, "Unknown filter %s", tok);
                w92d_log_traj_fail_1406d3440("Filters: general world ui animation models objects sound movement all");
                w92d_log_traj_fail_1406d3440("         use \"except\" to invert mask");
                w92d_log_traj_fail_1406d3440("         i.e.: all except objects");
                return 0;
            } else {
                invert = true;
            }
        }
        blz_fatal_log_14020cc10(&cursor, tok, 0x40, " \t\r\n,", 0);
    }
    core_set_filter_mask_1414c9130(mask);
    core_filter_refresh_14024ab80();
    return 1;
}

// 0x1402A5530 (real 0x1402A6130, 370B)
HANDLE core_open_timer_handle(u64 unused, i32 mode, const CoreTimeInfo* info) {
    (void)unused;
    if (g_core_osver_guard > 0) {
        _Init_thread_header(&g_core_osver_guard);
        if (g_core_osver_guard == -1) {
            OSVERSIONINFOEXW osv = {};
            osv.dwOSVersionInfoSize = sizeof(osv);
            osv.dwMajorVersion = 6;
            osv.dwMinorVersion = 1;
            osv.wServicePackMajor = 1;
            ULONGLONG mask = 0;
            mask = VerSetConditionMask(mask, VER_MAJORVERSION, VER_GREATER_EQUAL);
            mask = VerSetConditionMask(mask, VER_MINORVERSION, VER_GREATER_EQUAL);
            mask = VerSetConditionMask(mask, VER_SERVICEPACKMAJOR, VER_GREATER_EQUAL);
            g_core_osver_is_modern = VerifyVersionInfoW(
                &osv, VER_MAJORVERSION | VER_MINORVERSION | VER_SERVICEPACKMAJOR, mask) ? 1u : 0u;
            _Init_thread_footer(&g_core_osver_guard);
        }
    }
    if (mode != 0) {
        return INVALID_HANDLE_VALUE;
    }
    if (g_core_osver_is_modern != 0) {
        return CreateFileW(reinterpret_cast<LPCWSTR>(static_cast<std::uintptr_t>(info->a)), info->b, info->c, nullptr, 0, 0x81, nullptr);
    }
    HANDLE h = CreateFileW(reinterpret_cast<LPCWSTR>(static_cast<std::uintptr_t>(info->a)), info->b, info->c, nullptr, 0, 0, nullptr);
    if (h != INVALID_HANDLE_VALUE) {
        SetFilePointer(h, 1, nullptr, FILE_BEGIN);
    }
    return h;
}

// 0x140226520 (real 0x140227120, 348B)
char* core_append_branch_subdir() {
    i32 branch = core_get_branch_kind_1402b6fe0();
    if (branch == 0) {
        core_cat_z(g_core_exe_dir, "\\", 0x80);
        core_cat_z(g_core_exe_dir, "PTR", 0x80);
    } else if (branch == 1) {
        core_cat_z(g_core_exe_dir, "\\", 0x80);
        core_cat_z(g_core_exe_dir, "Beta", 0x80);
    }
    return g_core_exe_dir;
}

// 0x14022A510 (real 0x14022B110, 348B)
void core_vec40_push_back(CoreVec40* vec, const u8* elem) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    u64 srcIdx = static_cast<u64>(elem - vec->data) / 0x28u;
    u64 oldCap = vec->cap & kCapMask;
    if (vec->count == oldCap) {
        u64 need = oldCap + 1;
        if (need > oldCap) {
            u64 half = (vec->cap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            u64 delta = (oldCap + half >= need) ? half : 1ULL;
            u64 newCap = oldCap + delta;
            vec->cap = (vec->cap & ~kCapMask) | (newCap & kCapMask);
            u32 h = core_fnv1a(g_core_vec40_path);
            auto* newBuf = static_cast<u8*>(
                w57a_AllocTagged(newCap * 0x28u, 0x0B, g_core_vec40_path, h, -6, 0));
            core_vec40_move_14022af50(vec, newBuf);
            vec->cap &= kCapMask;
            vec->data = newBuf;
        }
    }
    u8* slot = vec->data + vec->count * 0x28u;
    if (slot != nullptr) {
        const u8* src = (srcIdx < vec->count) ? (vec->data + srcIdx * 0x28u) : elem;
        core_vec40_copy_elem_140229450(slot, src);
    }
    ++vec->count;
}

// 0x14022D740 (real 0x14022E340, 345B)
void core_world_transfer_dispatch(const CoreTransferCmd* cmd) {
    u32 special = (cmd->hasSpecial != 0) ? cmd->specialKind : 0u;
    u32 slotId = (cmd->hasSlot != 0) ? cmd->slotId : 0u;
    u32 subSlot = (cmd->hasSlot != 0) ? cmd->subSlot : 0xFFFFFFFFu;

    core_world_xfer_start_1415d7700();
    w95k_con_log_1406cfa20(0, "World transfer pending...");

    CoreTransferCopy copy = { cmd->val20, cmd->val24, cmd->val2C, 1 };
    if (special == 0 && slotId != 0 && subSlot != 0xFFFFFFFFu) {
        u8* player = w91b_active_player_141268af0();
        if (player == nullptr) return;
        CoreTaxiObj* taxi = w90_taxi_lookup_141484770(player + 0x15F0, 0x40, nullptr, 0x3F3);
        if (taxi == nullptr || taxi->mapInfo[4] != slotId) return;
        u32 idx = w92_class_slot_index_14134aeb0(static_cast<i32>(taxi->classInfo[0x41]), 0x23);
        u32 iid = GameWorldGetInteractionId(taxi, idx);
        if (iid == 0) return;
        u32 subId = GameWorldFindSubAction(iid, subSlot);
        u32 action = GameWorldResolveSubAction(iid, subId);
        if (action == 0) return;
        GameWorldExecuteAction(action, -1);
        GameWorldCommitAction(&copy);
        return;
    }
    if (GameWorldTrySpecialKind(special) != 0) {
        GameWorldCommitAction(&copy);
        return;
    }
    GameWorldResetActionState();
    if (slotId != 0 && subSlot != 0xFFFFFFFFu) {
        GameWorldApplySlotAction(slotId, subSlot, &copy);
    } else {
        GameWorldApplyDefaultAction(&copy, 1);
    }
}

// 0x1402B04F0 (real 0x1402B10F0, 342B)
void core_patch_download_cb(CorePatchOwner* owner, const char* data, u64 len, u8 canceled, i32 errCode, CoreSmallStr* outBuf, u8* outOk, i32 isVersions) {
    if (errCode > 1) {
        const char* url = (isVersions == 0) ? owner->cdnUrl : owner->versionsUrl;
        const char* errText = core_http_err_str_1402a6790(errCode);
        const char* label = (isVersions != 0) ? "versions" : "CDN";
        w97i_status_log_1405b78e0(owner->service + 0x88, 2, "Error downloading %s data from patch service: %s. URL: %s.", label, errText, url);
        *reinterpret_cast<i32*>(owner->service + 0x150) = errCode;
        u64 ulen = 0;
        while (url[ulen] != '\0') ++ulen;
        tact_str_assign_140200320(owner->service + 0xB0, url, ulen);
        *outOk = 0;
        return;
    }
    if (canceled != 0) {
        *outOk = 0;
        return;
    }
    u64 oldSize = outBuf->size;
    u64 newSize = oldSize + len;
    u64 srcOff = static_cast<u64>(data - outBuf->data);
    pb_str_reserve_1401feb10(outBuf, newSize);
    if (len != 0) {
        const char* src = (srcOff < oldSize) ? (outBuf->data + srcOff) : data;
        w92_memmove_1404ffe30(outBuf->data + oldSize, src, len);
    }
    outBuf->data[newSize] = '\0';
    outBuf->size = newSize;
}

// 0x1402B37F0 (real 0x1402B43F0, 339B)
void core_build_agent_paths(const char* baseDir, char* outExe, u32 exeCap, char* outDat, u32 datCap) {
    core_copy_z(outExe, baseDir, exeCap);
    core_copy_z(outDat, outExe, datCap);
    core_cat_z(outExe, "Agent.exe", exeCap);
    core_norm_path_1401ffc80(outExe, outExe, exeCap);
    core_cat_z(outDat, "Agent.dat", datCap);
    core_norm_path_1401ffc80(outDat, outDat, datCap);
}
