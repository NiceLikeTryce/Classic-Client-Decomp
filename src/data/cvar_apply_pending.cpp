#include "wow/data.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>

namespace wow::data {

namespace {

struct CVarRuntimeEntry {
    std::uint8_t pad00[0x30];       // +0x00..+0x2F
    const char* name;               // +0x30
    std::uint32_t pad38;            // +0x38
    std::uint32_t flags;            // +0x3C
    std::uint8_t value_str_obj[16]; // +0x40..+0x4F
    const char* current_value;      // +0x50
    float float_value;              // +0x58
    std::int32_t int_value;         // +0x5C
    std::int64_t int64_value;       // +0x60
    std::uint8_t pad68[0x18];       // +0x68..+0x7F
    const char* default_value;      // +0x80
    std::uint8_t pad88[0x18];       // +0x88..+0x9F
    std::uint8_t pending_str_obj[16]; // +0xA0..+0xAF
    const char* pending_value;      // +0xB0
};
static_assert(offsetof(CVarRuntimeEntry, name) == 0x30, "name offset");
static_assert(offsetof(CVarRuntimeEntry, flags) == 0x3C, "flags offset");
static_assert(offsetof(CVarRuntimeEntry, current_value) == 0x50, "current_value offset");
static_assert(offsetof(CVarRuntimeEntry, float_value) == 0x58, "float_value offset");
static_assert(offsetof(CVarRuntimeEntry, int_value) == 0x5C, "int_value offset");
static_assert(offsetof(CVarRuntimeEntry, int64_value) == 0x60, "int64_value offset");
static_assert(offsetof(CVarRuntimeEntry, default_value) == 0x80, "default_value offset");
static_assert(offsetof(CVarRuntimeEntry, pending_value) == 0xB0, "pending_value offset");

struct CVarApplyHooks {
    void (*set_string)(void* dst_str_obj, const char* val);
    double (*parse_float)(const char* str);
    void (*log_notice)(void* ctx, const char* fmt, const char* name, const char* val, const char* def);
    std::uint8_t* dirty_flag;
    std::uint8_t* test_dirty_flag;
};

static int detect_num_base(const char* s) {
    if (s[0] == '0' && ((static_cast<unsigned int>(s[1]) - 'X') & 0xDFu) == 0) {
        return 16;
    }
    return 10;
}

// 0x1406CF600 (1200B) - CVar::ApplyPendingValue
bool cvar_apply_pending_value(CVarRuntimeEntry* self, const CVarApplyHooks& hooks) {
    if ((self->flags & 0x02u) == 0 || self->pending_value == nullptr) {
        return false;
    }
    if ((self->flags & 0x04u) == 0) {
        const char* next = self->pending_value;
        bool changed = (self->current_value == nullptr) || (std::strcmp(next, self->current_value) != 0);
        if (changed) {
            hooks.set_string(self->value_str_obj, next);
            int base = detect_num_base(next);
            self->int_value = static_cast<std::int32_t>(std::strtol(next, nullptr, base));
            self->int64_value = static_cast<std::int64_t>(std::strtoll(next, nullptr, base));
            self->float_value = static_cast<float>(hooks.parse_float(next));
            *hooks.dirty_flag = 1;
            if ((self->flags & 0x2000u) != 0 && self->default_value != nullptr
                && std::strcmp(next, self->default_value) != 0) {
                *hooks.test_dirty_flag = 1;
                hooks.log_notice(nullptr, "Test CVar %s has been set to %s (default %s)",
                                 self->name, next, self->default_value);
            }
        }
    }
    hooks.set_string(self->pending_str_obj, nullptr);
    return true;
}

} // namespace

} // namespace wow::data
