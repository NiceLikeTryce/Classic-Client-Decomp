#include "wow/world.h"
#include "wow/types.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

inline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

struct TactLogBuf {
    u64 handle;
    const char* domain;
    char* text;
    u64 capacity;
    u64 length;
    u32 severity;
    u32 pad2C;
    const char* file;
    char inlineBuf[0x200];
};

struct JsonValue {
    u32 type;
    u32 pad04;
    u64 data;
    u8 pad10[0x0C];
    u16 metaFlags;
    u16 extra;
};

struct JsonAllocatorNode {
    u64 size;
    u64 used;
    JsonAllocatorNode* next;
};

struct JsonPoolAllocator {
    JsonAllocatorNode* head;
    u64 chunkCap;
    JsonAllocatorNode* basePtr;
    u64 pad18;
    void* userData;
    void* extra28;
};

struct SceneSerializerCb {
    void* ptr;
    void dispatch_void() noexcept {
        u64 raw = reinterpret_cast<u64>(ptr);
        void* obj = ((raw & 1ULL) != 0) ? reinterpret_cast<void*>(raw & ~1ULL) : this;
        using Fn = void (*)(void*);
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<Fn>(vtbl[1])(obj);
    }
    void dispatch_arg(const void* arg) noexcept {
        u64 raw = reinterpret_cast<u64>(ptr);
        void* obj = ((raw & 1ULL) != 0) ? reinterpret_cast<void*>(raw & ~1ULL) : this;
        using Fn = void (*)(void*, const void*);
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<Fn>(vtbl[1])(obj, arg);
    }
};

struct SceneMsgSerializer {
    u32 isOutbound;
    u32 pad04;
    SceneSerializerCb cbConnect;        // +0x08
    u8 pad10[0x1D8];
    SceneSerializerCb cbAck;            // +0x1E8
    u8 pad1F0[0x20];
    SceneSerializerCb cbPing;           // +0x210
    u8 pad218[0x48];
    SceneSerializerCb cbOut0;           // +0x260
    u8 pad268[0x20];
    SceneSerializerCb cbOutResult;      // +0x288
    u8 pad290[0x110];
    SceneSerializerCb cbOutStatus;      // +0x3A0
    u8 pad3A8[0xC0];
    SceneSerializerCb cbOutClose;       // +0x468
    u8 pad470[0xC8];
    u64 bufPtr;                         // +0x538
    u64 bufSize;                        // +0x540
};

struct TactPathSegment {
    u16 offset;
    u8 length;
    u8 flags;
};

struct TactPathObj {
    TactPathSegment inlineSegs[8];
    TactPathSegment* dynSegs;           // +0x20
    char inlineChars[0x40];             // +0x28
    char* dynChars;                     // +0x68
    u16 segCount;                       // +0x70
    u16 charLen;                        // +0x72
};

struct TactPathSlice {
    u64 startSeg;
    u64 startChar;
    u64 endSeg;
    u64 tailLen;
};

struct PhysDataBlock {
    u32 count00; void* data08;
    u32 count10; void* data18;
    u32 count20; void* data28;
    u8 pad30[0x10];
    u32 boxCount; void* boxes;          // +0x40, +0x48
    u32 triCount; void* tris;           // +0x50, +0x58
    u8 pad60[0x18];
    u32 count78; void* data80;
    u32 bodyCount; void* bodies;        // +0x88, +0x90
    u32 jointCount; void* joints;       // +0x98, +0xA0
    u32 countA8; void* dataB0;
    u8 padB8[0x10];
    u32 countC8; void* dataD0;
    u32 countD8; void* dataE0;
    u32 countE8; void* dataF0;
    u8 padF8[0x18];
    void* packedArena;                  // +0x110
};

struct PhysDataSource {
    u8 pad00[0x10];
    u8* rawBodies;                      // +0x10
    u8 pad18[0x10];
    u8* rawBoxes;                       // +0x28
    u8* rawTrisV1;                      // +0x30
    u8* rawTrisV2;                      // +0x38
    u8* rawTrisV3;                      // +0x40
};

struct MissileWaypoint {
    u8 guid[16];
};

struct MissileClientObj {
    u8 pad00[0x40];
    u8* visualObj;                      // +0x40
    u8 pad48[0x30];
    float speed;                        // +0x78
    u8 pad7C[0x68];
    u32 flagsE4;                        // +0xE4
    u8 padE8[0x10];
    u32 animStopped;                    // +0xF8
    u8 padFC[0x0C];
    u32 waypointCount;                  // +0x108
    u32 pad10C;
    MissileWaypoint* waypoints;         // +0x110
    u8 pad118[0x80];
    u32 stationary;                     // +0x198
    u8 pad19C[0x9C];
    void* chainObj;                     // +0x238
};

static constexpr const char* kSerializerFile =
    "Build-Packages/bnl_scene/3.2.1/source/shared/MessageSerializer.cpp";
static constexpr const char* kPhysDataFile =
    "Engine/Source/Physics/PhysData.cpp";
static constexpr const char* kTactPathFile =
    "Build-Packages/tact_types/1.18.1.18/source/Path.cpp";
static constexpr const char* kMissileFile =
    "Classic/Source/Object/ObjectClient/Missile_C.cpp";

static JsonValue g_nullJsonValue{};

inline void release_json_pool(JsonPoolAllocator* pool) noexcept {
    if (!pool) {
        return;
    }
    JsonAllocatorNode* cur = pool->head;
    extern void tact_op_delete_1404fe310(void* p); // 0x1404FEF10
    extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
    while (cur != nullptr && cur != pool->basePtr) {
        JsonAllocatorNode* next = cur->next;
        tact_op_delete_1404fe310(cur);
        cur = next;
    }
    if (cur != nullptr && cur == pool->basePtr) {
        cur->used = 0;
    }
    blz_free_sized_14020a260(pool->userData, 1);
    blz_free_sized_14020a260(pool, 0x28);
}

inline const JsonValue* find_json_member(JsonValue* doc, const char* key, u32 keyLen) noexcept {
    extern std::uint8_t* w97p_map_find_1402874f0(const void* _p0, const void* _p1); // 0x1402880F0
    JsonValue needle{};
    needle.type = (keyLen == 4 && std::strcmp(key, "type") == 0) ? 4u : 0x0Eu;
    needle.data = reinterpret_cast<u64>(key);
    needle.metaFlags = 0x405;
    u8* found = w97p_map_find_1402874f0(doc, &needle);
    u8* end = reinterpret_cast<u8*>(doc->data & 0xFFFFFFFFFFFFULL) + (static_cast<u64>(doc->type) << 5);
    if (found == end) {
        return nullptr;
    }
    return reinterpret_cast<const JsonValue*>(found + 0x10);
}

} // namespace

extern "C" {

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void w94e_http_buf_reserve_1402b5ea0(u64* buf, u64 needed); // 0x1402B5EA0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern void tact_op_delete_1404fe310(void* p); // 0x1404FEF10
extern std::uint8_t* w97p_map_find_1402874f0(const void* _p0, const void* _p1); // 0x1402880F0
extern std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485300
extern u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990
extern void w97ak_missile_chain_1413186d0(); // 0x1413192D0
extern void w97ak_vis_play_141392c30(void* vis, std::int32_t a, std::int32_t b, std::int32_t c, std::int32_t d, std::uint32_t s, std::int32_t e, std::int32_t f, std::int32_t g, std::int32_t h, std::int32_t i); // 0x141393830
extern void w97x_mdl_anim_cfg_141a56430(void* mdl, std::int32_t id, std::int32_t a, void* out); // 0x141A57030
extern std::uint8_t w97ak_so_has_anim_141a56740(void* so, std::uint32_t anim); // 0x141A57340
extern u8 w96e_pos_obj_ok_141a574e0(void* obj); // 0x141A574E0
extern void w97ak_so_anim_set_141a56dc0(void* so, std::int32_t id); // 0x141A579C0
extern void w97ak_so_anim_stop_141a56dd0(void* so, std::int32_t id, std::int32_t z); // 0x141A579D0

extern void json_parse_stream_141f941e0(JsonValue* outDoc, void* range); // 0x141F941E0
extern void scene_msg_in_1_14227c140(SceneMsgSerializer*, JsonValue*); // 0x14227C140
extern void scene_msg_in_2_142280b00(SceneMsgSerializer*, JsonValue*); // 0x142280B00
extern void scene_msg_in_3_142282510(SceneMsgSerializer*, JsonValue*); // 0x142282510
extern void scene_msg_in_4_14227ed20(SceneMsgSerializer*, JsonValue*); // 0x14227ED20
extern void scene_msg_in_5_14227cdf0(SceneMsgSerializer*, JsonValue*); // 0x14227CDF0
extern void scene_msg_in_6_14227f850(SceneMsgSerializer*, JsonValue*); // 0x14227F850
extern void scene_msg_in_7_14227f200(SceneMsgSerializer*, JsonValue*); // 0x14227F200
extern void scene_msg_in_8_14227fb90(SceneMsgSerializer*, JsonValue*); // 0x14227FB90
extern void scene_msg_in_9_14227d060(SceneMsgSerializer*, JsonValue*); // 0x14227D060
extern void scene_msg_in_10_14227dfd0(SceneMsgSerializer*, JsonValue*); // 0x14227DFD0
extern void scene_msg_in_11_14227d3e0(SceneMsgSerializer*, JsonValue*); // 0x14227D3E0
extern void scene_msg_out_1_14227c3b0(SceneMsgSerializer*, JsonValue*); // 0x14227C3B0
extern void scene_msg_out_2_142281ca0(SceneMsgSerializer*, JsonValue*); // 0x142281CA0
extern void scene_msg_out_3_142280e50(SceneMsgSerializer*, JsonValue*); // 0x142280E50
extern void scene_msg_out_4_1422803b0(SceneMsgSerializer*, JsonValue*); // 0x1422803B0
extern void scene_msg_out_5_1422807c0(SceneMsgSerializer*, JsonValue*); // 0x1422807C0
extern void scene_msg_out_6_142280140(SceneMsgSerializer*, JsonValue*); // 0x142280140
extern void scene_msg_out_7_1422815d0(SceneMsgSerializer*, JsonValue*); // 0x1422815D0
extern void scene_msg_out_8_14227c960(SceneMsgSerializer*, JsonValue*); // 0x14227C960
extern void scene_msg_out_9_14227d860(SceneMsgSerializer*, JsonValue*); // 0x14227D860
extern void scene_msg_out_10_14227e950(SceneMsgSerializer*, JsonValue*); // 0x14227E950
extern void scene_msg_out_11_142281850(SceneMsgSerializer*, JsonValue*); // 0x142281850
extern void scene_msg_out_12_142281260(SceneMsgSerializer*, JsonValue*); // 0x142281260
extern void scene_msg_out_13_142282180(SceneMsgSerializer*, JsonValue*); // 0x142282180

// REAL_VA: 0x14227B590 (2984B) - Build-Packages/bnl_scene/3.2.1/source/shared/MessageSerializer.cpp
void scene_message_deserialize_14227b590(SceneMsgSerializer* self, const u64* inputPtr) {
    u64 range[2]{ *inputPtr, *inputPtr };
    JsonValue doc{};
    json_parse_stream_141f941e0(&doc, range);

    if (doc.metaFlags != 3) {
        TactLogBuf log{};
        log.domain = "bnl_scene";
        log.text = log.inlineBuf;
        log.capacity = 0x200;
        log.severity = 4;
        log.file = kSerializerFile;
        w57b_LogBegin(&log, kSerializerFile, 0x58);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return;
    }

    const JsonValue* typeVal = find_json_member(&doc, "type", 4);
    if (typeVal == nullptr || ((typeVal->metaFlags >> 5) & 1u) == 0) {
        TactLogBuf log{};
        log.domain = "bnl_scene";
        log.text = log.inlineBuf;
        log.capacity = 0x200;
        log.severity = 4;
        log.file = kSerializerFile;
        w57b_LogBegin(&log, kSerializerFile, 0x58);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return;
    }

    const i32 msgType = static_cast<i32>(typeVal->type);
    if (self->isOutbound == 0) {
        switch (msgType) {
            case 0: self->cbConnect.dispatch_void(); break;
            case 1: scene_msg_in_1_14227c140(self, &doc); break;
            case 2: scene_msg_in_2_142280b00(self, &doc); break;
            case 3: scene_msg_in_3_142282510(self, &doc); break;
            case 4: scene_msg_in_4_14227ed20(self, &doc); break;
            case 5: scene_msg_in_5_14227cdf0(self, &doc); break;
            case 6: scene_msg_in_6_14227f850(self, &doc); break;
            case 7: scene_msg_in_7_14227f200(self, &doc); break;
            case 8: scene_msg_in_8_14227fb90(self, &doc); break;
            case 9: scene_msg_in_9_14227d060(self, &doc); break;
            case 10: scene_msg_in_10_14227dfd0(self, &doc); break;
            case 11: scene_msg_in_11_14227d3e0(self, &doc); break;
            case 12: {
                const JsonValue* ackVal = find_json_member(&doc, "ack", 3);
                if (ackVal == nullptr) {
                    TactLogBuf log{};
                    log.domain = "bnl_scene";
                    log.text = log.inlineBuf;
                    log.capacity = 0x200;
                    log.severity = 4;
                    log.file = kSerializerFile;
                    w57b_LogBegin(&log, kSerializerFile, 0x289);
                    w57b_LogEnd(&log);
                    w57b_LogFlush(&log);
                } else {
                    const bool ok = (ackVal->metaFlags == 0x0Au);
                    self->cbAck.dispatch_arg(&ok);
                }
                break;
            }
            case 13: self->cbPing.dispatch_void(); break;
            default: {
                TactLogBuf log{};
                log.domain = "bnl_scene";
                log.text = log.inlineBuf;
                log.capacity = 0x200;
                log.severity = 4;
                log.file = kSerializerFile;
                w57b_LogBegin(&log, kSerializerFile, 0x70);
                tact_log_u32_1403ddbc0(&log, msgType);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                break;
            }
        }
    } else {
        switch (msgType) {
            case 14: self->cbOut0.dispatch_void(); break;
            case 15: scene_msg_out_1_14227c3b0(self, &doc); break;
            case 16: scene_msg_out_2_142281ca0(self, &doc); break;
            case 17: scene_msg_out_3_142280e50(self, &doc); break;
            case 18: scene_msg_out_4_1422803b0(self, &doc); break;
            case 19: scene_msg_out_5_1422807c0(self, &doc); break;
            case 20: scene_msg_out_6_142280140(self, &doc); break;
            case 21: {
                const JsonValue* statusVal = find_json_member(&doc, "status", 6);
                if (statusVal == nullptr) {
                    TactLogBuf log{};
                    log.domain = "bnl_scene";
                    log.text = log.inlineBuf;
                    log.capacity = 0x200;
                    log.severity = 4;
                    log.file = kSerializerFile;
                    w57b_LogBegin(&log, kSerializerFile, 0x2DE);
                    w57b_LogEnd(&log);
                    w57b_LogFlush(&log);
                } else {
                    const u32 st = statusVal->type;
                    self->cbOutStatus.dispatch_arg(&st);
                }
                break;
            }
            case 22: {
                const JsonValue* resVal = find_json_member(&doc, "result", 6);
                if (resVal == nullptr) {
                    TactLogBuf log{};
                    log.domain = "bnl_scene";
                    log.text = log.inlineBuf;
                    log.capacity = 0x200;
                    log.severity = 4;
                    log.file = kSerializerFile;
                    w57b_LogBegin(&log, kSerializerFile, 0x2E9);
                    w57b_LogEnd(&log);
                    w57b_LogFlush(&log);
                } else {
                    const u32 res = resVal->type;
                    self->cbOutResult.dispatch_arg(&res);
                }
                break;
            }
            case 23: scene_msg_out_7_1422815d0(self, &doc); break;
            case 24: scene_msg_out_8_14227c960(self, &doc); break;
            case 25: scene_msg_out_9_14227d860(self, &doc); break;
            case 26: scene_msg_out_10_14227e950(self, &doc); break;
            case 27: self->cbOutClose.dispatch_void(); break;
            case 28: scene_msg_out_11_142281850(self, &doc); break;
            case 29: scene_msg_out_12_142281260(self, &doc); break;
            case 30: scene_msg_out_13_142282180(self, &doc); break;
            default: {
                TactLogBuf log{};
                log.domain = "bnl_scene";
                log.text = log.inlineBuf;
                log.capacity = 0x200;
                log.severity = 4;
                log.file = kSerializerFile;
                w57b_LogBegin(&log, kSerializerFile, 0x8A);
                tact_log_u32_1403ddbc0(&log, msgType);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                break;
            }
        }
    }

    (void)g_nullJsonValue;
    if (self->bufSize > 0x10000u) {
        w94e_http_buf_reserve_1402b5ea0(&self->bufPtr, self->bufSize);
    }
    release_json_pool(nullptr);
}

// REAL_VA: 0x1414A974B (1460B) - Engine/Source/Physics/PhysData.cpp
void phys_data_pack_contiguous_1414a974b(PhysDataBlock* blk, const PhysDataSource* src) {
    const u32 szBoxes = blk->boxCount * 0x20u;
    const u32 szTris = blk->triCount * 0x30u;
    const u32 sz00 = blk->count00 * 0x3Cu;
    const u32 sz10 = blk->count10 * 0x1Cu;
    const u32 sz20 = blk->count20 * 0x10u;
    const u32 sz78 = blk->count78 * 0x1Cu;
    const u32 szBodies = blk->bodyCount * 0x7Cu;
    const u32 szJoints = blk->jointCount * 0x74u;
    const u32 szA8 = blk->countA8 * 0x78u;
    const u32 szC8 = blk->countC8 * 0x1Cu;
    const u32 szD8 = blk->countD8 * 0x20u;
    const u32 szE8 = blk->countE8 * 0x30u;

    const u32 totalSize =
        sz00 + sz10 + sz20 + szBoxes + szTris + sz78 + szBodies + szJoints + szA8 + szC8 + szD8 + szE8;

    u8* cursor = static_cast<u8*>(
        w57a_AllocTagged(totalSize, 0x14, kPhysDataFile, fnv1a_32(kPhysDataFile), 0x24C, 0));
    blk->packedArena = cursor;

    auto copy_section = [&](void** ptr, u32 bytes) {
        if (bytes == 0) return;
        w92_memmove_1404ffe30(cursor, *ptr, bytes);
        *ptr = cursor;
        cursor += bytes;
    };

    copy_section(&blk->data08, sz00);
    copy_section(&blk->data18, sz10);
    copy_section(&blk->data28, sz20);

    if (blk->boxCount != 0) {
        if (src->rawBoxes != nullptr) {
            auto* dst = cursor;
            blk->boxes = dst;
            for (u32 i = 0; i < blk->boxCount; ++i) {
                const u8* s = src->rawBoxes + static_cast<std::size_t>(i) * 20;
                u8* d = dst + static_cast<std::size_t>(i) * 32;
                std::memset(d, 0, 32);
                std::memcpy(d + 0, s + 0, 4);
                std::memcpy(d + 4, s + 4, 4);
                std::memcpy(d + 8, s + 8, 12);
                const float one = 1.0f;
                std::memcpy(d + 24, &one, 4);
            }
            cursor += szBoxes;
        } else {
            copy_section(&blk->boxes, szBoxes);
        }
    }

    if (blk->triCount != 0) {
        if (src->rawTrisV1 != nullptr) {
            blk->tris = cursor;
            for (u32 i = 0; i < blk->triCount; ++i) {
                const u8* s = src->rawTrisV1 + static_cast<std::size_t>(i) * 0x1C;
                u8* d = cursor + static_cast<std::size_t>(i) * 0x30;
                std::memset(d, 0, 0x30);
                std::memcpy(d + 0, s + 0, 2);
                std::memcpy(d + 2, s + 0x10, 2);
                std::memcpy(d + 4, s + 4, 8);
                std::memcpy(d + 12, s + 0x0C, 4);
                std::memcpy(d + 16, s + 0x14, 4);
                std::memcpy(d + 20, s + 0x18, 4);
                const float friction = 0.9f;
                std::memcpy(d + 40, &friction, 4);
            }
            cursor += szTris;
        } else if (src->rawTrisV2 != nullptr) {
            blk->tris = cursor;
            for (u32 i = 0; i < blk->triCount; ++i) {
                const u8* s = src->rawTrisV2 + static_cast<std::size_t>(i) * 0x20;
                u8* d = cursor + static_cast<std::size_t>(i) * 0x30;
                std::memset(d, 0, 0x30);
                std::memcpy(d + 0, s + 0, 2);
                std::memcpy(d + 2, s + 0x10, 2);
                std::memcpy(d + 4, s + 4, 8);
                std::memcpy(d + 12, s + 0x0C, 4);
                std::memcpy(d + 16, s + 0x14, 4);
                std::memcpy(d + 20, s + 0x18, 4);
                std::memcpy(d + 24, s + 0x1C, 4);
            }
            cursor += szTris;
        } else if (src->rawTrisV3 != nullptr) {
            blk->tris = cursor;
            for (u32 i = 0; i < blk->triCount; ++i) {
                const u8* s = src->rawTrisV3 + static_cast<std::size_t>(i) * 0x2C;
                u8* d = cursor + static_cast<std::size_t>(i) * 0x30;
                std::memset(d, 0, 0x30);
                std::memcpy(d + 0, s + 0, 4);
                std::memcpy(d + 4, s + 4, 8);
                std::memcpy(d + 12, s + 0x0C, 12);
                std::memcpy(d + 24, s + 0x18, 16);
                const float friction = 0.9f;
                std::memcpy(d + 40, &friction, 4);
                std::memcpy(d + 44, s + 0x28, 2);
            }
            cursor += szTris;
        } else {
            copy_section(&blk->tris, szTris);
        }
    }

    copy_section(&blk->data80, sz78);

    if (blk->bodyCount != 0) {
        if (src->rawBodies != nullptr) {
            blk->bodies = cursor;
            for (u32 i = 0; i < blk->bodyCount; ++i) {
                const u8* s = src->rawBodies + static_cast<std::size_t>(i) * 0x74;
                u8* d = cursor + static_cast<std::size_t>(i) * 0x7C;
                std::memset(d, 0, 0x7C);
                std::memcpy(d + 0x00, s + 0x00, 0x74);
                const float dampingA = 1.0f;
                const float dampingB = 0.7f;
                std::memcpy(d + 0x74, &dampingA, 4);
                std::memcpy(d + 0x78, &dampingB, 4);
            }
            cursor += szBodies;
        } else {
            copy_section(&blk->bodies, szBodies);
        }
    }
}

// REAL_VA: 0x1421CE4F6 (896B) - Build-Packages/tact_types/1.18.1.18/source/Path.cpp
void tact_path_assign_slice_1421ce4f6(TactPathObj* dst, const TactPathObj* src, const TactPathSlice* slice) {
    const TactPathSegment* srcSegs = (src->segCount > 8) ? src->dynSegs : src->inlineSegs;
    const char* srcChars = (src->charLen > 0x40) ? src->dynChars : src->inlineChars;

    u64 outSegs = slice->endSeg - slice->startSeg;
    if (slice->tailLen != 0 && (slice->endSeg != slice->startSeg || slice->startChar != slice->tailLen)) {
        ++outSegs;
    }

    u64 outLen = 0;
    for (u64 i = slice->startSeg; i < slice->endSeg; ++i) {
        outLen += srcSegs[i].length;
    }
    outLen += slice->tailLen - slice->startChar;

    dst->charLen = static_cast<u16>(outLen);
    const u32 h = fnv1a_32(kTactPathFile);
    char* dstChars = nullptr;
    if (outLen > 0x40) {
        dstChars = static_cast<char*>(blz_alloc_tagged_14020a0e0(outLen, 0x0B, kTactPathFile, h, 0xA1));
        if (dst->dynChars != nullptr) {
            blz_free_14020a400(dst->dynChars);
        }
        dst->dynChars = dstChars;
    } else {
        dstChars = dst->inlineChars;
    }

    dst->segCount = static_cast<u16>(outSegs);
    TactPathSegment* dstSegs = nullptr;
    if (outSegs > 8) {
        dstSegs = static_cast<TactPathSegment*>(
            blz_alloc_tagged_14020a0e0(outSegs * sizeof(TactPathSegment), 0x0B, kTactPathFile, h, 0xAA));
        if (dstSegs != nullptr) {
            std::memset(dstSegs, 0, outSegs * sizeof(TactPathSegment));
        }
        if (dst->dynSegs != nullptr) {
            blz_free_14020a400(dst->dynSegs);
        }
        dst->dynSegs = dstSegs;
    } else {
        dstSegs = dst->inlineSegs;
    }

    u64 writePos = 0;
    u64 outIdx = 0;
    if (slice->endSeg > slice->startSeg) {
        const TactPathSegment& first = srcSegs[slice->startSeg];
        const u64 copyLen = first.length - slice->startChar;
        w92_memmove_1404ffe30(dstChars, srcChars + first.offset + slice->startChar, copyLen);
        dstSegs[0].offset = 0;
        dstSegs[0].length = static_cast<u8>(copyLen);
        dstSegs[0].flags = first.flags;
        writePos = copyLen;
        outIdx = 1;

        for (u64 i = slice->startSeg + 1; i < slice->endSeg; ++i) {
            const TactPathSegment& seg = srcSegs[i];
            w92_memmove_1404ffe30(dstChars + writePos, srcChars + seg.offset, seg.length);
            dstSegs[outIdx].offset = static_cast<u16>(writePos);
            dstSegs[outIdx].length = seg.length;
            dstSegs[outIdx].flags = seg.flags;
            writePos += seg.length;
            ++outIdx;
        }
        if (slice->tailLen != 0) {
            const TactPathSegment& last = srcSegs[slice->endSeg];
            w92_memmove_1404ffe30(dstChars + writePos, srcChars + last.offset, slice->tailLen);
            dstSegs[outIdx].offset = static_cast<u16>(writePos);
            dstSegs[outIdx].length = static_cast<u8>(slice->tailLen);
            dstSegs[outIdx].flags = 0;
        }
    } else if (slice->tailLen != 0 && slice->startChar != slice->tailLen) {
        const TactPathSegment& only = srcSegs[slice->startSeg];
        w92_memmove_1404ffe30(dstChars, srcChars + only.offset + slice->startChar, outLen);
        dstSegs[0].offset = 0;
        dstSegs[0].length = static_cast<u8>(outLen);
        dstSegs[0].flags = 0;
    }
}

// REAL_VA: 0x1421D189F (609B) - Build-Packages/tact_types/1.18.1.18/source/Path.cpp
void tact_path_clone_compact_1421d189f(const TactPathObj* src, TactPathObj* dst) {
    const TactPathSegment* srcSegs = (src->segCount > 8) ? src->dynSegs : src->inlineSegs;
    const char* srcChars = (src->charLen > 0x40) ? src->dynChars : src->inlineChars;

    u64 totalLen = 0;
    for (u16 i = 0; i < src->segCount; ++i) {
        totalLen += srcSegs[i].length;
    }

    std::memset(dst, 0, sizeof(TactPathObj));
    const u32 h = fnv1a_32(kTactPathFile);
    char* dstChars = (totalLen > 0x40)
        ? static_cast<char*>(blz_alloc_tagged_14020a0e0(totalLen, 0x0B, kTactPathFile, h, 0x380))
        : dst->inlineChars;
    if (totalLen > 0x40) {
        dst->dynChars = dstChars;
    }

    TactPathSegment* dstSegs = (src->segCount > 8)
        ? static_cast<TactPathSegment*>(
            blz_alloc_tagged_14020a0e0(static_cast<u64>(src->segCount) * sizeof(TactPathSegment), 0x0B, kTactPathFile, h, 0x384))
        : dst->inlineSegs;
    if (src->segCount > 8) {
        dst->dynSegs = dstSegs;
    }

    u64 writePos = 0;
    for (u16 i = 0; i < src->segCount; ++i) {
        dstSegs[i].offset = static_cast<u16>(writePos);
        dstSegs[i].length = srcSegs[i].length;
        dstSegs[i].flags = srcSegs[i].flags;
        w92_memmove_1404ffe30(dstChars + writePos, srcChars + srcSegs[i].offset, srcSegs[i].length);
        writePos += srcSegs[i].length;
    }
    dst->segCount = src->segCount;
    dst->charLen = static_cast<u16>(totalLen);
}

// REAL_VA: 0x14137937A (717B) - Classic/Source/Object/ObjectClient/Missile_C.cpp
void missile_update_travel_anim_14137937a(MissileClientObj* missile, float totalDist, float animRate, i32 animId) {
    if (missile->visualObj != nullptr && missile->animStopped == 0) {
        const u32 playAnim = (totalDist > 0.0f) ? static_cast<u32>(animId) : 0u;
        w97ak_vis_play_141392c30(missile->visualObj, -1, 0, -1, 0, playAnim, 0, 0, 1, 0, 0);
    }

    struct AnimCfgResult {
        u8 flags;
        u8 pad01[3];
        i32 durationMs;
        u8 rest[0x20];
    };
    struct MissileVisView {
        u8 pad00[0x18];
        void* sceneObj;
    };
    struct WaypointUnitView {
        u8 pad00[0x30];
        void* posObj;
    };

    if ((missile->flagsE4 & 2u) != 0) {
        if (missile->chainObj != nullptr) {
            w97ak_missile_chain_1413186d0();
            return;
        }
        void* so = reinterpret_cast<const MissileVisView*>(missile->visualObj)->sceneObj;
        w97ak_so_anim_stop_141a56dd0(so, -1, 0);
        if (totalDist <= 0.0f) {
            return;
        }
        if (w96e_pos_obj_ok_141a574e0(so) != 0 && w97ak_so_has_anim_141a56740(so, static_cast<u32>(animId)) != 0) {
            AnimCfgResult cfgOut{};
            w97x_mdl_anim_cfg_141a56430(so, animId, 0, &cfgOut);
            if ((cfgOut.flags & 1u) != 0) {
                animRate = (static_cast<float>(cfgOut.durationMs) * 0.001f * missile->speed) / totalDist;
            }
        }
        w97ak_so_anim_set_141a56dc0(so, -1);
        return;
    }

    if (missile->stationary != 0) {
        return;
    }

    const u32 count = missile->waypointCount;
    if (count > 1) {
        u8* prevUnit = w90c_taxi_pick_141484700(missile->waypoints, static_cast<i32>(w91c_unit_kind_1413e9d90()), kMissileFile, 0x96F);
        for (u32 i = 1; i < count; ++i) {
            u8* nextUnit = w90c_taxi_pick_141484700(missile->waypoints + i, static_cast<i32>(w91c_unit_kind_1413e9d90()), kMissileFile, 0x971);
            if (prevUnit != nullptr && nextUnit != nullptr) {
                float p0[3]{};
                float p1[3]{};
                using GetPosFn = void (*)(void*, float*);
                void* obj0 = reinterpret_cast<const WaypointUnitView*>(prevUnit)->posObj;
                void* obj1 = reinterpret_cast<const WaypointUnitView*>(nextUnit)->posObj;
                reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(obj0))[1])(obj0, p0);
                reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(obj1))[1])(obj1, p1);
                const float dx = p0[0] - p1[0];
                const float dy = p0[1] - p1[1];
                const float dz = p0[2] - p1[2];
                const float d2 = dx * dx + dy * dy + dz * dz;
                totalDist += (d2 > 0.000001f) ? std::sqrt(d2) : 0.0f;
            }
            prevUnit = nextUnit;
        }
    }

    if (totalDist > 0.0f) {
        void* so = reinterpret_cast<const MissileVisView*>(missile->visualObj)->sceneObj;
        if (w96e_pos_obj_ok_141a574e0(so) != 0 && w97ak_so_has_anim_141a56740(so, static_cast<u32>(animId)) != 0) {
            AnimCfgResult cfgOut{};
            w97x_mdl_anim_cfg_141a56430(so, animId, 0, &cfgOut);
            if ((cfgOut.flags & 1u) != 0) {
                animRate = (static_cast<float>(cfgOut.durationMs) * 0.001f * missile->speed) / totalDist;
            }
        }
        w97ak_so_anim_set_141a56dc0(so, -1);
    }
}

} // extern "C"
