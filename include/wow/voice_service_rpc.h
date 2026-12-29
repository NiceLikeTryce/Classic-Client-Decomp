#pragma once
// WoW Classic 1.14.2 Battle.net VoiceService RPC Registration Constructor (Tier 3/4 BNet).
// Covers VoiceService.rpc ctor: IDA 0x141A437E0 -> REAL_VA 0x141A443E0 (5,314B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct VoiceRpcHandlerNode {
    void* vtable;       // +0x00
    i32   ref_count;    // +0x08
    u32   pad_0C;       // +0x0C
    u8    enabled;      // +0x10 (16)
    u8    pad_11[7];    // +0x11..0x17
    void* service;      // +0x18 (24)
    void* callback;     // +0x20 (32)
};
static_assert(sizeof(VoiceRpcHandlerNode) == 40, "VoiceRpcHandlerNode size");
static_assert(offsetof(VoiceRpcHandlerNode, ref_count) == 8, "VoiceRpcHandlerNode::ref_count");
static_assert(offsetof(VoiceRpcHandlerNode, enabled) == 16, "VoiceRpcHandlerNode::enabled");
static_assert(offsetof(VoiceRpcHandlerNode, service) == 24, "VoiceRpcHandlerNode::service");
static_assert(offsetof(VoiceRpcHandlerNode, callback) == 32, "VoiceRpcHandlerNode::callback");

struct VoiceRpcService {
    void* vtable;       // +0x00
};

VoiceRpcService* voice_service_rpc_ctor_141A443E0(VoiceRpcService* self);

} // namespace wow
