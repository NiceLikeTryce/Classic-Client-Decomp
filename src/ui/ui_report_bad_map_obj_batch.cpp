#include "wow/ui.h"

namespace {

struct MapObjBatchRecord {
    uint64_t shaderMap;     // 0x00
    uint64_t stream1;       // 0x08
    uint64_t stream2;       // 0x10
    uint64_t stream3;       // 0x18
    uint64_t indexBuffer;   // 0x20
    uint64_t vertexBuffer;  // 0x28
    uint64_t material;      // 0x30
    uint8_t pad38[0x10];
    uint32_t indexCount;    // 0x48
    uint32_t vertexCount;   // 0x4C
    uint16_t startVertex;   // 0x50
    uint8_t flagsA;         // 0x52
    uint8_t flagsB;         // 0x53
};

struct GuardFrame {
    void* callback;
    const MapObjBatchRecord* batch;
};

} // namespace

// 0x141B0FB50
extern "C" void sub_141B0FB50();
// 0x14020EE30
extern "C" void sub_14020EE30(void* frame, void (*cb)());
// 0x14020EE90
extern "C" void sub_14020EE90(void* frame);
// 0x140202060
extern "C" void sub_140202060(uint32_t code, const char* file, uint32_t line, uint32_t severity,
                              uint32_t flag, void* reserved, const char* fmt, ...);

// 0x141b14840 (254B) - ui_report_bad_map_obj_batch
extern "C" void sub_141B14840(uint32_t passIndex, const MapObjBatchRecord* batch) {
    GuardFrame guard = {};
    sub_14020EE30(&guard, &sub_141B0FB50);
    guard.batch = batch;

    sub_140202060(
        0x8512008Bu,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapObjRender",
        0x555u,
        1u,
        1u,
        nullptr,
        "Bad CMapObjBatch: pass:%u, sm:%p, s1:%llu, s2:%llu, s3:%llu, ib:%p, vb:%p, mat:%p, ic:%u, vc:%u, sv:%u, fa:%u, fb:%u",
        passIndex,
        batch->shaderMap,
        batch->stream1,
        batch->stream2,
        batch->stream3,
        batch->indexBuffer,
        batch->vertexBuffer,
        batch->material,
        batch->indexCount,
        batch->vertexCount,
        static_cast<uint32_t>(batch->startVertex),
        static_cast<uint32_t>(batch->flagsA),
        static_cast<uint32_t>(batch->flagsB));

    sub_14020EE90(&guard);
}
