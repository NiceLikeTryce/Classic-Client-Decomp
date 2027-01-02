#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

constexpr u64 kSsoInlineCap = 0x800000000000000Full;
constexpr u64 kSsoCapMask = 0x7FFFFFFFFFFFFFFFull;

struct CoreSsoStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[0x10];
};

struct CoreEventRecord {
    void* vtable;
    void* ptrA;
    u64 valB;
    u64 valC;
    u32 valD;
    u32 pad24;
    CoreSsoStr label;
};

struct CoreEventVec {
    CoreEventRecord* data;
    u64 size;
    u64 cap;
};

struct CoreEventOwner {
    u8 pad0[0x4A0];
    u64 cbSlot;
    u8 pad4A8[0x20];
    u8 lock[0x08];
    CoreEventVec vec;
};

struct CoreListLink {
    CoreListLink* next;
    u64 prevTagged;
};

struct CoreListOwner {
    u8 pad0[0x20];
    u32 count;
};

struct CoreDualListNode {
    CoreListLink linkA;
    CoreListLink linkB;
    CoreListOwner* owner;
    u8 pad28[8];
    u8 timerSlot[8];
};

struct CoreWowGuid {
    u64 lo;
    u64 hi;
};

struct CoreGuidFmtEntry {
    char name[0x15];
    u8 len;
};

struct CoreFileMapNode {
    CoreFileMapNode* left;
    CoreFileMapNode* parent;
    CoreFileMapNode* right;
    u8 color;
    u8 isNil;
    u8 pad1A[0x2E];
    const u8* pathData;
    void* handle;
    u32 modeA;
    u32 modeB;
    u32 extraA;
    u32 extraB;
    u8 pad68[0x10C];
    u32 key;
};

struct CoreFileOwner {
    u8 pad0[8];
    CoreFileMapNode* header;
    u8 pad10[0x10];
    u8 subObj[0x28];
    const u8* pathData;
    void* handle;
    u32 modeA;
    u32 modeB;
    u32 extraA;
    u32 extraB;
    u8 pad68[0x31C];
    u32 lookupKey;
};

extern "C" {
void core_lock_enter(void* lock);
void core_lock_leave(void* lock);
void core_event_vec_grow(CoreEventVec* vec, u64 needed);
void core_event_str_copy(CoreSsoStr* dst, const CoreSsoStr* src);
void core_free_raw(void* ptr, const char* file, i32 line, u32 flags);
void core_evt_vtbl_a();
void core_evt_vtbl_b();

void core_timer_reset(void* slot, u32 a, u32 b);

char* core_guid_parse_hex_tail(const char* cur, const char* end, u64* outVal);
char* core_guid_fmt_u32(char* dst, u32 val);
char* core_guid_fmt_u64(char* dst, u64 val);
char* core_guid_fmt_hex(char* dst, const CoreWowGuid* guid, char* end);
extern const CoreGuidFmtEntry g_core_guid_names[0x35];
using GuidFmtFn = i32 (*)(const CoreWowGuid*, char*, i32);
extern GuidFmtFn g_core_guid_formatters[0x35];
extern const char g_core_guid_empty[];
extern const char g_core_guid_invalid[];

void core_file_close_sub(void* subObj);
void* core_win32_create_file(
    const char* path, u32 access, u32 share, void* sa, u32 disp, u32 flags, void* tmpl);
u32 core_win32_last_err();
i32 core_win32_write_file(void* handle, const void* buf, u32 len, u32* written, void* ov);
}

static void core_sso_init_empty(CoreSsoStr* s) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->cap = kSsoInlineCap;
    s->inlineBuf[0] = '\0';
}

static void core_unlink_link(CoreListLink* link) {
    if (link->next == nullptr) {
        return;
    }
    u64 prev = link->prevTagged;
    CoreListLink** slot = nullptr;
    if ((prev & 1ull) == 0 && prev != 0) {
        i32 off = static_cast<i32>(reinterpret_cast<u64>(link) - *reinterpret_cast<u32*>(reinterpret_cast<u8*>(link->next) + 8));
        slot = reinterpret_cast<CoreListLink**>(prev + static_cast<i64>(off));
    } else {
        slot = reinterpret_cast<CoreListLink**>(prev & ~1ull);
    }
    *slot = link->next;
    link->next->prevTagged = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

static const char* core_parse_dec_u64(const char* cur, const char* end, u64* outVal) {
    u64 val = 0;
    for (i32 rem = 16; rem > 0 && cur < end; --rem) {
        char c = *cur;
        if (c < '0' || c > '9') {
            break;
        }
        val = val * 10 + static_cast<u64>(c - '0');
        ++cur;
    }
    *outVal = val;
    return cur;
}

static void core_append_event_record(CoreEventOwner* owner, const CoreEventRecord* rec) {
    CoreSsoStr emptyLabel{};
    core_sso_init_empty(&emptyLabel);

    core_lock_enter(owner->lock);
    CoreEventVec* vec = &owner->vec;
    u64 cap = vec->cap & kSsoCapMask;
    if (vec->size == cap) {
        core_event_vec_grow(vec, cap + 1);
    }
    CoreEventRecord* dst = &vec->data[vec->size];
    if (dst != nullptr) {
        dst->vtable = rec->vtable;
        dst->ptrA = rec->ptrA;
        dst->valB = rec->valB;
        dst->valC = rec->valC;
        dst->valD = rec->valD;
        core_event_str_copy(&dst->label, &emptyLabel);
    }
    ++vec->size;
    core_lock_leave(owner->lock);

    void* cb = ((owner->cbSlot & 1u) != 0) ? reinterpret_cast<void*>(owner->cbSlot & ~1ull) : &owner->cbSlot;
    auto** vtbl = *reinterpret_cast<void***>(cb);
    reinterpret_cast<void (*)(void*)>(vtbl[1])(cb);

    if (static_cast<i64>(emptyLabel.cap) >= 0) {
        core_free_raw(emptyLabel.data, nullptr, -6, 0);
    }
}

// 0x1402A4830 (real 0x1402A5430, 328B)
void core_event_push_ptr(CoreEventOwner* owner, void* ptrArg) {
    CoreEventRecord rec{};
    rec.vtable = reinterpret_cast<void*>(core_evt_vtbl_a);
    rec.ptrA = ptrArg;
    core_append_event_record(owner, &rec);
}

// 0x1402A70F0 (real 0x1402A7CF0, 328B)
void core_event_push_u32(CoreEventOwner* owner, u32 valArg) {
    CoreEventRecord rec{};
    rec.vtable = reinterpret_cast<void*>(core_evt_vtbl_b);
    rec.valD = valArg;
    core_append_event_record(owner, &rec);
}

// 0x14027D610 (real 0x14027E210, 322B)
void core_dual_list_node_destroy(CoreDualListNode* node) {
    if (node->owner != nullptr && node->linkA.prevTagged != 0) {
        core_unlink_link(&node->linkA);
        core_unlink_link(&node->linkB);
        --node->owner->count;
        node->owner = nullptr;
    }
    core_timer_reset(node->timerSlot, 0, 0);
    core_unlink_link(&node->linkB);
    core_unlink_link(&node->linkA);
}

// 0x1402AE3F0 (real 0x1402AEFF0, 320B)
i32 core_guid_parse_type_a(CoreWowGuid* out, i32 kind, const char* str, u32 len) {
    const char* end = str + len;
    out->lo = 0;
    out->hi = (static_cast<u64>(kind) <= 0x3F) ? (static_cast<u64>(kind) << 58) : 0;

    u64 realm = 0;
    const char* cur = core_parse_dec_u64(str, end, &realm);
    if (realm > 0xFFFFull) {
        return 0;
    }
    out->hi = (out->hi & 0xFC0003FFFFFFFFFFull) | ((realm & 0xFFFFull) << 42);

    u64 mid = 0;
    cur = core_parse_dec_u64(cur + 1, end, &mid);
    if (mid > 0xFFFFFFFFull) {
        return 0;
    }
    out->hi = (out->hi & 0xFFFFFC00000003FFull) | ((mid & 0xFFFFFFFFull) << 10);

    u64 low = mid;
    const char* stop = core_guid_parse_hex_tail(cur + 1, end, &low);
    out->lo = low;
    return static_cast<i32>(stop - str);
}

// 0x1402AE670 (real 0x1402AF270, 308B)
i32 core_guid_parse_type_b(CoreWowGuid* out, i32 kind, const char* str, u32 len) {
    const char* end = str + len;
    out->lo = 0;
    out->hi = (static_cast<u64>(kind) <= 0x3F) ? (static_cast<u64>(kind) << 58) : 0;

    u64 sub = 0;
    const char* cur = core_parse_dec_u64(str, end, &sub);
    if (sub > 0xFFFFull) {
        return 0;
    }
    out->hi = (out->hi & ~0xFFFFull) | (sub & 0xFFFFull);

    u64 mid = 0;
    cur = core_parse_dec_u64(cur + 1, end, &mid);
    if (mid > 0xFFFFFFull) {
        return 0;
    }
    u64 loBase = mid << 40;
    out->lo = loBase;

    u64 low = mid;
    const char* stop = core_guid_parse_hex_tail(cur + 1, end, &low);
    if (low > 0xFFFFFFFFFFull) {
        return 0;
    }
    out->lo = loBase | (low & 0xFFFFFFFFFFull);
    return static_cast<i32>(stop - str);
}

// 0x1402AF950 (real 0x1402B0550, 307B)
i32 core_guid_format_sub(const CoreWowGuid* guid, char* dst, u32 cap) {
    char* end = dst + cap;
    char* cur = core_guid_fmt_hex(dst, guid, end);
    *cur++ = '-';

    char scratch[0x20];
    auto writeField = [&](u32 val) {
        u64 rem = static_cast<u64>(end - cur);
        if (rem >= sizeof(scratch)) {
            cur = core_guid_fmt_u32(cur, val);
        } else {
            char* fin = core_guid_fmt_u32(scratch, val);
            u64 n = static_cast<u64>(fin - scratch);
            if (n < rem) {
                rem = n;
            }
            std::memcpy(cur, scratch, rem);
            cur += rem;
        }
    };

    writeField(static_cast<u32>((guid->hi >> 37) & 0x1Fu));
    *cur++ = '-';
    writeField(static_cast<u32>((guid->hi >> 35) & 0x03u));
    *cur++ = '-';
    cur = core_guid_fmt_u64(cur, guid->lo);
    *cur = '\0';
    return static_cast<i32>(cur - dst);
}

// 0x1402CC270 (real 0x1402CCE70, 299B)
bool core_file_write_keyed(CoreFileOwner* owner, const void* data, u32 size) {
    u32 key = owner->lookupKey;
    if (key == 0) {
        return false;
    }

    CoreFileMapNode* hdr = owner->header;
    CoreFileMapNode* found = hdr;
    CoreFileMapNode* cur = hdr->parent;
    while (cur->isNil == 0) {
        if (cur->key < key) {
            cur = cur->right;
        } else {
            found = cur;
            cur = cur->left;
        }
    }
    if (found->isNil != 0 || key < found->key) {
        found = hdr;
    }

    CoreFileOwner* target = (found != hdr) ? reinterpret_cast<CoreFileOwner*>(found) : owner;
    if (target->handle == nullptr || target->modeA != 1 || target->modeB != 1 ||
        target->extraA != 0 || target->extraB != 0) {
        if (target->handle != nullptr) {
            core_file_close_sub(target->subObj);
        }
        const char* path = reinterpret_cast<const char*>(target->pathData + 4);
        void* h = core_win32_create_file(path, 0xC0000000u, 3, nullptr, 3, 0, nullptr);
        target->handle = h;
        if (h == reinterpret_cast<void*>(-1)) {
            core_win32_last_err();
            return false;
        }
        target->modeA = 1;
        target->modeB = 1;
        target->extraB = 0;
        if (h == nullptr) {
            return false;
        }
    }

    u32 written = 0;
    return core_win32_write_file(target->handle, data, size, &written, nullptr) != 0;
}

// 0x1402AD800 (real 0x1402AE400, 293B)
i32 core_guid_parse_type_c(CoreWowGuid* out, const char* str, u32 len) {
    const char* end = str + len;
    out->lo = 0;
    out->hi = 0x8000000000000000ull;

    u64 realm = 0;
    const char* cur = core_parse_dec_u64(str, end, &realm);
    if (realm > 0xFFFFull) {
        return 0;
    }
    u64 hi = (realm + 0x200000ull) << 42;
    out->hi = hi;

    u64 flags = 0;
    cur = core_parse_dec_u64(cur + 1, end, &flags);
    if (flags > 0x1FFull) {
        return 0;
    }
    hi |= (flags & 0x1FFull) << 33;
    out->hi = hi;

    u64 low = flags;
    const char* stop = core_guid_parse_hex_tail(cur + 1, end, &low);
    out->lo = low;
    return static_cast<i32>(stop - str);
}

} // namespace
