#include "wow/animation.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct AnimLink {
    AnimLink* next;
    u64 prevTagged;
    u32 ownerOff;
};

struct AnimPoolHdr {
    u8 pad0[0x60];
    u32 resetStamp;
    u8 pad64[0x34];
    i32 linkOffset;
    u32 pad9C;
    AnimLink* freeHead;
};

struct AnimPoolNode {
    i32 refCount;
    u32 pad4;
    AnimPoolHdr* pool;
    u8 pad10[0x18];
    u32 stamp;
};

struct AnimEndpoint {
    u32 addr;
    u8 pad4[0xc];
    u32 kind;
};

struct AnimM2Track {
    u16 count;
    u16 ptrHigh;
    u32 offset;
};

struct AnimM2Gate {
    i32 state;
    u8 pad4[0x3c];
    u8 disabled;
};

struct AnimModelObj {
    void** vtable;
    u32 flags;
    u8 padC[2];
    u16 subFlags;
    u8 pad10[8];
    void* parent;
    u8 pad20[0x20];
    struct AnimChildNode* childHead;
    u8 pad48[0x388];
    struct AnimModelHdr* primary;
    struct AnimModelHdr* alt;
    u8 pad3E0[0x18];
    void* asyncHandle;
    u8 pad400[0xb0];
    void** partArray;
    u8 pad4B8[0x130];
    u32 seqId;
    u8 pad5EC[0xc];
    void* overrideObj;
    struct AnimBoneData* boneData;
};

struct AnimModelDataHdr {
    u8 pad0[0x1e];
    u16 boneHigh;
    u32 boneLow;
    u8 pad24[0x2c];
    u16 partCount;
};

struct AnimModelHdr {
    u8 pad0[0x1d8];
    AnimModelDataHdr* data;
};

struct AnimTrackHdr {
    u16 count;
    u16 ptrHigh;
    u32 ptrLow;
};

struct AnimBoneMatSlot {
    u8 pad0[0x50];
    const float* mat;
    u8 pad58[0x38];
};

struct AnimAttachEntry {
    u32 id;
    u16 attachIdx;
    u16 pad6;
    u8 payload[0x20];
};

struct AnimSlotHdr {
    u8 pad0[0xc];
    u32 active;
    u8 pad10[0x14];
    u16 count;
    u16 ptrHigh;
    u32 ptrLow;
};

struct AnimBoneData {
    u8 pad0[8];
    const AnimTrackHdr* remapHdr;
    u8 pad10[0x10];
    const AnimTrackHdr* trackHdr;
    u8 pad28[8];
    AnimBoneMatSlot* matrixArr;
};

struct AnimEmitterInit {
    void** vtable;
    u8 pad8[6];
    u16 stateFlags;
    u8 pad10[0x398];
    u64 z3A8[5];
    u32 val3D0;
    u32 val3D4;
    u64 z3D8[4];
    u8 pad3F8[8];
    float mat[4];
};

struct AnimChildNode {
    void** vtable;
    u8 pad8[0x48];
    AnimChildNode* next;
};

struct AnimSlotGroup {
    const AnimSlotHdr* header;
    u64 pad8;
    void** outArray;
    u8 pad18[0x30];
};

struct AnimRefRes {
    u8 pad0[0x10];
    u32 flags;
};

struct AnimRefPoolOwner {
    u8 pad0[0x70];
    struct AnimRefPair* freeHead;
};

struct AnimSlotOwner {
    u8 pad0[0x268];
    AnimSlotGroup groups[4];
};

struct AnimXform {
    u8 pad0[0x100];
    float mat[16];
    float pos[3];
};

struct AnimRefPair {
    AnimRefPair** prevPtr;
    AnimRefPair* next;
    u8 pad10[0x10];
    i32 refCount;
    u32 pad24;
    AnimRefPoolOwner* poolOwner;
    AnimRefRes* resA;
    AnimRefRes* resB;
};

struct AnimQueueEvent {
    u32 kind;
    u32 pad4;
    AnimQueueEvent* next;
    u32 time;
    u32 pad14;
    u32 seqId;
};

struct AnimQueueOwner {
    u8 pad0[0x78];
    u32 time;
};

struct AnimQueueHost {
    u8 pad0[8];
    u32 flags;
    u8 padC[0xc];
    AnimQueueOwner* owner;
    u8 pad20[0x48];
    AnimQueueEvent** tail;
    u8 pad70[0x360];
    void* modelHdr;
    u8 pad3D8[0x210];
    u32 activeSeq;
    u8 pad5EC[0xc];
    void* overrideObj;
};

struct AnimVelObj {
    u8 pad0[0x58];
    u32 flags;
    u8 pad5C[0x20];
    float vx, vy, vz;
    u8 pad88[0x1c];
    float scale;
};

} // namespace

extern "C" {

extern void* g_anim_log_m;
extern float g_anim_identity_mat[16];

void anim_pool_pre_rel(AnimPoolNode* node);
void anim_pool_post_rel();
void anim_pool_raw_free(AnimPoolNode* node);
void anim_ep_prepare(AnimEndpoint* ep);
void anim_ep_fmt_ipv6(AnimEndpoint* ep, char* buf);
char* anim_ep_fmt_str(char* out, const char* fmt, ...);
char* anim_ep_fmt_ipv4(char* out, u32 addr, u16 port);
void anim_log_fmt(void* log, const char* fmt, ...);
void anim_init_base(AnimEmitterInit* obj);
void anim_init_post(AnimEmitterInit* obj, u8 one);
void anim_attach_resolve(AnimModelObj* obj, u16 idx);
void anim_attach_eval(AnimModelObj* obj, const u8* rec, u16 idx, float outPos[3]);
void anim_part_init(void* part);
void anim_async_set_default(AnimModelObj* obj, float one);
void* anim_async_create(void* src, u32 z, AnimModelObj* obj, void* cb, void* a, void* b, void* c, void* d, u64 z2, void* e);
void* anim_slot_create(AnimSlotOwner* owner, const u8* desc);
i32 anim_bone_check(AnimModelObj* obj, u32 idx, void* ctx);
const float* anim_xform_build(void* ctx, float outMat[16], const void* arg, void* ext, u32 flags);
void anim_mat_scale_m(float* mat, float scale);
void anim_xform_commit(AnimXform* obj);
void anim_ref_pair_drop(AnimRefPair* p, void* res, u8 invBit);
AnimQueueEvent* anim_queue_alloc();
void anim_override_set_seq(void* ov, u32 seqId);
u32 anim_hdr_lookup_seq(void* hdr, u32 seqId);
void anim_vel_sync(AnimVelObj* obj, u32 z, u8 one);
void anim_vel_ev(AnimVelObj* obj, u32 z, u8 z2);
void anim_vel_apply(AnimVelObj* obj, const float vel[3], u8 one);

static inline bool anim_ptr_valid_m(u64 p) {
    return (p & 1ull) == 0 && p != 0;
}

static inline void anim_unlink_link_m(AnimLink* link) {
    if (link->next == nullptr) {
        return;
    }
    u64 prev = link->prevTagged;
    AnimLink** slot = nullptr;
    if (anim_ptr_valid_m(prev)) {
        i32 off = static_cast<i32>(reinterpret_cast<u64>(link) - link->next->ownerOff);
        slot = reinterpret_cast<AnimLink**>(prev + static_cast<i64>(off));
    } else {
        slot = reinterpret_cast<AnimLink**>(prev & ~1ull);
    }
    *slot = link->next;
    link->next->prevTagged = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

static i32 anim_m2_rebase_track(u8* base, u32 bufSize, void* unused, AnimM2Track* track, const AnimM2Gate* gate, u32 stride) {
    (void)unused;
    if (gate->state != -1 || gate->disabled != 0) {
        return 1;
    }
    if (track->offset > bufSize) {
        if (g_anim_log_m != nullptr) {
            anim_log_fmt(g_anim_log_m, "M2Color", track->offset, bufSize);
        }
        return 0;
    }
    u32 byteLen = static_cast<u32>(track->count) * stride;
    if (byteLen + track->offset > bufSize) {
        if (g_anim_log_m != nullptr) {
            anim_log_fmt(g_anim_log_m, "M2TextureWeight", byteLen, bufSize);
        }
        return 0;
    }
    u64 ptr = (track->count != 0) ? reinterpret_cast<u64>(base + track->offset) : 0;
    track->offset = static_cast<u32>(ptr & 0xffffffffu);
    track->ptrHigh = static_cast<u16>(ptr >> 32);
    return 1;
}

// 0x14116F000 (real 0x14116FC00, 175B)
i32 anim_pool_node_release(AnimPoolNode* node) {
    anim_pool_pre_rel(node);
    node->refCount--;
    if (node->refCount == 0) {
        AnimPoolHdr* pool = node->pool;
        if (pool == nullptr) {
            anim_pool_raw_free(node);
            anim_pool_post_rel();
            return 0;
        }
        node->stamp = pool->resetStamp;
        auto* link = reinterpret_cast<AnimLink*>(reinterpret_cast<u8*>(node) + pool->linkOffset);
        anim_unlink_link_m(link);
        link->next = pool->freeHead;
        link->prevTagged = pool->freeHead->prevTagged;
        pool->freeHead->prevTagged = reinterpret_cast<u64>(node);
        pool->freeHead = link;
    }
    anim_pool_post_rel();
    return node->refCount;
}

// 0x1411CF3E0 (real 0x1411CFFE0, 175B)
char* anim_format_endpoint(char* out, AnimEndpoint* ep, u16 port) {
    anim_ep_prepare(ep);
    if (ep->kind == 0) {
        return anim_ep_fmt_str(out, "unspecified:%u", port);
    }
    if (ep->kind == 1) {
        return anim_ep_fmt_ipv4(out, ep->addr, port);
    }
    if (ep->kind == 2) {
        char buf[0x40];
        anim_ep_fmt_ipv6(ep, buf);
        return anim_ep_fmt_str(out, "[%s]:%u", buf, port);
    }
    return out;
}

// 0x1411173A0 (real 0x141117FA0, 174B)
i32 anim_m2_rebase_color(u8* base, u32 bufSize, void* unused, AnimM2Track* track, const AnimM2Gate* gate) {
    return anim_m2_rebase_track(base, bufSize, unused, track, gate, 12);
}

// 0x141117450 (real 0x141118050, 174B)
i32 anim_m2_rebase_tex_weight(u8* base, u32 bufSize, void* unused, AnimM2Track* track, const AnimM2Gate* gate) {
    return anim_m2_rebase_track(base, bufSize, unused, track, gate, 36);
}

// 0x14116D1D0 (real 0x14116DDD0, 173B)
AnimEmitterInit* anim_emitter_init(AnimEmitterInit* obj) {
    anim_init_base(obj);
    obj->vtable = nullptr;
    std::memset(obj->z3A8, 0, sizeof(obj->z3A8));
    obj->mat[0] = 1.0f;
    obj->mat[1] = 0.0f;
    obj->mat[2] = 0.0f;
    obj->mat[3] = 1.0f;
    anim_init_post(obj, 1);
    obj->stateFlags = 1;
    obj->val3D0 = 0x40;
    obj->val3D4 = 0x17;
    std::memset(obj->z3D8, 0, sizeof(obj->z3D8));
    return obj;
}

// 0x1411394C0 (real 0x14113A0C0, 172B)
float* anim_bone_get_matrix(AnimModelObj* obj, float outMat[16], u32 idx) {
    if ((obj->flags & 1u) == 0) {
        auto* vtbl = *reinterpret_cast<void (***)(AnimModelObj*, u32)>(obj);
        vtbl[1](obj, 0);
    }
    AnimBoneData* data = obj->boneData;
    u16 mapped = 0;
    if (idx != 0xffffffffu) {
        const AnimTrackHdr* hdr = data->remapHdr;
        if (idx >= hdr->count) {
            mapped = 0xffffu;
        } else {
            const auto* tbl = reinterpret_cast<const u16*>((static_cast<u64>(hdr->ptrHigh) << 32) | hdr->ptrLow);
            mapped = tbl[idx];
        }
    }
    const float* mat = data->matrixArr[mapped].mat;
    std::memcpy(outMat, mat ? mat : g_anim_identity_mat, sizeof(float) * 16);
    return outMat;
}

// 0x141138470 (real 0x141139070, 171B)
float* anim_attach_eval_pos(AnimModelObj* obj, float outPos[3], u32 idx) {
    if ((obj->flags & 1u) == 0) {
        auto* vtbl = *reinterpret_cast<void (***)(AnimModelObj*, u32)>(obj);
        vtbl[1](obj, 0);
    }
    const AnimTrackHdr* hdr = obj->boneData->trackHdr;
    const auto* arr = reinterpret_cast<const AnimAttachEntry*>((static_cast<u64>(hdr->ptrHigh) << 32) | hdr->ptrLow);
    const AnimAttachEntry* entry = &arr[idx];
    u16 attachIdx = entry->attachIdx;
    anim_attach_resolve(obj, attachIdx);
    float tmp[3];
    anim_attach_eval(obj, entry->payload, attachIdx, tmp);
    outPos[0] = tmp[0];
    outPos[1] = tmp[1];
    outPos[2] = tmp[2];
    return outPos;
}

// 0x14114FBF0 (real 0x1411507F0, 171B)
void anim_model_ensure_parts(AnimModelObj* obj) {
    if ((obj->flags & 1u) == 0) {
        auto* vtbl = *reinterpret_cast<void (***)(AnimModelObj*, u32)>(obj);
        vtbl[1](obj, 0);
    }
    if ((obj->flags & (1u << 8)) == 0) {
        u16 partCount = obj->primary->data->partCount;
        for (u32 i = 0; i < partCount; ++i) {
            void* part = obj->partArray[i];
            if (part != nullptr) {
                anim_part_init(part);
            }
        }
        obj->flags |= (1u << 8);
    }
    if ((obj->flags & (1u << 7)) == 0) {
        for (AnimChildNode* c = obj->childHead; c != nullptr; c = c->next) {
            auto* vtbl = *reinterpret_cast<void (***)(AnimChildNode*)>(c);
            vtbl[5](c);
        }
        obj->flags |= (1u << 7);
    }
}

// 0x14118D520 (real 0x14118E120, 171B)
u8 anim_model_attach_async(AnimModelObj* obj, void* parent, void* src) {
    auto* vtbl = *reinterpret_cast<void (***)(AnimModelObj*, void*)>(obj);
    vtbl[0x36](obj, parent);
    if (src != nullptr) {
        obj->asyncHandle = anim_async_create(src, 0, obj, nullptr, nullptr, nullptr, nullptr, nullptr, 0, nullptr);
    } else {
        anim_async_set_default(obj, 1.0f);
        obj->flags |= 1u;
    }
    obj->parent = parent;
    return 1;
}

// 0x141123580 (real 0x141124180, 170B)
void anim_init_slot_groups(AnimSlotOwner* owner) {
    for (u32 g = 0; g < 4; ++g) {
        const AnimSlotHdr* hdr = owner->groups[g].header;
        if (hdr == nullptr || hdr->active == 0) {
            continue;
        }
        const u8* base = reinterpret_cast<const u8*>((static_cast<u64>(hdr->ptrHigh) << 32) | hdr->ptrLow);
        for (u32 i = 0; i < hdr->count; ++i) {
            owner->groups[g].outArray[i] = anim_slot_create(owner, base + static_cast<u64>(i) * 24);
        }
    }
}

// 0x1411248D0 (real 0x1411254D0, 169B)
i32 anim_bone_chain_valid(AnimModelObj* obj, u32 startIdx, void* ctx) {
    u32 cur = startIdx;
    for (;;) {
        if (anim_bone_check(obj, cur, ctx) == 0) {
            return 0;
        }
        const AnimModelDataHdr* hdr = obj->primary->data;
        const u8* base = reinterpret_cast<const u8*>((static_cast<u64>(hdr->boneHigh) << 32) | hdr->boneLow);
        u16 next = *reinterpret_cast<const u16*>(base + static_cast<u64>(cur) * 64 + 0x3e);
        if (next == startIdx) {
            return 1;
        }
        cur = next;
    }
}

// 0x14114D9F0 (real 0x14114E5F0, 168B)
void anim_xform_build_and_commit(AnimXform* obj, const float pos[3], const void* arg, float scale, void* ext, u32 flags) {
    float s = (scale > 0.001f) ? scale : 1.0f;
    float tmp[16];
    const float* built = anim_xform_build(obj, tmp, arg, ext, flags);
    std::memcpy(obj->mat, built, sizeof(obj->mat));
    obj->pos[0] = pos[0];
    obj->pos[1] = pos[1];
    obj->pos[2] = pos[2];
    anim_mat_scale_m(obj->mat, s);
    anim_xform_commit(obj);
}

// 0x14118AA20 (real 0x14118B620, 167B)
i32 anim_ref_pair_release(AnimRefPair* p) {
    p->refCount--;
    if (p->refCount != 0) {
        return p->refCount;
    }
    u32 fA = p->resA->flags;
    anim_ref_pair_drop(p, p->resA, static_cast<u8>(((fA >> 3) ^ 1u) & 1u));
    if (p->resB != nullptr) {
        u32 fB = p->resB->flags;
        anim_ref_pair_drop(p, p->resB, static_cast<u8>(((fB >> 3) ^ 1u) & 1u));
    }
    if (p->prevPtr != nullptr) {
        *p->prevPtr = p->next;
    }
    if (p->next != nullptr) {
        p->next->prevPtr = p->prevPtr;
    }
    AnimRefPair** freeHead = &p->poolOwner->freeHead;
    p->poolOwner = nullptr;
    p->prevPtr = freeHead;
    p->next = *freeHead;
    *freeHead = p;
    if (p->next != nullptr) {
        p->next->prevPtr = &p->next;
    }
    return p->refCount;
}

// 0x14114BAB0 (real 0x14114C6B0, 166B)
void anim_queue_set_seq(AnimQueueHost* host, u32 seqId) {
    if ((host->flags & 1u) != 0 && host->overrideObj != nullptr) {
        anim_override_set_seq(host->overrideObj, seqId);
        return;
    }
    if (seqId == 0) {
        host->activeSeq = 0xffffffffu;
        return;
    }
    if ((host->flags & 1u) == 0) {
        AnimQueueEvent* ev = anim_queue_alloc();
        ev->next = nullptr;
        ev->kind = 0x15;
        ev->time = host->owner->time;
        ev->seqId = seqId;
        *host->tail = ev;
        host->tail = &ev->next;
        return;
    }
    host->activeSeq = anim_hdr_lookup_seq(host->modelHdr, seqId);
}

// 0x141194580 (real 0x141195180, 165B)
void anim_vel_toggle_and_sync(AnimVelObj* obj, u8 clearBit) {
    u32 f = obj->flags;
    u32 prevMask = f & 0x60000fu;
    float vel[3] = { obj->vx * obj->scale, obj->vy * obj->scale, obj->vz * obj->scale };
    obj->flags = (clearBit != 0) ? (f & ~(1u << 8)) : (f | (1u << 8));
    anim_vel_sync(obj, 0, 1);
    if (((obj->flags >> 11) & 1u) == 0) {
        anim_vel_ev(obj, 0, 0);
    }
    if (prevMask != 0) {
        anim_vel_apply(obj, vel, 1);
    }
}

} // extern "C"
