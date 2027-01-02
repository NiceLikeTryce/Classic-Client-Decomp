// bnet/protocol/entity_types.pb.h
// Rebuilt 1-to-1 from 0x141E3D140 (762B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

struct EntityPbStream {
    u64 pad00;
    const u8* cur;          // +0x08
    const u8* end;          // +0x10
    i32 bufferSize;         // +0x18
    u32 pad1C;
    u32 lastTag;            // +0x20
    u8 eof;                 // +0x24
    u8 pad25[3];
    i32 totalBytesRead;     // +0x28
    i32 bufferSizeAfterLimit; // +0x2C
    u64 pad30;
    i32 recursionDepth;     // +0x38
    i32 recursionLimit;     // +0x3C
};

struct EntityPbSubMsg {
    const void* vtbl;       // +0x00
    u64 unknownFields;      // +0x08
    u32 hasBits;            // +0x10
    u32 pad14;
    u64 high;               // +0x18
    u64 low;                // +0x20
};

struct EntityPbOuter {
    const void* vtbl;       // +0x00
    u64 unknownFields;      // +0x08
    u32 hasBits;            // +0x10
    u32 pad14;
    u64 reserved18;         // +0x18
    EntityPbSubMsg* entity; // +0x20
};

extern const char g_entity_pb_alloc_tag[]; // 0x142895080
extern const void* g_entity_pb_vtbl[];     // 0x142894F48

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void atl_buf_mgr_ctor_140210770(void* obj); // 0x140211370
struct PbCodedInput;
extern "C" std::uint32_t pb_read_tag_fallback_1403cfb00(PbCodedInput* in); // 0x1403D0700
struct PbCodedInput;
extern "C" bool pb_read_varint32_fallback_1403cfd40(PbCodedInput* in, std::uint32_t* out); // 0x1403D0940
extern "C" i32 pb_push_limit_1403d0130(EntityPbStream* input); // 0x1403D0130
extern "C" void pb_pop_limit_1403d0070(EntityPbStream* input, i32 prev); // 0x1403D0070
extern "C" bool pb_read_fixed64_1403d0250(EntityPbStream* input, u64* out); // 0x1403D0250
struct W95nCodedIn;
extern "C" u8 w95n_pb_skip_14221deb0(W95nCodedIn*, u32, void*); // 0x14221DEB0
extern "C" void* entity_pb_mutable_sub_141e3d8d0(EntityPbOuter* msg); // 0x141E3D8D0
extern "C" bool entity_pb_parse_sub_141e3c520(EntityPbStream* input, void* sub); // 0x141E3C520

static inline u32 entity_pb_fnv1a(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

static inline u32 entity_pb_read_tag(EntityPbStream* input) {
    if (input->cur < input->end && static_cast<std::int8_t>(*input->cur) > 0) {
        u32 tag = *input->cur++;
        input->lastTag = tag;
        return tag;
    }
    u32 tag = pb_read_tag_fallback_1403cfb00(reinterpret_cast<PbCodedInput*>(input));
    input->lastTag = tag;
    return tag;
}

static inline bool entity_pb_check_eof(EntityPbStream* input) {
    if (input->cur == input->end &&
        (input->bufferSizeAfterLimit != 0 || input->bufferSize == input->totalBytesRead)) {
        input->lastTag = 0;
        input->eof = 1;
    }
    return input->eof != 0;
}

// 0x141E3D140 (762B) — Protobuf MergePartialFromCodedStream for entity wrapper message
bool EntityWrapperPb_MergePartial(EntityPbOuter* msg, EntityPbStream* input) {
    for (;;) {
        u32 tag = entity_pb_read_tag(input);
        if (tag == 0x0Au) {
            if (!entity_pb_parse_sub_141e3c520(input, entity_pb_mutable_sub_141e3d8d0(msg))) {
                return false;
            }
            if (input->cur < input->end && *input->cur == 0x12u) {
                ++input->cur;
            } else {
                continue;
            }
        } else if (tag != 0x12u) {
            if (tag == 0 || (tag & 7u) == 4u) {
                return true;
            }
            if (!w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(input), tag, &msg->unknownFields)) {
                return false;
            }
            continue;
        }

        msg->hasBits |= 2u;
        EntityPbSubMsg* sub = msg->entity;
        if (!sub) {
            sub = static_cast<EntityPbSubMsg*>(
                blz_alloc_tagged_14020a0e0(0x28, 0x0Bu, g_entity_pb_alloc_tag, entity_pb_fnv1a(g_entity_pb_alloc_tag), 0x15D));
            if (sub) {
                sub->vtbl = g_entity_pb_vtbl;
                atl_buf_mgr_ctor_140210770(&sub->unknownFields);
                sub->hasBits = 0;
                sub->high = 0;
                sub->low = 0;
            }
            msg->entity = sub;
        }

        u32 length = 0;
        if (input->cur < input->end && *input->cur < 0x80u) {
            length = *input->cur++;
        } else if (!pb_read_varint32_fallback_1403cfd40(reinterpret_cast<PbCodedInput*>(input), &length)) {
            return false;
        }
        (void)length;
        if (++input->recursionDepth > input->recursionLimit) {
            return false;
        }
        i32 limit = pb_push_limit_1403d0130(input);

        for (;;) {
            u32 subTag = entity_pb_read_tag(input);
            if (subTag == 0x09u) {
                if (!pb_read_fixed64_1403d0250(input, &sub->high)) {
                    return false;
                }
                sub->hasBits |= 1u;
                if (input->cur < input->end && *input->cur == 0x11u) {
                    ++input->cur;
                } else {
                    continue;
                }
            } else if (subTag != 0x11u) {
                if (subTag == 0 || (subTag & 7u) == 4u) {
                    break;
                }
                if (!w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(input), subTag, &sub->unknownFields)) {
                    return false;
                }
                continue;
            }
            if (!pb_read_fixed64_1403d0250(input, &sub->low)) {
                return false;
            }
            sub->hasBits |= 2u;
            if (entity_pb_check_eof(input)) {
                break;
            }
        }

        if (!input->eof) {
            return false;
        }
        pb_pop_limit_1403d0070(input, limit);
        if (input->recursionDepth > 0) {
            --input->recursionDepth;
        }
        if (entity_pb_check_eof(input)) {
            return true;
        }
    }
}

} // namespace wow
