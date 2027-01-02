#include "wow/animation.h"

#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct AnimMoverState;
struct AnimCmdPacket;

struct AnimVec3 {
    float x;
    float y;
    float z;
};

struct AnimMoverFull {
    u8 pad0[0x34];
    float heading;
    u8 pad1[0x20];
    u32 flags;
    u32 extraFlags;
    u8 pad2[0x1C];
    AnimVec3 dir;
    u8 pad3[0x1C];
    float speed;
    u8 pad4[0xE0];
    i32 deferredArg;
    u32 deferredModeA;
    u32 deferredModeB;
    u8 queue[0x18];
    u8 tagSlot[8];
};

struct AnimResVtbl {
    void* slot0;
    void (*ensureLoaded)(void* self, u32 zero);
};

struct AnimResTables {
    void* header;
    void* mapDesc;
    void* extraA;
    void* extraB;
};

struct AnimResOwner {
    AnimResVtbl* vtbl;
    u32 flags;
    u8 pad0[0x03C4];
    void* modelRef;
    u8 pad1[0x0228];
    AnimResTables* tables;
};

struct AnimConnOwner {
    u8 pad0[0x0190];
    void* conns[4];
    u8 pad1[0x58];
    u8 closed[4];
};

struct AnimTableSlot {
    void* self;
    void* extra;
    u64 cap;
    u32 stride;
};

struct AnimMultiTable {
    void* head;
    void* tail;
    u64 bucketCount;
    void* buckets;
    void* freeList;
    float loadFactor;
    u8 pad0[0x0C];
    AnimTableSlot tableA;
    u8 pad1[0x08];
    AnimTableSlot tableB;
    u8 pad2[0x08];
    AnimTableSlot tableC;
    u8 pad3[0x0C];
    u64 syncObj;
};

struct AnimCmdPacketFull {
    u8 pad0[0x30];
    u8 payload[0x1C];
    u8 flagByte;
    u8 pad1;
    u8 extraByte;
    u8 pad2[0x19];
    float value;
    u8 pad3[0x1C];
    u32 param;
    u32 cmdFlags;
};

struct AnimBoneMapHeader {
    u16 boneCount;
    u8 pad0[6];
    u16 lookupCount;
    u16 lookupHi;
    u32 lookupLo;
};

struct AnimBoneTableRef {
    u8 pad0[0x10];
    AnimBoneMapHeader* hdr;
};

struct AnimBoneOwner {
    u8 pad0[0x01A8];
    AnimBoneTableRef* tableRef;
};

struct AnimBoneState {
    u8 pad0[0x58];
    u32 flags;
    u8 pad1[0x34];
};

struct AnimSkelState {
    u8 pad0[0x28];
    u8 loaded;
    u8 pad1[0x0F];
    AnimBoneOwner* owner;
    u8 pad2[0x48];
    AnimBoneState* bones;
};

struct AnimTagIfaceVtbl {
    void* slot0;
    void (*notify)(void* self, const u32* id, void* user);
};

struct AnimLayerObj {
    u8 pad0[0x10];
    u32 flags;
};

struct AnimLayerOwner {
    u8 pad0[0x38];
    AnimLayerObj* primary;
    AnimLayerObj* secondary;
};

struct AnimTreeNodeVtbl {
    void* slots[3];
    u8 (*isReady)(void* self);
};

struct AnimTreeNode {
    AnimTreeNodeVtbl* vtbl;
    u32 flags;
    u8 pad0[0x34];
    AnimTreeNode* firstChild;
    u8 pad1[0x08];
    AnimTreeNode* nextSibling;
};

struct AnimModeOwner {
    u8 pad0[0x18];
    u32 flags;
    u8 pad1[0x14];
    u8 body[0x01C0];
    u32 mode;
};

struct AnimDateTime {
    u16 year;
    u16 month;
    u16 dayOfWeek;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u16 millisecond;
};

struct AnimCrtTm {
    i32 tm_sec;
    i32 tm_min;
    i32 tm_hour;
    i32 tm_mday;
    i32 tm_mon;
    i32 tm_year;
    i32 tm_wday;
    i32 tm_yday;
    i32 tm_isdst;
};

u32 anim_fnv1a_path(const char* text) {
    u32 hash = 0x811C9DC5u;
    const unsigned char* cur = reinterpret_cast<const unsigned char*>(text);
    while (*cur != 0) {
        hash ^= static_cast<u32>(*cur);
        hash *= 0x01000193u;
        ++cur;
    }
    return hash;
}

} // namespace

extern "C" {
extern float g_anim_heading_min;
extern char* g_anim_m3_log_buf;
extern const char g_anim_m3_src_path[];
extern const char g_anim_crlf[2];
extern i32 (*g_anim_win32_path_op_flag)(const wchar_t* src, const wchar_t* dst, u32 flags);
extern i32 (*g_anim_win32_path_op_simple)(const wchar_t* src, const wchar_t* dst, u32 flags);

i32 os_utf8_to_wide_140205b50(wchar_t* dst, i32 dstLen, const char* src, i32 maxLen, void* a, void* b);
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, u32 hash, i32 line);
i32 storm_log_vsnprintf_14020d970(char* dst, u32 cap, const char* fmt, std::va_list args);
i64 nc_wowconn_abort(void* conn);
void w94i_ev_close_c_1404e1f30(u64* ev);
i64 crt_time64_140539f78(i64* out);
void nc_init_disconnect_msg(void* msgBuf, i64 reason);
void nc_send_disconnect(void* client, void* msgBuf, void* conn);
void anim_mover_stop_141191860(void* mover, u32 a, u32 b);
void anim_mover_speed_sync_141196340(void* mover, u32 zero, u8 flag);
void anim_mover_flush_14119b250(void* mover);
void anim_cmd_enqueue_1411ad430(void* queue, void* cmd);
void* anim_cmd_alloc_1411ad9f0(u32 a, u32 b);
void w90c_stream_write_1411cbe00(void* stream, const char* data, std::size_t len, void* tag);

float anim_wrap_heading(float angle);
void anim_lookup_bone_slot(u32 idx, u16* outSlot, void* extraA, void* extraB, void* modelPtr);
void anim_mover_prepare_cmd(void* queue);
void anim_mover_push_vel(void* mover, const AnimVec3* vel, u8 flag);
void anim_mover_emit_tag(void* mover, u32 id, const void* payload, u8 extra);
void anim_apply_layer_flag(void* owner, AnimLayerObj* layer, void* argA, u32 argB, u8 flag, u8 invFlag);
i32 anim_mode_set_state(void* body, float val, u8 isBoth);
u8 anim_deferred_check(void* mover);
u8 anim_deferred_step_b(void* mover, u8 flag);
u8 anim_deferred_step_a(void* mover, u8 flag);
void anim_cmd_send_full(void* mover, u32 a, u32 b, u8 c, void* d, void* e, void* f, u32 g, u8 h, float i, u32 j, u64 z);
AnimCrtTm* crt_localtime64(const i64* t);
}

// 0x141194440 (real 0x141195040, 165B)
u8 anim_mover_set_heading(AnimMoverFull* mover, float heading) {
    u8 changed = 0;
    if (std::fabs(heading - mover->heading) >= 9.53674e-07f) {
        mover->heading = anim_wrap_heading(heading);
        if ((mover->flags & 0x01100000u) != 0) {
            anim_mover_speed_sync_141196340(mover, 0, 1);
        } else if (((mover->flags >> 26) & 1u) != 0
                   && (mover->flags & 0x0060080Fu) == 0
                   && ((mover->extraFlags >> 6) & 1u) == 0) {
            changed = (g_anim_heading_min >= heading) ? 1 : 0;
        }
    }
    mover->flags &= 0xFFFFFF3Fu;
    return changed;
}

// 0x1411407F0 (real 0x1411413F0, 159B)
u8 anim_res_has_slot(AnimResOwner* owner, u32 slotIdx) {
    if (slotIdx >= 0x688u) {
        return 0;
    }
    if ((owner->flags & 1u) == 0) {
        owner->vtbl->ensureLoaded(owner, 0);
        if ((owner->flags & 1u) == 0) {
            owner->vtbl->ensureLoaded(owner, 0);
        }
    }
    u16 outSlot = 0;
    u8 notFound = 1;
    anim_lookup_bone_slot(slotIdx, &outSlot, owner->tables->extraA, owner->tables->extraB, owner->modelRef);
    i32 idx = notFound != 0 ? -1 : static_cast<i32>(outSlot);
    return idx != -1 ? 1 : 0;
}

// 0x1411CB190 (real 0x1411CBD90, 150B)
u8 anim_win32_path_op_with_flag(const char* src, const char* dst, u8 flag) {
    wchar_t wideDst[0x104] = {};
    wchar_t wideSrc[0x104] = {};
    os_utf8_to_wide_140205b50(wideDst, 0x104, dst, 0x7FFFFFFF, nullptr, nullptr);
    os_utf8_to_wide_140205b50(wideSrc, 0x104, src, 0x7FFFFFFF, nullptr, nullptr);
    return g_anim_win32_path_op_flag(wideSrc, wideDst, static_cast<u32>(flag) | 0xAu) != 0 ? 1 : 0;
}

// 0x1411C2EF0 (real 0x1411C3AF0, 150B)
u8 anim_conn_disconnect_slot(AnimConnOwner* owner, void* conn) {
    u32 idx = 0;
    while (idx < 4u && owner->conns[idx] != conn) {
        ++idx;
    }
    if (idx == 4u) {
        return 0;
    }
    if ((idx & 2u) == 0 && owner->closed[idx & 1u] == 0) {
        return 1;
    }
    u8 msgBuf[0x30] = {};
    nc_init_disconnect_msg(msgBuf, 3);
    nc_send_disconnect(owner, msgBuf, conn);
    nc_wowconn_abort(conn);
    return 0;
}

// 0x14116DBE0 (real 0x14116E7E0, 149B)
void anim_m3_set_error_once(const char* fmt, ...) {
    if (g_anim_m3_log_buf != nullptr) {
        return;
    }
    u32 hash = anim_fnv1a_path(g_anim_m3_src_path);
    g_anim_m3_log_buf = static_cast<char*>(
        blz_alloc_tagged_14020a0e0(0x100u, 0x12u, g_anim_m3_src_path, hash, 0x223));
    std::va_list args;
    va_start(args, fmt);
    storm_log_vsnprintf_14020d970(g_anim_m3_log_buf, 0x100u, fmt, args);
    va_end(args);
}

// 0x1411C9B50 (real 0x1411CA750, 146B)
u8 anim_win32_path_op_bare(const char* src, const char* dst, u8 flag) {
    wchar_t wideDst[0x104] = {};
    wchar_t wideSrc[0x104] = {};
    os_utf8_to_wide_140205b50(wideDst, 0x104, dst, 0x7FFFFFFF, nullptr, nullptr);
    os_utf8_to_wide_140205b50(wideSrc, 0x104, src, 0x7FFFFFFF, nullptr, nullptr);
    return g_anim_win32_path_op_simple(wideSrc, wideDst, static_cast<u32>(flag)) != 0 ? 1 : 0;
}

// 0x14117E1B0 (real 0x14117EDB0, 146B)
AnimMultiTable* anim_multi_table_init(AnimMultiTable* tbl) {
    tbl->bucketCount = 8u;
    tbl->tableA.self = &tbl->tableA;
    tbl->tableA.extra = reinterpret_cast<void*>(reinterpret_cast<u64>(&tbl->tableA) | 1ULL);
    tbl->tableB.self = &tbl->tableB;
    tbl->tableB.extra = reinterpret_cast<void*>(reinterpret_cast<u64>(&tbl->tableB) | 1ULL);
    tbl->tableC.self = &tbl->tableC;
    tbl->tableC.extra = reinterpret_cast<void*>(reinterpret_cast<u64>(&tbl->tableC) | 1ULL);
    tbl->freeList = nullptr;
    tbl->buckets = nullptr;
    tbl->loadFactor = 1.0f;
    tbl->tableA.stride = 0x218u;
    tbl->tableB.stride = 0x228u;
    tbl->tableC.stride = 0x18u;
    w94i_ev_close_c_1404e1f30(&tbl->syncObj);
    tbl->tail = nullptr;
    tbl->head = nullptr;
    return tbl;
}

// 0x1411A4980 (real 0x1411A5580, 141B)
void anim_mover_enqueue_cmd(AnimMoverFull* mover, u32 cmdId, u32 param, float value) {
    if (((mover->flags >> 30) & 1u) != 0) {
        return;
    }
    auto* pkt = static_cast<AnimCmdPacketFull*>(anim_cmd_alloc_1411ad9f0(cmdId, 0x1Du));
    pkt->flagByte |= 2u;
    pkt->value = value;
    pkt->param = param;
    pkt->cmdFlags |= 0x80400400u;
    anim_mover_prepare_cmd(mover->queue);
    anim_cmd_enqueue_1411ad430(mover->queue, pkt);
    anim_mover_flush_14119b250(mover);
}

// 0x14118AD50 (real 0x14118B950, 136B)
void anim_skel_update_bone_flags(AnimSkelState* state, u32 boneId, u32 setBits, u32 mask) {
    if ((state->loaded & 1u) == 0) {
        return;
    }
    AnimBoneMapHeader* hdr = state->owner->tableRef->hdr;
    u16 mapped = 0;
    if (boneId != 0xFFFFFFFFu) {
        if (boneId >= hdr->lookupCount) {
            mapped = 0xFFFFu;
        } else {
            u64 ptrVal = (static_cast<u64>(hdr->lookupHi) << 32) | static_cast<u64>(hdr->lookupLo);
            mapped = reinterpret_cast<const u16*>(ptrVal)[boneId];
        }
    }
    if (mapped < hdr->boneCount) {
        AnimBoneState& bone = state->bones[mapped];
        bone.flags = (bone.flags & ~mask) | (setBits & mask);
    }
}

// 0x141190E70 (real 0x141191A70, 134B)
void anim_mover_stop_and_sync(AnimMoverFull* mover) {
    u32 oldFlags = mover->flags;
    float spd = mover->speed;
    AnimVec3 vel = { mover->dir.x * spd, mover->dir.y * spd, mover->dir.z * spd };
    mover->flags = oldFlags & 0xFFFFBFF3u;
    anim_mover_stop_141191860(mover, 0, 0);
    anim_mover_speed_sync_141196340(mover, 0, 1);
    if ((oldFlags & 0x0Cu) != 0) {
        anim_mover_push_vel(mover, &vel, 1);
    }
}

// 0x1411C9E00 (real 0x1411CAA00, 133B)
i32 anim_stream_vprintf_line(void* stream, const char* fmt, ...) {
    char buf[0x400];
    std::va_list args;
    va_start(args, fmt);
    i32 len = storm_log_vsnprintf_14020d970(buf, 0x400u, fmt, args);
    va_end(args);
    i32 writtenA = 0;
    w90c_stream_write_1411cbe00(stream, buf, static_cast<std::size_t>(len), &writtenA);
    i32 writtenB = 0;
    w90c_stream_write_1411cbe00(stream, g_anim_crlf, 2u, &writtenB);
    return writtenA + writtenB;
}

// 0x1411A8880 (real 0x1411A9480, 131B)
u8 anim_mover_notify_and_emit(AnimMoverFull* mover, u32 id, const AnimCmdPacketFull* pkt, void* user) {
    u64 tagged = *reinterpret_cast<const u64*>(mover->tagSlot);
    void* target = ((tagged & 1u) != 0)
        ? reinterpret_cast<void*>(tagged & ~1ULL)
        : mover->tagSlot;
    auto* vtbl = *reinterpret_cast<AnimTagIfaceVtbl**>(target);
    u32 localId = id;
    vtbl->notify(target, &localId, user);
    if ((pkt->flagByte & 2u) != 0 && ((mover->flags >> 30) & 1u) == 0) {
        anim_mover_emit_tag(mover, id, pkt->payload, pkt->extraByte);
        return 1;
    }
    return 0;
}

// 0x1411890A0 (real 0x141189CA0, 130B)
void anim_layer_apply_both(AnimLayerOwner* owner, void* argA, u32 argB, u8 flag) {
    u8 invPrimary = static_cast<u8>(((owner->primary->flags >> 3) ^ 1u) & 1u);
    anim_apply_layer_flag(owner, owner->primary, argA, argB, flag, invPrimary);
    if (owner->secondary != nullptr) {
        u8 invSecondary = static_cast<u8>(((owner->secondary->flags >> 3) ^ 1u) & 1u);
        anim_apply_layer_flag(owner, owner->secondary, argA, argB, flag, invSecondary);
    }
}

// 0x14116B780 (real 0x14116C380, 128B)
u8 anim_tree_check_ready(AnimTreeNode* node) {
    if ((node->flags & 1u) == 0) {
        return 0;
    }
    if ((node->flags & 0x100u) == 0) {
        u8 ready = node->vtbl->isReady(node);
        node->flags = (node->flags & ~0x100u) | (static_cast<u32>(ready) << 8);
        if ((node->flags & 0x100u) == 0) {
            return 0;
        }
    }
    if ((node->flags & 0x80u) == 0) {
        for (AnimTreeNode* child = node->firstChild; child != nullptr; child = child->nextSibling) {
            if (anim_tree_check_ready(child) == 0) {
                return 0;
            }
        }
        node->flags |= 0x80u;
    }
    return 1;
}

// 0x141199040 (real 0x141199C40, 122B)
void anim_update_mode_state(AnimModeOwner* owner, u32 flags) {
    if ((flags & 0x800u) != 0) {
        owner->mode = 1u;
        return;
    }
    if ((flags & 0x00100000u) != 0) {
        owner->mode = 2u;
        u8 isBoth = ((flags & 0x3000u) == 0x3000u) ? 1 : 0;
        if (anim_mode_set_state(owner->body, 1.0f, isBoth) == 0) {
            owner->flags &= 0xFFEFFFFFu;
            owner->mode = 0;
        }
        return;
    }
    owner->mode = 0;
}

// 0x1411CD690 (real 0x1411CE290, 122B)
void anim_fill_datetime(AnimDateTime* outDt, i64 offsetSec) {
    i64 now = crt_time64_140539f78(nullptr) + offsetSec;
    AnimCrtTm* tm = crt_localtime64(&now);
    outDt->year = static_cast<u16>(tm->tm_year + 1900);
    outDt->month = static_cast<u16>(tm->tm_mon + 1);
    outDt->dayOfWeek = static_cast<u16>(tm->tm_wday);
    outDt->day = static_cast<u16>(tm->tm_mday);
    outDt->hour = static_cast<u16>(tm->tm_hour);
    outDt->minute = static_cast<u16>(tm->tm_min);
    outDt->second = static_cast<u16>(tm->tm_sec);
    outDt->millisecond = static_cast<u16>(tm->tm_sec * 1000);
}

// 0x1411A8650 (real 0x1411A9250, 121B)
u8 anim_deferred_dispatch_mode(AnimMoverFull* mover) {
    u32 mode = mover->deferredModeB;
    u8 ok = 0;
    if (mode == 1u) {
        ok = anim_deferred_step_a(mover, 1);
    } else if (mode == 2u) {
        ok = anim_deferred_step_b(mover, 1);
    } else if (mode == 3u) {
        ok = anim_deferred_check(mover);
    }
    mover->deferredModeB = 0;
    return ok;
}

// 0x1411A3F10 (real 0x1411A4B10, 117B)
void anim_cmd_send_wrapper(
    void* mover, u32 a, u32 b, void* c,
    void* d, void* e, u32 f, u8 g, float h, u32 i) {
    anim_cmd_send_full(mover, a, 0x40u, 1u, c, d, e, f, g, h, i, 0);
}

// 0x1411C9220 (real 0x1411C9E20, 116B)
i32 anim_stream_vprintf_line_alt(void* stream, const char* fmt, std::va_list args) {
    char buf[0x400];
    i32 len = storm_log_vsnprintf_14020d970(buf, 0x400u, fmt, args);
    i32 writtenA = 0;
    w90c_stream_write_1411cbe00(stream, buf, static_cast<std::size_t>(len), &writtenA);
    i32 writtenB = 0;
    w90c_stream_write_1411cbe00(stream, g_anim_crlf, 2u, &writtenB);
    return writtenA + writtenB;
}

// 0x141140410 (real 0x141141010, 115B)
i32 anim_res_has_bone(AnimResOwner* owner, u32 boneId) {
    if ((owner->flags & 1u) == 0) {
        owner->vtbl->ensureLoaded(owner, 0);
    }
    const auto* headerCount = static_cast<const u16*>(owner->tables->header);
    const auto* mapDesc = static_cast<const u16*>(owner->tables->mapDesc);
    if (*headerCount == 0) {
        return 0;
    }
    if (boneId == 0xFFFFFFFFu) {
        return 1;
    }
    if (boneId >= mapDesc[0]) {
        return 0;
    }
    u64 ptrVal = (static_cast<u64>(mapDesc[1]) << 32)
               | static_cast<u64>(*reinterpret_cast<const u32*>(mapDesc + 2));
    return reinterpret_cast<const u16*>(ptrVal)[boneId] != 0xFFFFu ? 1 : 0;
}
