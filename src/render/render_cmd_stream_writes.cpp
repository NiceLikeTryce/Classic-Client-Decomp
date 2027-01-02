#include "wow/render.h"
#include <cstdint>
#include <cstring>
#include <new>

struct RenderCmdBindingSlot {
    std::uint32_t kind;   // +0x00
    std::uint8_t subType; // +0x04
    std::uint8_t pad05[3];
    std::uint32_t slotId; // +0x08
    std::uint8_t pad0C[8];
};

struct RenderCmdMapTable {
    std::uint8_t pad00[0x10];
    const std::uint8_t* indices;         // +0x10
    const RenderCmdBindingSlot* entries; // +0x18
};

struct RenderCmdPacket32 {
    std::uint32_t kind;    // +0x00
    std::uint32_t size;    // +0x04
    std::uint8_t subType;  // +0x08
    std::uint8_t pad09[3];
    std::uint32_t slotId;  // +0x0C
    std::uint32_t data[4]; // +0x10
};

struct RenderCmdPacket64 {
    std::uint32_t kind;    // +0x00
    std::uint32_t size;    // +0x04
    std::uint64_t handle;  // +0x08
    std::uint64_t param;   // +0x10
    std::uint8_t payload[0x28]; // +0x18
};

extern void* RenderCmd_AllocPacket_140494E50(void* stream, std::uint32_t size, std::uint32_t align); // 0x140494E50
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void* g_renderGpuVtbl_1426BC8C0; // 0x1426BC8C0

// 0x140495F40 (126B)
void RenderCmd_WriteSlot_140495F40(std::uint8_t* raw, std::uint32_t key, const std::uint32_t* data4) {
    struct Ctx { std::uint8_t pad00[0x40]; std::uint8_t stream[0x58]; RenderCmdMapTable* map; };
    Ctx* ctx = reinterpret_cast<Ctx*>(raw);
    const std::uint8_t idx = ctx->map->indices[key];
    const RenderCmdBindingSlot* slot = &ctx->map->entries[idx];
    auto* pkt = static_cast<RenderCmdPacket32*>(RenderCmd_AllocPacket_140494E50(ctx->stream, 0x20u, 8u));
    pkt->kind = slot->kind;
    pkt->size = 0x20u;
    pkt->subType = slot->subType;
    pkt->slotId = slot->slotId;
    std::memcpy(pkt->data, data4, sizeof(pkt->data));
}

// 0x140496A30 (126B)
void RenderCmd_WriteSlot_140496A30(std::uint8_t* raw, std::uint32_t key, const std::uint32_t* data4) {
    struct Ctx { std::uint8_t pad00[0x40]; std::uint8_t stream[0x50]; RenderCmdMapTable* map; };
    Ctx* ctx = reinterpret_cast<Ctx*>(raw);
    const std::uint8_t idx = ctx->map->indices[key];
    const RenderCmdBindingSlot* slot = &ctx->map->entries[idx];
    auto* pkt = static_cast<RenderCmdPacket32*>(RenderCmd_AllocPacket_140494E50(ctx->stream, 0x20u, 8u));
    pkt->kind = slot->kind;
    pkt->size = 0x20u;
    pkt->subType = slot->subType;
    pkt->slotId = slot->slotId;
    std::memcpy(pkt->data, data4, sizeof(pkt->data));
}

// 0x140495EC0 (123B)
void RenderCmd_WriteSlot_140495EC0(std::uint8_t* raw, std::uint32_t key, const std::uint32_t* data4) {
    struct Ctx { std::uint8_t pad00[0x20]; std::uint8_t stream[0x58]; RenderCmdMapTable* map; };
    Ctx* ctx = reinterpret_cast<Ctx*>(raw);
    const std::uint8_t idx = ctx->map->indices[key];
    const RenderCmdBindingSlot* slot = &ctx->map->entries[idx];
    auto* pkt = static_cast<RenderCmdPacket32*>(RenderCmd_AllocPacket_140494E50(ctx->stream, 0x20u, 8u));
    pkt->kind = slot->kind;
    pkt->size = 0x20u;
    pkt->subType = slot->subType;
    pkt->slotId = slot->slotId;
    std::memcpy(pkt->data, data4, sizeof(pkt->data));
}

// 0x1404969B0 (123B)
void RenderCmd_WriteSlot_1404969B0(std::uint8_t* raw, std::uint32_t key, const std::uint32_t* data4) {
    struct Ctx { std::uint8_t pad00[0x20]; std::uint8_t stream[0x50]; RenderCmdMapTable* map; };
    Ctx* ctx = reinterpret_cast<Ctx*>(raw);
    const std::uint8_t idx = ctx->map->indices[key];
    const RenderCmdBindingSlot* slot = &ctx->map->entries[idx];
    auto* pkt = static_cast<RenderCmdPacket32*>(RenderCmd_AllocPacket_140494E50(ctx->stream, 0x20u, 8u));
    pkt->kind = slot->kind;
    pkt->size = 0x20u;
    pkt->subType = slot->subType;
    pkt->slotId = slot->slotId;
    std::memcpy(pkt->data, data4, sizeof(pkt->data));
}

// 0x140480C10 (104B)
void RenderCmd_WritePacket64_140480C10(std::uint8_t* raw, std::uint64_t handle, std::uint64_t param, const void* payload40) {
    struct Ctx { std::uint8_t pad00[0x20]; std::uint8_t stream[8]; };
    Ctx* ctx = reinterpret_cast<Ctx*>(raw);
    auto* pkt = static_cast<RenderCmdPacket64*>(RenderCmd_AllocPacket_140494E50(ctx->stream, 0x40u, 8u));
    pkt->kind = 3u;
    pkt->size = 0x40u;
    pkt->handle = handle;
    pkt->param = param;
    std::memcpy(pkt->payload, payload40, 0x28u);
}

// 0x140480D40 (104B)
void RenderCmd_WritePacket64_140480D40(std::uint8_t* raw, std::uint64_t handle, std::uint64_t param, const void* payload40) {
    struct Ctx { std::uint8_t pad00[0x20]; std::uint8_t stream[8]; };
    Ctx* ctx = reinterpret_cast<Ctx*>(raw);
    auto* pkt = static_cast<RenderCmdPacket64*>(RenderCmd_AllocPacket_140494E50(ctx->stream, 0x40u, 8u));
    pkt->kind = 3u;
    pkt->size = 0x40u;
    pkt->handle = handle;
    pkt->param = param;
    std::memcpy(pkt->payload, payload40, 0x28u);
}

// 0x1404C82E0 (96B)
void* RenderGpuList_ScalarDtor_1404C82E0(std::uint8_t* raw, std::uint32_t flags) {
    struct Obj { void* vtbl; std::uint8_t pad08[0x20]; void* data; std::uint64_t cnt; std::int64_t cap; };
    Obj* obj = reinterpret_cast<Obj*>(raw);
    if (obj->cap >= 0) {
        sub_14020B190(obj->data, ".PEAUGpu@pm_dxgi@@", -6, 0);
        obj->data = nullptr;
    }
    obj->vtbl = &g_renderGpuVtbl_1426BC8C0;
    if ((flags & 1u) != 0u) ::operator delete(obj, 0x110u);
    return obj;
}

// 0x1404CDE00 (96B)
void* RenderGpuList_ScalarDtor_1404CDE00(std::uint8_t* raw, std::uint32_t flags) {
    struct Obj { void* vtbl; std::uint8_t pad08[0x20]; void* data; std::uint64_t cnt; std::int64_t cap; };
    Obj* obj = reinterpret_cast<Obj*>(raw);
    if (obj->cap >= 0) {
        sub_14020B190(obj->data, ".?AW4D3D12_RENDER_PASS_TIER@@", -6, 0);
        obj->data = nullptr;
    }
    obj->vtbl = &g_renderGpuVtbl_1426BC8C0;
    if ((flags & 1u) != 0u) ::operator delete(obj, 0x70u);
    return obj;
}
