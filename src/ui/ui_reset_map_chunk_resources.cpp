#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_1408A7D50(void* handle); // 0x1408A7D50
void sub_141B1E5E0(void* chunk); // 0x141B1E5E0
void sub_141B1E670(void* chunk); // 0x141B1E670
void sub_141B1E530(void* chunk); // 0x141B1E530
void sub_141B1E490(void* chunk); // 0x141B1E490
void sub_141A7A140(void* res); // 0x141A7A140
void sub_141B240E0(void* chunk); // 0x141B240E0
void sub_141B24230(void* chunk); // 0x141B24230
}

namespace {

struct ReleaseableObj {
    using ReleaseFn = void (*)(ReleaseableObj*);
    uintptr_t* vtbl;
};

struct MapChunkReset {
    uint8_t pad00[0x10];
    uint32_t flags10; // +0x10
    uint8_t pad14[0x64];
    void* handle78; // +0x78
    uint8_t pad80[0x140];
    uint64_t zero1C0;  // +0x1C0
    uint64_t zero1C8;  // +0x1C8
    uint64_t pad1D0;   // +0x1D0
    uint32_t neg1D8;   // +0x1D8
    uint32_t one1DC;   // +0x1DC
    uint64_t zero1E0;  // +0x1E0
    uint16_t tag1E8;   // +0x1E8
    uint8_t pad1EA[0x18A];
    uint32_t zero374; // +0x374
    uint8_t pad378[0x08];
    uint32_t zero380; // +0x380
    uint8_t pad384[0x14];
    uint64_t zero398; // +0x398
    uint64_t zero3A0; // +0x3A0
    uint64_t zero3A8; // +0x3A8
    ReleaseableObj* obj3B0; // +0x3B0
    uint32_t zero3B8;       // +0x3B8
    uint8_t byte3BC;        // +0x3BC
    uint8_t pad3BD[0x03];
    uint32_t neg3C0; // +0x3C0
    uint8_t pad3C4[0x3C];
    void* res400; // +0x400
    uint8_t byte408; // +0x408
};

} // namespace

// 0x141B250A0 (291B) - ui_reset_map_chunk_resources
void ui_reset_map_chunk_resources(MapChunkReset* chunk, uint32_t fullReset) {
    if (chunk->handle78 != nullptr) {
        sub_1408A7D50(chunk->handle78);
        chunk->handle78 = nullptr;
    }

    if ((chunk->flags10 & 0x40u) == 0) {
        return;
    }

    if (chunk->obj3B0 != nullptr) {
        reinterpret_cast<ReleaseableObj::ReleaseFn>(
            chunk->obj3B0->vtbl[0x28 / 8])(chunk->obj3B0);
    }

    chunk->byte408 &= 0x7Fu;
    sub_141B1E5E0(chunk);
    sub_141B1E670(chunk);
    sub_141B1E530(chunk);
    sub_141B1E490(chunk);

    if (chunk->res400 != nullptr) {
        sub_141A7A140(chunk->res400);
        chunk->res400 = nullptr;
    }
    chunk->flags10 &= 0xFFE7FFBFu;

    if (fullReset != 0) {
        sub_141B240E0(chunk);
        sub_141B24230(chunk);
        chunk->byte3BC &= 0xFCu;
        chunk->zero374 = 0;
        chunk->zero380 = 0;
        chunk->obj3B0 = nullptr;
        chunk->zero398 = 0;
        chunk->zero3A0 = 0;
        chunk->zero3A8 = 0;
        chunk->zero3B8 = 0;
        chunk->neg3C0 = 0xFFFFFFFFu;
        chunk->zero1C0 = 0;
        chunk->zero1C8 = 0;
        chunk->neg1D8 = 0xFFFFFFFFu;
        chunk->one1DC = 1u;
        chunk->zero1E0 = 0;
        chunk->tag1E8 = 0x29u;
    }
}
