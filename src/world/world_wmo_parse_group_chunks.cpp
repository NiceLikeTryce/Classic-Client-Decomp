// WoW/Source/WorldClient2/WorldMap.cpp
// Rebuilt 1-to-1 from 0x141B40A7E (1,410B)

#include "wow/world.h"
#include <cmath>
#include <cstdint>

namespace wow {

struct WmoVec3 {
    float x;
    float y;
    float z;
};

struct WmoBbox {
    WmoVec3 minPos; // +0x00
    WmoVec3 maxPos; // +0x0C
};

struct WmoChunkSrc {
    u8 flags;       // +0x00
    u8 pad01[11];
    u8 payload[1];  // +0x0C
};

struct WmoBufHeader {
    u64 pad00;
    u8* data;       // +0x08
};

struct WmoMeshVtbl {
    u64 pad00[8];
    bool (*hasFlag)(void* self); // +0x40
};

struct WmoMeshObj {
    const WmoMeshVtbl* vtbl;
};

struct WmoGroupNode {
    u8 pad00[0x18];
    void* owner;            // +0x18
    u8 pad20[0x08];
    u8 label[0x40];         // +0x28..+0x67
    WmoVec3 center;         // +0x68..+0x73
    float radius;           // +0x74
    void* refA;             // +0x78
    void* refB;             // +0x80
    u8 pad88[0x0A];
    u16 flipFlag;           // +0x92
    u16 readyFlag;          // +0x94
    u8 pad96[0x06];
    u8 boundsTag[0x10];     // +0x9C..+0xAB
};

struct WmoGroupMeta {
    u8 pad00[0x0C];
    u16 groupX;             // +0x0C
    u16 groupY;             // +0x0E
};

struct WmoGroupSlot {
    u64 pad00;
    WmoGroupNode* node;     // +0x08
    WmoBbox bounds;         // +0x10..+0x27
    WmoGroupMeta* meta;     // +0x28
    u8 pad30[0x08];
    u32 enabled;            // +0x38
    u8 pad3C[0x0C];
    u32 active;             // +0x48
};

struct WmoChunkEntry {
    u32 fourcc;
    u32 size;
};

struct WmoStreamBuf {
    u8 pad00[0x40];
    const u8* data;         // +0x40
    u32 size;               // +0x48
};

struct WmoLayerDesc {
    u8 pad00[0x28];
    const void* header;     // +0x28
    const void* liquidIdx;  // +0x30
    u32 liquidIdxCount;     // +0x38
    u32 pad3C;
    const void* liquidVert; // +0x40
    u32 liquidVertCount;    // +0x48
};

struct WmoOwnerRef {
    u64 pad00[2];
    void* target;           // +0x10
};

struct WmoGroupLoader {
    u8 pad00[0x20];
    WmoOwnerRef* ownerRef;  // +0x20
    u8 pad28[0x18];
    u8 xform[0x40];         // +0x40
    WmoBbox bounds;         // +0x80..+0x97
    u8 pad98[0x78];
    void* refA;             // +0x110
    void* refB;             // +0x118
    u8 pad120[0x08];
    const void* mlhd;       // +0x128
    const void* mlll;       // +0x130
    u32 mlllCount;          // +0x138
    u32 pad13C;
    const void* mlnd;       // +0x140
    u32 mlndCount;          // +0x148
    u32 pad14C;
    const void* mlsk;       // +0x150
    u32 mlskCount;          // +0x158
    u32 pad15C;
    const void* mlsl;       // +0x160
    u32 mlslCount;          // +0x168
    u32 pad16C;
    const void* mlsi;       // +0x170
    u32 mlsiCount;          // +0x178
    u32 pad17C;
    WmoChunkSrc* chunkSrc;  // +0x180
    u8 pad188[0x80];
    const void* mbbs;       // +0x208
    const void* mbbb;       // +0x210
    const void* mbnv;       // +0x218
    const void* mbmi;       // +0x220
    const void* mbba;       // +0x228
    u32 mbbsCount;          // +0x230
    u32 mbnvCount;          // +0x234
    u32 mbmiCount;          // +0x238
    u32 mbbaCount;          // +0x23C
    WmoStreamBuf* streams[1];// +0x58 alias handled below
};

extern "C" {
void* w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
u8* w51b_TerrainGetScratchBuf(); // 0x141B0F270
void w51b_TerrainReserveScratch(u8* scratch, u64 size); // 0x1411B71F0
void wmo_decode_chunk_141b45150(const u8* src, u8* dst, u32 bytes); // 0x141B45150
WmoMeshObj* wmo_group_alloc_mesh_141ac5440(WmoGroupSlot* slot); // 0x141AC5440
void wmo_build_label_141597610(void* outBuf, const void* xform); // 0x141597610
WmoGroupNode* wmo_node_create_142512280(u32 y, u32 x, WmoMeshObj* mesh); // 0x142512280
void* wmo_owner_attach_141ac1690(void* owner, u8 flag, u32 zero); // 0x141AC1690
void RefSlot_AddRef_1414C1870(void* obj, std::uint8_t flag); // 0x1414C1870
const void* wmo_compute_bounds_tag_141aafca0(void* outTag, u32 x); // 0x141AAFCA0
WmoLayerDesc* wmo_alloc_layer_desc_141b3ec00(WmoGroupLoader* loader); // 0x141B3EC00
}

// 0x141B40A7E (1410B) - WmoParseGroupChunksAndNode
void WmoParseGroupChunksAndNode(WmoGroupLoader* loader, WmoGroupSlot* slot, i32 streamIndex) {
    WmoChunkSrc* src = loader->chunkSrc;
    u8* scratch = w51b_TerrainGetScratchBuf();
    const u32 kCopyBytes = 0x4000u;
    w51b_TerrainReserveScratch(scratch, kCopyBytes);
    WmoBufHeader* bufHdr = reinterpret_cast<WmoBufHeader*>(scratch);
    if ((src->flags & 2u) != 0) {
        wmo_decode_chunk_141b45150(src->payload, bufHdr->data, kCopyBytes);
    } else {
        w92_memmove_1404ffe30(bufHdr->data, src->payload, kCopyBytes);
    }

    if (slot->active != 0 && slot->enabled != 0) {
        const u32 gx = slot->meta->groupX;
        const u32 gy = slot->meta->groupY;
        WmoMeshObj* mesh = wmo_group_alloc_mesh_141ac5440(slot);
        u8 labelBuf[0x40]{};
        wmo_build_label_141597610(labelBuf, loader->xform);
        WmoGroupNode* node = wmo_node_create_142512280(gy, gx, mesh);
        slot->node = node;
        node->owner = wmo_owner_attach_141ac1690(loader->ownerRef->target, 1u, 0u);
        w92_memmove_1404ffe30(node->label, labelBuf, sizeof(labelBuf));
        node->flipFlag = mesh->vtbl->hasFlag(mesh) ? 0u : 1u;

        slot->bounds = loader->bounds;
        node->center.x = (loader->bounds.minPos.x + loader->bounds.maxPos.x) * 0.5f;
        node->center.y = (loader->bounds.minPos.y + loader->bounds.maxPos.y) * 0.5f;
        node->center.z = (loader->bounds.minPos.z + loader->bounds.maxPos.z) * 0.5f;
        const float dx = loader->bounds.maxPos.x - node->center.x;
        const float dy = loader->bounds.maxPos.y - node->center.y;
        const float dz = loader->bounds.maxPos.z - node->center.z;
        node->radius = std::sqrt(dx * dx + dy * dy + dz * dz);

        RefSlot_AddRef_1414C1870(loader->refA, 1u);
        RefSlot_AddRef_1414C1870(loader->refB, 1u);
        node->refA = loader->refA;
        node->refB = loader->refB;
        node->readyFlag = 1u;
        u8 tagBuf[0x10]{};
        const void* tag = wmo_compute_bounds_tag_141aafca0(tagBuf, gx);
        w92_memmove_1404ffe30(node->boundsTag, tag, sizeof(tagBuf));
    }

    WmoStreamBuf* stream = reinterpret_cast<WmoStreamBuf**>(reinterpret_cast<u8*>(loader) + 0x58)[streamIndex];
    const u8* cur = stream->data;
    u32 rem = stream->size;
    WmoLayerDesc* curLayer = nullptr;
    while (rem != 0) {
        const WmoChunkEntry* hdr = reinterpret_cast<const WmoChunkEntry*>(cur);
        const u8* body = cur + 8;
        rem -= 8;
        switch (hdr->fourcc) {
        case 0x4D424242u: loader->mbbb = body; break; // MBBB
        case 0x4D424D41u: loader->mbba = body; loader->mbbaCount = hdr->size / 20u; break;
        case 0x4D424D47u: loader->mbbs = body; loader->mbbsCount = hdr->size / 28u; break;
        case 0x4D424D49u: loader->mbmi = body; loader->mbmiCount = hdr->size / 2u; break;
        case 0x4D424E56u: loader->mbnv = body; loader->mbnvCount = hdr->size / 44u; break;
        case 0x4D4C4844u: loader->mlhd = body; break; // MLHD
        case 0x4D4C4C44u: loader->chunkSrc = const_cast<WmoChunkSrc*>(reinterpret_cast<const WmoChunkSrc*>(body)); break;
        case 0x4D4C4C49u: if (curLayer) { curLayer->liquidIdx = body; curLayer->liquidIdxCount = hdr->size / 2u; } break;
        case 0x4D4C4C4Cu: loader->mlll = body; loader->mlllCount = hdr->size / 20u; break;
        case 0x4D4C4C4Eu: curLayer = wmo_alloc_layer_desc_141b3ec00(loader); curLayer->header = body; break;
        case 0x4D4C4C56u: if (curLayer) { curLayer->liquidVert = body; curLayer->liquidVertCount = hdr->size / 12u; } break;
        case 0x4D4C4E44u: loader->mlnd = body; loader->mlndCount = hdr->size / 24u; break;
        case 0x4D4C5349u: loader->mlsi = body; loader->mlsiCount = hdr->size / 2u; break;
        case 0x4D4C5648u: loader->mlsk = body; loader->mlskCount = hdr->size / 4u; break;
        case 0x4D4C5649u: loader->mlsl = body; loader->mlslCount = hdr->size / 2u; break;
        default: break;
        }
        cur = body + hdr->size;
        rem -= hdr->size;
    }
}

} // namespace wow
