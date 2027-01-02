#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags); // 0x14020B190
void* sub_14020B0A0(std::uint32_t size, std::int32_t align, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0
void sub_1408FAC90(void* obj, const float* color);                                        // 0x1408FAC90
}

// ui 0x1418D3430 (706B): clear the chained hash table of unit position entries and recycle active textures.
namespace {

struct HashNode {
    HashNode* next;
    std::uint64_t pad08;
    void* data;
    std::uint64_t pad18;
    std::int64_t cap_flags;
};

struct TextureVtbl {
    std::uint8_t pad00[0xB0];
    void(__fastcall* hide)(void* self);
};

struct TextureEntry {
    std::uint8_t pad00[0x28];
    TextureVtbl** iface;
    std::uint8_t pad30[0x1CC - 0x30];
    std::uint32_t flags;
};

struct UnitPositionFrame {
    std::uint8_t pad000[0x300];
    std::uint32_t entry_count;
    std::uint8_t pad304[0x310 - 0x304];
    TextureEntry** free_data;
    std::uint64_t free_size;
    std::uint64_t free_cap_flags;
    TextureEntry** active_data;
    std::uint64_t active_size;
    std::uint64_t pad338[0x358 - 0x338];
    std::uint64_t bucket_count;
    HashNode** buckets;
    std::uint64_t map_size;
    std::uint8_t pad370[0x3BC - 0x370];
    std::uint8_t dirty;
};

constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kHalfMask = 0x3FFFFFFFFFFFFFFFULL;
constexpr const char* kBufTag = ".D";
constexpr const char* kNodeTag = ".?AU?$chained_hash_node@U?$pair@$$CBW4UnitTokenType@@UAddUnitParams@CGUnitPositionFrame@@@blz@@@";
constexpr const char* kTexTag = "PEAVCSimpleTexture@@";

inline std::uint32_t fnv1a_tag(const char* s) {
    std::uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x1000193U;
    }
    return h;
}

} // namespace

// 0x1418D3430 (706B) - ui_clear_unit_position_frame
extern "C" void ui_clear_unit_position_frame_1418D3430(void* frame_raw) {
    auto* frame = reinterpret_cast<UnitPositionFrame*>(frame_raw);
    frame->dirty = 1;
    frame->entry_count = 0;

    if (frame->buckets != nullptr && frame->bucket_count != 0) {
        for (std::uint64_t i = 0; i < frame->bucket_count; ++i) {
            HashNode* node = frame->buckets[i];
            while (node != nullptr) {
                HashNode* next = node->next;
                if (node->cap_flags >= 0) {
                    sub_14020B190(node->data, kBufTag, -6, 0);
                }
                sub_14020B190(node, kNodeTag, -6, 0);
                node = next;
            }
            frame->buckets[i] = nullptr;
        }
        frame->map_size = 0;
    }

    const float clear_color[4] = { 0.0f, 0.0f, 1.0f, 1.0f };
    while (frame->active_size != 0) {
        TextureEntry* tex = frame->active_data[frame->active_size - 1];
        sub_1408FAC90(tex, clear_color);
        tex->flags &= ~1U;
        void* iface = reinterpret_cast<std::uint8_t*>(tex) + 0x28;
        auto** vtbl = *reinterpret_cast<void***>(iface);
        reinterpret_cast<void(__fastcall*)(void*)>(vtbl[0xB0 / 8])(iface);
        --frame->active_size;

        const std::uint64_t cap = frame->free_cap_flags & kCapMask;
        if (frame->free_size == cap && cap + 1 > cap) {
            std::uint64_t half = (frame->free_cap_flags >> 1) & kHalfMask;
            std::uint64_t grow = (cap + half >= cap + 1) ? half : 1;
            std::uint64_t new_cap = cap + grow;
            frame->free_cap_flags = ((new_cap ^ frame->free_cap_flags) & kCapMask) ^ frame->free_cap_flags;
            auto* new_buf = reinterpret_cast<TextureEntry**>(
                sub_14020B0A0(static_cast<std::uint32_t>(new_cap * 8), 11, kTexTag, fnv1a_tag(kTexTag), -6, 0));
            for (std::uint64_t j = 0; j < frame->free_size; ++j) {
                new_buf[j] = frame->free_data[j];
            }
            if (static_cast<std::int64_t>(frame->free_cap_flags) >= 0) {
                sub_14020B190(frame->free_data, kTexTag, -6, 0);
            }
            frame->free_data = new_buf;
            frame->free_cap_flags &= kCapMask;
        }
        frame->free_data[frame->free_size++] = tex;
    }
}
