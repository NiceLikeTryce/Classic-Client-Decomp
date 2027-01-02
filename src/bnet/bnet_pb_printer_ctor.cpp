// Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/text_format.cc
// Rebuilt 1-to-1 from 0x142228490 (198B)

#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct PbTextPrinterState {
    u64 zero00;
    u8 flag08;
    u8 pad09[7];
    void* finder;
    u64 mapZero;
    void* mapHead;
    void* mapTail;
    u8 mapFlag;
    u8 pad31[7];
    u64 mapSize;
};

extern const char g_pb_text_format_file[];     // 0x142920AD0
extern const void* g_pb_finder_base_vtbl[];    // 0x142920A60

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0

static inline u32 bnet_fnv1a_d(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x142228490 (198B) — Construct TextFormat::Printer and install default Finder
PbTextPrinterState* PbTextFormat_PrinterCtor(PbTextPrinterState* self) {
    self->zero00 = 0;
    self->flag08 = 0;
    self->finder = nullptr;
    self->mapZero = 0;
    self->mapHead = &self->mapZero;
    self->mapTail = &self->mapZero;
    self->mapFlag = 0;
    self->mapSize = 0;

    void* finder = blz_alloc_tagged_14020a0e0(
        8u, 0xBu, g_pb_text_format_file, bnet_fnv1a_d(g_pb_text_format_file), 0x547);
    if (finder) {
        *reinterpret_cast<const void**>(finder) = g_pb_finder_base_vtbl;
    }
    if (finder != self->finder) {
        if (self->finder) {
            using DtorFn = void (*)(void*, i32);
            auto* vtbl = *reinterpret_cast<DtorFn* const*>(self->finder);
            vtbl[0](self->finder, 1);
        }
        self->finder = finder;
    }
    return self;
}

} // namespace wow
