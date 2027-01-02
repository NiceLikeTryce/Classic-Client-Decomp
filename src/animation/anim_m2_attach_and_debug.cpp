#include "wow/animation.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct AnimVec3 {
    float x;
    float y;
    float z;
};

struct AnimVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct AnimArrayRef {
    u16 count;
    u16 ptrHigh;
    u32 ptrLow;
};

struct AnimDumpNode {
    AnimDumpNode* next;
    u8 pad8[8];
    u32 mode;
    u32 pad14;
    const u8* extData;
    u8 inlineData[0x100];
    u32 dataLen;
};

struct AnimPeDebugEntry {
    u32 characteristics;
    u32 timestamp;
    u16 majorVer;
    u16 minorVer;
    u32 type;
    u32 sizeOfData;
    u32 rva;
    u32 ptrRaw;
};

struct AnimM2Header {
    u8 pad0[0x50];
    u16 texUnitCount;
    u16 texUnitHigh;
    u32 texUnitLow;
    u8 pad58[0x28];
    u16 lookupHigh;
    u16 lookupPad;
    u32 lookupLow;
};

struct AnimM2AttachEntry {
    u32 id;
    u16 bone;
    u16 pad6;
    AnimVec3 pos;
    u8 pad14[0x14];
};

struct AnimM2Data {
    AnimArrayRef* seqHeader;
    AnimArrayRef* seqLookup;
    u8 pad10[0x10];
    AnimArrayRef* boneHeader;
    AnimArrayRef* attachLookup;
    AnimArrayRef** extra;
    void* seqInstances;
    u8 pad38[0x18];
    AnimVec4* boneMats;
};

struct AnimDosHdr {
    u16 magic;
    u8 pad2[0x3a];
    i32 lfanew;
};

struct AnimPeOptHdr {
    u32 signature;
    u8 pad4[0x10];
    u16 optSize;
    u8 pad16[0x3a];
    u32 imageSize;
    u8 pad54[0x30];
    u32 numDataDirs;
    u8 pad88[0x30];
    u32 debugRva;
    u32 debugSize;
};

struct AnimSharedWorld {
    u8 pad0[0x78];
    u32 curTime;
    u8 pad7C[0xd41c];
    float scaleX;
    float scaleY;
    float scaleZ;
};

struct AnimM2Event {
    u32 kind;
    u32 pad4;
    AnimM2Event* next;
    u32 time;
    u32 pad14;
    i32 seqId;
    float speed;
};

struct AnimM2SeqSlot {
    u8 pad0[0x40];
    struct AnimM2SeqRec* rec;
    u8 pad48[0x48];
};

struct AnimM2SeqInfo {
    u32 pad0;
    u32 baseDuration;
    u8 pad8[0x38];
};

struct AnimM2MatObj {
    u8 pad0[0x14];
    u32 stateBits;
};

struct AnimM2TexUnit {
    u8 pad0[4];
    u16 blendIdx;
    u8 pad6[0xa];
};

struct AnimM2ModelMgr {
    u8 pad0[0x4b0];
    void** matArr;
};

struct AnimM2Instance {
    void* vtable;
    u32 flags;
    u32 padC;
    u8 pad10[0x08];
    AnimSharedWorld* sharedWorld;
    u8 pad20[0x48];
    void* animTail;
    u8 pad70[0x10];
    AnimVec4 xform[4];
    u8 padC0[0x40];
    AnimVec3 baseScale;
    u8 pad10C[0x24];
    AnimVec3 fallbackPos;
    u8 pad13C[0x4C4];
    AnimM2Data* data;
};

struct AnimM2SeqRec {
    u8 pad0[0x08];
    u16 loopIndex;
    u16 padA;
    i32 startTime;
    i32 endTime;
    float speed;
    float invSpeed;
    i32 duration;
    i32 playFlag;
    u8 pad24[0x14];
    AnimArrayRef* animInfo;
};

struct AnimM2BatchNode {
    u8 pad0[0x10];
    u16 materialIdx;
};

struct AnimM2DrawCtx {
    void* vtable;
    u8 pad8[0x58];
    AnimM2Header* header;
    u8 pad68[0x08];
    u8 shaderModel;
    u8 pad71[0x1F];
    void* modelMgr;
    u8 pad98[0x50];
    AnimM2BatchNode* batch;
};

struct AnimM2ListLink {
    AnimM2ListLink* next;
    u64 prevTagged;
};

struct AnimM2ListOwner {
    void* vtable;
    u8 pad8[0x68];
    u8 lockA[0x20];
    u8 pad90[0x158];
    AnimM2ListLink lists[2];
    u8 pad208[0xC8];
    u8 lockB[0x20];
    u8 pad2F0[0x10];
    void* heapBuf;
    u8 pad308[0x10];
    void* subVtable;
    u8 pad320[0x08];
    u8 subObjA[0x20];
    u8 subObjB[0x20];
};

struct AnimM2ParentSlot {
    void* parent;
    u8 pad8[0x40];
};

struct AnimM2ParentObj {
    u8 pad0[0x10];
    u32 flags;
    u8 dirtyByte;
    u8 maskByte;
    u8 pad16[0x36];
    u8 nameBuf[0x20];
    u8 pad6C[0x154];
    u64 attachedPtr;
    u8 pad1C8[0x10];
    void* sharedCtx;
    u8 pad1E0[0x88];
    AnimM2ParentSlot slots[4];
};

extern "C" {
void anim_dump_write(void* ctx, const char* buf, u64 len, void* extra);
i32 anim_snprintf(char* dst, const char* fmt, ...);
i32 anim_snprintf_n(char* dst, u64 cap, const char* fmt, ...);
extern AnimDumpNode** g_anim_dump_head;
extern const char g_anim_dump_header[];
extern const char g_anim_dump_footer[];
extern const char g_anim_hex_fmt[];
extern const char g_anim_hex_pad_fmt[];
extern const char g_anim_sep_nl[];
extern const char g_anim_sep_sp[];
extern const char g_anim_guid_fmt[];
extern u8 g_anim_pe_base[];

void anim_m2_update_bone(AnimM2Instance* inst, u32 boneIdx);
void anim_m2_xform_attach(AnimM2Instance* inst, const AnimVec3* localPos, u32 boneIdx, AnimVec3* out);
void* anim_m2_alloc_event(AnimM2Instance* inst);

void* anim_m2_get_material(void* matPtr);
void* anim_m2_get_blend_a(AnimM2DrawCtx* ctx);
void* anim_m2_get_blend_b(AnimM2DrawCtx* ctx);
extern u8 g_anim_blend_table_a[256];
extern u8 g_anim_blend_table_b[256];

void anim_m2_release_core(AnimM2ListOwner* owner);
void anim_m2_sub_dtor(void* sub);
void anim_m2_free_mem(void* ptr, const char* file, i32 line, u32 flags);
void anim_m2_lock_destroy(void* lock);
AnimM2ListLink* anim_m2_list_pop(AnimM2ListLink* head);
extern void* g_anim_m2_list_vtbl;
extern void* g_anim_m2_sub_vtbl;
extern void* g_anim_m2_final_vtbl;
extern const char g_anim_m2_free_file[];

i32 anim_m2_init_parent_data(void* parent, u32 arg, void* sharedCtx, void* parentRef);
i32 anim_m2_check_parent_bounds(AnimM2ParentObj* obj, u32 slotIdx);
void anim_m2_log_fail_line(const char* msg, i32 line);
void anim_m2_log_fail_name(const char* fmt, const char* name);
const char* anim_m2_fmt_name(void* nameBuf);
void anim_m2_rebuild_parent(AnimM2ParentObj* obj);
extern const char g_anim_parent_empty[];
}

static inline u64 anim_unpack_ptr(u16 hi, u32 lo) {
    return (static_cast<u64>(hi) << 32) | lo;
}

static inline AnimDumpNode* anim_untag_node(AnimDumpNode* p) {
    auto v = reinterpret_cast<u64>(p);
    return ((v & 1ull) == 0 && v != 0) ? p : nullptr;
}

static inline float anim_sqrt(float v) {
    return std::sqrt(v);
}

// 0x1411C7080 (real 0x1411C7C80, 727B)
void anim_dump_hex_list(void* outCtx, void* extra) {
    char buf[0x1000];
    std::strncpy(buf, g_anim_dump_header, sizeof(buf) - 1);
    buf[sizeof(buf) - 1] = '\0';
    anim_dump_write(outCtx, buf, std::strlen(buf), extra);

    u32 byteIdx = 0;
    AnimDumpNode* node = anim_untag_node(*g_anim_dump_head);
    while (node != nullptr) {
        const u8* src = (node->extData != nullptr) ? node->extData : node->inlineData;
        for (u32 i = 0; i < node->dataLen; ++i) {
            const char* sep = (byteIdx != 0 && (byteIdx & 0x3Fu) == 0) ? g_anim_sep_nl : g_anim_sep_sp;
            i32 n = anim_snprintf(buf, g_anim_hex_fmt, sep, static_cast<u32>(src[i]));
            anim_dump_write(outCtx, buf, static_cast<u32>(n), extra);
            ++byteIdx;
        }
        if (node->mode == 1) {
            for (u32 i = 0; i < 2; ++i) {
                const char* sep = (byteIdx != 0 && (byteIdx & 0x3Fu) == 0) ? g_anim_sep_nl : g_anim_sep_sp;
                i32 n = anim_snprintf(buf, g_anim_hex_pad_fmt, sep);
                anim_dump_write(outCtx, buf, static_cast<u32>(n), extra);
                ++byteIdx;
            }
        }
        node = anim_untag_node(node->next);
    }

    anim_snprintf(buf, "\n");
    anim_dump_write(outCtx, buf, std::strlen(buf), extra);
    std::strncpy(buf, g_anim_dump_footer, sizeof(buf) - 1);
    buf[sizeof(buf) - 1] = '\0';
    anim_dump_write(outCtx, buf, std::strlen(buf), extra);
}

// 0x1411CC0F0 (real 0x1411CCCF0, 531B)
bool anim_get_pe_rsds_guid(char* outBuf, i32 outCap) {
    if (outCap < 0x25) {
        return false;
    }
    outBuf[0] = '\0';
    bool found = false;
    u8 guidBytes[16]{};

    const auto* dos = reinterpret_cast<const AnimDosHdr*>(g_anim_pe_base);
    if (dos->magic == 0x5A4Du) {
        const auto* nt = reinterpret_cast<const AnimPeOptHdr*>(g_anim_pe_base + dos->lfanew);
        if (nt->signature == 0x4550u) {
            if (nt->optSize >= 0xA8 && nt->numDataDirs > 6) {
                u32 dbgRva = nt->debugRva;
                u32 dbgSize = nt->debugSize;
                if (dbgRva != 0 && dbgSize != 0 && dbgRva < nt->imageSize) {
                    u32 count = dbgSize / sizeof(AnimPeDebugEntry);
                    const auto* entries = reinterpret_cast<const AnimPeDebugEntry*>(g_anim_pe_base + dbgRva);
                    for (u32 i = 0; i < count; ++i) {
                        if (entries[i].type == 2 && entries[i].sizeOfData >= 0x1C && entries[i].rva != 0) {
                            const u8* cv = g_anim_pe_base + entries[i].rva;
                            if (*reinterpret_cast<const u32*>(cv) == 0x53445352u) {
                                std::memcpy(guidBytes, cv + 4, 16);
                                found = true;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }

    if (!found) {
        return false;
    }

    u64 lo = 0;
    u64 hi = 0;
    std::memcpy(&lo, guidBytes, 8);
    std::memcpy(&hi, guidBytes + 8, 8);
    anim_snprintf_n(
        outBuf,
        static_cast<u64>(outCap),
        g_anim_guid_fmt,
        static_cast<u32>(lo & 0xFFFFFFFFu),
        static_cast<u32>((lo >> 32) & 0xFFFFu),
        static_cast<u32>(lo >> 48),
        static_cast<u32>(hi & 0xFFu),
        static_cast<u32>((hi >> 8) & 0xFFu),
        static_cast<u32>((hi >> 16) & 0xFFu),
        static_cast<u32>((hi >> 24) & 0xFFu),
        static_cast<u32>((hi >> 32) & 0xFFu),
        static_cast<u32>((hi >> 40) & 0xFFu),
        static_cast<u32>((hi >> 48) & 0xFFu),
        static_cast<u32>(hi >> 56));
    return true;
}

// 0x141138560 (real 0x141139160, 487B)
float anim_m2_attach_scale(AnimM2Instance* inst, u32 attachId) {
    if ((inst->flags & 1u) == 0) {
        using EnsureFn = void (*)(AnimM2Instance*, u32);
        auto** vtbl = *reinterpret_cast<void***>(inst->vtable);
        reinterpret_cast<EnsureFn>(vtbl[1])(inst, 0);
    }

    AnimM2Data* data = inst->data;
    AnimArrayRef* boneHdr = data->boneHeader;
    AnimArrayRef* attachLkp = data->attachLookup;
    if ((inst->flags & 1u) != 0 && attachId == 0x37u) {
        u16 idx = 0xFFFF;
        if (attachId < attachLkp->count) {
            const auto* arr = reinterpret_cast<const u16*>(anim_unpack_ptr(attachLkp->ptrHigh, attachLkp->ptrLow));
            idx = arr[0x37];
        }
        if (idx >= boneHdr->count) {
            attachId = 0x0Bu;
        }
    }

    u16 boneIdx = 0;
    if (attachId < attachLkp->count) {
        const auto* arr = reinterpret_cast<const u16*>(anim_unpack_ptr(attachLkp->ptrHigh, attachLkp->ptrLow));
        u16 entryIdx = arr[attachId];
        if (entryIdx != 0xFFFF) {
            const auto* entries = reinterpret_cast<const AnimM2AttachEntry*>(anim_unpack_ptr(boneHdr->ptrHigh, boneHdr->ptrLow));
            boneIdx = entries[entryIdx].bone;
        }
    }

    anim_m2_update_bone(inst, boneIdx);
    const AnimSharedWorld* w = inst->sharedWorld;
    float wx = w->scaleX;
    float wy = w->scaleY;
    float wz = w->scaleZ;
    float lenSq = wx * wx + wy * wy + wz * wz;
    float diff = lenSq - 1.0f;
    if (diff < 0.0f) {
        diff = -diff;
    }
    if (diff >= 0.001f) {
        float sx = inst->baseScale.x;
        float sy = inst->baseScale.y;
        float sz = inst->baseScale.z;
        return anim_sqrt(sx * sx + sy * sy + sz * sz);
    }

    const AnimVec4* col = data->boneMats + static_cast<u64>(boneIdx) * 4;
    float rx = inst->xform[0].x * col->x + inst->xform[1].x * col->y + inst->xform[2].x * col->z + inst->xform[3].x * col->w;
    float ry = inst->xform[0].y * col->x + inst->xform[1].y * col->y + inst->xform[2].y * col->z + inst->xform[3].y * col->w;
    float rz = inst->xform[0].z * col->x + inst->xform[1].z * col->y + inst->xform[2].z * col->z + inst->xform[3].z * col->w;
    return anim_sqrt(rx * rx + ry * ry + rz * rz);
}

// 0x14114B3D0 (real 0x14114BFD0, 480B)
void anim_m2_set_seq_speed(AnimM2Instance* inst, i32 seqId, float speed) {
    if (speed > 1.0f) {
        speed = 1.0f;
    } else if (speed < -1.0f) {
        speed = -1.0f;
    }

    if ((inst->flags & 1u) == 0) {
        auto* ev = static_cast<AnimM2Event*>(anim_m2_alloc_event(inst));
        if (ev == nullptr) {
            return;
        }
        ev->kind = 9;
        ev->next = nullptr;
        ev->time = inst->sharedWorld->curTime;
        ev->seqId = seqId;
        ev->speed = speed;
        auto* tail = static_cast<AnimM2Event**>(inst->animTail);
        *tail = ev;
        inst->animTail = &ev->next;
        return;
    }

    AnimM2Data* data = inst->data;
    AnimArrayRef* seqHdr = data->seqHeader;
    AnimArrayRef* seqLkp = data->seqLookup;
    u16 idx = 0;
    if (seqId != -1) {
        if (static_cast<u32>(seqId) < seqLkp->count) {
            const auto* arr = reinterpret_cast<const u16*>(anim_unpack_ptr(seqLkp->ptrHigh, seqLkp->ptrLow));
            idx = arr[seqId];
        } else {
            idx = 0xFFFF;
        }
    }
    if (idx >= seqHdr->count) {
        return;
    }

    auto* seqTable = static_cast<AnimM2SeqSlot*>(data->seqInstances);
    AnimM2SeqRec* seq = seqTable[idx].rec;
    if (seq == nullptr || seq->loopIndex == 0xFFFF) {
        return;
    }

    const auto* infoBase = reinterpret_cast<const AnimM2SeqInfo*>(anim_unpack_ptr(seq->animInfo->ptrHigh, seq->animInfo->ptrLow));
    u32 baseDur = infoBase[seq->loopIndex].baseDuration;
    i32 curTime = static_cast<i32>(inst->sharedWorld->curTime);

    i32 elapsed = 0;
    if (seq->speed == 1.0f) {
        elapsed = (curTime - seq->startTime) + seq->duration;
    } else {
        elapsed = static_cast<i32>(static_cast<float>(curTime - seq->startTime) * seq->speed) + seq->duration;
        if (elapsed < 0) {
            if (seq->duration != 0) {
                while (elapsed < 0) {
                    elapsed += seq->duration;
                }
            } else {
                elapsed = 0;
            }
        }
    }

    u32 totalLen = static_cast<u32>(seq->playFlag) * baseDur;
    float absSpeed = (speed < 0.0f) ? -speed : speed;
    float invSpeed = (absSpeed > 0.0001f) ? (1.0f / speed) : 0.0f;
    float absInv = (invSpeed < 0.0f) ? -invSpeed : invSpeed;

    seq->speed = speed;
    seq->invSpeed = invSpeed;
    i32 newStart = curTime - static_cast<i32>(static_cast<float>(elapsed) * absInv);
    seq->startTime = newStart;
    seq->endTime = newStart + static_cast<i32>(static_cast<float>(totalLen) * absInv);
}

// 0x141158930 (real 0x141159530, 417B)
void anim_m2_apply_blend_state(AnimM2DrawCtx* ctx, u32 slot, u32 unitIdx, void* overrideMat) {
    AnimM2Header* hdr = ctx->header;
    const auto* lookup = reinterpret_cast<const u16*>(anim_unpack_ptr(hdr->lookupHigh, hdr->lookupLow));
    u16 matSlot = lookup[ctx->batch->materialIdx + unitIdx];

    void* matPtr = nullptr;
    if (matSlot < hdr->texUnitCount) {
        auto* mgr = static_cast<AnimM2ModelMgr*>(ctx->modelMgr);
        if (mgr->matArr[matSlot] != nullptr) {
            matPtr = anim_m2_get_material(mgr->matArr[matSlot]);
        }
    }

    u64 stateKey = 0;
    if (matPtr != nullptr) {
        u32 bits = static_cast<const AnimM2MatObj*>(matPtr)->stateBits;
        u8* bytes = reinterpret_cast<u8*>(&stateKey);
        bytes[0] = static_cast<u8>(bits & 7u);
        bytes[1] = static_cast<u8>((bits >> 4) & 7u);
        bytes[2] = static_cast<u8>((bits >> 7) & 7u);
        bytes[3] = static_cast<u8>((bits >> 10) & 7u);
        u16 packed = static_cast<u16>(((((bits >> 13) & 0x1Fu) | 0xC000u) << 1) | ((bits >> 3) & 1u));
        std::memcpy(bytes + 4, &packed, sizeof(packed));

        const auto* units = reinterpret_cast<const AnimM2TexUnit*>(anim_unpack_ptr(hdr->texUnitHigh, hdr->texUnitLow));
        u16 blendIdx = units[matSlot].blendIdx;
        bytes[1] = g_anim_blend_table_a[blendIdx];
        bytes[2] = g_anim_blend_table_b[blendIdx];
        if (overrideMat != nullptr) {
            matPtr = overrideMat;
        }
    } else {
        stateKey = 0x0000800200000001ull;
        matPtr = (ctx->shaderModel > 7) ? anim_m2_get_blend_a(ctx) : anim_m2_get_blend_b(ctx);
    }

    using BindMatFn = void (*)(void*, u8, u32, void*, u8);
    using BindStateFn = void (*)(void*, u8, u32, u64);
    auto** vtbl = *reinterpret_cast<void***>(ctx->vtable);
    reinterpret_cast<BindMatFn>(vtbl[2])(ctx->vtable, 2, slot, matPtr, 0);
    reinterpret_cast<BindStateFn>(vtbl[5])(ctx->vtable, 2, slot, stateKey);
}

// 0x1411C2B10 (real 0x1411C3710, 417B)
void anim_m2_list_owner_dtor(AnimM2ListOwner* owner) {
    owner->vtable = g_anim_m2_list_vtbl;
    anim_m2_release_core(owner);
    owner->subVtable = g_anim_m2_sub_vtbl;
    anim_m2_lock_destroy(owner->subObjB);
    anim_m2_lock_destroy(owner->subObjA);

    if (owner->heapBuf != nullptr) {
        anim_m2_free_mem(owner->heapBuf, g_anim_m2_free_file, -2, 0);
    }
    anim_m2_lock_destroy(owner->lockB);

    for (i32 i = 1; i >= 0; --i) {
        AnimM2ListLink* head = &owner->lists[i];
        while (AnimM2ListLink* item = anim_m2_list_pop(head)) {
            if (item->next != nullptr) {
                auto prev = item->prevTagged;
                AnimM2ListLink** target = nullptr;
                if ((prev & 1ull) == 0 && prev != 0) {
                    target = reinterpret_cast<AnimM2ListLink**>(prev + static_cast<i64>(static_cast<i32>(reinterpret_cast<u64>(item) - *reinterpret_cast<u32*>(reinterpret_cast<u8*>(item->next) + 8))));
                } else {
                    target = reinterpret_cast<AnimM2ListLink**>(prev & ~1ull);
                }
                *target = item->next;
                item->next->prevTagged = item->prevTagged;
                item->next = nullptr;
                item->prevTagged = 0;
            }
        }
        if (head->next != nullptr) {
            auto prev = head->prevTagged;
            AnimM2ListLink** target = nullptr;
            if ((prev & 1ull) == 0 && prev != 0) {
                target = reinterpret_cast<AnimM2ListLink**>(prev + static_cast<i64>(static_cast<i32>(reinterpret_cast<u64>(head) - *reinterpret_cast<u32*>(reinterpret_cast<u8*>(head->next) + 8))));
            } else {
                target = reinterpret_cast<AnimM2ListLink**>(prev & ~1ull);
            }
            *target = head->next;
            head->next->prevTagged = head->prevTagged;
            head->next = nullptr;
            head->prevTagged = 0;
        }
    }

    anim_m2_lock_destroy(owner->lockA);
    owner->vtable = g_anim_m2_final_vtbl;
}

// 0x141138320 (real 0x141138F20, 336B)
AnimVec3* anim_m2_get_attach_pos(AnimM2Instance* inst, AnimVec3* outPos, u32 attachId) {
    if ((inst->flags & 1u) == 0) {
        using EnsureFn = void (*)(AnimM2Instance*, u32);
        auto** vtbl = *reinterpret_cast<void***>(inst->vtable);
        reinterpret_cast<EnsureFn>(vtbl[1])(inst, 0);
    }

    AnimM2Data* data = inst->data;
    AnimArrayRef* boneHdr = data->boneHeader;
    AnimArrayRef* attachLkp = data->attachLookup;
    if ((inst->flags & 1u) != 0 && attachId == 0x37u) {
        u16 idx = 0xFFFF;
        if (attachId < attachLkp->count) {
            const auto* arr = reinterpret_cast<const u16*>(anim_unpack_ptr(attachLkp->ptrHigh, attachLkp->ptrLow));
            idx = arr[0x37];
        }
        if (idx >= boneHdr->count) {
            attachId = 0x0Bu;
        }
    }

    u16 entryIdx = 0xFFFF;
    if (attachId < attachLkp->count) {
        const auto* arr = reinterpret_cast<const u16*>(anim_unpack_ptr(attachLkp->ptrHigh, attachLkp->ptrLow));
        entryIdx = arr[attachId];
    }

    if (entryIdx < boneHdr->count) {
        const auto* entries = reinterpret_cast<const AnimM2AttachEntry*>(anim_unpack_ptr(boneHdr->ptrHigh, boneHdr->ptrLow));
        if (entries[entryIdx].bone != 0xFFFF) {
            u32 boneIdx = entries[entryIdx].bone;
            anim_m2_update_bone(inst, boneIdx);
            AnimVec3 tmp{};
            anim_m2_xform_attach(inst, &entries[entryIdx].pos, boneIdx, &tmp);
            *outPos = tmp;
            return outPos;
        }
    }

    *outPos = inst->fallbackPos;
    return outPos;
}

// 0x1411256D0 (real 0x1411262D0, 294B)
i32 anim_m2_attach_parent_slot(AnimM2ParentObj* obj, u32 slotIdx, void* parent, u32 arg) {
    obj->slots[slotIdx].parent = parent;
    if (anim_m2_init_parent_data(parent, arg, obj->sharedCtx, obj) == 0) {
        anim_m2_log_fail_line("M2InitParentAnimData failure: parentTextureWeights", 0x7AA);
        const char* name = ((obj->flags & 1u) != 0) ? anim_m2_fmt_name(obj->nameBuf) : g_anim_parent_empty;
        anim_m2_log_fail_name("tionGroup", name);
        obj->flags |= 0x40u;
        return 0;
    }

    if (anim_m2_check_parent_bounds(obj, slotIdx) == 0) {
        anim_m2_log_fail_line("M2InitParentAnimData failure: parentTextureWeights", 0x7B1);
        const char* name = ((obj->flags & 1u) != 0) ? anim_m2_fmt_name(obj->nameBuf) : g_anim_parent_empty;
        anim_m2_log_fail_name("e: data(%p) < base(%p)", name);
        obj->flags |= 0x40u;
        return 0;
    }

    obj->maskByte = static_cast<u8>(obj->maskByte | (1u << slotIdx));
    if (((obj->attachedPtr & 1ull) != 0 || obj->attachedPtr == 0) && (obj->flags & 1u) != 0) {
        anim_m2_rebuild_parent(obj);
    }
    return 1;
}

} // namespace
