#pragma once
// WoW Classic 1.14.2 Sound Engine Emitter Queue Processor (Tier 2/3 Sound).
// Covers SE3Emitter::Update: IDA 0x14153AE90 -> REAL_VA 0x14153BA90 (5,226B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct SE3LinkNode {
    SE3LinkNode* next; // +0x00
    SE3LinkNode* prev; // +0x08
};
static_assert(sizeof(SE3LinkNode) == 16, "SE3LinkNode size");

struct SE3ListBase {
    i32          link_offset; // +0x00
    u32          pad_04;
    SE3LinkNode* tail;        // +0x08
    SE3LinkNode* head;        // +0x10
};
static_assert(sizeof(SE3ListBase) == 24, "SE3ListBase size");

struct SE3Vec3 {
    float x, y, z;
};
static_assert(sizeof(SE3Vec3) == 12, "SE3Vec3 size");

template <typename T>
struct SE3BlzVector {
    T*  data;          // +0x00
    u64 count;         // +0x08
    int64_t capacity_bits; // +0x10 (negative = inline/non-heap)
};
static_assert(sizeof(SE3BlzVector<void*>) == 24, "SE3BlzVector size");

struct SE3ChunkNode;

struct SE3EmitterObj {
    SE3LinkNode         chunk_link;   // +0x00 (16B)
    u32                 key;          // +0x10 (16)
    u32                 emitter_id;   // +0x14 (20)
    u32                 voice_handle; // +0x18 (24)
    u32                 pad_1C;       // +0x1C
    SE3ChunkNode*       chunk;        // +0x20 (32)
    u32                 sound_kit_id; // +0x28 (40)
    SE3Vec3             position;     // +0x2C (44..55)
    SE3BlzVector<SE3Vec3> positions;  // +0x38 (56..79)
    u8                  curve_data[360]; // +0x50..0x1B7
};
static_assert(sizeof(SE3EmitterObj) == 440, "SE3EmitterObj size");
static_assert(offsetof(SE3EmitterObj, emitter_id) == 20, "SE3EmitterObj::emitter_id");
static_assert(offsetof(SE3EmitterObj, voice_handle) == 24, "SE3EmitterObj::voice_handle");
static_assert(offsetof(SE3EmitterObj, chunk) == 32, "SE3EmitterObj::chunk");
static_assert(offsetof(SE3EmitterObj, sound_kit_id) == 40, "SE3EmitterObj::sound_kit_id");
static_assert(offsetof(SE3EmitterObj, position) == 44, "SE3EmitterObj::position");
static_assert(offsetof(SE3EmitterObj, positions) == 56, "SE3EmitterObj::positions");
static_assert(offsetof(SE3EmitterObj, curve_data) == 80, "SE3EmitterObj::curve_data");

struct SE3EmitterHashNode {
    u8             pad_00[8];
    SE3EmitterHashNode* next;   // +0x08
    u8             pad_10[24];
    u32            key;         // +0x28 (40)
    u32            pad_2C;
    SE3EmitterObj* emitter;     // +0x30 (48)
};
static_assert(sizeof(SE3EmitterHashNode) == 56, "SE3EmitterHashNode size");
static_assert(offsetof(SE3EmitterHashNode, key) == 40, "SE3EmitterHashNode::key");
static_assert(offsetof(SE3EmitterHashNode, emitter) == 48, "SE3EmitterHashNode::emitter");

struct SE3ChunkNode {
    u8          pad_00[40];
    u32         hash_key;       // +0x28 (40)
    u32         pad_2C;
    u32         chunk_key;      // +0x30 (48)
    float       min_x;          // +0x34 (52)
    float       max_x;          // +0x38 (56)
    float       min_y;          // +0x3C (60)
    float       max_y;          // +0x40 (64)
    u32         pad_44;
    SE3ListBase emitters;       // +0x48 (72..95)
    SE3LinkNode dirty_link;     // +0x60 (96..111)
};
static_assert(sizeof(SE3ChunkNode) == 112, "SE3ChunkNode size");
static_assert(offsetof(SE3ChunkNode, chunk_key) == 48, "SE3ChunkNode::chunk_key");
static_assert(offsetof(SE3ChunkNode, min_x) == 52, "SE3ChunkNode::min_x");
static_assert(offsetof(SE3ChunkNode, emitters) == 72, "SE3ChunkNode::emitters");
static_assert(offsetof(SE3ChunkNode, dirty_link) == 96, "SE3ChunkNode::dirty_link");

struct SE3HashBucket {
    i32          link_offset;
    u32          pad_04;
    SE3LinkNode* tail;
    SE3LinkNode* head;
};
static_assert(sizeof(SE3HashBucket) == 24, "SE3HashBucket size");

struct SE3RemoveCmd {
    SE3LinkNode link;       // +0x00
    u32         key;        // +0x10 (16)
    u32         emitter_id; // +0x14 (20)
};

struct SE3AddCmd {
    SE3LinkNode           link;         // +0x00
    u32                   key;          // +0x10 (16)
    u32                   emitter_id;   // +0x14 (20)
    SE3ChunkNode*         chunk;        // +0x18 (24)
    u32                   sound_kit_id; // +0x20 (32)
    SE3Vec3               position;     // +0x24 (36)
    SE3BlzVector<SE3Vec3> positions;    // +0x30 (48)
    u8                    curve_data[16]; // +0x48 (72)
};
static_assert(offsetof(SE3AddCmd, positions) == 48, "SE3AddCmd::positions");
static_assert(offsetof(SE3AddCmd, curve_data) == 72, "SE3AddCmd::curve_data");

struct SE3MoveCmd {
    SE3LinkNode link;     // +0x00
    u32         key;      // +0x10 (16)
    SE3Vec3     position; // +0x14 (20..31)
};

struct SE3CurveCmd {
    SE3LinkNode           link;      // +0x00
    u32                   key;       // +0x10 (16)
    u32                   pad_14;
    SE3BlzVector<SE3Vec3> positions; // +0x18 (24..47)
};

struct SE3DirtyChunkMarker {
    SE3LinkNode   link;  // +0x00
    SE3ChunkNode* chunk; // +0x10 (16)
};

void se3_emitter_update_14153BA90();

} // namespace wow
