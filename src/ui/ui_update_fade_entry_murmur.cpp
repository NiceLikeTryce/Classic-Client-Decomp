#include "wow/ui.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace {

struct FadeHashNode {
    FadeHashNode* next;
    std::uint32_t key;
    std::uint8_t pad0C[0x10];
    std::uint8_t flag1C;
};

struct FadeHashTable {
    std::uint64_t bucket_count;
    FadeHashNode** buckets;
};

struct FadeEntry {
    float value;
    float elapsed;
    float start_fade;
    float target_fade;
    std::uint8_t enabled;
};

struct FadeController {
    std::uint8_t pad00[0x348];
    void* manager;
    std::uint8_t pad350[0x110];
    FadeHashTable entries;
};

static_assert(offsetof(FadeHashNode, key) == 0x08);
static_assert(offsetof(FadeHashNode, flag1C) == 0x1C);
static_assert(offsetof(FadeController, manager) == 0x348);
static_assert(offsetof(FadeController, entries) == 0x460);

inline std::uint64_t murmur3_mix64(std::uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

} // namespace

extern "C" {

extern void sub_141A4E5F0(void* mgr, std::uint32_t id, std::uint8_t* out_flag);
extern std::uint64_t sub_141A4E5D0(void* mgr, std::uint32_t id, float* out_val);
extern void* sub_141B9A3B0(void* map, std::uint32_t* key_ptr);
extern std::uint64_t sub_141A52990(void* mgr, std::uint32_t id, std::uint8_t flag);

// 0x141b9f6c0 (437B) - ui_update_fade_entry_murmur
void ui_update_fade_entry_murmur(FadeController* ctrl, std::int32_t id, bool enable, float target_fade) {
    std::uint8_t has_entry = 0;
    float current_val = 0.0f;
    sub_141A4E5F0(ctrl->manager, static_cast<std::uint32_t>(id), &has_entry);
    sub_141A4E5D0(ctrl->manager, static_cast<std::uint32_t>(id), &current_val);

    if (enable) {
        if (has_entry != 0) {
            if (std::fabs(current_val - 1.0f) < 2.384185791015625e-07f) {
                return;
            }
        }
    } else {
        if (has_entry == 0) {
            return;
        }
        if (std::fabs(current_val) < 2.384185791015625e-07f) {
            return;
        }
    }

    const std::uint64_t key64 = static_cast<std::uint64_t>(static_cast<std::int64_t>(id));
    if (ctrl->entries.buckets != nullptr) {
        const std::uint64_t idx = murmur3_mix64(key64) & (ctrl->entries.bucket_count - 1);
        FadeHashNode* node = ctrl->entries.buckets[idx];
        while (node != nullptr && node->key != static_cast<std::uint32_t>(id)) {
            node = node->next;
        }
        if (node != nullptr) {
            if (node->flag1C == static_cast<std::uint8_t>(enable ? 1 : 0)) {
                return;
            }
            std::uint32_t key_copy = static_cast<std::uint32_t>(id);
            auto* entry = static_cast<FadeEntry*>(sub_141B9A3B0(&ctrl->entries, &key_copy));
            entry->value = current_val;
            entry->target_fade = target_fade;
            entry->start_fade = target_fade;
            entry->elapsed = enable ? 1.0f : 0.0f;
            entry->enabled = static_cast<std::uint8_t>(enable ? 1 : 0);
            return;
        }
    }

    std::uint32_t key_copy = static_cast<std::uint32_t>(id);
    auto* entry = static_cast<FadeEntry*>(sub_141B9A3B0(&ctrl->entries, &key_copy));
    entry->value = current_val;
    entry->target_fade = target_fade;
    entry->start_fade = target_fade;
    entry->elapsed = enable ? 1.0f : 0.0f;
    entry->enabled = static_cast<std::uint8_t>(enable ? 1 : 0);
    sub_141A52990(ctrl->manager, key_copy, 1);
}

} // extern "C"
