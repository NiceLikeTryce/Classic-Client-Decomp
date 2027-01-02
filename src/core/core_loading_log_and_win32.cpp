#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <windows.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using i8 = std::int8_t;
struct CoreLogVec {
    void* data;
    std::size_t size;
    i64 cap;
};
struct PbSmallStr {
    char* data;
    std::size_t size;
    i64 cap;
};
struct HidMouseAsyncReader;

extern "C" {
void w57a_SMemFree(void* ptr, const char* file, i32 line);
void w93_memset_140500610(void* dst, i32 val, std::size_t n);
void* w93a_tslist_head_140211980(void* list);
void w97m_tslist_clear_140255fc0(void* list);
void w94d_ma_log_140214090(const char* fmt, ...);
void effect_lock_add_14024f0a0(void* sub, u8 flag);
u32 w94k_stamp_1411cefd0();
i32 w91c_now_ms_14097aa80();
void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out);
void w97y_ev_post_1402bcd10(void* pkt);
void tact_mutex_lock_1404e0d10(void* mutex);
void tact_mutex_unlock_1404e0d40(void* mutex);
i64 w92_mutex_destroy_1404e1f50(void* lock);
void core_log_vec_reserve_1402aa200(CoreLogVec* vec, std::size_t cap);
void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src);
void* PhysAllocAligned(u32 bytes, u32 align, const char* file, i32 line, const char* tag);
void HidCloseReaderHandle(HidMouseAsyncReader* self);
i32 core_memcmp_ci_14051e3e8(const char* a, const char* b, std::size_t len);

u8 core_load_check_a_1402337b0();
u8 core_load_check_b_140232fc0(u32 code);
void core_load_clear_1402312a0();
u8 core_load_record_ok_1402326f0(void* rec);
void core_load_ev_init_140a591d0(void* ev);
void core_load_finish_1402325d0(u8 flag);
void core_ev_wrap_init_1402bf930(void* dst, const void* src, u32 key);
void core_iocp_cancel_1402cc560(void* self, u32 code, void* ovl);
std::size_t core_strnlen_ascii_1411e3ef0(const char* s);
void core_dl_invoke_1411e4160(void* entry, void* slot);
u8 core_phys_val_2_14240bcf0(const void* msg);
u8 core_phys_val_4_14240cdc0(const void* msg);
u8 core_phys_val_5_14240e430(const void* msg);
u8 core_phys_val_6_1424123a0(const void* msg);
u8 core_phys_val_7_142416980(const void* msg);
u8 core_phys_val_8_142419130(const void* msg);
u8 core_phys_val_9_14241b4d0(const void* msg);
void core_imu_integrate_14029d960(void* state, float gx, float gy, float gz, float ax, float ay, float az, float dt);
i32 core_audio_node_ok_1423b4190(void* obj);
i32 core_audio_sub_ok_1423a9aa0(void* obj);
i32 core_audio_tail_ok_1423ac020(void* obj);
}

namespace {

struct CoreLoadScreenReq {
    u32 customId;
    u32 padPos0;
    u32 padPos1;
    u32 padPos2;
    u8 hasCoords;
};

struct CoreLoadScreenEv {
    u8 head[0x20];
    u32 customId;
    u8 active;
    u8 pad25[3];
};

struct CoreHashIterNode {
    CoreHashIterNode* next;
    u32 key;
    u32 padC;
    u8 payload[0x10];
};

struct CoreHashIterState {
    CoreHashIterNode* node;
    CoreHashIterNode** bucket;
    CoreHashIterNode** endBucket;
};

struct CorePhysHashPool {
    u32* items;
    u8 pad8[4];
    u32 capacity;
    u32 freeHead;
    u32 count;
    u32 mask;
    i32* buckets;
    i32 bucketCount;
};

struct CoreLogAppendHost {
    u8 pad0[0x4A0];
    std::uintptr_t sinkSlot;
    u8 pad4A8[0x20];
    u8 mutex[8];
    CoreLogVec vec;
};

struct CoreTsLink {
    CoreTsLink* next;
    std::uintptr_t prevTagged;
};

struct CoreTsListNode {
    CoreTsLink link;
    u8 pad10[0x28];
    u8 lock[0x70];
    HANDLE handle;
};

struct CoreTsContainer {
    void* vtable;
    HANDLE mainHandle;
    CoreTsLink selfLink;
    u8 pad20[0x20];
    u8 tsList[0x30];
};

struct CoreHidTreeNode {
    CoreHidTreeNode* left;
    CoreHidTreeNode* parent;
    CoreHidTreeNode* right;
    u8 pad18;
    u8 isNil;
    u8 pad1A[0x2E];
    u64 pathPtr;
    HANDLE fileHandle;
    u32 shareMode;
    u32 accessMode;
    u32 flags;
    u32 extra;
    u8 pad68[0x10C];
    u32 deviceId;
};

struct CoreHidWriter {
    u8 pad0[8];
    CoreHidTreeNode* treeHead;
    u8 pad10[0x374];
    u32 deviceId;
};

struct CorePhysJointMsg {
    i8 kind;
    u8 pad1[3];
    i32 bodyA;
    u16 genA;
    u16 worldA;
    i32 bodyB;
    u16 genB;
    u16 worldB;
};

struct CorePhysBody {
    i32 id;
    u8 pad4[0x194];
    u16 gen;
    u8 pad19A[0x26];
};

struct CorePhysWorld {
    u8 pad0[0x504];
    u16 worldId;
    u8 pad506[0xF2];
    CorePhysBody* bodies;
    i32 bodyCount;
};

struct CoreImuState {
    float gyroX;
    float gyroY;
    float gyroZ;
    float accelX;
    float accelY;
    float accelZ;
    u8 pad18[8];
    u32 lastSampleMs;
    u32 lastIntegrateMs;
    u8 filterState[0x40];
};

struct CoreImuMsg {
    u32 pad0;
    u32 timeMs;
    u32 pad8;
    u32 kind;
    float x;
    float y;
    float z;
};

struct CoreAudioNode {
    CoreAudioNode* next;
    u8 pad8[0x28];
    void* resource;
};

struct CoreAudioGraph {
    u8 pad0[0x1450];
    void* stageA;
    u8 pad1458[0xD0];
    void* stageB;
    u8 pad1530[0xD0];
    void* subA;
    u8 pad1608[0xA0];
    void* subB;
    u8 pad16B0[0xA0];
    void* subC;
    u8 pad1758[0x1B8];
    void* tail;
    u8 pad1918[0x58];
    u64 bucketCount;
    CoreAudioNode** buckets;
};

struct CoreIocpState {
    u8 pad0[8];
    u32 active;
    u32 padC;
    void (*onClose)(void*);
    u8 pad18[0xD8];
    u8* packetBuf;
    u8 padF8[4];
    u32 pendingLen;
    u8 pad100[0x38];
    struct {
        u8 pad0[0x378];
        void* owner;
    }* parent;
    OVERLAPPED* overlapped;
    u64 completionKey;
};

static void* g_loadLockOwner_142C932E0 = nullptr;
static i32* g_loadModePtr_142C932F0 = nullptr;
static u32 g_loadStartStamp_142C92230 = 0;
static u32 g_loadCustomId_142B79658 = 0;
static u8 g_loadHasCoords_142B79668 = 0;
static u64 g_loadCoordsXY_142B7965C = 0;
static u32 g_loadCoordsZ_142B79664 = 0;
static u32 g_loadFlagA_142C93338 = 0;
static u8 g_loadFlagB_142C932F0 = 0;
static u8 g_loadFlagC_142C93340 = 0;
static u8 g_loadFlagD_142C932F1 = 0;
static u32 g_loadSpellId_142C93340 = 0;
static u8 g_loadSpellTable_142CCB310[64] = {};
static u32 g_loadEndMs_142C93398 = 0;
static void* g_logAppendVtbl_1402A8F10[2] = {};
static const char* kCoreLogTag_142BE55A0 = "core_log";
static const char* kCoreTsTag_142C27B20 = "core_ts_node";
static const char* kCorePhysTag_1425E2614 = "core_phys_pool";
static void (*g_hidWriteFn_142CAD938)(HANDLE, const void*, u32) = nullptr;
static void (*g_iocpDispatchFn_1425D1AA8)(void*, u32, u32, void*) = nullptr;

inline void core_unlink(CoreTsLink* link) {
    CoreTsLink* next = link->next;
    if (!next) {
        return;
    }
    std::uintptr_t prevVal = link->prevTagged;
    CoreTsLink** prevPtr = nullptr;
    if ((prevVal & 1u) != 0 || prevVal == 0) {
        prevPtr = reinterpret_cast<CoreTsLink**>(prevVal & ~std::uintptr_t(1));
    } else {
        i32 off = static_cast<i32>(reinterpret_cast<std::uintptr_t>(link)) - static_cast<i32>(next->prevTagged);
        prevPtr = reinterpret_cast<CoreTsLink**>(prevVal + off);
    }
    *prevPtr = next;
    link->next->prevTagged = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x1402330F0 (real 0x140233CF0, 327B)
extern "C" void core_load_screen_enable_custom_140233cf0(const CoreLoadScreenReq* req) {
    effect_lock_add_14024f0a0(g_loadLockOwner_142C932E0, 1);
    w94d_ma_log_140214090("Loading Screen Enable Custom (%d) : %d", *g_loadModePtr_142C932F0, req->customId);
    if (*g_loadModePtr_142C932F0 > 1) {
        return;
    }
    g_loadStartStamp_142C92230 = w94k_stamp_1411cefd0();
    g_loadCustomId_142B79658 = req->customId;
    if (req->hasCoords) {
        std::memcpy(&g_loadCoordsXY_142B7965C, &req->padPos0, sizeof(u64));
        g_loadCoordsZ_142B79664 = req->padPos2;
        if (!g_loadHasCoords_142B79668) {
            g_loadHasCoords_142B79668 = 1;
        }
    } else {
        g_loadHasCoords_142B79668 = 0;
    }
    g_loadFlagB_142C932F0 = 0;
    g_loadFlagC_142C93340 = 0;
    if (g_loadFlagA_142C93338 != 0) {
        g_loadFlagD_142C932F1 = 1;
    } else if (!core_load_check_a_1402337b0() || !core_load_check_b_140232fc0(0x3CA)) {
        core_load_clear_1402312a0();
    }
    if (g_loadSpellId_142C93340 != 0) {
        char outBuf[64];
        void* rec = w90_spell_get_record_1408644b0(g_loadSpellTable_142CCB310, g_loadSpellId_142C93340, 0, outBuf);
        if (rec && core_load_record_ok_1402326f0(rec) && core_load_check_a_1402337b0()) {
            g_loadFlagC_142C93340 = 1;
        } else {
            core_load_clear_1402312a0();
        }
    }
    CoreLoadScreenEv ev;
    core_load_ev_init_140a591d0(&ev);
    ev.customId = req->customId;
    ev.active = 1;
    w97y_ev_post_1402bcd10(&ev);
    g_loadEndMs_142C93398 = static_cast<u32>(w91c_now_ms_14097aa80());
    core_load_finish_1402325d0(1);
}

// 0x1402C11B0 (real 0x1402C1DB0, 321B)
extern "C" void* core_hash_foreach_dispatch_1402c1db0(void* outBuf, CoreHashIterState* it,
                                                      CoreHashIterNode* const* endPtr, const u8* ctx) {
    CoreHashIterNode* cur = it->node;
    CoreHashIterNode* end = *endPtr;
    while (cur != end) {
        std::uintptr_t holder = 1;
        core_ev_wrap_init_1402bf930(&holder, cur->payload, cur->key);
        u8 flag = ctx[0x48];
        void* iface = ((holder & 1u) != 0)
            ? reinterpret_cast<void*>(holder & ~std::uintptr_t(1))
            : &holder;
        using CallFn = void (*)(void*, const void*, u8*);
        auto** vt = reinterpret_cast<CallFn**>(iface);
        (*vt)[1](iface, ctx, &flag);
        if ((holder & 1u) != 0) {
            void* heapObj = reinterpret_cast<void*>(holder & ~std::uintptr_t(1));
            if (heapObj) {
                using DtorFn = void (*)(void*, u32);
                auto** dvt = reinterpret_cast<DtorFn**>(heapObj);
                (*dvt)[0](heapObj, 0);
                w57a_SMemFree(heapObj, nullptr, -6);
            }
        } else {
            using DtorFn = void (*)(void*, u32);
            auto** dvt = reinterpret_cast<DtorFn**>(&holder);
            (*dvt)[0](&holder, 0);
        }
        cur = cur->next;
        it->node = cur;
        if (!cur) {
            CoreHashIterNode** b = it->bucket + 1;
            it->bucket = b;
            while (b < it->endBucket) {
                cur = *b;
                it->node = cur;
                if (cur) {
                    break;
                }
                ++b;
                it->bucket = b;
            }
        }
    }
    std::memcpy(outBuf, ctx, 0x50);
    return outBuf;
}

// 0x1423C5740 (real 0x1423C6340, 320B)
extern "C" void core_phys_pool_init_1423c6340(CorePhysHashPool* pool, i32 cap) {
    if ((cap & (cap - 1)) != 0) {
        cap |= cap >> 1;
        cap |= cap >> 2;
        cap |= cap >> 4;
        cap |= cap >> 8;
        cap |= cap >> 16;
        ++cap;
    }
    pool->mask = static_cast<u32>(cap);
    pool->buckets = static_cast<i32*>(
        PhysAllocAligned(static_cast<u32>(cap * 4), 16, kCorePhysTag_1425E2614, 0, kCorePhysTag_1425E2614));
    for (i32 i = 0; i < static_cast<i32>(pool->mask); ++i) {
        pool->buckets[i] = -1;
    }
    if (pool->mask == 0) {
        pool->items = nullptr;
        pool->capacity = 0;
        pool->count = 0;
        pool->freeHead = 0xFFFFFFFFu;
        return;
    }
    u32 count = pool->mask;
    pool->items = static_cast<u32*>(
        PhysAllocAligned(count * 16, 16, kCorePhysTag_1425E2614, 0, kCorePhysTag_1425E2614));
    w93_memset_140500610(pool->items, 0, static_cast<std::size_t>(count) * 16);
    pool->freeHead = count;
    pool->capacity = 0;
    pool->count = 0;
    pool->bucketCount = 0;
    for (i32 i = 0; i + 1 < static_cast<i32>(count); ++i) {
        pool->items[i * 4 + 3] = static_cast<u32>(i + 1);
    }
    pool->items[(count - 1) * 4 + 3] = 0xFFFFFFFFu;
}

// 0x1402A4590 (real 0x1402A5190, 320B)
extern "C" void core_log_append_flush_1402a5190(CoreLogAppendHost* host) {
    struct Entry {
        u8 hdr[0x28];
        PbSmallStr text;
    };
    Entry localEntry;
    w93_memset_140500610(&localEntry, 0, sizeof(localEntry));
    localEntry.text.cap = static_cast<i64>(0x800000000000000FULL);
    void* vtbl = g_logAppendVtbl_1402A8F10;
    (void)vtbl;
    tact_mutex_lock_1404e0d10(host->mutex);
    const std::size_t cap = static_cast<std::size_t>(host->vec.cap) & 0x7FFFFFFFFFFFFFFFULL;
    if (host->vec.size == cap) {
        core_log_vec_reserve_1402aa200(&host->vec, cap + 1);
    }
    auto* dst = reinterpret_cast<Entry*>(reinterpret_cast<u8*>(host->vec.data) + host->vec.size * 0x50);
    std::memcpy(dst->hdr, localEntry.hdr, 0x28);
    bnl_cert_c_copy_14027d160(&dst->text, &localEntry.text);
    host->vec.size += 1;
    tact_mutex_unlock_1404e0d40(host->mutex);
    void* sink = ((host->sinkSlot & 1u) != 0)
        ? reinterpret_cast<void*>(host->sinkSlot & ~std::uintptr_t(1))
        : &host->sinkSlot;
    using NotifyFn = void (*)(void*);
    auto** vt = reinterpret_cast<NotifyFn**>(sink);
    (*vt)[1](sink);
    if (localEntry.text.cap >= 0) {
        w57a_SMemFree(localEntry.text.data, kCoreLogTag_142BE55A0, -6);
    }
}

// 0x1411D42A0 (real 0x1411D4EA0, 314B)
extern "C" void core_ts_container_dtor_1411d4ea0(CoreTsContainer* self) {
    while (auto* node = static_cast<CoreTsListNode*>(w93a_tslist_head_140211980(self->tsList))) {
        if (node->handle != INVALID_HANDLE_VALUE) {
            CloseHandle(node->handle);
        }
        w92_mutex_destroy_1404e1f50(node->lock);
        core_unlink(&node->link);
        w57a_SMemFree(node, kCoreTsTag_142C27B20, -2);
    }
    if (self->mainHandle != INVALID_HANDLE_VALUE) {
        CloseHandle(self->mainHandle);
    }
    w97m_tslist_clear_140255fc0(self->tsList);
    core_unlink(&self->selfLink);
}

// 0x1402CBDD0 (real 0x1402CC9D0, 313B)
extern "C" u8 core_hid_write_device_1402cc9d0(CoreHidWriter* self, const void* data, u32 len) {
    u32 id = self->deviceId;
    if (id == 0) {
        return 0;
    }
    CoreHidTreeNode* head = self->treeHead;
    CoreHidTreeNode* best = head;
    CoreHidTreeNode* cur = head->parent;
    while (!cur->isNil) {
        if (cur->deviceId < id) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    if (best->isNil || id < best->deviceId) {
        best = head;
    }
    CoreHidTreeNode* target = (best != head) ? best : reinterpret_cast<CoreHidTreeNode*>(self);
    if (target->fileHandle) {
        if (target->shareMode == 0 && target->accessMode == 1 && target->flags == 0 && target->extra == 0) {
            if (g_hidWriteFn_142CAD938) {
                g_hidWriteFn_142CAD938(target->fileHandle, data, len);
            }
            return 1;
        }
        HidCloseReaderHandle(reinterpret_cast<HidMouseAsyncReader*>(&target->pad1A[6]));
    }
    HANDLE h = CreateFileW(reinterpret_cast<LPCWSTR>(target->pathPtr + 4), GENERIC_WRITE,
                           FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr, OPEN_EXISTING, 0, nullptr);
    target->fileHandle = h;
    if (h == INVALID_HANDLE_VALUE) {
        GetLastError();
        return 0;
    }
    target->shareMode = 0;
    target->accessMode = 1;
    target->flags = 0;
    target->extra = 0;
    if (!h) {
        return 0;
    }
    if (g_hidWriteFn_142CAD938) {
        g_hidWriteFn_142CAD938(h, data, len);
    }
    return 1;
}

// 0x1411E3460 (real 0x1411E4060, 308B)
extern "C" i32 core_delayload_resolve_1411e4060(const char* dllName) {
    HMODULE mod = GetModuleHandleW(nullptr);
    if (!mod) {
        return static_cast<i32>(0x8007007E);
    }
    auto* base = reinterpret_cast<u8*>(mod);
    auto* dos = reinterpret_cast<IMAGE_DOS_HEADER*>(base);
    auto* nt = reinterpret_cast<IMAGE_NT_HEADERS64*>(base + dos->e_lfanew);
    const IMAGE_DATA_DIRECTORY& dir = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_DELAY_IMPORT];
    if (dir.Size == 0) {
        return static_cast<i32>(0x8007007E);
    }
    struct DelayDesc {
        u32 attrs;
        u32 nameRva;
        u32 modHandleRva;
        u32 iatRva;
        u32 intRva;
        u32 boundRva;
        u32 unloadRva;
        u32 stamp;
    };
    auto* desc = reinterpret_cast<DelayDesc*>(base + dir.VirtualAddress);
    while (desc->nameRva != 0) {
        const char* name = reinterpret_cast<const char*>(base + desc->nameRva);
        std::size_t n = std::strlen(name);
        if (n == core_strnlen_ascii_1411e3ef0(dllName) && core_memcmp_ci_14051e3e8(dllName, name, n) == 0) {
            break;
        }
        ++desc;
    }
    if (desc->nameRva == 0) {
        return static_cast<i32>(0x8007007E);
    }
    auto* thunks = reinterpret_cast<u64*>(base + desc->iatRva);
    u32 count = 0;
    while (thunks[count] != 0) {
        ++count;
    }
    for (u32 i = 0; i < count; ++i) {
        core_dl_invoke_1411e4160(desc, &thunks[i]);
    }
    return 0;
}

// 0x1423DD130 (real 0x1423DDD30, 288B)
extern "C" u8 core_phys_validate_joint_1423ddd30(const CorePhysWorld* world, const CorePhysJointMsg* msg) {
    if (msg->worldA != world->worldId || msg->worldB != world->worldId) {
        return 0;
    }
    if (msg->bodyA < 0 || msg->bodyA >= world->bodyCount) {
        return 0;
    }
    const CorePhysBody& a = world->bodies[msg->bodyA];
    if (a.id != msg->bodyA) {
        return 0;
    }
    if (msg->bodyB < 0 || msg->bodyB >= world->bodyCount) {
        return 0;
    }
    const CorePhysBody& b = world->bodies[msg->bodyB];
    if (b.id != msg->bodyB) {
        return 0;
    }
    if (a.gen != msg->genA || b.gen != msg->genB) {
        return 0;
    }
    switch (msg->kind) {
        case 2: return core_phys_val_2_14240bcf0(msg);
        case 3: return 1;
        case 4: return core_phys_val_4_14240cdc0(msg);
        case 5: return core_phys_val_5_14240e430(msg);
        case 6: return core_phys_val_6_1424123a0(msg);
        case 7: return core_phys_val_7_142416980(msg);
        case 8: return core_phys_val_8_142419130(msg);
        case 9: return core_phys_val_9_14241b4d0(msg);
        default: return 0;
    }
}

struct CoreImuDevice {
    u8 pad0[0x60];
    CoreImuState* state;
};

// 0x14029C180 (real 0x14029CD80, 282B)
extern "C" void core_imu_feed_14029cd80(void* unused, CoreImuDevice* dev,
                                        void* unused2, const CoreImuMsg* msg) {
    (void)unused;
    (void)unused2;
    CoreImuState* st = dev->state;
    if (!st) {
        return;
    }
    if (st->lastSampleMs != 0 && msg->timeMs != st->lastSampleMs) {
        float dt = 0.0f;
        if (st->lastIntegrateMs != 0) {
            dt = static_cast<float>(static_cast<i64>(msg->timeMs) - static_cast<i64>(st->lastSampleMs)) * 0.001f;
        }
        core_imu_integrate_14029d960(st->filterState, st->gyroX, st->gyroY, st->gyroZ,
                                     st->accelX, st->accelY, st->accelZ, dt);
        st->lastIntegrateMs = st->lastSampleMs;
    }
    if (msg->kind == 1) {
        constexpr float kInvG = 0.10204081f;
        st->accelX = msg->x * kInvG;
        st->accelY = msg->y * kInvG;
        st->accelZ = msg->z * kInvG;
        st->lastSampleMs = msg->timeMs;
    } else if (msg->kind == 2) {
        constexpr float kRadToDeg = 57.29578f;
        st->gyroX = msg->x * kRadToDeg;
        st->gyroY = msg->y * kRadToDeg;
        st->gyroZ = msg->z * kRadToDeg;
        st->lastSampleMs = msg->timeMs;
    }
}

// 0x1423B1F70 (real 0x1423B2B70, 280B)
extern "C" i32 core_audio_graph_ready_1423b2b70(CoreAudioGraph* graph) {
    CoreAudioNode** cur = graph->buckets;
    if (cur) {
        CoreAudioNode** end = cur + graph->bucketCount;
        while (cur < end) {
            CoreAudioNode* node = *cur;
            while (node) {
                if (!core_audio_node_ok_1423b4190(node->resource)) {
                    return 0;
                }
                node = node->next;
            }
            ++cur;
        }
    }
    if (!core_audio_sub_ok_1423a9aa0(&graph->subA)) return 0;
    if (!core_audio_sub_ok_1423a9aa0(&graph->subB)) return 0;
    if (!core_audio_sub_ok_1423a9aa0(&graph->subC)) return 0;
    using CheckFn = i32 (*)(void*);
    auto** vtA = reinterpret_cast<CheckFn**>(&graph->stageA);
    if (!(*vtA)[4](&graph->stageA)) return 0;
    auto** vtB = reinterpret_cast<CheckFn**>(&graph->stageB);
    if (!(*vtB)[4](&graph->stageB)) return 0;
    if (!core_audio_tail_ok_1423ac020(&graph->tail)) return 0;
    return 1;
}

// 0x1423D0C90 (real 0x1423D1890, 273B)
extern "C" void core_sort3_block64_1423d1890(u8* a, u8* b, u8* c, u8 (*lessFn)(const u8*, const u8*)) {
    auto swap64 = [](u8* x, u8* y) {
        u8 tmp[64];
        std::memcpy(tmp, x, 64);
        std::memcpy(x, y, 64);
        std::memcpy(y, tmp, 64);
    };
    if (lessFn(b, a)) {
        swap64(b, a);
    }
    if (lessFn(c, b)) {
        swap64(c, b);
        if (lessFn(b, a)) {
            swap64(b, a);
        }
    }
}

// 0x1402CBFA0 (real 0x1402CCBA0, 268B)
extern "C" u32 core_iocp_worker_1402ccba0(CoreIocpState* state) {
    if (state->onClose) {
        state->onClose(state);
        state->active = 0;
        return 0;
    }
    core_iocp_cancel_1402cc560(state, 3, state->overlapped);
    for (;;) {
        OVERLAPPED_ENTRY entry = {};
        entry.lpOverlapped = state->overlapped;
        entry.lpCompletionKey = state->completionKey;
        ULONG removed = 0;
        BOOL ok = GetQueuedCompletionStatusEx(reinterpret_cast<HANDLE>(2), &entry, 1, &removed, INFINITE, FALSE);
        if (!ok && removed == 1) {
            state->active = 0;
            return 0;
        }
        if (ok) {
            u32 len = state->pendingLen;
            u8* buf = state->packetBuf;
            state->pendingLen = 0;
            if (len != 0) {
                if (state->parent && state->parent->owner && g_iocpDispatchFn_1425D1AA8) {
                    u32 hdr = static_cast<u32>(buf[0]) | (static_cast<u32>(buf[1]) << 8) | (static_cast<u32>(buf[2]) << 16);
                    g_iocpDispatchFn_1425D1AA8(state->parent->owner, 0x403, hdr >> 3, state);
                }
                core_iocp_cancel_1402cc560(state, 3, state->overlapped);
            }
        }
    }
}
