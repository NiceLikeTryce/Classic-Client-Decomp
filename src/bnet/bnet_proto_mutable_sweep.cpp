#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;

struct BnetProtoMsgHeader {
    u8 pad0[0x10];
    u32 hasBits;
};

extern "C" {
void* bnet_proto_alloc(u32 size, u32 pool, const char* tag, i32 line); // 0x14020ace0
void* bnet_proto_ctor_141D909C0(void* mem); // 0x141D909C0
void* bnet_proto_ctor_141DA1A60(void* mem); // 0x141DA1A60
void* bnet_proto_ctor_141DC1C60(void* mem); // 0x141DC1C60
void* bnet_proto_ctor_141DE8F80(void* mem); // 0x141DE8F80
void* bnet_proto_ctor_141DF13C0(void* mem); // 0x141DF13C0
void* bnet_proto_ctor_141E3C7C0(void* mem); // 0x141E3C7C0
void* bnet_proto_ctor_141F4F6B0(void* mem); // 0x141F4F6B0
void* bnet_proto_ctor_141F54C30(void* mem); // 0x141F54C30
}

inline u32 bnet_proto_fnv1a(const char* tag) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(tag); *p; ++p) {
        h = (h ^ *p) * 0x1000193u;
    }
    return h;
}

inline void* bnet_proto_mutable_slot(BnetProtoMsgHeader* msg, u32 hasMask, u32 fieldOff, u32 allocSize, const char* tag, i32 line, void* (*ctor)(void*)) {
    msg->hasBits |= hasMask;
    void* existing = nullptr;
    std::memcpy(&existing, reinterpret_cast<u8*>(msg) + fieldOff, sizeof(existing));
    if (existing) {
        return existing;
    }
    (void)bnet_proto_fnv1a(tag);
    void* mem = bnet_proto_alloc(allocSize, 0x0Bu, tag, line);
    void* built = mem ? ctor(mem) : nullptr;
    std::memcpy(reinterpret_cast<u8*>(msg) + fieldOff, &built, sizeof(built));
    return built;
}

} // namespace

// 0x1419316B0 (real 0x1419322B0, 129B) — Protobuf mutable submessage allocator
extern "C" void* bnet_proto_mutable_1419316B0(BnetProtoMsgHeader* msg) {
    return bnet_proto_mutable_slot(msg, 0x2u, 0x20u, 0x0u, "pb_141DC1C60", 799, bnet_proto_ctor_141DC1C60);
}

// 0x141E624D0 (real 0x141E630D0, 129B) — Protobuf mutable submessage allocator
extern "C" void* bnet_proto_mutable_141E624D0(BnetProtoMsgHeader* msg) {
    return bnet_proto_mutable_slot(msg, 0x1u, 0x18u, 0x0u, "pb_141E3C7C0", 1197, bnet_proto_ctor_141E3C7C0);
}

// 0x141E625F0 (real 0x141E631F0, 129B) — Protobuf mutable submessage allocator
extern "C" void* bnet_proto_mutable_141E625F0(BnetProtoMsgHeader* msg) {
    return bnet_proto_mutable_slot(msg, 0x1u, 0x18u, 0x0u, "pb_141E3C7C0", 1447, bnet_proto_ctor_141E3C7C0);
}

// 0x141E8FFB0 (real 0x141E90BB0, 129B) — Protobuf mutable submessage allocator
extern "C" void* bnet_proto_mutable_141E8FFB0(BnetProtoMsgHeader* msg) {
    return bnet_proto_mutable_slot(msg, 0x1u, 0x18u, 0x0u, "pb_141DA1A60", 1613, bnet_proto_ctor_141DA1A60);
}

// 0x141E90040 (real 0x141E90C40, 129B) — Protobuf mutable submessage allocator
extern "C" void* bnet_proto_mutable_141E90040(BnetProtoMsgHeader* msg) {
    return bnet_proto_mutable_slot(msg, 0x1u, 0x18u, 0x0u, "pb_141DA1A60", 1153, bnet_proto_ctor_141DA1A60);
}

// 0x141E96C10 (real 0x141E97810, 129B) — Protobuf mutable submessage allocator
extern "C" void* bnet_proto_mutable_141E96C10(BnetProtoMsgHeader* msg) {
    return bnet_proto_mutable_slot(msg, 0x2u, 0x20u, 0x0u, "pb_141DE8F80", 1114, bnet_proto_ctor_141DE8F80);
}

// 0x141E96CA0 (real 0x141E978A0, 129B) — Protobuf mutable submessage allocator
extern "C" void* bnet_proto_mutable_141E96CA0(BnetProtoMsgHeader* msg) {
    return bnet_proto_mutable_slot(msg, 0x2u, 0x20u, 0x0u, "pb_141D909C0", 979, bnet_proto_ctor_141D909C0);
}

// 0x141E96D30 (real 0x141E97930, 129B) — Protobuf mutable submessage allocator
extern "C" void* bnet_proto_mutable_141E96D30(BnetProtoMsgHeader* msg) {
    return bnet_proto_mutable_slot(msg, 0x2u, 0x20u, 0x0u, "pb_141DF13C0", 893, bnet_proto_ctor_141DF13C0);
}

// 0x141EA3620 (real 0x141EA4220, 129B) — Protobuf mutable submessage allocator
extern "C" void* bnet_proto_mutable_141EA3620(BnetProtoMsgHeader* msg) {
    return bnet_proto_mutable_slot(msg, 0x1u, 0x18u, 0x0u, "pb_141F4F6B0", 1679, bnet_proto_ctor_141F4F6B0);
}

// 0x141EE6720 (real 0x141EE7320, 129B) — Protobuf mutable submessage allocator
extern "C" void* bnet_proto_mutable_141EE6720(BnetProtoMsgHeader* msg) {
    return bnet_proto_mutable_slot(msg, 0x10u, 0x48u, 0x0u, "pb_141E3C7C0", 1054, bnet_proto_ctor_141E3C7C0);
}

// 0x141F0E1A0 (real 0x141F0EDA0, 129B) — Protobuf mutable submessage allocator
extern "C" void* bnet_proto_mutable_141F0E1A0(BnetProtoMsgHeader* msg) {
    return bnet_proto_mutable_slot(msg, 0x20u, 0x48u, 0x0u, "pb_141F54C30", 1439, bnet_proto_ctor_141F54C30);
}

// 0x141F0E230 (real 0x141F0EE30, 129B) — Protobuf mutable submessage allocator
extern "C" void* bnet_proto_mutable_141F0E230(BnetProtoMsgHeader* msg) {
    return bnet_proto_mutable_slot(msg, 0x8u, 0x40u, 0x0u, "pb_141E3C7C0", 1374, bnet_proto_ctor_141E3C7C0);
}
