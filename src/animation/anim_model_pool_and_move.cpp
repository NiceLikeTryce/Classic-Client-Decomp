#include "wow/animation.h"

#include <atomic>
#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct AnimSeqRef {
    u8 pad0[0x2C];
    u16 seqCount;
    u16 pad2E;
    u8 pad30[4];
    u16 lookupCount;
    u16 lookupHigh;
    u32 lookupLow;
};

struct AnimModelData {
    u8 pad0[0x1D8];
    AnimSeqRef* seqInfo;
};

struct AnimSeqSlot {
    u8 pad0[0x58];
    u32 flags;
    i32 duration;
};

struct AnimAttachSlot {
    void* modelRef;
    u8 pad8[0x20];
    void* loadHandle;
    u8 pad30[0x28];
};

struct AnimModelObj {
    void* vtable;
    u32 flags;
    u8 padC[0x04];
    u32 stateFlags;
    u8 pad14[0x38];
    char nameBuf[0x104];
    u32 fileDataId;
    u8 pad154[0x04];
    u8* mainTexHandle;
    u8 pad160[0x60];
    u64 extListA;
    u8 pad1C8[0x208];
    AnimModelData* dataA;
    AnimModelData* dataB;
    u8 pad3E0[0x28];
    void* subEffect;
    u8 pad410[0x40];
    AnimSeqSlot* seqSlots;
    u8 pad458[0x1A0];
    void* overrideMgr;
    u8 pad600[0x20];
    AnimAttachSlot attachSlots[4];
    u8 pad3C8Tag;
};

struct AnimExtNode {
    u8 pad0[8];
    void* next;
    void* handle;
};

struct AnimExtFlags {
    u8 pad0[0x18];
    u32 bits;
};

struct AnimMoveInterp {
    i32 maxStep;
    i32 duration;
    u64 activeA;
    u64 activeB;
    float velX;
    float velY;
    float velZ;
};

struct AnimModelRefHdr {
    u32 pad0;
    u32 count;
};

struct AnimBoneSubHdr {
    u16 pad0;
    u16 ptrHigh;
    u32 ptrLow;
};

struct AnimBoneDesc {
    u8 pad0[8];
    u16 index;
    u8 padA[0x2E];
    const AnimBoneSubHdr* subHdr;
};

struct AnimBoneEntry {
    u8 pad0[0x0C];
    u32 flags;
    u8 pad10[0x30];
};

struct AnimOverrideMgr {
    u8 pad0[0x38];
    void* skinBase;
    void* skinExt;
};

struct AnimTransformNode {
    u8 pad0[0x10];
    u64 linkA;
    u64 linkB;
    u64 linkC;
    u32 tag28;
    u32 pad2C;
    void* vtable;
    u32 flags38;
    u8 pad3C[0x13C];
    u32 state178;
    u8 pad17C[0x6C];
    u32 state1E8;
    u32 pad1EC;
    u32 active1F0;
    u32 pad1F4;
    float pos[3];
    float scaleW;
    u64 rotInit;
    u8 tailFlag;
};

struct AnimMainTexHandle {
    u8 pad0[0x104];
    u32 texState;
    u8 pad108[0x40];
    u32 keyA;
    u32 keyB;
};

struct AnimUnitMove {
    u8 pad0[0x34];
    float heading;
    u8 pad38[0x20];
    u32 flagsA;
    u32 flagsB;
    u32 flagsC;
    u8 pad64[0x10];
    float turnRate;
    u8 pad78[0x04];
    float dirX;
    float dirY;
    float dirZ;
    u8 pad88[0x1C];
    float moveSpeed;
    u8 padA8[0x30];
    AnimExtFlags* extFlags;
    u8 padE0[0x08];
    AnimMoveInterp* interp;
};

struct AnimNodePool {
    void* vtable;
    u32 stride;
    u32 padC;
    std::atomic<u64> liveCount;
    std::atomic<u64> totalAlloc;
    u32 reserved;
    u32 pad24;
    u32 poolId;
};

struct AnimSkinItem {
    u8 pad0[0x38];
    void* boneDesc;
    u8 pad40[0x08];
    u8* handle;
    u8 pad50[0x08];
    u32 flags;
};

struct AnimNetAddr {
    u64 a;
    u64 b;
    u32 kind;
};

extern "C" {
i32 anim_override_get_seq(void* overrideMgr, u32 seqId);
void anim_move_send_pos(AnimUnitMove* u, u32 a, u32 b);
void anim_move_sync(AnimUnitMove* u, u32 a, u32 b);
void anim_move_update_dir(AnimUnitMove* u, const float* vel, u8 one);
void anim_move_notify_ext(AnimUnitMove* u);
bool anim_move_turn_apply(AnimUnitMove* u, u32 mask, float speed, u8 one);
bool anim_move_check_interp(AnimUnitMove* u);
i32 anim_move_get_time(AnimUnitMove* u);

const char* anim_fmt_path(char* buf);
void* anim_res_create(const void* req);
bool anim_res_ready();
extern void* g_anim_res_mgr;
void anim_res_cb();
extern const char g_anim_empty_str[];

void anim_handle_release(void* h);
void anim_sub_fx_dtor(void* fx);
void anim_ext_walk_node(void* node);
void anim_skin_release_ext(void* ext, u16 idx);
void anim_skin_release_base(AnimModelData* data, u16 idx);
void anim_skin_dtor(u8* ptr);
void anim_pool_free(u32 poolId, u32 slotIdx);
extern AnimNodePool* g_anim_skin_pool;

void* anim_tagged_alloc(u64 size, u32 tag, const char* file, u32 hash, u32 line);
void anim_pool_base_init(void* obj);
u32 anim_pool_register(u32 elemSize, u32 align, const char* name, u32 tag, u8 zero);
extern void* g_anim_pool_vtbl_a;
extern void* g_anim_pool_vtbl_b;
extern void* g_anim_pool_vtbl_c;
extern void* g_anim_pool_global;
extern const char g_anim_pool_file[];
extern const char g_anim_pool_name[];

void* anim_win32_open_file(
    const wchar_t* path, u32 access, u32 share, void* sa, u32 disp, u32 flags, void* tmpl);
i32 anim_win32_file_times(void* h, u64* cTime, u64* aTime, u64* wTime);
void anim_win32_close(void* h);
void anim_utf8_to_wide(wchar_t* dst, u64 cap, const char* src, u32 maxLen);

float anim_sinf(float x);
void anim_addr_resolve(AnimNetAddr* addr);
i32 anim_addr_fmt(char* out, const char* fmt, ...);
void anim_addr_fmt_v6(AnimNetAddr* addr, char* out);
u32 anim_ntohl(u32 v);
extern const char g_anim_ipv4_fmt[];
extern const char g_anim_raw_fmt[];

void* anim_pool_alloc_slot(u32 poolId, u32* outIdx, u32 zero);
extern void* g_anim_node_vtbl;

void anim_model_log_unload(const char* path);
void anim_model_get_path(u32 fileDataId, char* dst, u32 cap);
i32 anim_model_tex_state(u32 a, u32 b);
void anim_model_finish_unload(AnimModelObj* obj);
extern u32 g_anim_last_tex_state;
}

static u32 anim_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s++)) * 0x1000193u;
    }
    return h;
}

static inline u64 anim_unpack_ptr(u16 hi, u32 lo) {
    return (static_cast<u64>(hi) << 32) | lo;
}

static inline void* anim_untag(u64 val) {
    return ((val & 1ull) == 0 && val != 0) ? reinterpret_cast<void*>(val) : nullptr;
}

// 0x141139740 (real 0x14113A340, 222B)
i32 anim_m2_get_seq_duration(AnimModelObj* obj, i32 seqId, bool force) {
    if ((obj->flags & 1u) == 0) {
        auto** vtbl = *reinterpret_cast<void***>(obj->vtable);
        reinterpret_cast<void (*)(AnimModelObj*, u32)>(vtbl[1])(obj, 0);
    }
    if (obj->overrideMgr != nullptr) {
        return anim_override_get_seq(obj->overrideMgr, static_cast<u32>(seqId));
    }

    AnimModelData* data = (obj->dataB != nullptr) ? obj->dataB : obj->dataA;
    AnimSeqRef* info = data->seqInfo;
    u16 idx = 0;
    if (seqId != -1) {
        if (static_cast<u32>(seqId) < info->lookupCount) {
            const auto* arr = reinterpret_cast<const u16*>(anim_unpack_ptr(info->lookupHigh, info->lookupLow));
            idx = arr[seqId];
        } else {
            idx = 0xFFFF;
        }
    }
    if (idx >= info->seqCount) {
        return 0;
    }
    AnimSeqSlot* slot = &obj->seqSlots[idx];
    if (force || (slot->flags & 0x2000u) != 0) {
        return slot->duration;
    }
    return -1;
}

// 0x141190D90 (real 0x141191990, 222B)
void anim_unit_stop_move(AnimUnitMove* u, bool notifyExt) {
    u32 prev = u->flagsA;
    u->flagsA = prev & 0xFFFFDFFCu;
    float vel[3] = {u->dirX * u->moveSpeed, u->dirY * u->moveSpeed, u->dirZ * u->moveSpeed};
    anim_move_send_pos(u, 0, 0);
    anim_move_sync(u, 0, 1);
    if ((prev & 3u) != 0) {
        u8 flag = static_cast<u8>((~(prev >> 13)) & 1u);
        anim_move_update_dir(u, vel, flag);
    }
    if (u->extFlags != nullptr) {
        u32& ef = u->extFlags->bits;
        if (((ef >> 7) & 1u) == 0) {
            ef |= (1u << 7);
            if (notifyExt && u->extFlags != nullptr && ((ef >> 9) & 1u) != 0) {
                anim_move_notify_ext(u);
            }
        }
    }
}

// 0x141123AC0 (real 0x1411246C0, 221B)
void anim_m2_request_attach_slot(AnimModelObj* obj, u32 slotIdx) {
    AnimAttachSlot* slot = &obj->attachSlots[slotIdx];
    if (slot->loadHandle == nullptr) {
        struct LoadReq {
            u16 pad0;
            u16 pad2;
            u32 pad4;
            u64 size;
            u8 type;
            u8 pad11[3];
            u32 flags;
            const char* name;
        } req{};
        u32 count = static_cast<const AnimModelRefHdr*>(slot->modelRef)->count;
        req.size = static_cast<u64>(count) * 0x30ull;
        req.type = 0x14;
        req.name = ((obj->stateFlags & 1u) != 0) ? anim_fmt_path(obj->nameBuf) : g_anim_empty_str;
        slot->loadHandle = anim_res_create(&req);
    }

    u8* h = static_cast<u8*>(slot->loadHandle);
    if (anim_res_ready() && (h[6] == 0 || h[7] == 0)) {
        struct CbCtx {
            AnimModelObj* obj;
            AnimAttachSlot* slot;
        } ctx{obj, slot};
        auto** vtbl = *reinterpret_cast<void***>(g_anim_res_mgr);
        reinterpret_cast<void (*)(void*, void*, u32, void (*)(), CbCtx*)>(vtbl[0])(
            g_anim_res_mgr, slot->loadHandle, 0, anim_res_cb, &ctx);
    }
}

// 0x14112B230 (real 0x14112BE30, 221B)
void anim_m2_flush_handles(AnimModelObj* obj) {
    if (obj->mainTexHandle != nullptr) {
        anim_handle_release(obj->mainTexHandle);
    }
    if (obj->subEffect != nullptr) {
        anim_sub_fx_dtor(obj->subEffect);
    }
    auto* cur = static_cast<AnimExtNode*>(anim_untag(obj->extListA));
    while (cur != nullptr) {
        void* next = cur->next;
        anim_handle_release(cur->handle);
        if ((obj->stateFlags & 0x40u) != 0) {
            break;
        }
        cur = static_cast<AnimExtNode*>(anim_untag(reinterpret_cast<u64>(next)));
    }
}

// 0x141192050 (real 0x141192C50, 218B)
bool anim_unit_has_interp_motion(AnimUnitMove* u) {
    if (!anim_move_check_interp(u)) {
        return false;
    }
    i32 now = anim_move_get_time(u);
    AnimMoveInterp* ip = u->interp;
    float vx = 0.0f;
    float vy = 0.0f;
    float vz = 0.0f;
    if (ip != nullptr) {
        bool ok = (ip->activeA != 0 || ip->activeB != 0) &&
                  ((u->flagsC & 1u) == 0) &&
                  (((u->flagsA >> 28) & 1u) == 0) &&
                  (u->extFlags == nullptr || ((u->extFlags->bits >> 7) & 1u) != 0);
        i32 dur = ip->duration;
        if (ok && dur > 0) {
            i32 maxStep = ip->maxStep;
            i32 rem = dur - now;
            if (rem < 0) {
                rem = 0;
            } else if (maxStep < rem) {
                rem = maxStep;
            }
            float t = static_cast<float>(rem) / static_cast<float>(dur);
            vx = t * ip->velX;
            vy = t * ip->velY;
            vz = t * ip->velZ;
        }
    }
    float distSq = vx * vx + vy * vy + vz * vz;
    if (distSq < 0.0f) {
        distSq = -distSq;
    }
    return distSq >= 0.0001f;
}

// 0x141135F00 (real 0x141136B00, 217B)
void anim_m2_release_skin_item(AnimModelObj* obj, AnimSkinItem* item) {
    if (item->handle != nullptr && (item->flags & 0x4000u) != 0) {
        auto* bd = static_cast<AnimBoneDesc*>(item->boneDesc);
        if (obj->overrideMgr != nullptr) {
            u16 idx = bd->index;
            const AnimBoneSubHdr* hdr = bd->subHdr;
            const auto* arr = reinterpret_cast<const AnimBoneEntry*>(anim_unpack_ptr(hdr->ptrHigh, hdr->ptrLow));
            u32 f = arr[idx].flags;
            auto* ov = static_cast<AnimOverrideMgr*>(obj->overrideMgr);
            void* ext = (((f >> 12) & 1u) == 0) ? ov->skinExt : nullptr;
            if (ext == nullptr) {
                ext = ov->skinBase;
            }
            anim_skin_release_ext(ext, idx);
        } else {
            anim_skin_release_base(obj->dataA, bd->index);
        }
    }

    if (item->handle != nullptr) {
        if ((item->flags & 0x4000u) != 0) {
            anim_skin_dtor(item->handle + 0x28);
            AnimNodePool* pool = g_anim_skin_pool;
            pool->liveCount.fetch_sub(1, std::memory_order_relaxed);
            u32 slotIdx = *reinterpret_cast<const u32*>(item->handle + pool->stride - 4);
            anim_pool_free(pool->poolId, slotIdx);
            item->flags &= ~0x4000u;
        }
        item->handle = nullptr;
    }
}

// 0x141179E00 (real 0x14117AA00, 216B)
void anim_init_skin_pool() {
    auto* pool = static_cast<AnimNodePool*>(
        anim_tagged_alloc(0x38, 0x12, g_anim_pool_file, anim_fnv1a(g_anim_pool_file), 0x9D2));
    std::memset(pool, 0, 0x38);
    pool->vtable = g_anim_pool_vtbl_a;
    anim_pool_base_init(pool);
    pool->vtable = g_anim_pool_vtbl_b;
    pool->poolId = anim_pool_register(0x38, 0x10, g_anim_pool_name, 0x12, 0);
    pool->stride = 0x38;
    pool->vtable = g_anim_pool_vtbl_c;
    g_anim_pool_global = pool;
}

// 0x1411CAE90 (real 0x1411CBA90, 214B)
bool anim_get_file_times_utf8(const char* utf8Path, u64* outCreate, u64* outAccess, u64* outWrite) {
    if (outCreate != nullptr) *outCreate = 0;
    if (outAccess != nullptr) *outAccess = 0;
    if (outWrite != nullptr) *outWrite = 0;
    if (utf8Path == nullptr) {
        return false;
    }

    wchar_t widePath[0x104]{};
    anim_utf8_to_wide(widePath, 0x104, utf8Path, 0x7FFFFFFFu);
    void* h = anim_win32_open_file(widePath, 0x80000000u, 3, nullptr, 3, 0x08000000u, nullptr);
    if (h == reinterpret_cast<void*>(-1)) {
        return false;
    }
    bool ok = anim_win32_file_times(h, outCreate, outAccess, outWrite) != 0;
    anim_win32_close(h);
    return ok;
}

// 0x141194E30 (real 0x141195A30, 211B)
void anim_unit_clear_move(AnimUnitMove* u) {
    u32 flags = u->flagsA & 0xFF9FFF3Fu;
    u->flagsA = flags;
    if (((u->flagsB >> 9) & 1u) != 0) {
        u->heading = 0.0f;
        u->turnRate = 0.0f;
    } else {
        float s = anim_sinf(u->heading);
        float targetSpeed = -s;
        bool hasFwd = (flags & 3u) != 0;
        bool hasStrafe = (flags & 0x0Cu) != 0;
        if (hasFwd && hasStrafe) {
            if (((flags >> 1) & 1u) != 0) {
                targetSpeed = s;
            }
            targetSpeed *= 0.70710677f;
        } else if (hasStrafe) {
            targetSpeed = 0.0f;
        } else if (((flags >> 1) & 1u) != 0) {
            targetSpeed = s;
        }
        targetSpeed *= u->moveSpeed;
        if (anim_move_turn_apply(u, 0x01000400u, targetSpeed, 1)) {
            u->flagsB |= 0x8000u;
        }
        flags = u->flagsA;
    }
    u->flagsA = flags & ~(1u << 24);
    if (((u->flagsA >> 11) & 1u) == 0) {
        anim_move_send_pos(u, 0, 0);
    }
    anim_move_sync(u, 0, 1);
}

// 0x1411CF300 (real 0x1411CFF00, 211B)
char* anim_format_net_addr(char* out, AnimNetAddr* addr) {
    anim_addr_resolve(addr);
    if (addr->kind == 0) {
        std::memcpy(out, "0.0.0.0", 8);
    } else if (addr->kind == 1) {
        u32 ip = anim_ntohl(static_cast<u32>(addr->a));
        anim_addr_fmt(out, g_anim_ipv4_fmt,
            (ip >> 24) & 0xFFu, (ip >> 16) & 0xFFu, (ip >> 8) & 0xFFu, ip & 0xFFu);
    } else if (addr->kind == 2) {
        anim_addr_fmt_v6(addr, out);
    } else if (addr->kind == 3) {
        anim_addr_fmt(out, g_anim_raw_fmt, addr->a);
    }
    return out;
}

// 0x14118EB40 (real 0x14118F740, 204B)
u8* anim_pool_new_transform_node(AnimNodePool* pool, const float* pos) {
    u32 idx = 0;
    auto* node = static_cast<u8*>(anim_pool_alloc_slot(pool->poolId, &idx, 0));
    if (node != nullptr) {
        *reinterpret_cast<u32*>(node + pool->stride - 4) = idx;
        pool->liveCount.fetch_add(1, std::memory_order_relaxed);
        pool->totalAlloc.fetch_add(1, std::memory_order_relaxed);
    }
    auto* tnode = reinterpret_cast<AnimTransformNode*>(node);
    tnode->vtable = g_anim_node_vtbl;
    tnode->linkA = 0;
    tnode->linkB = 0;
    tnode->linkC = 0;
    tnode->tag28 = 0;
    tnode->flags38 = 0;
    tnode->state178 = 0;
    tnode->state1E8 = 0;
    tnode->active1F0 = 1;
    std::memcpy(tnode->pos, pos, 12);
    tnode->scaleW = 1.0f;
    tnode->rotInit = 0x3F800000ull;
    tnode->tailFlag = 0;
    return node;
}

// 0x14112A990 (real 0x14112B590, 202B)
void anim_m2_close_model_file(AnimModelObj* obj, const char* logName) {
    if (logName != nullptr) {
        anim_model_log_unload(logName);
    }
    char pathBuf[0x104]{};
    if (obj->nameBuf[0] == '\0') {
        anim_model_get_path(obj->fileDataId, pathBuf, sizeof(pathBuf));
    } else {
        std::strncpy(pathBuf, obj->nameBuf, sizeof(pathBuf) - 1);
        pathBuf[sizeof(pathBuf) - 1] = '\0';
    }

    if (obj->mainTexHandle != nullptr) {
        const auto* th = reinterpret_cast<const AnimMainTexHandle*>(obj->mainTexHandle);
        i32 st = anim_model_tex_state(th->keyA, th->keyB);
        if (st != 2 && st != 7) {
            g_anim_last_tex_state = th->texState;
        }
    }
    obj->stateFlags |= 0x60u;
    obj->mainTexHandle = nullptr;
    anim_model_finish_unload(obj);
}

} // namespace
