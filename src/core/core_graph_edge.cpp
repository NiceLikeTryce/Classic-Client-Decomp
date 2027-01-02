// Real 1-to-1 C++ rebuild of core graph adjacency edge append (TSGrowableArray):
//   0x1402373F0 (530B) - CoreGraph_AddEdge
#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace wow {

template <typename T>
struct CoreGrowArray {
    std::uint32_t count; // +0x00
    std::uint32_t pad04;
    T*            data;  // +0x08
    std::uint32_t cap;   // +0x10
    std::uint32_t pad14;
    std::uint32_t chunk; // +0x18
    std::uint32_t pad1C;
};
static_assert(sizeof(CoreGrowArray<int>) == 0x20, "CoreGrowArray size");

struct CoreEdge {
    std::uint32_t target; // +0x00
    std::uint32_t weight; // +0x04
};

struct CoreGraph {
    std::uint8_t               pad00[0x08];
    CoreGrowArray<std::uint32_t>* adj; // +0x08
    std::uint8_t               pad10[0x10];
    CoreGrowArray<CoreEdge>    edges;  // +0x20
};

extern "C" void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern "C" void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

template <typename T>
static inline void GrowArrayEnsureOne(CoreGrowArray<T>& arr, std::uint32_t maxChunk, const char* tag) {
    std::uint32_t needed = arr.count + 1;
    if (needed <= arr.cap) {
        return;
    }
    std::uint32_t chunk = arr.chunk;
    if (chunk == 0) {
        if (needed < maxChunk) {
            std::uint32_t bits = arr.count & needed;
            chunk = needed;
            while (bits != 0) {
                chunk = bits;
                bits &= bits - 1;
            }
            if (chunk < 1) chunk = 1;
        } else {
            chunk = maxChunk;
            arr.chunk = chunk;
        }
    }
    std::uint32_t rem = needed % chunk;
    if (rem != 0) {
        needed += chunk - rem;
    }
    T* old = arr.data;
    arr.data = nullptr;
    arr.cap = needed;
    if (needed != 0) {
        arr.data = static_cast<T*>(sub_14020B0A0(static_cast<std::uint64_t>(needed) * sizeof(T), 8, nullptr, 0, -7, 0));
    }
    if (old != nullptr) {
        std::uint32_t copyN = (needed < arr.count) ? needed : arr.count;
        for (std::uint32_t i = 0; i < copyN; ++i) {
            arr.data[i] = old[i];
        }
        sub_14020B190(old, tag, -2, 0);
    }
}

// 0x1402373F0 (530B)
void CoreGraph_AddEdge(CoreGraph* graph, std::int32_t srcNode, std::uint32_t target, std::uint32_t weight) {
    const std::uint32_t edgeIdx = graph->edges.count;
    CoreGrowArray<std::uint32_t>& list = graph->adj[srcNode];
    GrowArrayEnsureOne(list, 64, ".?AV?$TSGrowableArray@H$07@@");
    list.data[list.count++] = edgeIdx;

    GrowArrayEnsureOne(graph->edges, 32, ".?AV?$TSGrowableArray@UCoreEdge@@@@");
    CoreEdge& e = graph->edges.data[graph->edges.count++];
    e.target = target;
    e.weight = weight;
}

} // namespace wow
